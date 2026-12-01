// LIFT 0xe86e7d0 size 0x24b 1.26.62.01 sub_e86e7d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86e7d0.h"
#include "client/features/render/native/helpers/sub_e86ea20.h"


namespace native::helpers {

LIFT_FN(sub_e86e7d0, "sub_e86e7d0", 0xe86e7d0, sub_e86e7d0, nullptr);

// Verbatim call instructions from the disassembly of [0xe86e7d0, 0xe86ea1b).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86e8bc  call 0xC985870
0xe86e924  call 0xE86EA20
0xe86e9a6  call 0xC985870
0xe86ea15  call 0xE951550
#endif

// sub_c985870: called with rcx=a5(stack arg), rdx=a2, r8=a3, r9=<byte>; returns u32 in eax.
// Target not in the lifted set; declared per the hard rule for a callee outside the set.
extern "C" std::uint32_t sub_c985870(void* a1, void* a2, void* a3, std::uint8_t a4);

// sub_e951550: /GS stack-cookie failure (__report_gsfailure), noreturn.
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie);

// sub_e86ea20: lifted-set callee (declared in sub_e86ea20.h):
// uintptr_t sub_e86ea20(void* self, std::uint8_t dl).

static_assert(offsetof(sub_e86e7d0_rsp, cookie) == 0x48,
              "sub_e86e7d0: rsp+0x48 /GS cookie slot layout");

