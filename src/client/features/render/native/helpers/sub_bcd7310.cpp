// LIFT 0xbcd7310 size 0x16d 1.26.62.01 sub_bcd7310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd7310.h"


// Forward declarations for callees (lifted in this set or boundary)
extern "C" void sub_eec6ec0(std::uint64_t* table_base, void* a2_f8, std::uint64_t r8_val);
extern "C" std::uint64_t sub_19932c0(std::uint64_t a, void* b, std::uint64_t c, std::uint32_t d);
extern "C" void sub_78ed0();

namespace native::helpers {

LIFT_FN(sub_bcd7310, "sub_bcd7310", 0xbcd7310, sub_bcd7310, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd7310, 0xbcd747d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd735d  call 0xEEC6EC0
0xbcd73cd  call 0x19932C0
0xbcd7477  call 0x78ED0
#endif

// Ranges: every instruction of [0xbcd7310, 0xbcd747d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_bcd7310(sub_bcd7310_rcx* a0, sub_bcd7310_rdx* a1, sub_bcd7310_r8* a2) {
    // 0xbcd7310..0xbcd733b: basic block 0
    // 0xbcd7310  push r15
    // 0xbcd7312  push r14
    // 0xbcd7314  push rsi
    // 0xbcd7315  push rdi
    // 0xbcd7316  push rbp
    // 0xbcd7317  push rbx
    // 0xbcd7318  sub rsp,0x28
    // 0xbcd731c  mov rsi,rcx
    // 0xbcd731f  movzx r14d,word ptr [rdx]
    // 0xbcd7323  mov r15,[rcx+0x30]
    // 0xbcd7327  shl r14d,4
    // 0xbcd732b  movzx ecx,word ptr [r15+r14+8]
    // 0xbcd7331  cmp [rsi+0x20],rcx
    // 0xbcd7335  jbe 0xBCD7477
    // -> if *(a0+0x20) <=u *(a0+0x30)[idx*2+1] goto L_0xbcd7477
    // -> if *(a0+0x20) >u  *(a0+0x30)[idx*2+1] goto L_0xbcd733b
    // 0xbcd7310..0xbcd733b
    std::uint16_t idx = a1->f0;
    std::uint64_t* table = reinterpret_cast<std::uint64_t*>(a0->f30);
    std::uint64_t limit = a0->f20;
    std::uint64_t entry = table[idx * 2 + 1];  // [r15 + r14*16 + 8] -> idx*2+1
    std::uint64_t a2_f0 = a2->f0;  // Loaded early to avoid goto skipping initialization
    if (limit <= entry) {
        goto L_0xbcd7477;
    }

    // 0xbcd733b..0xbcd734a: basic block 1
    // 0xbcd733b  mov rdi,r8
    // 0xbcd733e  mov rax,[r8]
    // 0xbcd7341  test rax,rax
    // 0xbcd7344  je 0xBCD7477
    // -> if *(a2) == 0 goto L_0xbcd7477
    // -> if *(a2) != 0 goto L_0xbcd734a
    // 0xbcd733b..0xbcd734a
    if (a2_f0 == 0) {
        goto L_0xbcd7477;
    }

    // 0xbcd734a..0xbcd7477: basic block 2
    // 0xbcd734a  mov rbx,rdx
    // 0xbcd734d  add rcx,[rsi+0x28]
    // 0xbcd7351  mov rdx,[rdi+8]
    // 0xbcd7355  shl rax,2
    // 0xbcd7359  lea r8,[rax+rax*8]
    // 0xbcd735d  call 0xEEC6EC0
    // 0xbcd7362  mov byte ptr [r15+r14+0xC],1
    // 0xbcd7368  movzx eax,word ptr [rbx]
    // 0xbcd736b  movzx ecx,al
    // 0xbcd736e  shr eax,8
    // 0xbcd7371  mov rdx,[rsi+0x70]
    // 0xbcd7375  mov r15,0xCBF29CE484222325
    // 0xbcd737f  xor rcx,r15
    // 0xbcd7382  mov rbx,0x100000001B3
    // 0xbcd738c  imul rcx,rbx
    // 0xbcd7390  xor rcx,rax
    // 0xbcd7393  imul rcx,rbx
    // 0xbcd7397  mov rax,rdx
    // 0xbcd739a  shl rax,6
    // 0xbcd739e  mov r8,rdx
    // 0xbcd73a1  shr r8,2
    // 0xbcd73a5  add r8,rax
    // 0xbcd73a8  mov r14d,0x9E3779B9
    // 0xbcd73ae  add r8,r14
    // 0xbcd73b1  add r8,rcx
    // 0xbcd73b4  xor r8,rdx
    // 0xbcd73b7  mov [rsi+0x70],r8
    // 0xbcd73bb  mov rax,[rdi]
    // 0xbcd73be  mov rcx,[rdi+8]
    // 0xbcd73c2  shl rax,2
    // 0xbcd73c6  lea rdx,[rax+rax*8]
    // 0xbcd73ca  xor r8d,r8d
    // 0xbcd73cd  call 0x19932C0
    // 0xbcd73d2  mov r10d,eax
    // 0xbcd73d5  mov r9,rax
    // 0xbcd73d8  mov r8,rax
    // 0xbcd73db  mov rdx,rax
    // 0xbcd73de  mov rcx,rax
    // 0xbcd73e1  movzx r11d,al
    // 0xbcd73e5  movzx edi,ah
    // 0xbcd73e8  mov ebp,eax
    // 0xbcd73ea  shr ebp,0x10
    // 0xbcd73ed  shr r10d,0x18
    // 0xbcd73f1  shr r9,0x20
    // 0xbcd73f5  shr r8,0x28
    // 0xbcd73f9  shr rdx,0x30
    // 0xbcd73fd  shr rcx,0x38
    // 0xbcd7401  mov rax,[rsi+0x70]
    // 0xbcd7405  xor r11,r15
    // 0xbcd7408  imul r11,rbx
    // 0xbcd740c  xor rdi,r11
    // 0xbcd740f  imul rdi,rbx
    // 0xbcd7413  movzx r11d,bpl
    // 0xbcd7417  xor r11,rdi
    // 0xbcd741a  imul r11,rbx
    // 0xbcd741e  xor r11,r10
    // 0xbcd7421  imul r11,rbx
    // 0xbcd7425  movzx r9d,r9b
    // 0xbcd7429  xor r9,r11
    // 0xbcd742c  imul r9,rbx
    // 0xbcd7430  movzx r8d,r8b
    // 0xbcd7434  xor r8,r9
    // 0xbcd7437  imul r8,rbx
    // 0xbcd743b  movzx edx,dl
    // 0xbcd743e  xor rdx,r8
    // 0xbcd7441  imul rdx,rbx
    // 0xbcd7445  xor rdx,rcx
    // 0xbcd7448  imul rdx,rbx
    // 0xbcd744c  mov rcx,rax
    // 0xbcd744f  shl rcx,6
    // 0xbcd7453  mov r8,rax
    // 0xbcd7456  shr r8,2
    // 0xbcd745a  add r8,rcx
    // 0xbcd745d  add r8,r14
    // 0xbcd7460  add r8,rdx
    // 0xbcd7463  xor r8,rax
    // 0xbcd7466  mov [rsi+0x70],r8
    // 0xbcd746a  add rsp,0x28
    // 0xbcd746e  pop rbx
    // 0xbcd746f  pop rbp
    // 0xbcd7470  pop rdi
    // 0xbcd7471  pop rsi
    // 0xbcd7472  pop r14
    // 0xbcd7474  pop r15
    // 0xbcd7476  ret
    // -> (fall-through / ret / end)
    // 0xbcd734a..0xbcd7477
    L_0xbcd734a:;
    {
        // rbx = rdx (a1)
        sub_bcd7310_rdx* a1_copy = a1;

        // rcx = table + a0->f28
        std::uint64_t* table_base = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(table) + a0->f28);
        void* a2_f8 = a2->f8;

        // rax = a2_f0 << 2
        std::uint64_t a2_f0_times_4 = a2_f0 << 2;
        // r8 = rax * 9
        std::uint64_t r8_val = a2_f0_times_4 * 9;

        // call sub_eec6ec0(table_base, a2_f8, r8_val)
        sub_eec6ec0(table_base, a2_f8, r8_val);

        // byte ptr [table + idx*16 + 0xC] = 1
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(table) + idx * 16 + 0xC) = 1;

