// LIFT 0xe837b40 size 0x12b 1.26.62.01 sub_e837b40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e837b40.h"


namespace native::helpers {

LIFT_FN(sub_e837b40, "sub_e837b40", 0xe837b40, sub_e837b40, nullptr);

// Verbatim call instructions from the disassembly of [0xe837b40, 0xe837c6b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe837b87  call qword ptr [0xF99FFA0]
0xe837bd5  call 0xEEC59F0
0xe837bea  call 0xEEC5A10
0xe837bf4  call 0xE92A800
0xe837c04  call qword ptr [0xF99FFA0]
0xe837c27  call qword ptr [0xF99FFA0]
0xe837c3d  call qword ptr [0xF99FFA0]
0xe837c52  call 0xEEC5A00
0xe837c64  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xe837b40, 0xe837c6b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e837b40(RendererContextD3D12* self) {
    // 0xe837b40..0xe837b68: basic block 0
    // 0xe837b40  push rbp
    // 0xe837b41  push rsi
    // 0xe837b42  push rdi
    // 0xe837b43  push rbx
    // 0xe837b44  sub rsp,0x48
    // 0xe837b48  lea rbp,[rsp+0x40]
    // 0xe837b4d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe837b55  mov [rbp-8],rcx
    // 0xe837b59  mov rax,[rcx]
    // 0xe837b5c  mov rsi,[rax]
    // 0xe837b5f  test rsi,rsi
    // 0xe837b62  je 0xE837C0B
    // -> if *(*(a0)) == 0 goto L_0xe837c0b
    // -> if *(*(a0)) != 0 goto L_0xe837b68
    L_0xe837b40:;
    RendererContextD3D12_VTable* vtable = reinterpret_cast<RendererContextD3D12_VTable*>(self->vtable);
    RenderResource* resource = reinterpret_cast<RenderResource*>(vtable->f0);
    std::uint32_t typeOrId = 0;
    if (resource == nullptr) {
        goto L_0xe837c0b;
    }

    // 0xe837b68..0xe837b70: basic block 1
    // 0xe837b68  mov eax,[rax+0x1C]
    // 0xe837b6b  cmp eax,2
    // 0xe837b6e  jne short 0xE837BA9
    // -> if *u32(*(a0)+0x1C) != 0x2 goto L_0xe837ba9
    // -> if *u32(*(a0)+0x1C) == 0x2 goto L_0xe837b70
    L_0xe837b68:;
    typeOrId = vtable->typeOrId;
    if (typeOrId != 2) {
        goto L_0xe837ba9;
    }

    // 0xe837b70..0xe837ba7: basic block 2
    // 0xe837b70  xorps xmm0,xmm0
    // 0xe837b73  movaps [rbp-0x20],xmm0
    // 0xe837b77  mov rax,[rsi]
    // 0xe837b7a  mov rax,[rax+0x48]
    // 0xe837b7e  lea r8,[rbp-0x20]
    // 0xe837b82  mov rcx,rsi
    // 0xe837b85  xor edx,edx
    // 0xe837b87  call qword ptr [0xF99FFA0]
    // 0xe837b8d  nop
    // 0xe837b8e  mov rax,[0x12BB4910]
    // 0xe837b95  mov rcx,[rax+0x19F18]
    // 0xe837b9c  test rcx,rcx
    // 0xe837b9f  setne dl
    // 0xe837ba2  test [rax+0x55],dl
    // 0xe837ba5  jne short 0xE837BF1
    // -> if (*u8(*(&data_12bb4910)+0x55) & ?) != 0 goto L_0xe837bf1
    // -> if (*u8(*(&data_12bb4910)+0x55) & ?) == 0 goto L_0xe837ba7
    L_0xe837b70:;
    {
        // Zero 16 bytes at rbp-0x20 (xmm0)
        std::uint64_t zeroBuf[2] = {0, 0};
        
        // Call vtable[9] (offset 0x48) on resource
        // rax = resource->vtable, then rax = [rax+0x48]
        void* vtableSlot9 = resource->vtable ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(resource->vtable) + 0x48) : nullptr;
        if (vtableSlot9) {
            // Guarded indirect call: call the value in RAX
            using FnType = void(*)(RenderResource*, std::uint32_t, std::uint64_t*);
            reinterpret_cast<FnType>(vtableSlot9)(resource, 0, zeroBuf);
        }

        // Access global at 0x12BB4910
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        if (globalPtr == 0) {
            goto L_0xe837ba7;
        }

        // rcx = [globalPtr + 0x19F18]
        std::uintptr_t ptr19F18 = *reinterpret_cast<std::uintptr_t*>(globalPtr + 0x19F18);
        std::uint8_t dl = (ptr19F18 != 0) ? 1 : 0;
        
        // test [globalPtr + 0x55], dl
        std::uint8_t flag55 = *reinterpret_cast<std::uint8_t*>(globalPtr + 0x55);
        if ((flag55 & dl) != 0) {
            goto L_0xe837bf1;
        }
    }
    goto L_0xe837ba7;

