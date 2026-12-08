// LIFT 0xe80f680 size 0x196 1.26.62.01 sub_e80f680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80f680.h"
#include "client/features/render/native/d3d12/sub_e834040.h"
#include "client/features/render/native/d3d12/sub_e82d960.h"


namespace native::helpers {
static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_e80f680, "sub_e80f680", 0xe80f680, sub_e80f680, nullptr);

#if 0
0xe80f6d9  call qword ptr [0xF99FFA0]  ; sub_eea6040 (guarded indirect call via rax)
0xe80f700  call 0xE834040              ; sub_e834040
0xe80f759  call 0xE82D960              ; sub_e82d960
0xe80f76e  call 0x45EB70               ; sub_45eb70
0xe80f78b  call qword ptr [0xF99FFA0]  ; sub_eea6040
0xe80f7a4  call 0x45EB70               ; sub_45eb70
0xe80f7c1  call qword ptr [0xF99FFA0]  ; sub_eea6040
0xe80f810  call 0xE951550              ; sub_e951550 (boundary/CRT)
#endif

void* sub_e80f680(void* self, void* a1, std::uint16_t a2) {
    auto* rcxObj = reinterpret_cast<sub_e80f680_rcx*>(self);
    alignas(16) std::uint8_t stackFrame[0x38];
    auto* rspFrame = reinterpret_cast<sub_e80f680_rsp_frame*>(stackFrame);

    // Stack cookie setup: mov rax, [0x1230A0C0]; xor rax, rsp; mov [rsp+0x30], rax
    std::uint64_t cookie = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(rspFrame);
    rspFrame->f30 = cookie;

    std::uint16_t r15 = a2;
    std::size_t rbx = static_cast<std::size_t>(r15) * 0x68;

    // mov rcx, [rcx + rbx + 0xC976B0]
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(self) + rbx + 0xC976B0);
    if (slot == nullptr) {
        goto L_0xe80f765;
    }

    // cmp qword ptr [rdi+0x19F58], 0
    if (rcxObj->f19f58 == nullptr) {
        goto L_0xe80f765;
    }

    // Block 0xe80f6cc..0xe80f715
    {
        // mov rax, [rcx]           ; load vtable pointer from slot
        // mov rax, [rax+0x120]     ; load function pointer at vtable+0x120
        auto* vtable = *reinterpret_cast<void***>(slot);
        using FnType = int(*)(void*, void*, std::uint32_t);
        auto fn = reinterpret_cast<FnType>(vtable[0x120 / 8]);

        // call qword ptr [0xF99FFA0]  (guarded indirect call via rax)
        int eax = fn(slot, a1, static_cast<std::uint32_t>(a2));
        rspFrame->f24 = static_cast<std::uint8_t>(eax);

        // mov r12, [rdi+0x19F58]
        auto* r12 = reinterpret_cast<sub_e80f680_r12*>(rcxObj->f19f58);

        // lea rcx, [r12+0x2C6A8]
        // mov rdx, [r12+0x30]
        // mov r8d, ebp (== a2)
        // mov r9d, 4
        // call 0xE834040
        native::d3d12::sub_e834040(
            reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r12) + 0x2C6A8),
            r12->f30,
            a2,
            4
        );

        // mov r13, [r12+0x2C6A8]
        auto* r13_base = reinterpret_cast<sub_e80f680_r13*>(r12->f2c6a8);

        // movzx eax, byte ptr [r13+rbx+0x33]
        std::uint8_t count = *reinterpret_cast<std::uint8_t*>(
            reinterpret_cast<std::uint8_t*>(r13_base) + rbx + 0x33
        );
        if (count == 0) {
            goto L_0xe80f79b;
        }

        // add r13, rbx
        auto* r13 = reinterpret_cast<sub_e80f680_r13*>(
            reinterpret_cast<std::uint8_t*>(r13_base) + rbx
        );

        // lea rbp, [r13+0x34]
        auto* rbp = reinterpret_cast<sub_e80f680_rbp_entry*>(
            reinterpret_cast<std::uint8_t*>(r13) + 0x34
        );

        // lea r14, [r12+0x14458]
        void* r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r12) + 0x14458);

        // xor ebx, ebx
        std::size_t rbx2 = 0;

        // Loop: loc_e80f730 / loc_e80f73f
        for (;;) {
            // loc_e80f730: inc rbx; movzx ecx, al; add rbp, 6; cmp rbx, rcx; jae loc_e80f79b
            if (rbx2 >= count) {
                goto L_0xe80f79b;
            }

            // loc_e80f73f: movzx r8d, word ptr [rbp]
            std::uint16_t w = rbp->f0;

            // cmp r8w, 0xFFFF; je loc_e80f730
            if (w == 0xFFFF) {
                rbx2++;
                rbp = reinterpret_cast<sub_e80f680_rbp_entry*>(
                    reinterpret_cast<std::uint8_t*>(rbp) + 6
                );
                continue;
            }

            // mov rdx, [r12+0x30]
            // mov rcx, r14
            // mov r9d, 4
            // call 0xE82D960
            native::d3d12::sub_e82d960(r14, r12->f30, w, 4);

            // movzx eax, byte ptr [r13+0x33]
            count = *reinterpret_cast<std::uint8_t*>(
                reinterpret_cast<std::uint8_t*>(r13) + 0x33
            );

            rbx2++;
            rbp = reinterpret_cast<sub_e80f680_rbp_entry*>(
                reinterpret_cast<std::uint8_t*>(rbp) + 6
            );
        }
    }

