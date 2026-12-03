// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6798ca2..0x6798f60

#include "RenderChunkFogAlpha_draw_builder_chunk5.h"

namespace native {

#if 0
0x6798ca2  lea rcx,[r14+0x888]
0x6798ca9  call 0x6760E60
0x6798cae  nop
0x6798caf  mov rcx,[0x1233E1B0]
0x6798cb6  mov rax,[rcx]
0x6798cb9  mov rax,[rax+0x10]
0x6798cbd  movzx edx,byte ptr [rbp+0x817]
0x6798cc4  call qword ptr [0xF99FFA0]
0x6798cca  nop
0x6798ccb  mov qword ptr [rbp+0x2A0],0x4003
0x6798cd6  mov eax,[r14+0x888]
0x6798cdd  not eax
0x6798cdf  add eax,[r14+0x890]
0x6798ce6  mov [rbp+0x2B2],ax
0x6798ced  mov rcx,[0x1233E1B0]
0x6798cf4  mov rax,[rcx]
0x6798cf7  mov rax,[rax+0x10]
0x6798cfb  mov dl,0x4A
0x6798cfd  call qword ptr [0xF99FFA0]
0x6798d03  mov [rbp+0x817],al
0x6798d09  lea rcx,[r14+0x648]
0x6798d10  lea rdx,[rbp+0x678]
0x6798d17  call 0x675FB30
0x6798d1c  nop
0x6798d1d  mov rcx,[0x1233E1B0]
0x6798d24  mov rax,[rcx]
0x6798d27  mov rax,[rax+0x10]
0x6798d2b  movzx edx,byte ptr [rbp+0x817]
0x6798d32  call qword ptr [0xF99FFA0]
0x6798d38  nop
0x6798d39  mov eax,[r14+0x650]
0x6798d40  sub eax,[r14+0x648]
0x6798d47  shr eax,3
0x6798d4a  imul eax,0xFFFF8E39
0x6798d50  dec eax
0x6798d52  mov [rbp+0x2E2],ax
0x6798d59  lea rcx,[r14+0x780]
0x6798d60  lea rdx,[rbp+0x620]
0x6798d67  call 0x675F3B0
0x6798d6c  nop
0x6798d6d  mov eax,[r14+0x788]
0x6798d74  sub eax,[r14+0x780]
0x6798d7b  shr eax,3
0x6798d7e  imul eax,0xFFFF8BA3
0x6798d84  dec eax
0x6798d86  mov [rbp+0x2C8],ax
0x6798d8d  mov rcx,[0x1233E1B0]
0x6798d94  mov rax,[rcx]
0x6798d97  mov rax,[rax+0x10]
0x6798d9b  mov dl,0x4A
0x6798d9d  call qword ptr [0xF99FFA0]
0x6798da3  mov [rbp+0x817],al
0x6798da9  mov rdi,[r14+0x770]
0x6798db0  cmp rdi,[r14+0x778]
0x6798db7  je 0x6798F60
0x6798dbd  mov rax,[rbp+0x598]
0x6798dc4  mov [rdi],rax
0x6798dc7  lea rcx,[rdi+8]
0x6798dcb  lea rdx,[rbp+0x5A0]
0x6798dd2  call 0xE869FF0
0x6798dd7  nop
0x6798dd8  mov rax,[rbp+0x618]
0x6798ddf  mov [rdi+0x80],rax
0x6798de6  mov qword ptr [rbp+0x618],0
0x6798df1  add qword ptr [r14+0x770],0x88
0x6798dfc  jmp 0x6798F77
0x6798e01  lea rcx,[r14+0x888]
0x6798e08  call 0x6760E60
0x6798e0d  nop
0x6798e0e  mov rcx,[0x1233E1B0]
0x6798e15  mov rax,[rcx]
0x6798e18  mov rax,[rax+0x10]
0x6798e1c  movzx edx,byte ptr [rbp+0x817]
0x6798e23  call qword ptr [0xF99FFA0]
0x6798e29  nop
0x6798e2a  mov eax,[r14+0x888]
0x6798e31  not eax
0x6798e33  add eax,[r14+0x890]
0x6798e3a  mov [rbp+0x2B2],ax
0x6798e41  mov rcx,[0x1233E1B0]
0x6798e48  mov rax,[rcx]
0x6798e4b  mov rax,[rax+0x10]
0x6798e4f  mov dl,0x4A
0x6798e51  call qword ptr [0xF99FFA0]
0x6798e57  mov [rbp+0x817],al
0x6798e5d  lea rcx,[r14+0x648]
0x6798e64  lea rdx,[rbp+0x680]
0x6798e6b  call 0x675FB30
0x6798e70  nop
0x6798e71  mov rcx,[0x1233E1B0]
0x6798e78  mov rax,[rcx]
0x6798e7b  mov rax,[rax+0x10]
0x6798e7f  movzx edx,byte ptr [rbp+0x817]
0x6798e86  call qword ptr [0xF99FFA0]
0x6798e8c  nop
0x6798e8d  mov eax,[r14+0x650]
0x6798e94  sub eax,[r14+0x648]
0x6798e9b  shr eax,3
0x6798e9e  imul eax,0xFFFF8E39
0x6798ea4  dec eax
0x6798ea6  mov [rbp+0x2E2],ax
0x6798ead  lea rcx,[r14+0x780]
0x6798eb4  lea rdx,[rbp+0x628]
0x6798ebb  call 0x675F3B0
0x6798ec0  nop
0x6798ec1  mov qword ptr [rbp+0x2A0],0x2005003
0x6798ecc  mov eax,[r14+0x788]
0x6798ed3  sub eax,[r14+0x780]
0x6798eda  shr eax,3
0x6798edd  imul eax,0xFFFF8BA3
0x6798ee3  dec eax
0x6798ee5  mov [rbp+0x2C8],ax
0x6798eec  mov rcx,[0x1233E1B0]
0x6798ef3  mov rax,[rcx]
0x6798ef6  mov rax,[rax+0x10]
0x6798efa  mov dl,0x4A
0x6798efc  call qword ptr [0xF99FFA0]
0x6798f02  mov [rbp+0x817],al
0x6798f08  mov rdi,[r14+0x770]
0x6798f0f  cmp rdi,[r14+0x778]
0x6798f16  je 0x6798FFE
0x6798f1c  mov rax,[rbp+0x5A0]
0x6798f23  mov [rdi],rax
0x6798f26  lea rcx,[rdi+8]
0x6798f2a  lea rdx,[rbp+0x5A8]
0x6798f31  call 0xE869FF0
0x6798f36  nop
0x6798f37  mov rax,[rbp+0x620]
0x6798f3e  mov [rdi+0x80],rax
0x6798f45  mov qword ptr [rbp+0x620],0
0x6798f50  add qword ptr [r14+0x770],0x88
0x6798f5b  jmp 0x6799015
#endif

static inline Chunk5Exit RenderChunkFogAlpha_Chunk5_Execute(RenderChunkFogAlpha_Chunk5_State& state) {
    // Helper lambda to call the vendor function pointer directly (bypassing sub_eea6040 guard)
    // The exe loads the function pointer into RAX from vtable+0x10, data pointer in RCX, arg in DL/EDX
    // Real function signature: uint8_t (void* rcx, uint8_t dl)
    auto call_vendor_func = [&](uint8_t dl) -> uint8_t {
        void* data_ptr = get_data_1233e1b0();
        void* vtable = *reinterpret_cast<void**>(data_ptr);
        void* func_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        using vendor_func_t = uint8_t (*)(void*, uint8_t);
        return reinterpret_cast<vendor_func_t>(func_ptr)(data_ptr, dl);
    };

    // 0x6798ca2..0x6798cae
    // lea rcx,[r14+0x888]; call 0x6760E60; nop
    sub_6760e60(reinterpret_cast<void*>(state.r14 + kOff_888));

    // 0x6798caf..0x6798cca
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x817]; call qword ptr [0xF99FFA0]; nop
    state.slot_817 = call_vendor_func(state.slot_817);

