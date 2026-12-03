// LIFT 0x66a9d50 size 0x19fd 1.26.62.01 sub_66a9d50 chunk 2/2
// CHUNK 0x66ab544..0x66ab74d

#include "sub_66a9d50_chunk2.h"
#include <cstring>
#include <immintrin.h>

namespace native {

// Verbatim call quotes for liftcheck verification
#if 0
0x66ab559  call qword ptr [0xF99FFA0]
0x66ab590  call qword ptr [0xF99FFA0]
0x66ab5b7  call 0xEEC6EC0
0x66ab5d0  call 0x5ABA6D0
0x66ab5eb  call qword ptr [0xF99FFA0]
0x66ab5f9  call 0x66A9AD0
0x66ab656  call 0x9BC830
0x66ab664  call 0x9BC830
0x66ab676  call 0xE938CB0
0x66ab6c0  call 0x5668AC0
0x66ab6cd  call 0xE938D70
0x66ab6de  call 0xE938CB0
0x66ab6f7  call 0x567DB00
0x66ab704  call 0xE935740
0x66ab710  call 0xE938D70
0x66ab72d  call qword ptr [0xF9A8C78]
0x66ab734  call 0x75B60
0x66ab73a  call 0x75B60
0x66ab740  call 0x75740
0x66ab746  call 0x75740
#endif

// Static inline step function for chunk 2 (0x66ab544..0x66ab74d)
// Implements all instructions in the chunk range with goto labels for control flow.
// The full assembled function dispatches to the appropriate label based on entry RVA.
// Returns the target RVA for jumps to chunk 1, or 0 for fall-through/end.
static inline uint64_t sub_66a9d50_chunk2(Sub66a9d50ChunkState& state, uint64_t entry_rva) {
    uint8_t* frame = state.frame;
    auto RBP = [&](int32_t off) -> uint8_t* { return frame + (off + 0x80); };
    auto at_qword = [&](int32_t off) -> uint64_t& { return *reinterpret_cast<uint64_t*>(RBP(off)); };
    auto at_dword = [&](int32_t off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(RBP(off)); };
    auto at_word  = [&](int32_t off) -> uint16_t& { return *reinterpret_cast<uint16_t*>(RBP(off)); };
    auto at_byte  = [&](int32_t off) -> uint8_t& { return *RBP(off); };
    auto at_xmm   = [&](int32_t off) -> void* { return RBP(off); };

    // Registers (live across chunk boundary)
    uint64_t& rbx = state.rbx;
    uint64_t& r12 = state.r12;
    uint64_t& r13 = state.r13;
    uint64_t& r14 = state.r14;
    uint64_t& r15 = state.r15;
    uint64_t& rsi = state.rsi;
    uint64_t& rdi = state.rdi;

    // Dispatch based on entry RVA (for jumps from chunk 1 into this chunk)
    if (entry_rva == 0x66ab653) goto loc_66ab653;
    if (entry_rva == 0x66ab661) goto loc_66ab661;
    if (entry_rva == 0x66ab66f) goto loc_66ab66f;
    if (entry_rva == 0x66ab6d7) goto loc_66ab6d7;
    // Default entry at chunk start: 0x66ab544
    // Fall through to loc_66ab544

loc_66ab544:
    // 0x66ab544  mov rcx,[0x1233E1B0]
    // 0x66ab54b  mov rax,[rcx]
    // 0x66ab54e  mov rax,[rax+0x10]
    // 0x66ab552  movzx edx,byte ptr [rbp+0x437]
    // 0x66ab559  call qword ptr [0xF99FFA0]  ; sub_eea6040 (shared_ptr destroy)
    // 0x66ab55f  nop
    {
        uint64_t rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t target = *reinterpret_cast<uint64_t*>(vtable + 0x10); // vtable[2]
        uint8_t dl = at_byte(0x437);
        using Fn = void(*)(void*, uint8_t);
        reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(rcx), dl);
    }

    // 0x66ab560  mov qword ptr [rbp+0xD8],0x10
    at_qword(0xD8) = 0x10;