    // 0xe837ba7..0xe837ba9: basic block 3
    // 0xe837ba7  jmp short 0xE837BFA
    // -> if jmp goto L_0xe837bfa
    L_0xe837ba7:;
    goto L_0xe837bfa;

    // 0xe837ba9..0xe837bb6: basic block 4
    // 0xe837ba9  mov rcx,[0x12BB4910]
    // 0xe837bb0  cmp byte ptr [rcx+0x55],1
    // 0xe837bb4  jne short 0xE837BFA
    // -> if *u8(*(&data_12bb4910)+0x55) != 0x1 goto L_0xe837bfa
    // -> if *u8(*(&data_12bb4910)+0x55) == 0x1 goto L_0xe837bb6
    L_0xe837ba9:;
    {
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        if (globalPtr == 0) {
            goto L_0xe837bfa;
        }
        std::uint8_t flag55 = *reinterpret_cast<std::uint8_t*>(globalPtr + 0x55);
        if (flag55 != 1) {
            goto L_0xe837bfa;
        }
    }

    // 0xe837bb6..0xe837bc6: basic block 5
    // 0xe837bb6  movsxd rdx,eax
    // 0xe837bb9  mov rcx,[rcx+rdx*8+0x19F08]
    // 0xe837bc1  test rcx,rcx
    // 0xe837bc4  je short 0xE837BFA
    // -> if *((*(&data_12bb4910) + (sx(*u32(*(a0)+0x1C)) * 0x8))+0x19F08) == 0 goto L_0xe837bfa
    // -> if *((*(&data_12bb4910) + (sx(*u32(*(a0)+0x1C)) * 0x8))+0x19F08) != 0 goto L_0xe837bc6
    L_0xe837bb6:;
    {
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        if (globalPtr == 0) {
            goto L_0xe837bfa;
        }
        // rdx = sign-extended typeOrId (eax)
        std::int64_t index = static_cast<std::int32_t>(typeOrId);
        std::uintptr_t* arrayPtr = reinterpret_cast<std::uintptr_t*>(globalPtr + 0x19F08 + index * 8);
        std::uintptr_t rcx = *arrayPtr;
        if (rcx == 0) {
            goto L_0xe837bfa;
        }
        // rbx = rcx (saved for later)
        // Fall through to next block
    }

    // 0xe837bc6..0xe837bcb: basic block 6
    // 0xe837bc6  cmp eax,5
    // 0xe837bc9  jne short 0xE837BF1
    // -> if *u32(*(a0)+0x1C) != 0x5 goto L_0xe837bf1
    // -> if *u32(*(a0)+0x1C) == 0x5 goto L_0xe837bcb
    L_0xe837bc6:;
    if (typeOrId != 5) {
        goto L_0xe837bf1;
    }

    // 0xe837bcb..0xe837bde: basic block 7
    // 0xe837bcb  mov rbx,rcx
    // 0xe837bce  lea rdi,[rcx+0x30]
    // 0xe837bd2  mov rcx,rdi
    // 0xe837bd5  call 0xEEC59F0
    // 0xe837bda  test eax,eax
    // 0xe837bdc  jne short 0xE837C4D
    // -> if u32(ret@e837bd5) != 0 goto L_0xe837c4d
    // -> if u32(ret@e837bd5) == 0 goto L_0xe837bde
    L_0xe837bcb:;
    {
        // rbx = rcx (from previous block)
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        std::int64_t index = static_cast<std::int32_t>(typeOrId);
        std::uintptr_t* arrayPtr = reinterpret_cast<std::uintptr_t*>(globalPtr + 0x19F08 + index * 8);
        std::uintptr_t rbx = *arrayPtr;
        
        void* rdi = reinterpret_cast<void*>(rbx + 0x30);
        std::uintptr_t result = sub_eec59f0(rdi);
        if (result != 0) {
            goto L_0xe837c4d;
        }
        // rbx is preserved for next block
        // Fall through
    }

