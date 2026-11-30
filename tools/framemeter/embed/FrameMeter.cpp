#include "FrameMeter.h"
#include "data/Session.h"
#include "game/Taps.h"
#include "overlay/Overlay.h"
#include "System.h"
#include <memory>

namespace FrameMeter {
    static std::unique_ptr<Meter::Session> gSession;
    static std::atomic<bool> gStop{false};
    static HANDLE gThread = nullptr;

    static DWORD WINAPI run(void*) {
        while (!gStop.load()) {
            gSession->tick(); // the eject key is the standalone DLL's; the host has its own
            Sleep(Meter::Session::kTickMs);
        }
        return 0;
    }

    void start() {
        FM_CHECK(!gSession);
        System::log("frame meter starting inside the host DLL");
        gSession = std::make_unique<Meter::Session>();
        gStop = false;
        gThread = CreateThread(nullptr, 0, &run, nullptr, 0, nullptr);
        FM_CHECK(gThread);
    }

    void stopThread() {
        if (!gThread)
            return;
        gStop = true;
        FM_CHECK(WaitForSingleObject(gThread, INFINITE) == WAIT_OBJECT_0);
        CloseHandle(gThread);
        gThread = nullptr;
    }

    void release() {
        stopThread();
        if (!gSession)
            return;
        gSession->finish();
        gSession.reset();
        System::log("frame meter stopped");
    }

    uint8_t* submitTarget() {
        return Taps::submitTarget();
    }

    uint8_t* flipTarget() {
        return Taps::flipTarget();
    }

    void afterSubmit(const uint8_t* renderer, const uint8_t* frame) {
        Taps::afterSubmit(renderer, frame);
    }

    Taps::Flip beforeFlip(const uint8_t* renderer) {
        return Taps::beforeFlip(renderer);
    }

    void afterFlip(const Taps::Flip& flip) {
        Taps::afterFlip(flip);
    }

    void setHostLines(const Meter::TextLine* lines, uint32_t count) {
        const std::lock_guard<std::mutex> lock(Meter::gHost.lock);
        Meter::gHost.lines.assign(lines, lines + count);
    }

    void setLog(Log log) {
        System::setLogSink(log);
    }

    void setExecute(Execute execute) {
        Overlay::setExecute(execute);
    }

    void beginResize() {
        Overlay::beginResize();
    }

    void endResize() {
        Overlay::endResize();
    }
}