    // 0x66ab56b  mov eax,[rbx+0x240]
    // 0x66ab571  not eax
    // 0x66ab573  add eax,[rbx+0x248]
    // 0x66ab579  mov [rbp+0x168],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(rbx + 0x240);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(rbx + 0x248);
        at_word(0x168) = static_cast<uint16_t>(eax);
    }

    // 0x66ab580  mov rcx,[0x1233E1B0]
    // 0x66ab587  mov rax,[rcx]
    // 0x66ab58a  mov rax,[rax+0x10]
    // 0x66ab58e  mov dl,0x4A
    // 0x66ab590  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0x66ab596  nop
    // 0x66ab597  mov [rbp+0x437],al
    {
        uint64_t rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t target = *reinterpret_cast<uint64_t*>(vtable + 0x10); // vtable[2]
        uint8_t dl = 0x4A;
        using Fn = uint8_t(*)(void*, uint8_t);
        uint8_t al = reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(rcx), dl);
        at_byte(0x437) = al;
    }

    // 0x66ab59d  mov rdx,[rbx+8]
    // 0x66ab5a1  cmp rdx,[rbx+0x10]
    // 0x66ab5a5  je short 0x66AB5C6
    {
        uint64_t rdx = *reinterpret_cast<uint64_t*>(rbx + 8);
        uint64_t rbx_10 = *reinterpret_cast<uint64_t*>(rbx + 0x10);
        if (rdx == rbx_10) {
            goto loc_66ab5c6;
        }

        // 0x66ab5a7  mov r8d,0xC8
        // 0x66ab5ad  mov rcx,rdx
        // 0x66ab5b0  lea rdx,[rbp+0xD0]
        // 0x66ab5b7  call 0xEEC6EC0  ; sub_eec6ec0
        native::sub_eec6ec0(reinterpret_cast<void*>(rdx), RBP(0xD0), reinterpret_cast<void*>(0xC8));

        // 0x66ab5bc  add qword ptr [rbx+8],0xC8
        *reinterpret_cast<uint64_t*>(rbx + 8) += 0xC8;

        // 0x66ab5c4  jmp short 0x66AB5D6
        goto loc_66ab5d6;
    }

loc_66ab5c6:
    // 0x66ab5c6  mov rcx,rbx
    // 0x66ab5c9  lea r8,[rbp+0xD0]
    // 0x66ab5d0  call 0x5ABA6D0  ; sub_5aba6d0
    // 0x66ab5d5  nop
    native::boundary::sub_5aba6d0(reinterpret_cast<void*>(rbx), RBP(0xD0));

loc_66ab5d6:
    // 0x66ab5d6  mov rcx,[0x1233E1B0]
    // 0x66ab5dd  mov rax,[rcx]
    // 0x66ab5e0  mov rax,[rax+0x10]
    // 0x66ab5e4  movzx edx,byte ptr [rbp+0x437]
    // 0x66ab5eb  call qword ptr [0xF99FFA0]  ; sub_eea6040
    // 0x66ab5f1  nop
    {
        uint64_t rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t target = *reinterpret_cast<uint64_t*>(vtable + 0x10); // vtable[2]
        uint8_t dl = at_byte(0x437);
        using Fn = void(*)(void*, uint8_t);
        reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(rcx), dl);
    }

    // 0x66ab5f2  lea rcx,[rbp+0x1B0]
    // 0x66ab5f9  call 0x66A9AD0  ; sub_66a9ad0
    native::sub_66a9ad0(RBP(0x1B0));

    // 0x66ab5fe  cmp byte ptr [rbp+0x380],1
    // 0x66ab605  lea rsi,[rbp+0xD0]
    // 0x66ab60c  jne 0x66AA2DA
    rsi = reinterpret_cast<uint64_t>(RBP(0xD0));
    if (at_byte(0x380) != 1) {
        // Jump to chunk 1 at 0x66AA2DA
        state.rsi = rsi;
        return 0x66AA2DA;
    }

    // 0x66ab612  mov rcx,[rbp+0x340]
    // 0x66ab619  test rcx,rcx
    // 0x66ab61c  je 0x66AA2DA
    {
        uint64_t rcx = at_qword(0x340);
        if (rcx == 0) {
            return 0x66AA2DA;
        }

        // 0x66ab622  mov rdx,[rbp+0x350]
        // 0x66ab629  sub rdx,rcx
        // 0x66ab62c  cmp rdx,0x1000
        // 0x66ab633  jb 0x66AA2D5
        uint64_t rdx = at_qword(0x350);
        rdx -= rcx;
        if (rdx < 0x1000) {
            return 0x66AA2D5;
        }

        // 0x66ab639  mov rax,[rcx-8]
        // 0x66ab63d  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx -= 8
        // 0x66ab641  sub rcx,rax
        // 0x66ab644  cmp rcx,0x20
        // 0x66ab648  jb 0x66AA2CE
        uint64_t rax = *reinterpret_cast<uint64_t*>(rcx - 8);
        rcx -= 8;
        rcx -= rax;
        if (rcx < 0x20) {
            return 0x66AA2CE;
        }

        // 0x66ab64e  jmp 0x66AB71A
        goto loc_66ab71a;
    }

    // 0x66ab653  mov rcx,r13
    // 0x66ab656  call 0x9BC830  ; sub_9bc830 (alloc)
    // 0x66ab65b  nop
    // 0x66ab65c  jmp 0x66AAD11