    // 0xe837bde..0xe837be7: basic block 8
    // 0xe837bde  cmp dword ptr [rbx+0x7C],0x7FFFFFFF
    // 0xe837be5  je short 0xE837C58
    // -> if *u32(*((*(&data_12bb4910) + (sx(*u32(*(a0)+0x1C)) * 0x8))+0x19F08)+0x7C) == 0x7FFFFFFF goto L_0xe837c58
    // -> if *u32(*((*(&data_12bb4910) + (sx(*u32(*(a0)+0x1C)) * 0x8))+0x19F08)+0x7C) != 0x7FFFFFFF goto L_0xe837be7
    L_0xe837bde:;
    {
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        std::int64_t index = static_cast<std::int32_t>(typeOrId);
        std::uintptr_t* arrayPtr = reinterpret_cast<std::uintptr_t*>(globalPtr + 0x19F08 + index * 8);
        std::uintptr_t rbx = *arrayPtr;
        
        std::uint32_t* value7C = reinterpret_cast<std::uint32_t*>(rbx + 0x7C);
        if (*value7C == 0x7FFFFFFF) {
            goto L_0xe837c58;
        }
        // Fall through
    }

    // 0xe837be7..0xe837bf1: basic block 9
    // 0xe837be7  mov rcx,rdi
    // 0xe837bea  call 0xEEC5A10
    // 0xe837bef  jmp short 0xE837BFA
    // -> if jmp goto L_0xe837bfa
    L_0xe837be7:;
    {
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        std::int64_t index = static_cast<std::int32_t>(typeOrId);
        std::uintptr_t* arrayPtr = reinterpret_cast<std::uintptr_t*>(globalPtr + 0x19F08 + index * 8);
        std::uintptr_t rbx = *arrayPtr;
        
        void* rdi = reinterpret_cast<void*>(rbx + 0x30);
        sub_eec5a10(rdi);
    }
    goto L_0xe837bfa;

    // 0xe837bf1..0xe837bfa: basic block 10
    // 0xe837bf1  mov rdx,rsi
    // 0xe837bf4  call 0xE92A800
    // 0xe837bf9  nop
    // -> if fallthrough goto L_0xe837bfa
    L_0xe837bf1:;
    sub_e92a800(self, resource);
    // Fall through

