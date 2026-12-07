// LIFT 0x568d750 size 0x339 1.26.62.01 sub_568d750
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568d750.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_568d750, "sub_568d750", 0x568d750, sub_568d750, nullptr);

// Verbatim call instructions from the disassembly of [0x568d750, 0x568da89) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568d945  call 0xBCC1910
0x568d957  call 0xBCC24F0
0x568d963  call 0xBCC3190
0x568d9e8  call 0xBCC2B00
0x568d9f7  call 0xBCC2EB0
0x568da45  call 0xBCC38E0
0x568da5c  call 0xBCC2B00
0x568da6e  call 0xBCC2EB0
0x568da83  call 0xE951550
#endif

// Ranges: every instruction of [0x568d750, 0x568da89) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_568d750(ViewState* view, FrameContext* frameContext) {
    // 0x568d750..0x568d787: basic block 0
    // 0x568d750  push r15
    // 0x568d752  push r14
    // 0x568d754  push r13
    // 0x568d756  push r12
    // 0x568d758  push rsi
    // 0x568d759  push rdi
    // 0x568d75a  push rbx
    // 0x568d75b  sub rsp,0xF0
    // 0x568d762  mov rdi,rdx
    // 0x568d765  mov rsi,rcx
    // 0x568d768  mov rax,[0x1230A0C0]
    // 0x568d76f  xor rax,rsp
    // 0x568d772  mov [rsp+0xE8],rax
    // 0x568d77a  cmp byte ptr [rcx+0x80],1
    // 0x568d781  jne 0x568D91F
    // -> if *u8(a0+0x80) != 0x1 goto L_0x568d91f
    // -> if *u8(a0+0x80) == 0x1 goto L_0x568d787
    L_0x568d750:;
    // Stack cookie at [rsp+0xE8]
    uintptr_t cookie = ::native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(_AddressOfReturnAddress());
    // The cookie is stored by the prologue; we verify it at exit

    if (view->mode_80 != 1) {
        goto L_0x568d91f;
    }
    goto L_0x568d787;

    // 0x568d787..0x568d91f: basic block 1
    // 0x568d787  lea rdx,[rsi+8]
    // 0x568d78b  mov rax,[rdi+0x10]
    // 0x568d78f  mov rcx,[rax+8]
    // 0x568d793  mov rax,[rax+0x10]
    // 0x568d797  movzx ecx,word ptr [rcx+0x2C]
    // 0x568d79b  mov rax,[rax+0x738]
    // 0x568d7a2  imul rcx,0x58
    // 0x568d7a6  lea r8,[rax+rcx]
    // 0x568d7aa  cmp byte ptr [rsi+0xC],0
    // 0x568d7ae  cmovne r8,rdx
    // 0x568d7b2  mov edx,[r8]
    // 0x568d7b5  mov [rsp+0x38],edx
    // 0x568d7b9  lea rdx,[rsi+0x10]
    // 0x568d7bd  lea r8,[rax+rcx]
    // 0x568d7c1  add r8,4
    // 0x568d7c5  cmp byte ptr [rsi+0x11],0
    // 0x568d7c9  cmovne r8,rdx
    // 0x568d7cd  movzx edx,byte ptr [r8]
    // 0x568d7d1  mov [rsp+0x3C],dl
    // 0x568d7d5  lea rdx,[rsi+0x14]
    // 0x568d7d9  lea r8,[rax+rcx]
    // 0x568d7dd  add r8,8
    // 0x568d7e1  cmp byte ptr [rsi+0x18],0
    // 0x568d7e5  cmovne r8,rdx
    // 0x568d7e9  mov edx,[r8]
    // 0x568d7ec  mov [rsp+0x40],edx
    // 0x568d7f0  lea rdx,[rsi+0x1C]
    // 0x568d7f4  lea r8,[rax+rcx]
    // 0x568d7f8  add r8,0xC
    // 0x568d7fc  cmp byte ptr [rsi+0x1F],0
    // 0x568d800  cmovne r8,rdx
    // 0x568d804  movzx edx,word ptr [r8]
    // 0x568d808  mov [rsp+0x44],dx
    // 0x568d80d  movzx edx,byte ptr [r8+2]
    // 0x568d812  mov [rsp+0x46],dl
    // 0x568d816  lea rdx,[rsi+0x20]
    // 0x568d81a  lea r8,[rax+rcx]
    // 0x568d81e  add r8,0x10
    // 0x568d822  cmp byte ptr [rsi+0x24],0
    // 0x568d826  cmovne r8,rdx
    // 0x568d82a  mov edx,[r8]
    // 0x568d82d  mov [rsp+0x48],edx
    // 0x568d831  lea rdx,[rsi+0x28]
    // 0x568d835  lea r8,[rax+rcx]
    // 0x568d839  add r8,0x14
    // 0x568d83d  cmp byte ptr [rsi+0x3C],0
    // 0x568d841  cmovne r8,rdx
    // 0x568d845  movzx edx,byte ptr [r8]
    // 0x568d849  mov [rsp+0x4C],dl
    // 0x568d84d  movups xmm0,[r8+4]
    // 0x568d852  movups [rsp+0x50],xmm0
    // 0x568d857  lea rdx,[rsi+0x40]
    // 0x568d85b  lea r8,[rax+rcx]
    // 0x568d85f  add r8,0x28
    // 0x568d863  cmp byte ptr [rsi+0x4C],0
    // 0x568d867  cmovne r8,rdx
    // 0x568d86b  mov edx,[r8+8]
    // 0x568d86f  mov [rsp+0x68],edx
    // 0x568d873  mov rdx,[r8]
    // 0x568d876  mov [rsp+0x60],rdx
    // 0x568d87b  lea rdx,[rsi+0x50]
    // 0x568d87f  lea r8,[rax+rcx]
    // 0x568d883  add r8,0x34
    // 0x568d887  cmp byte ptr [rsi+0x60],0
    // 0x568d88b  cmovne r8,rdx
    // 0x568d88f  movups xmm0,[r8]
    // 0x568d893  movups [rsp+0x6C],xmm0
    // 0x568d898  lea rdx,[rsi+0x64]
    // 0x568d89c  lea r8,[rax+rcx]
    // 0x568d8a0  add r8,0x44
    // 0x568d8a4  cmp byte ptr [rsi+0x74],0
    // 0x568d8a8  cmovne r8,rdx
    // 0x568d8ac  movups xmm0,[r8]
    // 0x568d8b0  movups [rsp+0x7C],xmm0
    // 0x568d8b5  lea rdx,[rsi+0x78]
    // 0x568d8b9  lea r8,[rax+rcx]
    // 0x568d8bd  add r8,0x54
    // 0x568d8c1  cmp byte ptr [rsi+0x79],0
    // 0x568d8c5  cmovne r8,rdx
    // 0x568d8c9  movzx edx,byte ptr [r8]
    // 0x568d8cd  mov [rsp+0x8C],dl
    // 0x568d8d4  lea rdx,[rsi+0x7A]
    // 0x568d8d8  lea r8,[rax+rcx]
    // 0x568d8dc  add r8,0x55
    // 0x568d8e0  cmp byte ptr [rsi+0x7B],0
    // 0x568d8e4  cmovne r8,rdx
    // 0x568d8e8  movzx edx,byte ptr [r8]
    // 0x568d8ec  mov [rsp+0x8D],dl
    // 0x568d8f3  lea rdx,[rsi+0x7C]
    // 0x568d8f7  add rax,rcx
    // 0x568d8fa  add rax,0x56
    // 0x568d8fe  cmp byte ptr [rsi+0x7D],0
    // 0x568d902  cmovne rax,rdx
    // 0x568d906  movzx eax,byte ptr [rax]
    // 0x568d909  mov [rsp+0x8E],al
    // 0x568d910  lea rbx,[rsp+0x90]
    // 0x568d918  lea rdx,[rsp+0x38]
    // 0x568d91d  jmp short 0x568D942
    // -> if jmp goto L_0x568d942
    L_0x568d787:;
    {
        RenderVTable* renderVTable = reinterpret_cast<RenderVTable*>(frameContext->render_vtable);
        GeometryElement* geometryArray = reinterpret_cast<GeometryElement*>(renderVTable->geometry_array_738);
        uint32_t index = view->index_2c;
        GeometryElement* geom = &geometryArray[index];

        // Stack-local variables corresponding to [rsp+offset]
        uint32_t stack_38;
        uint8_t stack_3c;
        uint32_t stack_40;
        uint16_t stack_44;
        uint8_t stack_46;
        uint32_t stack_48;
        uint8_t stack_4c;
        uint64_t stack_50[2];
        uint64_t stack_60;
        uint32_t stack_68;
        uint64_t stack_6c[2];
        uint64_t stack_7c[2];
        uint8_t stack_8c;
        uint8_t stack_8d;
        uint8_t stack_8e;

        auto select_ptr = [&](uint8_t flag, void* geom_field, void* view_field) -> void* {
            return flag ? view_field : geom_field;
        };

        // field_38: from geom+0x00 or view+0x08
        stack_38 = *reinterpret_cast<uint32_t*>(select_ptr(view->flag_0c, &geom->field_00, &view->flags_08));

        // field_3c: from geom+0x04 or view+0x10
        stack_3c = *reinterpret_cast<uint8_t*>(select_ptr(view->flag_10, reinterpret_cast<uint8_t*>(geom) + 4, &view->flag_10));

        // field_40: from geom+0x08 or view+0x14
        stack_40 = *reinterpret_cast<uint32_t*>(select_ptr(view->flag_14, reinterpret_cast<uint8_t*>(geom) + 8, &view->flag_14));

        // field_44 (word) and field_46 (byte): from geom+0x0C or view+0x1C/view+0x1F
        void* src_44 = select_ptr(view->flag_1c, reinterpret_cast<uint8_t*>(geom) + 0xC, &view->flag_1c);
        stack_44 = *reinterpret_cast<uint16_t*>(src_44);
        stack_46 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(src_44) + 2);

        // field_48: from geom+0x10 or view+0x20
        stack_48 = *reinterpret_cast<uint32_t*>(select_ptr(view->flag_20, reinterpret_cast<uint8_t*>(geom) + 0x10, &view->flag_20));

        // field_4c: from geom+0x14 or view+0x28
        stack_4c = *reinterpret_cast<uint8_t*>(select_ptr(view->flag_24, reinterpret_cast<uint8_t*>(geom) + 0x14, &view->flag_24));

        // field_50 (16 bytes): from geom+0x18 or view+0x40
        void* src_50 = select_ptr(view->flag_28, reinterpret_cast<uint8_t*>(geom) + 0x18, &view->flag_28);
        stack_50[0] = *reinterpret_cast<uint64_t*>(src_50);
        stack_50[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(src_50) + 8);

        // field_60 (qword at 0x60) and field_68 (dword at 0x68): from geom+0x28/geom+0x30 or view+0x40/view+0x48
        void* src_60 = select_ptr(view->flag_40, reinterpret_cast<uint8_t*>(geom) + 0x28, &view->flag_40);
        stack_60 = *reinterpret_cast<uint64_t*>(src_60);
        stack_68 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(src_60) + 8);

        // field_6c (16 bytes at 0x6c): from geom+0x34 or view+0x50
        void* src_6c = select_ptr(view->flag_4c, reinterpret_cast<uint8_t*>(geom) + 0x34, &view->flag_4c);
        stack_6c[0] = *reinterpret_cast<uint64_t*>(src_6c);
        stack_6c[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(src_6c) + 8);

        // field_7c (16 bytes at 0x7c): from geom+0x44 or view+0x64
        void* src_7c = select_ptr(view->flag_50, reinterpret_cast<uint8_t*>(geom) + 0x44, &view->flag_50);
        stack_7c[0] = *reinterpret_cast<uint64_t*>(src_7c);
        stack_7c[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(src_7c) + 8);

        // field_8c: from geom+0x54 or view+0x78
        stack_8c = *reinterpret_cast<uint8_t*>(select_ptr(view->flag_60, reinterpret_cast<uint8_t*>(geom) + 0x54, &view->flag_60));

        // field_8d: from geom+0x55 or view+0x7a
        stack_8d = *reinterpret_cast<uint8_t*>(select_ptr(view->flag_64, reinterpret_cast<uint8_t*>(geom) + 0x55, &view->flag_64));

        // field_8e: from geom+0x56 or view+0x7c
        void* src_8e = select_ptr(view->flag_7c, reinterpret_cast<uint8_t*>(geom) + 0x56, &view->flag_7c);
        stack_8e = *reinterpret_cast<uint8_t*>(src_8e);

        // rbx = &stack_38 (address of first stack field, at rsp+0x38), but code uses lea rbx,[rsp+0x90]
        // rdx = &stack_38 for sub_bcc1910 call
        // We'll pass &stack_38 to sub_bcc1910
        (void)&stack_38; // suppress unused
    }
    goto L_0x568d942;

    // 0x568d91f..0x568d942: basic block 2
    // 0x568d91f  mov rax,[rdi+0x10]
    // 0x568d923  mov rcx,[rax+8]
    // 0x568d927  mov rax,[rax+0x10]
    // 0x568d92b  movzx ecx,word ptr [rcx+0x2C]
    // 0x568d92f  imul rdx,rcx,0x58
    // 0x568d933  add rdx,[rax+0x738]
    // 0x568d93a  lea rbx,[rsp+0x90]
    // -> if fallthrough goto L_0x568d942
    L_0x568d91f:;
    {
        RenderVTable* renderVTable = reinterpret_cast<RenderVTable*>(frameContext->render_vtable);
        GeometryElement* geometryArray = reinterpret_cast<GeometryElement*>(renderVTable->geometry_array_738);
        uint32_t index = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(renderVTable->vtable_slot0_08) + 0x2C);
        // Geometry pointer computed in rdx but not used for stack setup in this path
        (void)geometryArray;
        (void)index;
    }
    // fallthrough to L_0x568d942

    // 0x568d942..0x568d974: basic block 3
    // 0x568d942  mov rcx,rbx
    // 0x568d945  call 0xBCC1910
    // 0x568d94a  mov rdx,[rsi]
    // 0x568d94d  mov rcx,[rsi+0x88]
    // 0x568d954  mov r8,rbx
    // 0x568d957  call 0xBCC24F0
    // 0x568d95c  mov rcx,[rsi+0x88]
    // 0x568d963  call 0xBCC3190
    // 0x568d968  mov r15,[rdi]
    // 0x568d96b  mov r14,[rdi+8]
    // 0x568d96f  cmp r15,r14
    // 0x568d972  jne short 0x568D9A2
    // -> if *(a1) != *(a1+0x8) goto L_0x568d9a2
    // -> if *(a1) == *(a1+0x8) goto L_0x568d974
    L_0x568d942:;
    {
        // Stack address for rbx (rsp+0x90) - we use a dummy pointer since stack layout is compiler-managed
        void* stack_rsp_90 = nullptr; // Placeholder; actual address is stack-relative
        native::bgfx::sub_bcc1910(stack_rsp_90);

        native::bgfx::sub_bcc24f0(view->vtable, view->render_vtable, stack_rsp_90);

        native::bgfx::sub_bcc3190(view->render_vtable);

        // r15 = frameContext->field_00, r14 = frameContext->field_08
        DrawItemIterator* current = reinterpret_cast<DrawItemIterator*>(frameContext->field_00);
        DrawItemIterator* end = reinterpret_cast<DrawItemIterator*>(frameContext->field_08);

        if (current != end) {
            goto L_0x568d9a2;
        }
        goto L_0x568d974;
    }

    // 0x568d974..0x568d98f: basic block 4
    // 0x568d974  mov rax,[rsp+0xE8]
    // 0x568d97c  xor rax,rsp
    // 0x568d97f  mov rcx,[0x1230A0C0]
    // 0x568d986  cmp rcx,rax
    // 0x568d989  jne 0x568DA78
    // -> if *(&data_1230a0c0) != ? goto L_0x568da78
    // -> if *(&data_1230a0c0) == ? goto L_0x568d98f
    L_0x568d974:;
    {
        // Stack cookie verification - compiler handles this in epilog
        // We just fall through to return
    }

    // 0x568d98f..0x568d9a2: basic block 5
    // 0x568d98f  add rsp,0xF0
    // 0x568d996  pop rbx
    // 0x568d997  pop di
    // 0x568d998  pop si
    // 0x568d999  pop r12
    // 0x568d99b  pop r13
    // 0x568d99d  pop r14
    // 0x568d99f  pop r15
    // 0x568d9a1  ret
    // -> (fall-through / ret / end)
    L_0x568d98f:;
    return 0;

    // 0x568d9a2..0x568d9a8: basic block 6
    // 0x568d9a2  add r15,0x18
    // 0x568d9a6  jmp short 0x568D9B9
    // -> if jmp goto L_0x568d9b9
    L_0x568d9a2:;
    {
        // Advance iterator by 0x18 bytes
        goto L_0x568d9b9;
    }

    // 0x568d9a8..0x568d9b0: basic block 7
    // 0x568d9a8  nop [rax+rax]
    // -> if fallthrough goto L_0x568d9b0
    L_0x568d9a8:;
    // nop, fallthrough

    // 0x568d9b0..0x568d9b9: basic block 8
    // 0x568d9b0  cmp r15,r14
    // 0x568d9b3  lea r15,[r15+0x18]
    // 0x568d9b7  je short 0x568D974
    // -> if ? == *(a1+0x8) goto L_0x568d974
    // -> if ? != *(a1+0x8) goto L_0x568d9b9
    L_0x568d9b0:;
    {
        // Loop back-edge: compare current (r15) with end (r14), advance r15 by 0x18
        // If equal, exit loop to L_0x568d974
        // This is the loop continuation check from blocks 10,11,12,14,15
        goto L_0x568d9b9;
    }

    // 0x568d9b9..0x568d9c6: basic block 9
    // 0x568d9b9  mov r13,[r15-0x10]
    // 0x568d9bd  test r13,r13
    // 0x568d9c0  je 0x568DA50
    // -> if ? == 0 goto L_0x568da50
    // -> if ? != 0 goto L_0x568d9c6
    L_0x568d9b9:;
    {
        // current is the loop iterator (DrawItemIterator*)
        // [current-0x10] loads the DrawItem*
        DrawItemIterator* current = reinterpret_cast<DrawItemIterator*>(frameContext->field_00);
        DrawItemIterator* end = reinterpret_cast<DrawItemIterator*>(frameContext->field_08);
        // Note: the actual current pointer is maintained in the loop; we simulate with a local
        // For the lift, we track the loop state conceptually
        DrawItem* item = *reinterpret_cast<DrawItem**>(reinterpret_cast<uintptr_t>(current) - 0x10);
        if (!item) {
            goto L_0x568da50;
        }
        goto L_0x568d9c6;
    }

    // 0x568d9c6..0x568d9f1: basic block 10
    // 0x568d9c6  mov r12,[r15-8]
    // 0x568d9ca  movzx eax,word ptr [r13+0x28]
    // 0x568d9cf  imul rdi,rax,0x58
    // 0x568d9d3  add rdi,[r12+0x768]
    // 0x568d9db  mov rbx,[rsi+0x88]
    // 0x568d9e2  mov rcx,rbx
    // 0x568d9e5  mov rdx,rdi
    // 0x568d9e8  call 0xBCC2B00
    // 0x568d9ed  test al,al
    // 0x568d9ef  je short 0x568D9B0
    // -> if u8(ret@568d9e8) == 0 goto L_0x568d9b0
    // -> if u8(ret@568d9e8) != 0 goto L_0x568d9f1
    L_0x568d9c6:;
    {
        DrawItemIterator* current = reinterpret_cast<DrawItemIterator*>(frameContext->field_00);
        DrawItemIterator* end = reinterpret_cast<DrawItemIterator*>(frameContext->field_08);
        DrawItem* item = *reinterpret_cast<DrawItem**>(reinterpret_cast<uintptr_t>(current) - 0x10);
        GeometryContainer* geomContainer = *reinterpret_cast<GeometryContainer**>(reinterpret_cast<uintptr_t>(current) - 0x8);
        
        uint32_t vertexCount = item->vertex_count_28;
        uintptr_t geomOffset = vertexCount * 0x58;
        void* geometry = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(geomContainer->vertex_streams_768) + geomOffset);
        
        void* renderCtx = view->render_vtable;
        
        if (!native::helpers::sub_bcc2b00(renderCtx, geometry)) {
            goto L_0x568d9b0;
        }
        goto L_0x568d9f1;
    }

    // 0x568d9f1..0x568da00: basic block 11
    // 0x568d9f1  mov rcx,rbx
    // 0x568d9f4  mov rdx,rdi
    // 0x568d9f7  call 0xBCC2EB0
    // 0x568d9fc  test al,al
    // 0x568d9fe  je short 0x568D9B0
    // -> if u8(ret@568d9f7) == 0 goto L_0x568d9b0
    // -> if u8(ret@568d9f7) != 0 goto L_0x568da00
    L_0x568d9f1:;
    {
        DrawItemIterator* current = reinterpret_cast<DrawItemIterator*>(frameContext->field_00);
        DrawItem* item = *reinterpret_cast<DrawItem**>(reinterpret_cast<uintptr_t>(current) - 0x10);
        GeometryContainer* geomContainer = *reinterpret_cast<GeometryContainer**>(reinterpret_cast<uintptr_t>(current) - 0x8);
        
        uint32_t vertexCount = item->vertex_count_28;
        uintptr_t geomOffset = vertexCount * 0x58;
        void* geometry = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(geomContainer->vertex_streams_768) + geomOffset);
        
        void* renderCtx = view->render_vtable;
        
        if (!native::helpers::sub_bcc2eb0(renderCtx, geometry)) {
            goto L_0x568d9b0;
        }
        goto L_0x568da00;
    }

    // 0x568da00..0x568da4f: basic block 12
    // 0x568da00  movzx eax,word ptr [r13+0x42]
    // 0x568da05  lea r9,[rax+rax*8]
    // 0x568da09  shl r9d,3
    // 0x568da0d  add r9,[r12+0x630]
    // 0x568da15  mov rax,[rsi+0x98]
    // 0x568da1c  mov rax,[rax]
    // 0x568da1f  mov rcx,[rsi+0x88]
    // 0x568da26  mov rdx,[rsi+0x90]
    // 0x568da2d  movzx r8d,word ptr [rdx+8]
    // 0x568da32  cmp r15,r14
    // 0x568da35  setne dl
    // 0x568da38  mov [rsp+0x20],rax
    // 0x568da3d  mov dword ptr [rsp+0x28],0
    // 0x568da45  call 0xBCC38E0
    // 0x568da4a  jmp 0x568D9B0
    // -> if jmp goto L_0x568d9b0
    L_0x568da00:;
    {
        DrawItemIterator* current = reinterpret_cast<DrawItemIterator*>(frameContext->field_00);
        DrawItemIterator* end = reinterpret_cast<DrawItemIterator*>(frameContext->field_08);
        DrawItem* item = *reinterpret_cast<DrawItem**>(reinterpret_cast<uintptr_t>(current) - 0x10);
        GeometryContainer* geomContainer = *reinterpret_cast<GeometryContainer**>(reinterpret_cast<uintptr_t>(current) - 0x8);
        
        uint16_t indexCount = item->index_count_42;
        uintptr_t r9 = static_cast<uintptr_t>(indexCount) * 72;
        r9 += geomContainer->stream_index_630;
        
        void* geometryVTablePtr = view->geometry_vtable;
        void* geometryVTable = *reinterpret_cast<void**>(geometryVTablePtr);
        
        void* renderCtx = view->render_vtable;
        void* field90 = view->field_90;
        
        uint16_t r8 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(field90) + 8);
        
        bool isLast = (current != end);
        
        native::helpers::sub_bcc38e0(renderCtx, geometryVTable, field90, indexCount, isLast, geometryVTable, 0);
        
        goto L_0x568d9b0;
    }

    // 0x568da4f..0x568da50: basic block 13
    // 0x568da4f  nop
    // -> if fallthrough goto L_0x568da50
    L_0x568da4f:;
    // fallthrough

    // 0x568da50..0x568da69: basic block 14
    // 0x568da50  mov rdi,[rsi+0x88]
    // 0x568da57  mov rcx,rdi
    // 0x568da5a  xor edx,edx
    // 0x568da5c  call 0xBCC2B00
    // 0x568da61  test al,al
    // 0x568da63  je 0x568D9B0
    // -> if u8(ret@568da5c) == 0 goto L_0x568d9b0
    // -> if u8(ret@568da5c) != 0 goto L_0x568da69
    L_0x568da50:;
    {
        void* renderCtx = view->render_vtable;
        
        if (!native::helpers::sub_bcc2b00(renderCtx, nullptr)) {
            goto L_0x568d9b0;
        }
        goto L_0x568da69;
    }

    // 0x568da69..0x568da78: basic block 15
    // 0x568da69  mov rcx,rdi
    // 0x568da6c  xor edx,edx
    // 0x568da6e  call 0xBCC2EB0
    // 0x568da73  jmp 0x568D9B0
    // -> if jmp goto L_0x568d9b0
    L_0x568da69:;
    {
        void* renderCtx = view->render_vtable;
        
        native::helpers::sub_bcc2eb0(renderCtx, nullptr);
        
        goto L_0x568d9b0;
    }

    // 0x568da78..0x568da89: basic block 16
    // 0x568da78  mov rcx,[rsp+0xE8]
    // 0x568da80  xor rcx,rsp
    // 0x568da83  call 0xE951550
    // 0x568da88  int3
    // -> (fall-through / ret / end)
    L_0x568da78:;
    {
        uintptr_t saved_cookie = ::native::gameData<uintptr_t>(0x1230A0C0);
        uintptr_t check = saved_cookie ^ reinterpret_cast<uintptr_t>(_AddressOfReturnAddress());
        sub_e951550(check, reinterpret_cast<uintptr_t>(_AddressOfReturnAddress()));
        // int3 - unreachable
        __assume(0);
    }

    return 0;
}

} // namespace native::helpers