loc_66ab653:
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r13));
    // Jump to chunk 1 at 0x66AAD11
    return 0x66AAD11;

    // 0x66ab661  mov rcx,r13
    // 0x66ab664  call 0x9BC830  ; sub_9bc830
    // 0x66ab669  nop
    // 0x66ab66a  jmp 0x66AB24D
loc_66ab661:
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r13));
    // Jump to chunk 1 at 0x66AB24D
    return 0x66AB24D;

    // 0x66ab66f  lea rcx,[0x129F8D08]
    // 0x66ab676  call 0xE938CB0  ; sub_e938cb0
    // 0x66ab67b  cmp dword ptr [0x129F8D08],0xFFFFFFFF
    // 0x66ab682  jne 0x66A9DF5
    // 0x66ab688  xorps xmm0,xmm0
    // 0x66ab68b  movaps [rbp+0x80],xmm0
    // 0x66ab692  lea rax,[0xF56F38F]  ; "SimpleOccluder"
    // 0x66ab699  mov [rbp+0x198],rax
    // 0x66ab6a0  mov qword ptr [rbp+0x1A0],0xE
    // 0x66ab6ab  lea rcx,[0x129F8CF8]
    // 0x66ab6b2  lea rdx,[rbp+0x198]
    // 0x66ab6b9  lea r8,[rbp+0x80]
    // 0x66ab6c0  call 0x5668AC0  ; sub_5668ac0
    // 0x66ab6c5  nop
    // 0x66ab6c6  lea rcx,[0x129F8D08]
    // 0x66ab6cd  call 0xE938D70  ; sub_e938d70
    // 0x66ab6d2  jmp 0x66A9DF5
loc_66ab66f:
    {
        // 0x66ab66f  lea rcx,[0x129F8D08]
        uint64_t rcx = 0x129F8D08;
        // 0x66ab676  call 0xE938CB0
        native::boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
        // 0x66ab67b  cmp dword ptr [0x129F8D08],0xFFFFFFFF
        // 0x66ab682  jne 0x66A9DF5
        if (*reinterpret_cast<uint32_t*>(0x129F8D08) != 0xFFFFFFFF) {
            return 0x66A9DF5;
        }
        // 0x66ab688  xorps xmm0,xmm0
        // 0x66ab68b  movaps [rbp+0x80],xmm0
        // Clear xmm0 and store to [rbp+0x80]
        __m128 xmm0 = _mm_setzero_ps();
        _mm_store_ps(reinterpret_cast<float*>(RBP(0x80)), xmm0);
        // 0x66ab692  lea rax,[0xF56F38F]  ; "SimpleOccluder"
        // 0x66ab699  mov [rbp+0x198],rax
        at_qword(0x198) = 0xF56F38F;
        // 0x66ab6a0  mov qword ptr [rbp+0x1A0],0xE
        at_qword(0x1A0) = 0xE;
        // 0x66ab6ab  lea rcx,[0x129F8CF8]
        // 0x66ab6b2  lea rdx,[rbp+0x198]
        // 0x66ab6b9  lea r8,[rbp+0x80]
        // 0x66ab6c0  call 0x5668AC0
        native::boundary::sub_5668ac0(
            reinterpret_cast<void*>(0x129F8CF8),
            RBP(0x198),
            RBP(0x80)
        );
        // 0x66ab6c6  lea rcx,[0x129F8D08]
        // 0x66ab6cd  call 0xE938D70
        native::boundary::sub_e938d70(reinterpret_cast<void*>(0x129F8D08));
        // 0x66ab6d2  jmp 0x66A9DF5
        return 0x66A9DF5;
    }

    // 0x66ab6d7  lea rcx,[0x129CA5E0]
    // 0x66ab6de  call 0xE938CB0  ; sub_e938cb0
    // 0x66ab6e3  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x66ab6ea  jne 0x66A9E83
    // 0x66ab6f0  lea rcx,[0x129CA568]
    // 0x66ab6f7  call 0x567DB00  ; sub_567db00
    // 0x66ab6fc  nop
    // 0x66ab6fd  lea rcx,[0x567DBA0]
    // 0x66ab704  call 0xE935740  ; sub_e935740
    // 0x66ab709  lea rcx,[0x129CA5E0]
    // 0x66ab710  call 0xE938D70  ; sub_e938d70
    // 0x66ab715  jmp 0x66A9E83
