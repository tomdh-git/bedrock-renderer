#pragma once

#include "data/Sample.h"

namespace Meter {
    // CSV in <data dir>\framemeter\frames_<date>_<time>.csv, one row per presented frame. Session thread only.
    class Recorder {
    public:
        void start();
        void stop();
        void add(const FrameSample& sample);
        void flush();
        bool active() const { return mFile != INVALID_HANDLE_VALUE; }
        uint64_t rows() const { return mRows; }
        // The file's name under the data folder.
        const char* name() const { return mName; }

    private:
        HANDLE mFile = INVALID_HANDLE_VALUE;
        std::string mBuffer;
        uint64_t mStartTick = 0;
        uint64_t mRows = 0;
        char mName[64] = {};
    };
}