L_0xe80f765:  // from e80f6b8, e80f6c6
    {
        // mov rcx, [rdi+8]
        // lea rdx, [rsp+0x28]
        // call 0x45EB70
        void* r14out = nullptr;
        sub_45eb70(rcxObj->f8, &r14out);

        // mov rcx, [rdi+0x400]
        // mov rax, [rcx]
        // mov rax, [rax+0x78]
        // mov edx, 2
        // call qword ptr [0xF99FFA0]
        auto* vtable400 = *reinterpret_cast<void***>(rcxObj->f400);
        using FnType2 = int(*)(void*, int);
        auto fn2 = reinterpret_cast<FnType2>(vtable400[0x78 / 8]);
        int eax_fn2 = fn2(rcxObj->f400, 2);

        // lea rcx, [r15*8+3]
        std::size_t rcx_val = static_cast<std::size_t>(r15) * 8 + 3;
        std::uint64_t rax_val = static_cast<std::uint32_t>(eax_fn2);
        void* r14_val = r14out;

        // Common tail: 0xe80f7d4
        // mov eax, eax (zero-extend eax to rax) - already done via rax_val
        // imul rax, rcx
        rax_val = rax_val * rcx_val;
        // add rax, r14
        rax_val = rax_val + reinterpret_cast<std::uint64_t>(r14_val);
        // mov [rsi], rax
        *reinterpret_cast<void**>(a1) = reinterpret_cast<void*>(rax_val);

        // Stack cookie check and epilogue: 0xe80f7e0..0xe80f807
        std::uint64_t cookie2 = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(rspFrame);
        if (cookie2 != rspFrame->f30) {
            sub_e951550(cookie2 ^ rspFrame->f30);
        }
        return a1;
    }

L_0xe80f79b:  // from e80f715, e80f73d
    {
        // mov rcx, [rdi+8]
        // lea rdx, [rsp+0x28]
        // call 0x45EB70
        void* r14out = nullptr;
        sub_45eb70(rcxObj->f8, &r14out);

        // mov rcx, [rdi+0x400]
        // mov rax, [rcx]
        // mov rax, [rax+0x78]
        // mov edx, 2
        // call qword ptr [0xF99FFA0]
        auto* vtable400 = *reinterpret_cast<void***>(rcxObj->f400);
        using FnType2 = int(*)(void*, int);
        auto fn2 = reinterpret_cast<FnType2>(vtable400[0x78 / 8]);
        int eax_fn2 = fn2(rcxObj->f400, 2);

        // movzx ecx, byte ptr [rsp+0x24]
        std::uint8_t c = rspFrame->f24;

        // lea rcx, [rcx+r15*8]
        // add rcx, 3
        std::size_t rcx_val = static_cast<std::size_t>(c) + static_cast<std::size_t>(r15) * 8 + 3;
        std::uint64_t rax_val = static_cast<std::uint32_t>(eax_fn2);
        void* r14_val = r14out;

        // Common tail: 0xe80f7d4
        // mov eax, eax (zero-extend)
        // imul rax, rcx
        rax_val = rax_val * rcx_val;
        // add rax, r14
        rax_val = rax_val + reinterpret_cast<std::uint64_t>(r14_val);
        // mov [rsi], rax
        *reinterpret_cast<void**>(a1) = reinterpret_cast<void*>(rax_val);

        // Stack cookie check and epilogue: 0xe80f7e0..0xe80f807
        std::uint64_t cookie2 = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(rspFrame);
        if (cookie2 != rspFrame->f30) {
            sub_e951550(cookie2 ^ rspFrame->f30);
        }
        return a1;
    }
}

} // namespace native::helpers