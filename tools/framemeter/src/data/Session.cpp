#include "data/Session.h"
#include "overlay/Overlay.h"
#include "System.h"

namespace Meter {
    // True once per press of Ctrl+Shift+F10 while the game's window is in front.
    static bool ejectPressed(bool& held) {
        DWORD owner = 0;
        GetWindowThreadProcessId(GetForegroundWindow(), &owner);
        const auto down = [](int virtualKey) { return (GetAsyncKeyState(virtualKey) & 0x8000) != 0; };
        const bool now = owner == GetCurrentProcessId() && down(VK_CONTROL) && down(VK_SHIFT) && down(VK_F10);
        const bool edge = now && !held;
        held = now;
        return edge;
    }

    Session::Session() {
        mRecorder.start();
    }

    void Session::drain() {
        FrameSample sample;
        while (gSamples.pop(sample)) {
            mRecorder.add(sample);
            mSummary.add(sample);
        }
    }

    void Session::publish() {
        const uint64_t now = GetTickCount64();
        if (now - mLastProcess >= kProcessMs) {
            mInfo.cpuPercent = System::processCpuPercent();
            mInfo.ramMb = System::workingSetMb();
            mLastProcess = now;
        }
        if (now - mLastPublish < kPublishMs)
            return;
        mLastPublish = now;
        mRecorder.flush();
        mInfo.file = mRecorder.name();
        mInfo.rows = mRecorder.rows();
        mInfo.dropped = gSamples.dropped();
        PanelText& panel = gPanel.back();
        panel.count = 0;
        {
            const std::lock_guard<std::mutex> lock(gHost.lock);
            for (const TextLine& line : gHost.lines)
                if (panel.count < PanelText::kMaxLines)
                    panel.lines[panel.count++] = line;
        }
        if (panel.count)
            addLine(panel, kGrey, "---- frame meter ----");
        mSummary.write(panel, mInfo);
        gPanel.publish();
        if (now - mLastHeadline >= kHeadlineMs) {
            mLastHeadline = now;
            char headline[160];
            if (mSummary.headline(headline, sizeof(headline)))
                System::log("[state] %s, %llu rows recorded", headline, static_cast<unsigned long long>(mInfo.rows));
            else
                System::log("[state] frame meter: no frame has arrived yet");
        }
    }

    bool Session::tick() {
        Overlay::service();
        drain();
        publish();
        return !ejectPressed(mEjectHeld);
    }

    void Session::finish() {
        Overlay::shutdown();
        drain();
        mRecorder.stop();
    }
}
