// LIFT 0xe854ee0 size 0x156 1.26.62.01 sub_e854ee0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e854ee0.h"
#include "client/features/render/native/helpers/sub_e854990.h"


namespace native::helpers {

LIFT_FN(sub_e854ee0, "sub_e854ee0", 0xe854ee0, sub_e854ee0, nullptr);

void* sub_e935700(void* a0);

static_assert(offsetof(sub_e854ee0_rcx, f418e760) == 0x418e760, "sub_0xe854ee0 rcx+0x418e760 field");
static_assert(offsetof(sub_e854ee0_rcx, f436edf0) == 0x436edf0, "sub_0xe854ee0 rcx+0x436edf0 field");
static_assert(offsetof(sub_e854ee0_rcx, f436edf8) == 0x436edf8, "sub_0xe854ee0 rcx+0x436edf8 field");
static_assert(sizeof(sub_e854ee0_rcx) >= 0x436ee00, "sub_0xe854ee0 rcx sizeof lower bound");
static_assert(offsetof(sub_e854ee0_rdx, f0) == 0x0, "sub_0xe854ee0 rdx+0x0 field");
static_assert(sizeof(sub_e854ee0_rdx) >= 0x8, "sub_0xe854ee0 rdx sizeof lower bound");
static_assert(offsetof(sub_e854ee0_r14, f100a) == 0x100a, "sub_0xe854ee0 r14+0x100a field");
static_assert(sizeof(sub_e854ee0_r14) >= 0x100b, "sub_0xe854ee0 r14 sizeof lower bound");
static_assert(offsetof(sub_e854ee0_r15, f0) == 0x0, "sub_0xe854ee0 r15+0x0 field");
static_assert(sizeof(sub_e854ee0_r15) >= 0x4, "sub_0xe854ee0 r15 sizeof lower bound");
static_assert(offsetof(sub_e854ee0_rax, fd0) == 0xd0, "sub_0xe854ee0 rax+0xd0 field");
static_assert(sizeof(sub_e854ee0_rax) >= 0xd8, "sub_0xe854ee0 rax sizeof lower bound");
static_assert(offsetof(sub_e854ee0_rbp, f0) == 0x0, "sub_0xe854ee0 rbp+0x0 field");
static_assert(sizeof(sub_e854ee0_rbp) >= 0x8, "sub_0xe854ee0 rbp sizeof lower bound");
static_assert(offsetof(sub_e854ee0_rsp, f20) == 0x20, "sub_0xe854ee0 rsp+0x20 field");
static_assert(offsetof(sub_e854ee0_rsp, f50) == 0x50, "sub_0xe854ee0 rsp+0x50 field");
static_assert(sizeof(sub_e854ee0_rsp) >= 0x51, "sub_0xe854ee0 rsp sizeof lower bound");

#if 0
0xe854f6b  call 0xE854990
0xe854f93  call 0xE854990
0xe854fbf  call qword ptr [0xF99FFA0]
0xe85502f  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_e854ee0(void* self, void* ctx) {
    // 0xe854ee0..0xe854f34: basic block 0
    auto* rcx = reinterpret_cast<sub_e854ee0_rcx*>(self);
    void* rsi = ctx;
    std::uint8_t buf[16] = {};
    std::uint8_t* rbx = buf;
    void* r15 = rcx->f436edf0;
    void* r12 = reinterpret_cast<void*>(rcx->f436edf8);
    void* r13 = reinterpret_cast<void*>((std::uint8_t*)self + 0x418E760);
    void* rdi = reinterpret_cast<void*>((std::uint8_t*)self + 0x4165EB8);
    uintptr_t rax = 0;
    // 0xe854f32  jmp short 0xE854F44 -> loop

    // 0xe854f34..0xe854f40: basic block 1 (nop, fallthrough)

    while (r15 != r12) {
        // 0xe854f40..0xe854f44: basic block 2
        // 0xe854f40  add r15,4 (done at end of iteration)

        // 0xe854f44..0xe854f49: basic block 3
        // 0xe854f44  cmp r15,r12 ; 0xe854f47 je 0xE854F9B (loop exit)

        // 0xe854f49..0xe854f5f: basic block 4
        std::uint32_t r14d = *reinterpret_cast<std::uint32_t*>(r15);
        std::uint32_t r8d = r14d + 0x100A;
        rax = (uintptr_t)r8d * 0x78;
        void* slot1 = reinterpret_cast<void*>((std::uint8_t*)r13 + rax);
        if (*reinterpret_cast<void**>(slot1) != nullptr) {
            // 0xe854f5f..0xe854f71: basic block 5
            // 0xe854f5f  mov rcx,rdi; 0xe854f62 mov rdx,rbx; 0xe854f65 mov r9d,8
            // 0xe854f6b  call 0xE854990
            sub_e854990(rdi, rbx, 8, 8);
        }
        // 0xe854f71..0xe854f84: basic block 6
        r14d += 0x200A;
        rax = (uintptr_t)r14d * 0x78;
        void* slot2 = reinterpret_cast<void*>((std::uint8_t*)r13 + rax);
        if (*reinterpret_cast<void**>(slot2) == nullptr) {
            // 0xe854f40 path
            r15 = reinterpret_cast<void*>((std::uint8_t*)r15 + 4);
            continue;
        }
        // 0xe854f84..0xe854f9b: basic block 7
        // 0xe854f84 mov rcx,rdi; 0xe854f87 mov rdx,rbx; 0xe854f8a mov r8d,r14d; 0xe854f8d mov r9d,8
        // 0xe854f93 call 0xE854990
        sub_e854990(rdi, rbx, (std::uint16_t)r14d, 8);
        // 0xe854f99 jmp 0xE854F40
        r15 = reinterpret_cast<void*>((std::uint8_t*)r15 + 4);
    }

    // 0xe854f9b..0xe854fa8: basic block 8
    void* rdi2 = *reinterpret_cast<void**>(buf);          // [rbp-0x20]
    void* rdx = *reinterpret_cast<void**>(buf + 8);      // [rbp-0x18]
    if (rdi2 != rdx) {
        // 0xe854fa8..0xe854fc6: basic block 9
        std::uint64_t cnt = (reinterpret_cast<std::uint8_t*>(rdx) - reinterpret_cast<std::uint8_t*>(rdi2)) >> 5;
        void* vtable = *reinterpret_cast<void**>(rsi);
        void* fn = reinterpret_cast<void**>(vtable)[0xD0 / 8];
        using Fn = uintptr_t(*)(void*, std::uint64_t, void*);
        rax = reinterpret_cast<Fn>(fn)(rsi, cnt, rdi2); // guarded indirect call [0xF99FFA0]
    }

    // 0xe854fc6..0xe854fcb: basic block 10
    if (rdi2 == nullptr) {
        // 0xe85500b..0xe85501c: basic block 15
        return rax;
    }

    // 0xe854fcb..0xe854fdb: basic block 11
    std::uint64_t rdxv = 0 - reinterpret_cast<std::uintptr_t>(rdi2);
    if (rdxv < 0x1000u) {
        // 0xe854ff3..0xe85500b: basic block 14
        return reinterpret_cast<uintptr_t>(sub_e935700(rdi2));
    }

    // 0xe854fdb..0xe854fec: basic block 12
    void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi2) - 8);
    void* rdi3 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi2) - 8 - reinterpret_cast<std::uintptr_t>(rax2));
    if (reinterpret_cast<std::uintptr_t>(rdi3) >= 0x20u) {
        // 0xe85501c..0xe855036: basic block 16
        native::gameData<void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
        __debugbreak();
        return 0;
    }

    // 0xe854fec..0xe854ff3: basic block 13
    rdxv += 0x27;
    (void)rdxv;

    // 0xe854ff3..0xe85500b: basic block 14
    return reinterpret_cast<uintptr_t>(sub_e935700(rax2));
}

} // namespace native::helpers