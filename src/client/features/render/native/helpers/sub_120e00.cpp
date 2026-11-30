// LIFT 0x120e00 size 0x1b0 1.26.62.01 sub_120e00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_120e00.h"


extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_e935700(void*, std::size_t);

namespace native::helpers {

LIFT_FN(sub_120e00, "sub_120e00", 0x120e00, sub_120e00, nullptr);

#if 0
0x120eaa  call qword ptr [0xF99FFA0]
0x120edb  call qword ptr [0xF99FFA0]
0x120eec  call 0x9BC830
0x120f0a  call 0xEEC6ED0
0x120f1c  call 0xEEC6DE0
0x120f51  call 0xE935700
0x120f7f  call 0x9BC830
0x120f8c  call 0x75740
0x120f91  call 0x75B60
0x120fa9  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_120e00(void* self, std::size_t count) {
    // 0x120e00..0x120e1c
    if ((count >> 61) != 0) {
        sub_75b60();
    }
    // 0x120e1c..0x120e64
    void* rdi = reinterpret_cast<void*>(count);
    auto* s = static_cast<sub_120e00_rcx*>(self);
    void* r12 = s->begin;
    std::size_t cap = (reinterpret_cast<std::uintptr_t>(s->capacity) - reinterpret_cast<std::uintptr_t>(r12)) >> 3;
    std::size_t r15 = cap >> 1;
    constexpr std::size_t maxc = 0x1FFFFFFFFFFFFFFFULL;
    std::size_t rdx = maxc - r15;
    r15 += cap;
    if (r15 <= count) r15 = count;
    if (cap > rdx) r15 = maxc;
    if ((r15 >> 61) != 0) {
        sub_75740();
    }
    // 0x120e64..0x120e71
    std::size_t r13 = s->end; // bytes-ish stored as uint64 (end ptr)
    // r13 is pointer; convert
    std::uintptr_t r13p = r13;
    if (r15 == 0) {
        // 0x120ef1
    } else {
        std::size_t r14 = r15 * 8;
        void* rbx;
        if (r15 < 0x200) {
            // 0x120eca
            void* allocObj = native::gameData<void*>(0x1233E1A8);
            void** vt = *reinterpret_cast<void***>(allocObj);
            auto fn = reinterpret_cast<void*(*)(void*, std::size_t)>(vt[1]);
            rbx = fn(allocObj, r14);
            if (rbx == nullptr) {
                sub_9bc830(r14);
                // falls through to rbx=0? actually alloc failed handler may throw; but continue
            }
        } else {
            // 0x120e82 check
            if (r15 >= 0x1FFFFFFFFFFFFFFCULL) {
                sub_75740();
            }
            r14 += 0x27;
            void* allocObj = native::gameData<void*>(0x1233E1A8);
            void** vt = *reinterpret_cast<void***>(allocObj);
            auto fn = reinterpret_cast<void*(*)(void*, std::size_t)>(vt[1]);
            void* rax = fn(allocObj, r14);
            if (rax == nullptr) {
                // 0x120f79
                std::size_t rcx = r14;
                rbx = rax;
                sub_9bc830(rcx);
                rbx = rax; // still null? then goto eb9 with rbx=0? 
                // emulate: rbx = rax (0), then +0x27 & mask... but rax null; original sets rbx=rax then add. Skip; treat as 0
            } else {
                rbx = rax;
                rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x27);
                rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) & ~0x1FULL); // 0xFFFFFFFFFFFFFFE0
                *reinterpret_cast<void**>(static_cast<char*>(rbx) - 8) = rax;
            }
            // if allocated, rbx set; if null handled above but original then jumps to eb9 with rbx=0? 
        }
        // Now merge: need handle null case for large path. If rax null, original: rbx=rax(0), call 9bc830, mov rax,rbx(0), jmp eb9. eb9: rbx=rax(0), +0x27, &mask, store [rbx-8]=rax(0) -> crash? Actually 9bc830 probably throws/no-return. Assume no return. So ignore null path.
        // For small path null: 9bc830 called, may throw. Assume no return.

        // 0x120ef3 merge
        std::size_t r13diff = static_cast<std::uintptr_t>(s->end) - reinterpret_cast<std::uintptr_t>(s->begin);
        void* rcx2 = static_cast<char*>(rbx) + r13diff;
        r13diff >>= 3;
        std::size_t r8 = count - r13diff;
        r8 <<= 3;
        // memset
        std::memset(rcx2, 0, r8);
        // memcpy old -> new
        void* oldBegin = s->begin;
        std::size_t oldSize = static_cast<std::uintptr_t>(s->end) - reinterpret_cast<std::uintptr_t>(oldBegin);
        std::memcpy(rbx, oldBegin, oldSize);
        // free old
        if (oldBegin != nullptr) {
            void* rcx3 = oldBegin;
            std::size_t rdx3 = reinterpret_cast<std::uintptr_t>(s->capacity) - reinterpret_cast<std::uintptr_t>(oldBegin);
            if (rdx3 >= 0x1000) {
                void* rax3 = *reinterpret_cast<void**>(static_cast<char*>(rcx3) - 8);
                rcx3 = static_cast<char*>(rcx3) - 8; // actually + -8
                // adjust
                std::size_t rcx4 = reinterpret_cast<std::uintptr_t>(rcx3) - reinterpret_cast<std::uintptr_t>(rax3);
                if (rcx4 >= 0x20) {
                    // 0x120f96
                    native::gameData<void(*)(void*,void*,void*,void*,std::size_t)>(0xF9A8C78)(nullptr,nullptr,nullptr,nullptr,0);
                    __debugbreak();
                }
                rdx3 += 0x27;
                rcx3 = rax3;
            }
            sub_e935700(rcx3, rdx3);
        }
        // set
        s->begin = rbx;
        s->end = reinterpret_cast<std::uint64_t>(static_cast<char*>(rbx) + count * 8);
        s->capacity = reinterpret_cast<void*>(static_cast<char*>(rbx) + r15 * 8);
        return reinterpret_cast<std::uintptr_t>(s->capacity);
    }

    // r15==0 path: rbx=0
    void* rbx = nullptr;
    std::size_t r13diff = static_cast<std::uintptr_t>(s->end) - reinterpret_cast<std::uintptr_t>(s->begin);
    void* rcx2 = static_cast<char*>(rbx) + r13diff;
    r13diff >>= 3;
    std::size_t r8 = count - r13diff;
    r8 <<= 3;
    std::memset(rcx2, 0, r8); // memset(0+size,0,...) harmless-ish
    void* oldBegin = s->begin;
    std::size_t oldSize = static_cast<std::uintptr_t>(s->end) - reinterpret_cast<std::uintptr_t>(oldBegin);
    std::memcpy(rbx, oldBegin, oldSize);
    if (oldBegin != nullptr) {
        // free old (same logic)
        void* rcx3 = oldBegin;
        std::size_t rdx3 = reinterpret_cast<std::uintptr_t>(s->capacity) - reinterpret_cast<std::uintptr_t>(oldBegin);
        if (rdx3 >= 0x1000) {
            void* rax3 = *reinterpret_cast<void**>(static_cast<char*>(rcx3) - 8);
            rcx3 = static_cast<char*>(rcx3) - 8;
            std::size_t rcx4 = reinterpret_cast<std::uintptr_t>(rcx3) - reinterpret_cast<std::uintptr_t>(rax3);
            if (rcx4 >= 0x20) {
                native::gameData<void(*)(void*,void*,void*,void*,std::size_t)>(0xF9A8C78)(nullptr,nullptr,nullptr,nullptr,0);
                __debugbreak();
            }
            rdx3 += 0x27;
            rcx3 = rax3;
        }
        sub_e935700(rcx3, rdx3);
    }
    s->begin = rbx;
    s->end = reinterpret_cast<std::uint64_t>(static_cast<char*>(rbx) + count * 8);
    s->capacity = reinterpret_cast<void*>(static_cast<char*>(rbx) + r15 * 8);
    return reinterpret_cast<std::uintptr_t>(s->capacity);
}

} // namespace native::helpers