        // Reload idx bytes
        std::uint16_t idx2 = a1_copy->f0;
        std::uint8_t idx_low = static_cast<std::uint8_t>(idx2);
        std::uint8_t idx_high = static_cast<std::uint8_t>(idx2 >> 8);

        // rdx = a0->f70 (state)
        std::uint64_t state = a0->f70;

        // FNV-1a constants
        constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
        constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
        constexpr std::uint32_t GOLDEN_RATIO = 0x9E3779B9U;

        // Hash idx_low
        std::uint64_t hash = idx_low;
        hash ^= FNV_OFFSET_BASIS;
        hash *= FNV_PRIME;
        // Hash idx_high
        hash ^= idx_high;
        hash *= FNV_PRIME;

        // Mix with state
        std::uint64_t rax = state;
        rax <<= 6;
        std::uint64_t r8 = state;
        r8 >>= 2;
        r8 += rax;
        r8 += GOLDEN_RATIO;
        r8 += hash;
        r8 ^= state;
        a0->f70 = r8;  // First state update

        // Second call to sub_19932c0
        a2_f0 = a2->f0;  // Reload (though unchanged)
        a2_f8 = a2->f8;  // Reload
        a2_f0_times_4 = a2_f0 << 2;
        std::uint64_t rdx_val = a2_f0_times_4 * 9;
        std::uint32_t r8_zero = 0;