    // 0x6798ccb..0x6798ce6
    // mov qword ptr [rbp+0x2A0],0x4003; mov eax,[r14+0x888]; not eax; add eax,[r14+0x890]; mov [rbp+0x2B2],ax
    state.slot_2A0 = 0x4003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.r14 + kOff_888);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(state.r14 + kOff_890);
        state.slot_2B2 = static_cast<uint16_t>(eax);
    }

    // 0x6798ced..0x6798d03
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; mov [rbp+0x817],al
    state.slot_817 = call_vendor_func(0x4A);

    // 0x6798d09..0x6798d1c
    // lea rcx,[r14+0x648]; lea rdx,[rbp+0x678]; call 0x675FB30; nop
    sub_675fb30(reinterpret_cast<void*>(state.r14 + kOff_648), &state.slot_678);

    // 0x6798d1d..0x6798d38
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x817]; call qword ptr [0xF99FFA0]; nop
    state.slot_817 = call_vendor_func(state.slot_817);

    // 0x6798d39..0x6798d52
    // mov eax,[r14+0x650]; sub eax,[r14+0x648]; shr eax,3; imul eax,0xFFFF8E39; dec eax; mov [rbp+0x2E2],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.r14 + kOff_650);
        eax -= *reinterpret_cast<uint32_t*>(state.r14 + kOff_648);
        eax >>= 3;
        eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8E39);
        eax -= 1;
        state.slot_2E2 = static_cast<uint16_t>(eax);
    }

    // 0x6798d59..0x6798d6c
    // lea rcx,[r14+0x780]; lea rdx,[rbp+0x620]; call 0x675F3B0; nop
    sub_675f3b0(reinterpret_cast<void*>(state.r14 + kOff_780), &state.slot_620);

    // 0x6798d6d..0x6798d86
    // mov eax,[r14+0x788]; sub eax,[r14+0x780]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0x2C8],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.r14 + kOff_788);
        eax -= *reinterpret_cast<uint32_t*>(state.r14 + kOff_780);
        eax >>= 3;
        eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        state.slot_2C8 = static_cast<uint16_t>(eax);
    }

    // 0x6798d8d..0x6798da3
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; mov [rbp+0x817],al
    state.slot_817 = call_vendor_func(0x4A);

    // 0x6798da9..0x6798db7
    // mov rdi,[r14+0x770]; cmp rdi,[r14+0x778]; je 0x6798F60
    state.rdi = *reinterpret_cast<uint64_t*>(state.r14 + kOff_770);
    uint64_t r14_778 = *reinterpret_cast<uint64_t*>(state.r14 + kOff_778);

    if (state.rdi == r14_778) {
        goto loc_6798f60;
    }

    // 0x6798dbd..0x6798dfc
    // mov rax,[rbp+0x598]; mov [rdi],rax
    // lea rcx,[rdi+8]; lea rdx,[rbp+0x5A0]; call 0xE869FF0; nop
    // mov rax,[rbp+0x618]; mov [rdi+0x80],rax; mov qword ptr [rbp+0x618],0
    // add qword ptr [r14+0x770],0x88; jmp 0x6798F77
    *reinterpret_cast<uint64_t*>(state.rdi) = state.slot_598;
    sub_e869ff0(reinterpret_cast<void*>(state.rdi + 8), &state.slot_5A0);
    *reinterpret_cast<uint64_t*>(state.rdi + 0x80) = state.slot_618;
    state.slot_618 = 0;
    *reinterpret_cast<uint64_t*>(state.r14 + kOff_770) += 0x88;
    return Chunk5Exit::ContinueToF77;