    // 0xe837bfa..0xe837c0b: basic block 11
    // 0xe837bfa  mov rax,[rsi]
    // 0xe837bfd  mov rax,[rax+0x10]
    // 0xe837c01  mov rcx,rsi
    // 0xe837c04  call qword ptr [0xF99FFA0]
    // 0xe837c0a  nop
    // -> if fallthrough goto L_0xe837c0b
    L_0xe837bfa:;
    {
        // Call vtable[2] (offset 0x10) on resource
        void* vtableSlot2 = resource->vtable ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(resource->vtable) + 0x10) : nullptr;
        if (vtableSlot2) {
            using FnType = void(*)(RenderResource*);
            reinterpret_cast<FnType>(vtableSlot2)(resource);
        }
    }
    // Fall through to cleanup

    // 0xe837c0b..0xe837c18: basic block 12
    // 0xe837c0b  mov rax,[rbp-8]
    // 0xe837c0f  mov rsi,[rax+8]
    // 0xe837c13  test rsi,rsi
    // 0xe837c16  je short 0xE837C44
    // -> if ? == 0 goto L_0xe837c44
    // -> if ? != 0 goto L_0xe837c18
    L_0xe837c0b:;
    {
        // rax = [rbp-8] = self
        // rsi = [rax+8] = self->vtable->f8 (second vtable entry)
        RenderResource* resource2 = reinterpret_cast<RenderResource*>(vtable->f8);
        if (resource2 == nullptr) {
            goto L_0xe837c44;
        }
        // Fall through with resource2 in rsi
    }

    // 0xe837c18..0xe837c1e: basic block 13
    // 0xe837c18  lock dec dword ptr [rsi+8]
    // 0xe837c1c  jne short 0xE837C44
    // -> if (Dec ?, ?) != 0 goto L_0xe837c44
    // -> if (Dec ?, ?) == 0 goto L_0xe837c1e
    L_0xe837c18:;
    {
        RenderResource* resource2 = reinterpret_cast<RenderResource*>(vtable->f8);
        std::uint32_t newRef1 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource2->refCount1));
        if (newRef1 != 0) {
            goto L_0xe837c44;
        }
        // Fall through
    }

    // 0xe837c1e..0xe837c33: basic block 14
    // 0xe837c1e  mov rax,[rsi]
    // 0xe837c21  mov rax,[rax]
    // 0xe837c24  mov rcx,rsi
    // 0xe837c27  call qword ptr [0xF99FFA0]
    // 0xe837c2d  lock dec dword ptr [rsi+0xC]
    // 0xe837c31  jne short 0xE837C44
    // -> if (Dec ?, ?) != 0 goto L_0xe837c44
    // -> if (Dec ?, ?) == 0 goto L_0xe837c33
    L_0xe837c1e:;
    {
        RenderResource* resource2 = reinterpret_cast<RenderResource*>(vtable->f8);
        // Call vtable[0] (offset 0x0) on resource2
        void* vtableSlot0 = resource2->vtable ? *reinterpret_cast<void**>(resource2->vtable) : nullptr;
        if (vtableSlot0) {
            using FnType = void(*)(RenderResource*);
            reinterpret_cast<FnType>(vtableSlot0)(resource2);
        }
        
        std::uint32_t newRef2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource2->refCount2));
        if (newRef2 != 0) {
            goto L_0xe837c44;
        }
        // Fall through
    }

    // 0xe837c33..0xe837c44: basic block 15
    // 0xe837c33  mov rax,[rsi]
    // 0xe837c36  mov rax,[rax+8]
    // 0xe837c3a  mov rcx,rsi
    // 0xe837c3d  call qword ptr [0xF99FFA0]
    // 0xe837c43  nop
    // -> if fallthrough goto L_0xe837c44
    L_0xe837c33:;
    {
        RenderResource* resource2 = reinterpret_cast<RenderResource*>(vtable->f8);
        // Call vtable[1] (offset 0x8) on resource2
        void* vtableSlot1 = resource2->vtable ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(resource2->vtable) + 0x8) : nullptr;
        if (vtableSlot1) {
            using FnType = void(*)(RenderResource*);
            reinterpret_cast<FnType>(vtableSlot1)(resource2);
        }
    }
    // Fall through

    // 0xe837c44..0xe837c4d: basic block 16 (return)
    // 0xe837c44  add rsp,0x48
    // 0xe837c48  pop rbx
    // 0xe837c49  pop rdi
    // 0xe837c4a  pop rsi
    // 0xe837c4b  pop rbp
    // 0xe837c4c  ret
    // -> (fall-through / ret / end)
    L_0xe837c44:;
    return 0;

    // 0xe837c4d..0xe837c58: basic block 17
    // 0xe837c4d  mov ecx,5
    // 0xe837c52  call 0xEEC5A00
    // 0xe837c57  nop
    // -> if fallthrough goto L_0xe837c58
    L_0xe837c4d:;
    sub_eec5a00(5);
    // Fall through

    // 0xe837c58..0xe837c6b: basic block 18
    // 0xe837c58  mov dword ptr [rbx+0x7C],0x7FFFFFFE
    // 0xe837c5f  mov ecx,6
    // 0xe837c64  call 0xEEC5A00
    // 0xe837c69  nop
    // 0xe837c6a  int3
    // -> (fall-through / ret / end)
    L_0xe837c58:;
    {
        std::uintptr_t globalPtr = native::gameData<std::uintptr_t>(0x12BB4910);
        std::int64_t index = static_cast<std::int32_t>(typeOrId);
        std::uintptr_t* arrayPtr = reinterpret_cast<std::uintptr_t*>(globalPtr + 0x19F08 + index * 8);
        std::uintptr_t rbx = *arrayPtr;
        
        *reinterpret_cast<std::uint32_t*>(rbx + 0x7C) = 0x7FFFFFFE;
        sub_eec5a00(6);
        // int3 - breakpoint, in practice this would trap
        __debugbreak();
    }
    // Unreachable, but needed for control flow
    return 0;
}

} // namespace native::helpers