uintptr_t sub_e86e7d0(void* self, void* a2, void* a3, void* a4, void* a5, std::uint8_t a6) {
    // 0xe86e7d0..0xe86e7fc: basic block 0 (prologue + /GS cookie store)
    //   push rsi; push rdi; push rbx; sub rsp,0x50
    //   movzx r11d, byte ptr [rsp+0x98]   -> r11b = a6
    //   mov r10, [rsp+0x90]               -> r10  = a5
    //   mov rax, [0x1230A0C0]; xor rax, rsp; mov [rsp+0x48], rax
    //   test r9, r9; je L_0xe86e843
    const std::uintptr_t cookie_global =
        native::gameData<std::uintptr_t>(0x1230A0C0);
    // rsp proxy: address of a stack-local, used consistently for store and check.
    const std::uintptr_t rsp_proxy =
        reinterpret_cast<std::uintptr_t>(&rsp_proxy);
    const std::uintptr_t cookie_slot = cookie_global ^ rsp_proxy;   // [rsp+0x48]

    // Persistent stack frame modeling [rsp+0x2C..0x44] scratch slots (declared
    // before the first goto so no initialization is skipped).
    sub_e86e7d0_rsp frame{};
    // reg_rcx models the rcx register value loaded in block 8 (or zeroed in
    // block 9), read by blocks 12/13/15/16 via [rcx].
    std::uintptr_t reg_rcx = 0ull;

    if (a4 == nullptr) {
        goto L_0xe86e843;
    }

    // 0xe86e7fc..0xe86e806: basic block 1
    //   movzx esi, word ptr [r9]     -> esi = u16(*a4)
    //   cmp si, 0xFFFF; je L_0xe86e843
    L_0xe86e7fc:;
    {
        const std::uint16_t a4_word0 =
            *reinterpret_cast<const std::uint16_t*>(a4);
        if (a4_word0 == 0xFFFFu) {
            goto L_0xe86e843;
        }
    }

    // 0xe86e806..0xe86e814: basic block 2
    //   movzx eax, byte ptr [r8+0x1D]; cmp eax, 0xA; ja L_0xe86e944
    L_0xe86e806:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        if (a3s->field1d > 0xAu) {
            goto L_0xe86e944;
        }
    }

    // 0xe86e814..0xe86e822: basic block 3
    //   mov edi, 0x603; bt edi, eax; jb L_0xe86e930
    L_0xe86e814:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const std::uint8_t field1d = a3s->field1d;
        if ((0x603u >> field1d) & 1u) {
            goto L_0xe86e930;
        }
    }

    // 0xe86e822..0xe86e830: basic block 4
    //   mov edi, 0x38; bt edi, eax; jb L_0xe86e93D
    L_0xe86e822:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const std::uint8_t field1d = a3s->field1d;
        if ((0x38u >> field1d) & 1u) {
            goto L_0xe86e93d;
        }
    }

    // 0xe86e830..0xe86e83e: basic block 5
    //   mov edi, 0x144; bt edi, eax; jb L_0xe86e9BF
    L_0xe86e830:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const std::uint8_t field1d = a3s->field1d;
        if ((0x144u >> field1d) & 1u) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e83e..0xe86e843: basic block 6
    L_0xe86e83e:;
    goto L_0xe86e944;

    // 0xe86e843..0xe86e861: basic block 7
    //   movzx ecx, byte ptr [r8+0x1D]; cmp rcx, 0xB; setb al
    //   mov r9d, 0x63F; shr r9d, cl; and r9b, al; cmp r9b, 1
    //   jne L_0xe86e875
    L_0xe86e843:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const std::uint8_t field1d = a3s->field1d;
        const bool in_range = (field1d < 0xBu);
        const std::uint8_t mask_bit =
            static_cast<std::uint8_t>((0x63Fu >> field1d) & 1u);
        const std::uint8_t r9b = static_cast<std::uint8_t>(
            mask_bit & static_cast<std::uint8_t>(in_range));
        if (r9b != 1u) {
            goto L_0xe86e875;
        }
        // fall through to block 8 (rcx still = field1d)
    }

    // 0xe86e861..0xe86e875: basic block 8
    //   mov rax, [rdx]                -> rax = *a2 (base pointer)
    //   lea r9, [imageBase + 0xF4F0180]; mov rcx, [r9 + rcx*8]; mov rcx, [rax + rcx]
    //   reg_rcx = *u64(*u64(a2) + *(u64*)(imageBase + 0xF4F0180 + field1d*8))
    L_0xe86e861:;
    {
        const sub_e86e7d0_rdx* a2s = reinterpret_cast<const sub_e86e7d0_rdx*>(a2);
        const std::uintptr_t base = a2s->base_ptr;
        const std::uintptr_t table =
            native::imageBase() + 0xF4F0180ull;
        const std::uintptr_t index =
            reinterpret_cast<const sub_e86e7d0_r8*>(a3)->field1d;
        const std::uintptr_t entry =
            *reinterpret_cast<const std::uintptr_t*>(table + index * 8ull);
        reg_rcx = *reinterpret_cast<const std::uintptr_t*>(base + entry);
    }
    // fall through to block 9

    // 0xe86e875..0xe86e877: basic block 9
    //   xor ecx, ecx
    L_0xe86e875:;
    {
        reg_rcx = 0ull;
    }

    // 0xe86e877..0xe86e884: basic block 10
    //   movzx r9d, byte ptr [r8+0x1C]; mov al, 1; cmp r9d, 1; je L_0xe86e8DE
    L_0xe86e877:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        if (a3s->field1c == 1u) {
            goto L_0xe86e8de;
        }
    }

    // 0xe86e884..0xe86e88d: basic block 11
    //   test r9d, r9d; jne L_0xe86e9C1
    L_0xe86e884:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        if (a3s->field1c != 0u) {
            goto L_0xe86e9c1;
        }
    }

    // 0xe86e88d..0xe86e896: basic block 12
    //   test rcx, rcx; je L_0xe86e9BF
    L_0xe86e88d:;
    {
        if (reg_rcx == 0ull) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e896..0xe86e8cd: basic block 13
    //   movzx ebx, byte ptr [r8+0x2D]; mov [rsp+0x2C], bl
    //   mov eax, [r8+0x18]; mov [rsp+0x30], eax
    //   movzx eax, word ptr [rcx]; mov [rsp+0x34], ax
    //   mov rax, [r8]; movzx edi, word ptr [rax+0x32]
    //   mov rcx, r10 (=a5); mov rsi, rdx (=a2)
    //   call sub_c985870(rcx=a5, rdx=a2, r8=a3, r9=field1c)
    //   shl rax, 0x20; or rax, rdi; mov [rsp+0x38], rax
    L_0xe86e896:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const sub_e86e7d0_rax* a3base =
            reinterpret_cast<const sub_e86e7d0_rax*>(a3s->base_ptr);
        frame.byte2c = a3s->field2d;
        frame.dword30 = a3s->field18;
        frame.word34 = *reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(reg_rcx));
        *reinterpret_cast<std::uint64_t*>(&frame.byte38) =
            (static_cast<std::uint64_t>(
                 sub_c985870(a5, a2, a3,
                             static_cast<std::uint8_t>(a3s->field1c)))
             << 32ull) |
            static_cast<std::uint64_t>(a3base->field32 & 0xFFFFu);
    }
    goto L_0xe86e8cd;

    // 0xe86e8cd..0xe86e8de: basic block 14
    //   mov byte ptr [rsp+0x44], 2; lea r8, [rsp+0x2C]
    //   mov rcx, rsi (=a2); mov edx, ebx (=a3->field2d)
    //   jmp L_0xe86e924
    L_0xe86e8cd:;
    {
        frame.byte44 = 2u;
        goto L_0xe86e924;
    }

    // 0xe86e8de..0xe86e8e7: basic block 15
    //   test rcx, rcx; je L_0xe86e9BF
    L_0xe86e8de:;
    {
        if (reg_rcx == 0ull) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e8e7..0xe86e915: basic block 16
    //   movzx eax, byte ptr [r8+0x2D]; mov [rsp+0x2C], al
    //   mov r8d, [r8+0x18]; mov [rsp+0x30], r8d
    //   movzx ecx, word ptr [rcx]; mov [rsp+0x34], cx
    //   mov [rsp+0x38], r11b (=a6)
    //   mov rcx, 0x5D00000000; mov [rsp+0x3C], rcx
    L_0xe86e8e7:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        frame.byte2c = a3s->field2d;
        frame.dword30 = a3s->field18;
        frame.word34 = *reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(reg_rcx));
        frame.byte38 = a6;
        *reinterpret_cast<std::uint64_t*>(&frame.byte3c) = 0x5D00000000ull;
    }
    goto L_0xe86e915;

    // 0xe86e915..0xe86e924: basic block 17
    //   mov byte ptr [rsp+0x44], 1; lea r8, [rsp+0x2C]
    //   mov rcx, rdx (=a2); mov edx, eax (=field2d zero-extended)
    L_0xe86e915:;
    {
        frame.byte44 = 1u;
    }
    goto L_0xe86e924;

    // 0xe86e924..0xe86e930: basic block 18
    //   call sub_e86ea20(rcx=a2, dl=field2d); mov al, 1; jmp L_0xe86e9C1
    L_0xe86e924:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        (void)sub_e86ea20(a2, a3s->field2d);
        goto L_0xe86e9c1;
    }

    // 0xe86e930..0xe86e93b: basic block 19
    //   cmp byte ptr [r9+0x15], 0; jne L_0xe86e9BF
    L_0xe86e930:;
    {
        const sub_e86e7d0_r9* a4s = reinterpret_cast<const sub_e86e7d0_r9*>(a4);
        if (a4s->field15 != 0u) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e93b..0xe86e93d: basic block 20
    L_0xe86e93b:;
    goto L_0xe86e944;

    // 0xe86e93d..0xe86e944: basic block 21
    //   cmp byte ptr [r9+0x15], 0; je L_0xe86e9BF
    L_0xe86e93d:;
    {
        const sub_e86e7d0_r9* a4s = reinterpret_cast<const sub_e86e7d0_r9*>(a4);
        if (a4s->field15 == 0u) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e944..0xe86e950: basic block 22
    //   movzx edi, byte ptr [r8+0x2C]; lea eax, [rdi-1]; cmp al, 2; ja L_0xe86e9BF
    L_0xe86e944:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const std::uint8_t v = static_cast<std::uint8_t>(
            static_cast<std::uint32_t>(a3s->field2c) - 1u);
        if (v > 2u) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e950..0xe86e960: basic block 23
    //   test cl, cl; setne cl; cmp dil, 2; setb bl; or bl, cl; jne L_0xe86e96C
    //   cl is (field1d != 0) || (field15 != 0); bl is (field2c < 2)
    L_0xe86e950:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const sub_e86e7d0_r9* a4s = reinterpret_cast<const sub_e86e7d0_r9*>(a4);
        const bool cl = (a3s->field1d != 0u) || (a4s->field15 != 0u);
        const bool bl = (a3s->field2c < 2u);
        if (cl || bl) {
            goto L_0xe86e96c;
        }
    }

    // 0xe86e960..0xe86e96c: basic block 24
    //   mov ecx, [r9+0x40]; and ecx, 9; cmp ecx, 8; jne L_0xe86e9BF
    L_0xe86e960:;
    {
        const sub_e86e7d0_r9* a4s = reinterpret_cast<const sub_e86e7d0_r9*>(a4);
        if ((a4s->field40 & 9u) != 8u) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e96c..0xe86e976: basic block 25
    //   movzx ecx, byte ptr [r8+0x1C]; cmp ecx, 1; je L_0xe86e9DD
    L_0xe86e96c:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        if (a3s->field1c == 1u) {
            goto L_0xe86e9dd;
        }
    }

    // 0xe86e976..0xe86e97a: basic block 26
    //   test ecx, ecx; jne L_0xe86e9BF
    L_0xe86e976:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        if (a3s->field1c != 0u) {
            goto L_0xe86e9bf;
        }
    }

    // 0xe86e97a..0xe86e98a: basic block 27
    //   mov rax, [r8]; mov edi, [rax+0x32] (u32)
    //   mov al, 1; test edi, 0x10000; je L_0xe86e9C1
    L_0xe86e97a:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const sub_e86e7d0_rax* a3base =
            reinterpret_cast<const sub_e86e7d0_rax*>(a3s->base_ptr);
        if ((a3base->field32 & 0x10000u) == 0u) {
            goto L_0xe86e9c1;
        }
    }

    // 0xe86e98a..0xe86e9bf: basic block 28
    //   movzx ebx, byte ptr [r8+0x2D]; mov [rsp+0x2C], bl
    //   mov eax, [r8+0x18]; mov [rsp+0x30], eax
    //   mov [rsp+0x34], si            (si = low 16 of rsi; rsi holds a2 here)
    //   mov rcx, r10 (=a5); mov rsi, rdx (=a2)
    //   call sub_c985870(rcx=a5, rdx=a2, r8=a3, r9=low byte of a4)
    //   shl rax, 0x20; movzx ecx, di; or rcx, rax; mov [rsp+0x38], rcx
    //   jmp L_0xe86e8CD
    L_0xe86e98a:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        const sub_e86e7d0_rax* a3base =
            reinterpret_cast<const sub_e86e7d0_rax*>(a3s->base_ptr);
        frame.byte2c = a3s->field2d;
        frame.dword30 = a3s->field18;
        frame.word34 = static_cast<std::uint16_t>(
            reinterpret_cast<std::uintptr_t>(a2));
        *reinterpret_cast<std::uint64_t*>(&frame.byte38) =
            (static_cast<std::uint64_t>(
                 sub_c985870(a5, a2, a3,
                             static_cast<std::uint8_t>(
                                 reinterpret_cast<std::uintptr_t>(a4))))
             << 32ull) |
            static_cast<std::uint64_t>(a3base->field32 & 0xFFFFu);
    }
    goto L_0xe86e8cd;

    // 0xe86e9bf..0xe86e9c1: basic block 29
    //   xor eax, eax
    L_0xe86e9bf:;
    goto L_0xe86e9c1;

    // 0xe86e9c1..0xe86e9d5: basic block 30 (/GS cookie verify + ret)
    //   mov rcx, [rsp+0x48]; xor rcx, rsp
    //   mov rdx, [0x1230A0C0]; cmp rdx, rcx; jne L_0xe86ea0d
    //   add rsp, 0x50; pop rbx; pop rdi; pop rsi; ret   (return value in eax)
    L_0xe86e9c1:;
    {
        const std::uintptr_t cookie_check =
            cookie_slot ^ rsp_proxy;
        if (cookie_check != cookie_global) {
            goto L_0xe86ea0d;
        }
        return 0u;
    }

    // 0xe86e9dd..0xe86ea0d: basic block 32
    //   movzx ecx, al                  (al = 1)
    //   movzx eax, byte ptr [r8+0x2D]; mov [rsp+0x2C], al
    //   mov r8d, [r8+0x18]; mov [rsp+0x30], r8d
    //   mov [rsp+0x34], si
    //   mov [rsp+0x38], r11b (=a6)
    //   mov [rsp+0x3C], ecx (=1)
    //   mov dword ptr [rsp+0x40], 0x5D
    //   jmp L_0xe86e915
    L_0xe86e9dd:;
    {
        const sub_e86e7d0_r8* a3s = reinterpret_cast<const sub_e86e7d0_r8*>(a3);
        frame.byte2c = a3s->field2d;
        frame.dword30 = a3s->field18;
        frame.word34 = static_cast<std::uint16_t>(
            reinterpret_cast<std::uintptr_t>(a2));
        frame.byte38 = a6;
        frame.byte3c = 1u;
        frame.dword40 = 0x5Du;
    }
    goto L_0xe86e915;

    // 0xe86ea0d..0xe86ea1b: basic block 33 (cookie failure, noreturn)
    //   mov rcx, [rsp+0x48]; xor rcx, rsp
    //   call sub_e951550; int3
    L_0xe86ea0d:;
    {
        sub_e951550(cookie_slot ^ rsp_proxy);
        __assume(false);
    }

    return 0u;
}

} // namespace native::helpers
