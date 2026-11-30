#pragma once

#include "Pch.h"

namespace System {
    uint64_t ticks();
    uint64_t tickFrequency();
    float toMs(int64_t tickCount);
    std::wstring dataDir();
    void log(const char* format, ...);
    [[noreturn]] void fatal(const char* format, ...);
    // A second place for every message, for a host DLL with its own log and console.
    void setLogSink(void (*sink)(const char* message));

    // Share of all cores this process used since the previous call, and its resident memory.
    float processCpuPercent();
    uint32_t workingSetMb();
}

#define FM_CHECK(condition) \
    do { \
        if (!(condition)) System::fatal("%s:%d: %s", __FILE__, __LINE__, #condition); \
    } while (0)

#define FM_CHECK_HR(call) \
    do { \
        const HRESULT fmHr = (call); \
        if (FAILED(fmHr)) System::fatal("%s:%d: %s = 0x%08lX", __FILE__, __LINE__, #call, static_cast<unsigned long>(fmHr)); \
    } while (0)
