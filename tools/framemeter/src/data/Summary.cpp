#include "data/Summary.h"
#include "System.h"

namespace Meter {
    void addLine(PanelText& out, uint32_t color, const char* format, ...) {
        if (out.count == PanelText::kMaxLines)
            return;
        TextLine& line = out.lines[out.count++];
        line.color = color;
        va_list args;
        va_start(args, format);
        vsnprintf(line.text, sizeof(line.text), format, args);
        va_end(args);
    }

    void Summary::add(const FrameSample& sample) {
        mWindow.push_back(sample);
    }

    void Summary::trim() {
        if (mWindow.empty())
            return;
        const uint64_t span = static_cast<uint64_t>(kWindowSeconds * static_cast<double>(System::tickFrequency()));
        const uint64_t newest = mWindow.back().presentTick;
        size_t first = mWindow.size() > kCapacity ? mWindow.size() - kCapacity : 0;
        while (first < mWindow.size() && newest - mWindow[first].presentTick > span)
            ++first;
        mWindow.erase(mWindow.begin(), mWindow.begin() + static_cast<ptrdiff_t>(first));
    }

    Series Summary::series(float FrameSample::*field) {
        Series out{};
        mScratch.clear();
        for (const FrameSample& s : mWindow) {
            mScratch.push_back(s.*field);
            out.average += s.*field;
            out.max = std::max(out.max, s.*field);
        }
        if (mScratch.empty())
            return out;
        out.average /= static_cast<float>(mScratch.size());
        const size_t at = (mScratch.size() - 1) * 99 / 100;
        std::nth_element(mScratch.begin(), mScratch.begin() + static_cast<ptrdiff_t>(at), mScratch.end());
        out.p99 = mScratch[at];
        return out;
    }

    // Frames per second of the slowest `share` of the window's frames (their mean frame time).
    float Summary::lowFps(float share) {
        mScratch.clear();
        for (const FrameSample& s : mWindow)
            mScratch.push_back(s.frameMs);
        if (mScratch.empty())
            return 0.0f;
        const size_t count = std::max<size_t>(1, static_cast<size_t>(static_cast<float>(mScratch.size()) * share));
        std::partial_sort(mScratch.begin(), mScratch.begin() + static_cast<ptrdiff_t>(count), mScratch.end(), [](float a, float b) { return a > b; });
        float sum = 0.0f;
        for (size_t i = 0; i < count; ++i)
            sum += mScratch[i];
        return sum > 0.0f ? 1000.0f * static_cast<float>(count) / sum : 0.0f;
    }

    const char* Summary::limit(const Series& frame) {
        const float present = series(&FrameSample::presentMs).average;
        if (series(&FrameSample::gpuMs).average >= 0.9f * frame.average)
            return "GPU";
        if (series(&FrameSample::renderWaitMs).average >= 0.2f * frame.average)
            return "game thread";
        if (series(&FrameSample::gameWaitMs).average >= 0.2f * frame.average)
            return present >= 0.3f * frame.average ? "present (vsync, cap or GPU queue)" : "render thread";
        return "mixed";
    }

    void Summary::writeTimes(PanelText& out, const Series& frame) {
        struct Row {
            const char* name;
            float FrameSample::*field;
            uint32_t color;
        };
        const Row rows[] = {{"GPU", &FrameSample::gpuMs, kBlue}, {"game thread", &FrameSample::gameMs, kWhite},
            {"render submit", &FrameSample::renderMs, kWhite}, {"present", &FrameSample::presentMs, kWhite},
            {"game wait", &FrameSample::gameWaitMs, kGrey}, {"render wait", &FrameSample::renderWaitMs, kGrey}};
        addLine(out, kGrey, "ms, last 10 s       avg      p99      max");
        addLine(out, kGreen, "%-15s %7.2f  %7.2f  %7.2f", "frame", frame.average, frame.p99, frame.max);
        for (const Row& row : rows) {
            const Series s = series(row.field);
            addLine(out, row.color, "%-15s %7.2f  %7.2f  %7.2f", row.name, s.average, s.p99, s.max);
        }
    }

    void Summary::writeScene(PanelText& out, const SessionInfo& info) {
        const FrameSample& now = mWindow.back();
        addLine(out, kWhite, "draws %u  compute %u  triangles %.2f M", now.draws, now.computes, static_cast<double>(now.triangles) / 1e6);
        addLine(out, kWhite, "%ux%u  VRAM %u/%u MB", now.width, now.height, now.vramMb, now.vramBudgetMb);
        addLine(out, kWhite, "process RAM %u MB  CPU %.0f%% of all cores", info.ramMb, info.cpuPercent);
        addLine(out, kGrey, "meter cost: render %.3f ms  GPU %.3f ms", series(&FrameSample::meterCpuMs).average, series(&FrameSample::meterGpuMs).average);
        addLine(out, kRed, "REC %llu rows  dropped %llu  %s", static_cast<unsigned long long>(info.rows), static_cast<unsigned long long>(info.dropped), info.file);
        addLine(out, kGrey, "graph: bars frame, blue GPU, top %.1f ms", out.graphScaleMs);
    }

    bool Summary::headline(char* out, size_t size) {
        trim();
        if (mWindow.empty())
            return false;
        const Series frame = series(&FrameSample::frameMs);
        snprintf(out, size, "FPS %.1f (1%% low %.1f), frame %.2f ms, GPU %.2f ms, limit: %s", frame.average > 0.0f ? 1000.0f / frame.average : 0.0f, lowFps(0.01f), frame.average,
            series(&FrameSample::gpuMs).average, limit(frame));
        return true;
    }

    void Summary::write(PanelText& out, const SessionInfo& info) {
        trim();
        if (mWindow.empty()) {
            addLine(out, kYellow, "frame meter: waiting for frames");
            return;
        }
        const Series frame = series(&FrameSample::frameMs);
        out.averageMs = frame.average;
        out.graphScaleMs = std::max(8.0f, frame.p99 * 1.5f);
        const float fps = frame.average > 0.0f ? 1000.0f / frame.average : 0.0f;
        addLine(out, kGreen, "FPS %.1f   1%% low %.1f   0.1%% low %.1f", fps, lowFps(0.01f), lowFps(0.001f));
        addLine(out, kYellow, "limit: %s", limit(frame));
        writeTimes(out, frame);
        writeScene(out, info);
    }
}
