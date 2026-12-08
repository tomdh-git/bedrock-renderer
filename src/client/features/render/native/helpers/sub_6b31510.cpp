// LIFT 0x6b31510 size 0x1f2 1.26.62.01 sub_6b31510
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6b31510.h"
#include <exception>

namespace native::helpers {

#if 0
0x6b315b2  call qword ptr [0xF99FFA0]
0x6b315e3  call qword ptr [0xF99FFA0]
0x6b315f4  call 0x9BC830
0x6b3161a  call 0xEEC6ED0
0x6b316a3  call 0xE935700
0x6b316d1  call 0x9BC830
0x6b316de  call 0x75740
0x6b316e3  call 0x75B60
0x6b316fb  call qword ptr [0xF9A8C78]
#endif

using AllocFn = void*(*)(void*, std::uint64_t);

static_assert(sizeof(sub_6b31510_rcx) >= 0x28, "layout");

extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_eec6ed0(void*, int, std::uint64_t);

void sub_6b31510(void* self, std::uint64_t count) {
    auto* s = static_cast<sub_6b31510_rcx*>(self);
    // 0x6b31510..0x6b3152a
    if ((count >> 60) != 0) {
        // 0x6b316e3
        reinterpret_cast<void(*)()>(native::imageBase() + 0x75b60)();
        // 0x6b316e8 terminator (falls through from 0x6b316e3)
        native::gameData<void(*)()>(0xF9A8C78)();
        std::terminate();
    }
    // 0x6b3152a..0x6b31572
    std::uint64_t rdi = count;
    void* r12 = s->f0;
    std::uint64_t rcxv = reinterpret_cast<std::uint64_t>(s->f10) - reinterpret_cast<std::uint64_t>(r12);
    rcxv >>= 4;
    std::uint64_t raxv = rcxv >> 1;
    std::uint64_t rdxv = 0xFFFFFFFFFFFFFFFULL;
    std::uint64_t r8v = rdxv - raxv;
    raxv += rcxv;
    if (raxv <= rdi) raxv = rdi;
    if (rcxv > r8v) raxv = rdxv;
    std::uint64_t newcap = raxv;
    if ((newcap >> 60) != 0) {
        // 0x6b316de -> 0x6b316e3 -> 0x6b316e8
        reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
        reinterpret_cast<void(*)()>(native::imageBase() + 0x75b60)();
        // 0x6b316e8 terminator
        native::gameData<void(*)()>(0xF9A8C78)();
        std::terminate();
    }
    // 0x6b31572..0x6b31582
    void* r15 = s->f8;
    std::uint64_t rbx = newcap << 4;
    void* r14 = nullptr;
    if (newcap != 0) {
        // 0x6b31582..0x6b3158a
        if (newcap >= 0x100) {
            // 0x6b3158a..0x6b3159d
            if (newcap >= 0xFFFFFFFFFFFFFFEULL) {
                // 0x6b316de -> terminator
                reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
                reinterpret_cast<void(*)()>(native::imageBase() + 0x75b60)();
                native::gameData<void(*)()>(0xF9A8C78)();
                std::terminate();
            }
            // 0x6b3159d..0x6b315c1
            std::uint64_t r14sz = rbx + 0x27;
            void* allocObj = native::gameData<void*>(0x1233E1A8);
            void* table = *reinterpret_cast<void**>(allocObj);
            void* fn = *reinterpret_cast<void**>(static_cast<char*>(table) + 8);
            void* res = reinterpret_cast<AllocFn>(fn)(allocObj, r14sz);
            if (res == nullptr) {
                // 0x6b316cb -> sub_9bc830 (noreturn)
                sub_9bc830(r14sz);
                r14 = nullptr;
            } else {
                r14 = res;
                r14 = static_cast<char*>(r14) + 0x27;
                r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) & ~0x1FULL);
                *reinterpret_cast<void**>(static_cast<char*>(r14) - 8) = res;
            }
        } else {
            // 0x6b315d2..0x6b315f1
            void* allocObj = native::gameData<void*>(0x1233E1A8);
            void* table = *reinterpret_cast<void**>(allocObj);
            void* fn = *reinterpret_cast<void**>(static_cast<char*>(table) + 8);
            void* res = reinterpret_cast<AllocFn>(fn)(allocObj, rbx);
            r14 = res;
            if (res == nullptr) {
                // 0x6b315f1 -> 0x6b315f9 -> 0x6b315fc
                sub_9bc830(rbx);
                r14 = nullptr;
            }
        }
    }
    // 0x6b315fc..0x6b3160e
    {
        std::uint64_t diff = reinterpret_cast<std::uint64_t>(r15) - reinterpret_cast<std::uint64_t>(r12);
        std::uint64_t cnt = diff >> 4;
        std::uint64_t r8c = rdi - cnt;
        if (r8c != 0) {
            // 0x6b3160e..0x6b3161f
            void* dest = static_cast<char*>(r14) + diff;
            sub_eec6ed0(dest, 0, r8c << 4);
        }
    }
    // 0x6b3161f..0x6b31673
    void* rcxold = s->f0;
    void* raxold = s->f8;
    if (rcxold != raxold) {
        // 0x6b3162b..0x6b31673 copy loop (4 movss per 16-byte element)
        std::uint64_t rdxl = 0;
        while (true) {
            float* src = reinterpret_cast<float*>(static_cast<char*>(rcxold) + rdxl);
            float* dst = reinterpret_cast<float*>(static_cast<char*>(r14) + rdxl);
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
            std::uint8_t* r8p = reinterpret_cast<std::uint8_t*>(rcxold) + rdxl + 0x10;
            rdxl += 0x10;
            if (r8p == reinterpret_cast<std::uint8_t*>(raxold)) break;
        }
        rcxold = s->f0;
    }
    // 0x6b31676..0x6b316a8
    if (rcxold != nullptr) {
        // 0x6b3167b..0x6b316a3
        void* rdxold = s->f10;
        std::uint64_t diff2 = reinterpret_cast<std::uint64_t>(rdxold) - reinterpret_cast<std::uint64_t>(rcxold);
        if (diff2 >= 0x1000) {
            // 0x6b3168b..0x6b316a0
            void* rax2 = *reinterpret_cast<void**>(static_cast<char*>(rcxold) - 8);
            rcxold = static_cast<char*>(rcxold) - 8;
            std::uint64_t rdi2 = reinterpret_cast<std::uint64_t>(rcxold) - reinterpret_cast<std::uint64_t>(rax2);
            if (rdi2 >= 0x20) {
                // 0x6b316e8 terminator
                native::gameData<void(*)()>(0xF9A8C78)();
                std::terminate();
            }
            diff2 += 0x27;
            rcxold = rax2;
        }
        sub_e935700(rcxold, diff2);
    }
    // 0x6b316a8..0x6b316ca
    s->f0 = r14;
    s->f8 = static_cast<char*>(r14) + (rdi << 4);
    s->f10 = static_cast<char*>(r14) + rbx;
}

LIFT_FN(sub_6b31510, "sub_6b31510", 0x6b31510, sub_6b31510, nullptr);

} // namespace native::helpers
