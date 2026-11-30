#include "data/Recorder.h"
#include "System.h"

namespace Meter {
    static constexpr const char* kHeader =
        "time_s,frame,frame_ms,gpu_ms,gpu_frame,game_ms,render_ms,render_wait_ms,present_ms,draws,triangles,vram_mb,width,height\r\n";

    void Recorder::start() {
        if (active())
            return;
        SYSTEMTIME t;
        GetLocalTime(&t);
        snprintf(mName, sizeof(mName), "framemeter\\frames_%04u%02u%02u_%02u%02u%02u.csv", t.wYear, t.wMonth, t.wDay, t.wHour, t.wMinute, t.wSecond);
        const std::wstring path = System::dataDir() + L"\\" + std::wstring(mName, mName + strlen(mName)); // ASCII
        mFile = CreateFileW(path.c_str(), GENERIC_WRITE, FILE_SHARE_READ, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
        FM_CHECK(mFile != INVALID_HANDLE_VALUE);
        mBuffer = kHeader;
        mStartTick = 0;
        mRows = 0;
        System::log("recording started");
    }

    void Recorder::stop() {
        if (!active())
            return;
        flush();
        CloseHandle(mFile);
        mFile = INVALID_HANDLE_VALUE;
        System::log("recording stopped, %llu rows", static_cast<unsigned long long>(mRows));
    }

    void Recorder::add(const FrameSample& s) {
        if (!active())
            return;
        if (!mStartTick)
            mStartTick = s.presentTick;
        const double seconds = static_cast<double>(s.presentTick - mStartTick) / static_cast<double>(System::tickFrequency());
        char row[256];
        const int length = snprintf(row, sizeof(row), "%.4f,%u,%.3f,%.3f,%u,%.3f,%.3f,%.3f,%.3f,%u,%u,%u,%u,%u\r\n", seconds, s.frame, s.frameMs,
            s.gpuMs, s.gpuFrame, s.gameMs, s.renderMs, s.renderWaitMs, s.presentMs, s.draws, s.triangles, s.vramMb, s.width, s.height);
        mBuffer.append(row, static_cast<size_t>(length));
        ++mRows;
    }

    void Recorder::flush() {
        if (!active() || mBuffer.empty())
            return;
        DWORD written = 0;
        FM_CHECK(WriteFile(mFile, mBuffer.data(), static_cast<DWORD>(mBuffer.size()), &written, nullptr));
        mBuffer.clear();
    }
}
