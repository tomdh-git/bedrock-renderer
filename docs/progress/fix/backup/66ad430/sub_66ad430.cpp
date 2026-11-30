// LIFT 0x66ad430 size 0x13c 1.26.62.01 sub_66ad430
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ad430.h"


namespace native::helpers {

static_assert(sizeof(sub_66ad430_rcx) >= 0x129, "layout");

extern "C" void sub_e935700(uint64_t, uint64_t, void*, void*);

LIFT_FN(sub_66ad430, "sub_66ad430", 0x66ad430, sub_66ad430, nullptr);

#if 0
0x66ad480  call 0xE935700
0x66ad4ac  call qword ptr [0xF99FFA0]
0x66ad4cb  call qword ptr [0xF99FFA0]
0x66ad4e7  call qword ptr [0xF99FFA0]
0x66ad503  call qword ptr [0xF99FFA0]
0x66ad51f  call qword ptr [0xF99FFA0]
0x66ad565  call qword ptr [0xF9A8C78]
#endif

static void release_obj(void* p) {
    if (!p) return;
    auto* rc = reinterpret_cast<char*>(p);
    volatile LONG* ref = reinterpret_cast<volatile LONG*>(rc + 0xC);
    if (InterlockedDecrement(ref) == 0) {
        void** vtbl = *reinterpret_cast<void***>(rc);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(p);
    }
}

uintptr_t sub_66ad430(void* self) {
    auto* s = reinterpret_cast<sub_66ad430_rcx*>(self);

    // 0x66ad430..0x66ad442
    if (s->f128 == 1) {
        // 0x66ad442..0x66ad451
        auto* rdi = reinterpret_cast<sub_66ad430_rdi*>(&s->fe8);
        auto* rcx = reinterpret_cast<sub_66ad430_rax*>(rdi->f0[0]);
        if (rcx) {
            // 0x66ad451..0x66ad464
            std::uint64_t rdx = s->ff8;
            rdx -= reinterpret_cast<std::uint64_t>(rcx);
            if (rdx >= 0x1000u) {
                // 0x66ad464..0x66ad479
                std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rcx) - 8);
                std::uint64_t rcxv = reinterpret_cast<std::uint64_t>(rcx) - 8;
                rcxv -= rax;
                if (rcxv >= 0x20u) {
                    // 0x66ad552..0x66ad56c
                    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) ) = 0; // placeholder write location unknown; keep crash
                    typedef void (*fn_t)(std::uint64_t,std::uint64_t,std::uint64_t,std::uint64_t);
                    reinterpret_cast<fn_t>(0xF9A8C78)(0,0,0,0);
                    __debugbreak();
                    return 0;
                }
                // 0x66ad479..0x66ad480
                rdx |= 0x27;
                rcx = reinterpret_cast<sub_66ad430_rax*>(rax);
            }
            // 0x66ad480..0x66ad493
            sub_e935700(reinterpret_cast<std::uint64_t>(rcx), rdx, nullptr, nullptr);
            rdi->f0[0] = nullptr;
            rdi->f0[1] = nullptr;
            rdi->f10 = 0;
        }
    }

    // 0x66ad493.. release fb8
    release_obj(s->fb8);
    // 0x66ad4b2.. release f98
    release_obj(s->f98);
    // 0x66ad4d1.. release f78
    release_obj(s->f78);
    // 0x66ad4ed.. release f58
    release_obj(s->f58);
    // 0x66ad509.. release f38
    release_obj(s->f38);
    // 0x66ad525.. release f18 (tail call)
    {
        void* p = reinterpret_cast<void*>(s->f18);
        if (p) {
            volatile LONG* ref = reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(p) + 0xC);
            if (InterlockedDecrement(ref) == 0) {
                void** vtbl = *reinterpret_cast<void***>(p);
                reinterpret_cast<void(*)(void*)>(vtbl[1])(p);
            }
        }
    }

    // 0x66ad54b
    return 0;
}

} // namespace native::helpers