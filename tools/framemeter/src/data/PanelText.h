#pragma once

#include "Pch.h"
#include "data/Line.h"

namespace Meter {
    struct PanelText {
        static constexpr uint32_t kMaxLines = 48;
        TextLine lines[kMaxLines];
        uint32_t count;
        float graphScaleMs; // frame time at the top of the graph
        float averageMs;    // bars are coloured against it
    };

    // The session thread writes the next of three buffers and publishes it; the render thread reads the published one.
    class PanelExchange {
    public:
        PanelText& back() { return mBuffers[(mFront.load(std::memory_order_relaxed) + 1) % 3]; }
        void publish() { mFront.store((mFront.load(std::memory_order_relaxed) + 1) % 3, std::memory_order_release); }
        const PanelText& front() const { return mBuffers[mFront.load(std::memory_order_acquire)]; }

    private:
        PanelText mBuffers[3]{};
        std::atomic<uint32_t> mFront{0};
    };

    inline PanelExchange gPanel;

    // A host DLL's own lines, shown above the meter's. Any thread sets them; the session thread copies them into the panel.
    struct HostLines {
        std::mutex lock;
        std::vector<TextLine> lines;
    };

    inline HostLines gHost;
}
