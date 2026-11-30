#pragma once

#include "data/PanelText.h"
#include "data/Sample.h"

namespace Meter {
    struct Series {
        float average;
        float p99;
        float max;
    };

    struct SessionInfo {
        float cpuPercent;
        uint32_t ramMb;
        const char* file; // the CSV's name
        uint64_t rows;
        uint64_t dropped;
    };

    // Appends a line to the panel's text; a full panel takes no more.
    void addLine(PanelText& out, uint32_t color, const char* format, ...);

    // Rolling window over the last seconds of samples, turned into the overlay's text. Session thread only.
    class Summary {
    public:
        void add(const FrameSample& sample);
        // Appends the meter's lines to what `out` already holds.
        void write(PanelText& out, const SessionInfo& info);
        // One line for the log. False while no frame has arrived.
        bool headline(char* out, size_t size);

    private:
        static constexpr size_t kCapacity = 8192;
        static constexpr double kWindowSeconds = 10.0;

        void trim();
        Series series(float FrameSample::*field);
        float lowFps(float share);
        void writeTimes(PanelText& out, const Series& frame);
        void writeScene(PanelText& out, const SessionInfo& info);
        const char* limit(const Series& frame);

        std::vector<FrameSample> mWindow;
        std::vector<float> mScratch;
    };
}
