#pragma once

#include "data/Recorder.h"
#include "data/Summary.h"

namespace Meter {
    // The meter's own thread's work: the panel's slow work and the CSV. Panel and recording are always on. One instance,
    // one thread at a time.
    class Session {
    public:
        static constexpr DWORD kTickMs = 20;

        Session(); // starts recording
        // Every kTickMs. False once per Ctrl+Shift+F10, the standalone DLL's eject (the one key the meter has).
        bool tick();
        // After the detours are gone: frees the panel, writes the last rows and closes the file.
        void finish();

    private:
        static constexpr uint64_t kPublishMs = 250;
        static constexpr uint64_t kProcessMs = 1000;
        static constexpr uint64_t kHeadlineMs = 10000; // the meter's state in the log

        void drain();
        void publish();

        Recorder mRecorder;
        Summary mSummary;
        SessionInfo mInfo{};
        uint64_t mLastPublish = 0;
        uint64_t mLastProcess = 0;
        uint64_t mLastHeadline = 0;
        bool mEjectHeld = false;
    };
}
