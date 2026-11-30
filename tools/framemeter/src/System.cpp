#include "System.h"

namespace System {
    uint64_t ticks() {
        LARGE_INTEGER now;
        QueryPerformanceCounter(&now);
        return static_cast<uint64_t>(now.QuadPart);
    }

    uint64_t tickFrequency() {
        static const uint64_t frequency = [] {
            LARGE_INTEGER value;
            QueryPerformanceFrequency(&value);
            return static_cast<uint64_t>(value.QuadPart);
        }();
        return frequency;
    }

    float toMs(int64_t tickCount) {
        return static_cast<float>(static_cast<double>(tickCount) * 1000.0 / static_cast<double>(tickFrequency()));
    }

    static std::wstring createDataDir() {
        PWSTR roaming = nullptr;
        if (FAILED(SHGetKnownFolderPath(FOLDERID_RoamingAppData, 0, nullptr, &roaming)))
            __fastfail(FAST_FAIL_FATAL_APP_EXIT);
        std::wstring dir = std::wstring(roaming) + L"\\BlueySenseV2";
        CoTaskMemFree(roaming);
        CreateDirectoryW(dir.c_str(), nullptr);
        CreateDirectoryW((dir + L"\\logs").c_str(), nullptr);
        CreateDirectoryW((dir + L"\\framemeter").c_str(), nullptr);
        CreateDirectoryW((dir + L"\\sharedoptions").c_str(), nullptr);
        return dir;
    }

    std::wstring dataDir() {
        static const std::wstring dir = createDataDir();
        return dir;
    }

    static std::atomic<void (*)(const char*)> gSink{nullptr};

    void setLogSink(void (*sink)(const char* message)) {
        gSink.store(sink);
    }

    static void writeLog(const char* level, const char* format, va_list args) {
        char message[1024];
        vsnprintf(message, sizeof(message), format, args);
        if (const auto sink = gSink.load())
            sink(message);
        SYSTEMTIME t;
        GetLocalTime(&t);
        char line[1100];
        const int length = snprintf(line, sizeof(line), "%02u:%02u:%02u.%03u [%s] %s\r\n", t.wHour, t.wMinute, t.wSecond, t.wMilliseconds, level, message);
        const std::wstring path = dataDir() + L"\\logs\\framemeter.log";
        HANDLE file = CreateFileW(path.c_str(), FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (file == INVALID_HANDLE_VALUE)
            return;
        DWORD written = 0;
        WriteFile(file, line, static_cast<DWORD>(std::min<int>(length, sizeof(line) - 1)), &written, nullptr);
        CloseHandle(file);
    }

    void log(const char* format, ...) {
        va_list args;
        va_start(args, format);
        writeLog("info", format, args);
        va_end(args);
    }

    void fatal(const char* format, ...) {
        va_list args;
        va_start(args, format);
        writeLog("FATAL", format, args);
        va_end(args);
        __fastfail(FAST_FAIL_FATAL_APP_EXIT);
    }

    static uint64_t fileTime(const FILETIME& value) {
        return (static_cast<uint64_t>(value.dwHighDateTime) << 32) | value.dwLowDateTime;
    }

    float processCpuPercent() {
        static uint64_t lastBusy = 0;
        static uint64_t lastWall = 0;
        FILETIME created, exited, kernel, user, now;
        GetProcessTimes(GetCurrentProcess(), &created, &exited, &kernel, &user);
        GetSystemTimeAsFileTime(&now);
        const uint64_t busy = fileTime(kernel) + fileTime(user);
        const uint64_t wall = fileTime(now);
        const DWORD cores = GetActiveProcessorCount(ALL_PROCESSOR_GROUPS);
        float percent = 0.0f;
        if (lastWall && wall > lastWall)
            percent = static_cast<float>(100.0 * static_cast<double>(busy - lastBusy) / static_cast<double>((wall - lastWall) * cores));
        lastBusy = busy;
        lastWall = wall;
        return percent;
    }

    uint32_t workingSetMb() {
        PROCESS_MEMORY_COUNTERS counters{};
        GetProcessMemoryInfo(GetCurrentProcess(), &counters, sizeof(counters));
        return static_cast<uint32_t>(counters.WorkingSetSize >> 20);
    }
}