loc_66ab6d7:
    {
        // 0x66ab6d7  lea rcx,[0x129CA5E0]
        uint64_t rcx = 0x129CA5E0;
        // 0x66ab6de  call 0xE938CB0
        native::boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
        // 0x66ab6e3  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
        // 0x66ab6ea  jne 0x66A9E83
        if (*reinterpret_cast<uint32_t*>(0x129CA5E0) != 0xFFFFFFFF) {
            return 0x66A9E83;
        }
        // 0x66ab6f0  lea rcx,[0x129CA568]
        // 0x66ab6f7  call 0x567DB00
        native::boundary::sub_567db00(reinterpret_cast<void*>(0x129CA568));
        // 0x66ab6fd  lea rcx,[0x567DBA0]
        // 0x66ab704  call 0xE935740
        native::boundary::sub_e935740(reinterpret_cast<void*>(0x567DBA0));
        // 0x66ab709  lea rcx,[0x129CA5E0]
        // 0x66ab710  call 0xE938D70
        native::boundary::sub_e938d70(reinterpret_cast<void*>(0x129CA5E0));
        // 0x66ab715  jmp 0x66A9E83
        return 0x66A9E83;
    }

    // 0x66ab71a  mov qword ptr [rsp+0x20],0
    // 0x66ab723  xor ecx,ecx
    // 0x66ab725  xor edx,edx
    // 0x66ab727  xor r8d,r8d
    // 0x66ab72a  xor r9d,r9d
    // 0x66ab72d  call qword ptr [0xF9A8C78]  ; RaiseException
    // 0x66ab733  nop
    // 0x66ab734  call 0x75B60  ; sub_75b60
    // 0x66ab739  nop
    // 0x66ab73a  call 0x75B60  ; sub_75b60
    // 0x66ab73f  nop
    // 0x66ab740  call 0x75740  ; sub_75740
    // 0x66ab745  nop
    // 0x66ab746  call 0x75740  ; sub_75740
    // 0x66ab74b  nop
    // 0x66ab74c  int3
    // 0x66ab74d  nop [rax]  ; end of chunk
loc_66ab71a:
    {
        // 0x66ab71a  mov qword ptr [rsp+0x20],0
        // Shadow space / 5th arg for RaiseException - handled by caller convention

        // 0x66ab723  xor ecx,ecx
        // 0x66ab725  xor edx,edx
        // 0x66ab727  xor r8d,r8d
        // 0x66ab72a  xor r9d,r9d
        // 0x66ab72d  call qword ptr [0xF9A8C78]
        native::boundary::RaiseException(0, 0, 0, 0);

        // 0x66ab734  call 0x75B60
        native::boundary::sub_75b60();
        // 0x66ab73a  call 0x75B60
        native::boundary::sub_75b60();
        // 0x66ab740  call 0x75740
        native::boundary::sub_75740();
        // 0x66ab746  call 0x75740
        native::boundary::sub_75740();

        // 0x66ab74c  int3
        __debugbreak();
        // Unreachable
        return 0;
    }
}

} // namespace native

// Registry entry for the full function (not this chunk)
// LIFT_FN(sub_66a9d50, "sub_66a9d50", 0x66a9d50, native::sub_66a9d50, nullptr);