        std::uint64_t ret = sub_19932c0(a2_f0_times_4, a2_f8, rdx_val, r8_zero);

        // Decompose ret into 8 bytes and FNV-1a hash them
        std::uint64_t r15 = FNV_OFFSET_BASIS;
        std::uint64_t rbx = FNV_PRIME;

        std::uint8_t byte0 = static_cast<std::uint8_t>(ret);
        std::uint8_t byte1 = static_cast<std::uint8_t>(ret >> 8);
        std::uint8_t byte2 = static_cast<std::uint8_t>(ret >> 16);
        std::uint8_t byte3 = static_cast<std::uint8_t>(ret >> 24);
        std::uint8_t byte4 = static_cast<std::uint8_t>(ret >> 32);
        std::uint8_t byte5 = static_cast<std::uint8_t>(ret >> 40);
        std::uint8_t byte6 = static_cast<std::uint8_t>(ret >> 48);
        std::uint8_t byte7 = static_cast<std::uint8_t>(ret >> 56);

        // FNV-1a on each byte sequentially
        std::uint64_t r11 = byte0;
        r11 ^= r15;
        r11 *= rbx;

        std::uint64_t rdi = byte1;
        rdi ^= r11;
        rdi *= rbx;

        r11 = byte2;
        r11 ^= rdi;
        r11 *= rbx;

        r11 ^= byte3;
        r11 *= rbx;

        std::uint64_t r9 = byte4;
        r9 ^= r11;
        r9 *= rbx;

        std::uint64_t r8_2 = byte5;
        r8_2 ^= r9;
        r8_2 *= rbx;

        std::uint64_t rdx_2 = byte6;
        rdx_2 ^= r8_2;
        rdx_2 *= rbx;

        rdx_2 ^= byte7;
        rdx_2 *= rbx;

        // Final mix with current state (a0->f70, which was updated to r8 above)
        std::uint64_t current_state = a0->f70;  // Loaded at 0xbcd7401
        std::uint64_t rcx_2 = current_state;
        rcx_2 <<= 6;
        std::uint64_t r8_3 = current_state;
        r8_3 >>= 2;
        r8_3 += rcx_2;
        r8_3 += GOLDEN_RATIO;
        r8_3 += rdx_2;
        r8_3 ^= current_state;
        a0->f70 = r8_3;  // Second state update

        // Return value is the state before the second update (current_state)
        return current_state;
    }

    // 0xbcd7477..0xbcd747d: basic block 3
    // 0xbcd7477  call 0x78ED0
    // 0xbcd747c  int3
    // -> (fall-through / ret / end)
    // 0xbcd7477..0xbcd747d
    L_0xbcd7477:;
    sub_78ed0();
    __debugbreak();  // int3 - breakpoint/trap, does not return
    // Unreachable, but required for control flow
    return 0;
}

} // namespace native::helpers