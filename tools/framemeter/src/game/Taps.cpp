#include "game/Taps.h"
#include "game/Game.h"
#include "game/Scan.h"
#include "data/Sample.h"
#include "overlay/Overlay.h"
#include "System.h"

namespace Taps {
    // Render thread only: both detours run on it.
    static Meter::FrameSample gPending{};
    static uint64_t gLastPresent = 0;
    static uint64_t gSubmitCostTicks = 0;

    // The newest resolved whole-frame GPU query and the frame's counters, as submit() left them.
    static void readStats(const uint8_t* frame) {
        const auto& stats = *reinterpret_cast<const Game::FrameStats*>(frame + Game::Frame::kStats);
        if (!stats.cpuTimeEnd)
            return;
        if (static_cast<uint64_t>(stats.cpuTimerFreq) != System::tickFrequency() || stats.gpuTimerFreq <= 0)
            System::fatal("frame stats layout mismatch: cpu frequency %lld, gpu frequency %lld", stats.cpuTimerFreq, stats.gpuTimerFreq);
        gPending.renderMs = System::toMs(stats.cpuTimeEnd - stats.cpuTimeBegin);
        gPending.gpuMs = static_cast<float>(static_cast<double>(stats.gpuTimeEnd - stats.gpuTimeBegin) * 1000.0 / static_cast<double>(stats.gpuTimerFreq));
        gPending.gpuFrame = stats.gpuFrameNum;
        gPending.draws = stats.numDraw;
        gPending.computes = stats.numCompute;
        gPending.triangles = stats.numPrims[0] + stats.numPrims[1];
        gPending.vramMb = static_cast<uint32_t>(std::max<int64_t>(stats.gpuMemoryUsed, 0) >> 20);
        gPending.vramBudgetMb = static_cast<uint32_t>(std::max<int64_t>(stats.gpuMemoryMax, 0) >> 20);
    }

    static void readFrame(const uint8_t* frame) {
        readStats(frame);
        gPending.frame = Game::read<uint32_t>(frame, Game::Frame::kNumber);
        gPending.width = Game::read<uint32_t>(frame, Game::Frame::kBackbufferWidth);
        gPending.height = Game::read<uint32_t>(frame, Game::Frame::kBackbufferHeight);
        gPending.renderWaitMs = System::toMs(Game::read<int64_t>(frame, Game::Frame::kRenderWait));
        gPending.gameWaitMs = System::toMs(Game::read<int64_t>(frame, Game::Frame::kGameWait));
    }

    static bool rendererReady(const uint8_t* renderer) {
        return Game::read<int>(renderer, Game::Renderer::kState) >= Game::Renderer::kStateReady;
    }

    uint8_t* submitTarget() {
        return Game::find("submit", Game::kSubmitPattern) - Game::kSubmitPatternOffset;
    }

    uint8_t* flipTarget() {
        return Game::find("flip", Game::kPresentPattern) - Game::kPresentPatternOffset;
    }

    void afterSubmit(const uint8_t* renderer, const uint8_t* frame) {
        if (!rendererReady(renderer))
            return;
        const uint64_t start = System::ticks();
        readFrame(frame);
        gSubmitCostTicks = System::ticks() - start;
    }

    IDXGISwapChain* liveSwapChain(const uint8_t* renderer) {
        auto* const swapChain = Game::read<IDXGISwapChain*>(renderer, Game::Renderer::kSwapChain);
        return swapChain && rendererReady(renderer) ? swapChain : nullptr;
    }

    Flip beforeFlip(const uint8_t* renderer) {
        const uint64_t entry = System::ticks();
        IDXGISwapChain* const swapChain = liveSwapChain(renderer);
        if (swapChain)
            Overlay::draw(swapChain, Game::read<ID3D12CommandQueue*>(renderer, Game::Renderer::kCommandQueue));
        return {entry, System::ticks(), swapChain != nullptr};
    }

    static void emitSample(uint64_t entry, uint64_t ownTicks, uint64_t presentTicks) {
        if (gLastPresent) {
            Meter::FrameSample sample = gPending;
            sample.presentTick = entry;
            sample.frameMs = System::toMs(static_cast<int64_t>(entry - gLastPresent));
            sample.gameMs = std::max(sample.frameMs - sample.gameWaitMs, 0.0f);
            sample.presentMs = System::toMs(static_cast<int64_t>(presentTicks));
            sample.meterCpuMs = System::toMs(static_cast<int64_t>(ownTicks));
            sample.meterGpuMs = Overlay::gpuCostMs();
            Meter::gSamples.push(sample);
            Overlay::pushHistory(sample.frameMs, sample.gpuMs);
        }
        gLastPresent = entry;
    }

    void afterFlip(const Flip& flip) {
        const uint64_t after = System::ticks();
        if (flip.live)
            emitSample(flip.entry, flip.before - flip.entry + gSubmitCostTicks, after - flip.before);
    }
}
