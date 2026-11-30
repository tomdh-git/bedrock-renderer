// LIFT 0x6792810 size 0x14e 1.26.62.01 sub_6792810
// CHUNK 0x6792810..0x679295e
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792810.h"


namespace native::helpers {

LIFT_FN(sub_6792810, "sub_6792810", 0x6792810, sub_6792810, nullptr);

// Verbatim call instructions from the disassembly of [0x6792810, 0x679295e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// Each `call qword ptr [0xF99FFA0]` is a CFG-guarded indirect call: the slot holds the CFG
// dispatch entry, and the real target is the value in RAX at that site. The lift calls that RAX
// value directly (reinterpret_cast<Fn>(rax)(args)) and never calls the 0xF99FFA0 slot.
#if 0
0x6792850  call qword ptr [0xF99FFA0]
0x6792866  call qword ptr [0xF99FFA0]
0x67928b7  call qword ptr [0xF99FFA0]
0x67928cd  call qword ptr [0xF99FFA0]
0x6792920  call qword ptr [0xF99FFA0]
0x679294a  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6792810, 0x679295e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6792810(ChunkDrawBuilder* self) {
    // Game data accessors
    auto& globalRenderContextPtr = native::gameData<GlobalRenderContext*>(0x1233E1A8);

    // 0x6792810..0x6792835: basic block 0
    // 0x6792810  push rbp
    // 0x6792811  push r15
    // 0x6792813  push r14
    // 0x6792815  push rsi
    // 0x6792816  push rdi
    // 0x6792817  push rbx
    // 0x6792818  sub rsp,0x28
    // 0x679281c  lea rbp,[rsp+0x20]
    // 0x6792821  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6792829  mov rsi,rcx
    // 0x679282c  cmp byte ptr [rcx+0x108],3
    // 0x6792833  jne short 0x679286C
    // -> if *u8(a0+0x108) != 0x3 goto L_0x679286c
    // -> if *u8(a0+0x108) == 0x3 goto L_0x6792835
    L_0x6792810:;
    if (self->f108 != 3) {
        goto L_0x679286c;
    }

    // 0x6792835..0x6792841: basic block 1
    // 0x6792835  mov rdi,[rsi+0x100]
    // 0x679283c  test rdi,rdi
    // 0x679283f  je short 0x679286C
    // -> if *(a0+0x100) == 0 goto L_0x679286c
    // -> if *(a0+0x100) != 0 goto L_0x6792841
    L_0x6792835:;
    {
        RenderItem* special_item = self->f100;
        if (special_item == nullptr) {
            goto L_0x679286c;
        }

        // 0x6792841..0x6792847: basic block 2
        // 0x6792841  lock dec dword ptr [rdi+8]
        // 0x6792845  jne short 0x679286C
        // -> if (Dec *u32(*(a0+0x100)+0x8), ?) != 0 goto L_0x679286c
        // -> if (Dec *u32(*(a0+0x100)+0x8), ?) == 0 goto L_0x6792847
        L_0x6792841:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&special_item->f8)) != 0) {
            goto L_0x679286c;
        }

        // 0x6792847..0x679285c: basic block 3
        // 0x6792847  mov rax,[rdi]
        // 0x679284a  mov rax,[rax]
        // 0x679284d  mov rcx,rdi
        // 0x6792850  call qword ptr [0xF99FFA0]   -> rax = special_item->f0->f0, rcx = special_item
        // 0x6792856  lock dec dword ptr [rdi+0xC]
        // 0x679285a  jne short 0x679286C
        // -> if (Dec *u32(*(a0+0x100)+0xC), ?) != 0 goto L_0x679286c
        // -> if (Dec *u32(*(a0+0x100)+0xC), ?) == 0 goto L_0x679285c
        L_0x6792847:;
        reinterpret_cast<void(__fastcall*)(RenderItem*)>(special_item->f0->f0)(special_item);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&special_item->fc)) != 0) {
            goto L_0x679286c;
        }

        // 0x679285c..0x679286c: basic block 4
        // 0x679285c  mov rax,[rdi]
        // 0x679285f  mov rax,[rax+8]
        // 0x6792863  mov rcx,rdi
        // 0x6792866  call qword ptr [0xF99FFA0]   -> rax = special_item->f0->f8, rcx = special_item
        // -> if fallthrough goto L_0x679286c
        L_0x679285c:;
        reinterpret_cast<void(__fastcall*)(RenderItem*)>(special_item->f0->f8)(special_item);
    }

    // 0x679286c..0x6792878: basic block 5
    // 0x679286c  mov rbx,[rsi+0xD8]
    // 0x6792873  test rbx,rbx
    // 0x6792876  je short 0x67928E4
    // -> if *(a0+0xD8) == 0 goto L_0x67928e4
    // -> if *(a0+0xD8) != 0 goto L_0x6792878
    L_0x679286c:;
    {
        ItemSlot* current_slot = reinterpret_cast<ItemSlot*>(self->fd8);
        if (current_slot == nullptr) {
            goto L_0x67928e4;
        }

        ItemArrayHeader* array_header = reinterpret_cast<ItemArrayHeader*>(&self->fd8);
        ItemSlot* slots_end = reinterpret_cast<ItemSlot*>(self->fe0);
        RenderItem* item = nullptr; // declared here to avoid goto skipping initialization

        goto L_0x6792894;

        // 0x6792888..0x6792890: basic block 7
        // 0x6792888  nop [rax+rax]
        // -> if fallthrough goto L_0x6792890
        L_0x6792888:;
        goto L_0x6792890;

        // 0x6792890..0x6792894: basic block 8
        // 0x6792890  add rbx,0x28
        // -> if fallthrough goto L_0x6792894
        L_0x6792890:;
        current_slot = reinterpret_cast<ItemSlot*>(reinterpret_cast<uintptr_t>(current_slot) + 0x28);

        // 0x6792894..0x6792899: basic block 9
        // 0x6792894  cmp rbx,r15
        // 0x6792897  je short 0x67928D5
        // -> if ? == *(a0+0xE0) goto L_0x67928d5
        // -> if ? != *(a0+0xE0) goto L_0x6792899
        L_0x6792894:;
        if (current_slot == slots_end) {
            goto L_0x67928d5;
        }

        // 0x6792899..0x679289f: basic block 10
        // 0x6792899  cmp byte ptr [rbx+0x18],2
        // 0x679289d  jne short 0x6792890
        // -> if ? != 0x2 goto L_0x6792890
        // -> if ? == 0x2 goto L_0x679289f
        L_0x6792899:;
        if (current_slot->f18 != 2) {
            goto L_0x6792890;
        }

        // 0x679289f..0x67928a8: basic block 11
        // 0x679289f  mov rdi,[rbx+8]
        // 0x67928a3  test rdi,rdi
        // 0x67928a6  je short 0x6792890
        // -> if ? == 0 goto L_0x6792890
        // -> if ? != 0 goto L_0x67928a8
        L_0x679289f:;
        item = current_slot->f8;
        if (item == nullptr) {
            goto L_0x6792890;
        }

        // 0x67928a8..0x67928ae: basic block 12
        // 0x67928a8  lock dec dword ptr [rdi+8]
        // 0x67928ac  jne short 0x6792890
        // -> if (Dec ?, ?) != 0 goto L_0x6792890
        // -> if (Dec ?, ?) == 0 goto L_0x67928ae
        L_0x67928a8:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&item->f8)) != 0) {
            goto L_0x6792890;
        }

        // 0x67928ae..0x67928c3: basic block 13
        // 0x67928ae  mov rax,[rdi]
        // 0x67928b1  mov rax,[rax]
        // 0x67928b4  mov rcx,rdi
        // 0x67928b7  call qword ptr [0xF99FFA0]   -> rax = item->f0->f0, rcx = item
        // 0x67928bd  lock dec dword ptr [rdi+0xC]
        // 0x67928c1  jne short 0x6792890
        // -> if (Dec ?, ?) != 0 goto L_0x6792890
        // -> if (Dec ?, ?) == 0 goto L_0x67928c3
        L_0x67928ae:;
        reinterpret_cast<void(__fastcall*)(RenderItem*)>(item->f0->f0)(item);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&item->fc)) != 0) {
            goto L_0x6792890;
        }

        // 0x67928c3..0x67928d5: basic block 14
        // 0x67928c3  mov rax,[rdi]
        // 0x67928c6  mov rax,[rax+8]
        // 0x67928ca  mov rcx,rdi
        // 0x67928cd  call qword ptr [0xF99FFA0]   -> rax = item->f0->f8, rcx = item
        // 0x67928d3  jmp short 0x6792890
        // -> if jmp goto L_0x6792890
        L_0x67928c3:;
        reinterpret_cast<void(__fastcall*)(RenderItem*)>(item->f0->f8)(item);
        goto L_0x6792890;

        // 0x67928d5..0x67928e4: basic block 15
        // 0x67928d5  xorps xmm0,xmm0
        // 0x67928d8  movups [r14],xmm0
        // 0x67928dc  mov qword ptr [r14+0x10],0
        // -> if fallthrough goto L_0x67928e4
        L_0x67928d5:;
        array_header->f0[0] = 0;
        array_header->f0[1] = 0;
        array_header->f10 = 0;
    }

    // 0x67928e4..0x67928ef: basic block 16
    // 0x67928e4  mov rdi,[rsi]
    // 0x67928e7  mov ebx,[rsi+8]
    // 0x67928ea  test rbx,rbx
    // 0x67928ed  je short 0x679292B
    // -> if *u32(a0+0x8) == 0 goto L_0x679292b
    // -> if *u32(a0+0x8) != 0 goto L_0x67928ef
    L_0x67928e4:;
    {
        VTable* vtable = self->f0;
        uint32_t count = self->f8;
        if (count == 0) {
            goto L_0x679292b;
        }

        uintptr_t total_bytes = static_cast<uintptr_t>(count) << 5; // * 32
        uintptr_t offset = 0;
        RenderItem* item2 = nullptr; // declared here to avoid goto skipping initialization

        goto L_0x6792909;

        // 0x67928f8..0x6792900: basic block 18
        // 0x67928f8  nop [rax+rax]
        // -> if fallthrough goto L_0x6792900
        L_0x67928f8:;
        goto L_0x6792900;

        // 0x6792900..0x6792909: basic block 19
        // 0x6792900  add r14,0x20
        // 0x6792904  cmp rbx,r14
        // 0x6792907  je short 0x6792928
        // -> if (*u32(a0+0x8) << 0x5) == ? goto L_0x6792928
        // -> if (*u32(a0+0x8) << 0x5) != ? goto L_0x6792909
        L_0x6792900:;
        offset += 0x20;
        if (total_bytes == offset) {
            goto L_0x6792928;
        }

        // 0x6792909..0x6792913: basic block 20
        // 0x6792909  mov rcx,[rdi+r14+8]
        // 0x679290e  test rcx,rcx
        // 0x6792911  je short 0x6792900
        // -> if ? == 0 goto L_0x6792900
        // -> if ? != 0 goto L_0x6792913
        L_0x6792909:;
        item2 = *reinterpret_cast<RenderItem**>(reinterpret_cast<uintptr_t>(vtable) + offset + 8);
        if (item2 == nullptr) {
            goto L_0x6792900;
        }

        // 0x6792913..0x6792919: basic block 21
        // 0x6792913  lock dec dword ptr [rcx+0xC]
        // 0x6792917  jne short 0x6792900
        // -> if (Dec ?, ?) != 0 goto L_0x6792900
        // -> if (Dec ?, ?) == 0 goto L_0x6792919
        L_0x6792913:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&item2->fc)) != 0) {
            goto L_0x6792900;
        }

        // 0x6792919..0x6792928: basic block 22
        // 0x6792919  mov rax,[rcx]
        // 0x679291c  mov rax,[rax+8]
        // 0x6792920  call qword ptr [0xF99FFA0]   -> rax = item2->f0->f8, rcx = item2
        // 0x6792926  jmp short 0x6792900
        // -> if jmp goto L_0x6792900
        L_0x6792919:;
        reinterpret_cast<void(__fastcall*)(RenderItem*)>(item2->f0->f8)(item2);
        goto L_0x6792900;

        // 0x6792928..0x679292b: basic block 23
        // 0x6792928  mov rdi,[rsi]
        // -> if fallthrough goto L_0x679292b
        L_0x6792928:;
        vtable = self->f0;
    }

    // 0x679292b..0x6792934: basic block 24
    // 0x679292b  add rsi,0x10
    // 0x679292f  cmp rsi,rdi
    // 0x6792932  je short 0x6792951
    // -> if a0+0x10 == *(a0) goto L_0x6792951
    // -> if a0+0x10 != *(a0) goto L_0x6792934
    L_0x679292b:;
    {
        ChunkDrawBuilder* next_builder = reinterpret_cast<ChunkDrawBuilder*>(reinterpret_cast<uintptr_t>(self) + 0x10);
        // Note: rdi holds vtable (self->f0) from L_0x6792928 or earlier
        // The comparison is between self+0x10 and self->f0
        // This appears to be a linked list traversal where f0 points to next builder
        VTable* vtable = self->f0; // rdi value at this point
        if (next_builder == reinterpret_cast<ChunkDrawBuilder*>(vtable)) {
            goto L_0x6792951;
        }

        // 0x6792934..0x6792940: basic block 25
        // 0x6792934  mov rcx,[0x1233E1A8]
        // 0x679293b  test rdi,rdi
        // 0x679293e  je short 0x6792951
        // -> if *(a0) == 0 goto L_0x6792951
        // -> if *(a0) != 0 goto L_0x6792940
        L_0x6792934:;
        if (vtable == nullptr) {
            goto L_0x6792951;
        }

        // 0x6792940..0x6792951: basic block 26
        // 0x6792940  mov rax,[rcx]
        // 0x6792943  mov rax,[rax+0x10]
        // 0x6792947  mov rdx,rdi
        // 0x679294a  call qword ptr [0xF99FFA0]   -> rax = global_ctx->vtable->f10, rcx = global_ctx, rdx = vtable
        // 0x6792950  nop
        // -> if fallthrough goto L_0x6792951
        L_0x6792940:;
        GlobalRenderContext* global_ctx = globalRenderContextPtr;
        VTable* global_vtable = global_ctx->vtable;
        // The call uses rcx = global_ctx, rdx = vtable (self->f0); the target is the RAX value
        reinterpret_cast<void(__fastcall*)(GlobalRenderContext*, VTable*)>(
            global_vtable->f10)(global_ctx, vtable);
    }

    // 0x6792951..0x679295e: basic block 27
    // 0x6792951  add rsp,0x28
    // 0x6792955  pop rbx
    // 0x6792956  pop rdi
    // 0x6792957  pop rsi
    // 0x6792958  pop r14
    // 0x679295a  pop r15
    // 0x679295c  pop rbp
    // 0x679295d  ret
    // -> (fall-through / ret / end)
    L_0x6792951:;
    return 0; // Return value not explicitly set in original; rax holds result of last call
}

} // namespace native::helpers