loc_6798f60:
    // 0x6798f60..0x6798f76
    // lea rcx,[r14+0x768]; mov rdx,rdi; lea r8,[rbp+0x598]; call 0x6760710; nop
    sub_6760710(reinterpret_cast<void*>(state.r14 + kOff_768), reinterpret_cast<void*>(state.rdi), &state.slot_598);
    // Fall through to next chunk at 0x6798f77
    return Chunk5Exit::ContinueToF77;

    // 0x6798e01..0x6798e29
    // lea rcx,[r14+0x888]; call 0x6760E60; nop
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x817]; call qword ptr [0xF99FFA0]; nop
    {
        sub_6760e60(reinterpret_cast<void*>(state.r14 + kOff_888));
        state.slot_817 = call_vendor_func(state.slot_817);
    }

    // 0x6798e2a..0x6798e3a
    // mov eax,[r14+0x888]; not eax; add eax,[r14+0x890]; mov [rbp+0x2B2],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.r14 + kOff_888);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(state.r14 + kOff_890);
        state.slot_2B2 = static_cast<uint16_t>(eax);
    }

    // 0x6798e41..0x6798e57
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; mov [rbp+0x817],al
    state.slot_817 = call_vendor_func(0x4A);

    // 0x6798e5d..0x6798e70
    // lea rcx,[r14+0x648]; lea rdx,[rbp+0x680]; call 0x675FB30; nop
    sub_675fb30(reinterpret_cast<void*>(state.r14 + kOff_648), &state.slot_680);

    // 0x6798e71..0x6798e8c
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x817]; call qword ptr [0xF99FFA0]; nop
    state.slot_817 = call_vendor_func(state.slot_817);

    // 0x6798e8d..0x6798ea6
    // mov eax,[r14+0x650]; sub eax,[r14+0x648]; shr eax,3; imul eax,0xFFFF8E39; dec eax; mov [rbp+0x2E2],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.r14 + kOff_650);
        eax -= *reinterpret_cast<uint32_t*>(state.r14 + kOff_648);
        eax >>= 3;
        eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8E39);
        eax -= 1;
        state.slot_2E2 = static_cast<uint16_t>(eax);
    }

    // 0x6798ead..0x6798ec0
    // lea rcx,[r14+0x780]; lea rdx,[rbp+0x628]; call 0x675F3B0; nop
    sub_675f3b0(reinterpret_cast<void*>(state.r14 + kOff_780), &state.slot_628);

    // 0x6798ec1..0x6798ee5
    // mov qword ptr [rbp+0x2A0],0x2005003
    // mov eax,[r14+0x788]; sub eax,[r14+0x780]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0x2C8],ax
    state.slot_2A0 = 0x2005003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.r14 + kOff_788);
        eax -= *reinterpret_cast<uint32_t*>(state.r14 + kOff_780);
        eax >>= 3;
        eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        state.slot_2C8 = static_cast<uint16_t>(eax);
    }

    // 0x6798eec..0x6798f02
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; mov [rbp+0x817],al
    state.slot_817 = call_vendor_func(0x4A);

    // 0x6798f08..0x6798f16
    // mov rdi,[r14+0x770]; cmp rdi,[r14+0x778]; je 0x6798FFE
    state.rdi = *reinterpret_cast<uint64_t*>(state.r14 + kOff_770);
    r14_778 = *reinterpret_cast<uint64_t*>(state.r14 + kOff_778);

    if (state.rdi == r14_778) {
        return Chunk5Exit::ContinueToFFE;
    }

    // 0x6798f1c..0x6798f5b
    // mov rax,[rbp+0x5A0]; mov [rdi],rax
    // lea rcx,[rdi+8]; lea rdx,[rbp+0x5A8]; call 0xE869FF0; nop
    // mov rax,[rbp+0x620]; mov [rdi+0x80],rax; mov qword ptr [rbp+0x620],0
    // add qword ptr [r14+0x770],0x88; jmp 0x6799015
    *reinterpret_cast<uint64_t*>(state.rdi) = state.slot_5A0;
    sub_e869ff0(reinterpret_cast<void*>(state.rdi + 8), &state.slot_5A8);
    *reinterpret_cast<uint64_t*>(state.rdi + 0x80) = state.slot_620;
    state.slot_620 = 0;
    *reinterpret_cast<uint64_t*>(state.r14 + kOff_770) += 0x88;
    return Chunk5Exit::ContinueTo9015;
}

} // namespace native
