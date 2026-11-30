#pragma once

#include "Pch.h"

namespace Meter {
    // One presented frame. Times in milliseconds.
    struct FrameSample {
        uint64_t presentTick;
        uint32_t frame;    // game frame number of the newest submitted frame
        uint32_t gpuFrame; // frame number gpuMs belongs to
        float frameMs;     // present to present
        float gameMs;      // frameMs minus the game thread's wait for the render thread
        float gameWaitMs;
        float renderMs;     // render thread inside submit()
        float renderWaitMs; // render thread waiting for the game thread
        float presentMs;
        float gpuMs;
        float meterCpuMs; // what this tool added on the render thread
        float meterGpuMs;
        uint32_t draws;
        uint32_t computes;
        uint32_t triangles;
        uint32_t vramMb;
        uint32_t vramBudgetMb;
        uint32_t width;
        uint32_t height;
    };

    // One writer (the render thread), one reader (the session thread). The writer never waits: a full ring drops.
    class SampleRing {
    public:
        void push(const FrameSample& sample) {
            const uint32_t head = mHead.load(std::memory_order_relaxed);
            if (head - mTail.load(std::memory_order_acquire) == kCapacity) {
                mDropped.fetch_add(1, std::memory_order_relaxed);
                return;
            }
            mItems[head % kCapacity] = sample;
            mHead.store(head + 1, std::memory_order_release);
        }
        bool pop(FrameSample& out) {
            const uint32_t tail = mTail.load(std::memory_order_relaxed);
            if (tail == mHead.load(std::memory_order_acquire))
                return false;
            out = mItems[tail % kCapacity];
            mTail.store(tail + 1, std::memory_order_release);
            return true;
        }
        uint64_t dropped() const { return mDropped.load(std::memory_order_relaxed); }

    private:
        static constexpr uint32_t kCapacity = 8192;
        FrameSample mItems[kCapacity]{};
        std::atomic<uint32_t> mHead{0};
        std::atomic<uint32_t> mTail{0};
        std::atomic<uint64_t> mDropped{0};
    };

    inline SampleRing gSamples;
}
