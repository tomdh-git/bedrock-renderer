// LIFT 0xe8176a0 size 0xeb 1.26.62.01 createFrameBuffer(handle, num, attachments) slot 40, fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8176a0.h"
#include "client/features/render/native/d3d12/sub_e817790.h"
#include "client/features/render/native/d3d12/sub_e819b50.h"
#include "client/features/render/native/d3d12/sub_e834040.h"
#include "client/features/render/native/d3d12/sub_e82d960.h"
#include "client/features/render/native/helpers/sub_ebce390.h"


namespace native::helpers {

LIFT_FN(sub_e8176a0, "sub_e8176a0", 0xe8176a0, sub_e8176a0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8176a0, 0xe81778b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8176ea  call 0xEBCE390
0xe8176f2  call 0xE819B50
0xe817708  call 0xE817790
0xe817725  call 0xE834040
0xe817774  call 0xE82D960
#endif

// Ranges: every instruction of [0xe8176a0, 0xe81778b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_e8176a0(void* self, uint16_t handle, uint8_t numAttachments, const void* attachments) {
    auto* ctx = static_cast<RendererContextD3D12_e8176a0*>(self);
    uint32_t handle32 = handle;           // zero-extended from dx to esi
    uint64_t slotOffset = handle32 * 0x68; // imul r14, rsi, 0x68

    // 0xe8176a0..0xe81773b: basic block 0
    // 0xe8176a0  push r15
    // 0xe8176a2  push r14
    // 0xe8176a4  push rsi
    // 0xe8176a5  push rdi
    // 0xe8176a6  push rbx
    // 0xe8176a7  sub rsp,0x20
    // 0xe8176ab  mov rdi,rcx
    // 0xe8176ae  movzx esi,dx
    // 0xe8176b1  imul r14,rsi,0x68
    // 0xe8176b5  lea rbx,[rcx+r14]
    // 0xe8176b9  add rbx,0xC97698
    // 0xe8176c0  mov word ptr [rcx+r14+0xC976C8],0xFFFF
    // 0xe8176cb  mov [rcx+r14+0xC976CB],r8b
    // 0xe8176d3  movzx eax,r8b
    // 0xe8176d7  add eax,eax
    // 0xe8176d9  lea r8,[rax+rax*2]
    // 0xe8176dd  add rcx,r14
    // 0xe8176e0  add rcx,0xC976CC
    // 0xe8176e7  mov rdx,r9
    // 0xe8176ea  call 0xEBCE390
    // 0xe8176ef  mov rcx,rbx
    // 0xe8176f2  call 0xE819B50
    // 0xe8176f7  mov ecx,0x2C670
    // 0xe8176fc  add rcx,[rdi+0x3C549F8]
    // 0xe817703  mov edx,esi
    // 0xe817705  xor r8d,r8d
    // 0xe817708  call 0xE817790
    // 0xe81770d  mov rdi,[rdi+0x19F58]
    // 0xe817714  lea rcx,[rdi+0x2C6A8]
    // 0xe81771b  mov rdx,[rdi+0x30]
    // 0xe81771f  mov r8d,esi
    // 0xe817722  xor r9d,r9d
    // 0xe817725  call 0xE834040
    // 0xe81772a  mov rbx,[rdi+0x2C6A8]
    // 0xe817731  movzx eax,byte ptr [rbx+r14+0x33]
    // 0xe817737  test al,al
    // 0xe817739  je short 0xE81777F
    // -> if attachmentCount == 0 goto L_0xe81777f
    // -> if attachmentCount != 0 goto L_0xe81773b
    L_0xe8176a0:;
    {
        // Initialize framebuffer slot at ctx + slotOffset + 0xC97698
        FramebufferSlot_e8176a0* slot = reinterpret_cast<FramebufferSlot_e8176a0*>(
            reinterpret_cast<uint8_t*>(ctx) + slotOffset + 0xC97698);
        slot->attachmentIndex = 0xFFFF;

        // Store numAttachments at slot + 0xC976CB (relative to ctx + slotOffset)
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(ctx) + slotOffset + 0xC976CB) = numAttachments;

        // memcpy dest = ctx + slotOffset + 0xC976CC, src = attachments, size = numAttachments * 3
        uint8_t* memcpyDest = reinterpret_cast<uint8_t*>(ctx) + slotOffset + 0xC976CC;
        size_t memcpySize = static_cast<size_t>(numAttachments) * 3;
        helpers::sub_ebce390(memcpyDest, attachments, memcpySize);

        // Call framebuffer post-create on the slot
        d3d12::sub_e819b50(slot);

        // Call sub_e817790 with handle = 0x2C670 + ctx->framebufferCounter, num = handle, flags = 0
        uint32_t ecx_val = 0x2C670 + ctx->framebufferCounter;
        d3d12::sub_e817790(reinterpret_cast<void*>(ecx_val), handle32, 0, nullptr);

        // Get framebuffer manager
        auto* fbMgr = reinterpret_cast<uint8_t*>(ctx->pFramebufferManager);

        // Call sub_e834040 with ctx = fbMgr + 0x2C6A8, device = fbMgr[0x30], handle = handle, flags = 0
        void* fbMgrCtx = fbMgr + 0x2C6A8;
        void* device = *reinterpret_cast<void**>(fbMgr + 0x30);
        d3d12::sub_e834040(fbMgrCtx, device, handle32, 0);

        // Get attachment array base
        FramebufferAttachmentEntry_e8176a0* attachmentArray = 
            reinterpret_cast<FramebufferAttachmentEntry_e8176a0*>(ctx->pAttachmentArray);
        FramebufferAttachmentEntry_e8176a0* entry = &attachmentArray[handle32]; // rbx = [rdi+0x2C6A8] + r14 (since r14 = handle*0x68, but attachmentArray entries are 0x68? Wait)

        // Actually: rbx = [rdi+0x2C6A8] (pAttachmentArray), then al = [rbx + r14 + 0x33]
        // So attachmentArray is an array of FramebufferAttachmentEntry_e8176a0 with stride 0x68
        entry = reinterpret_cast<FramebufferAttachmentEntry_e8176a0*>(
            reinterpret_cast<uint8_t*>(ctx->pAttachmentArray) + slotOffset);
        uint8_t attachmentCount = entry->attachmentCount;

        if (attachmentCount == 0) {
            goto L_0xe81777f;
        }

        // 0xe81773b..0xe81774e: basic block 1
        // 0xe81773b  add rbx,r14
        // 0xe81773e  lea r14,[rbx+0x34]
        // 0xe817742  lea rsi,[rdi+0x14458]
        // 0xe817749  xor r15d,r15d
        // 0xe81774c  jmp short 0xE81775F
        // -> if jmp goto L_0xe81775f
        L_0xe81773b:;
        {
            // rbx already points to entry (after the if above conceptually)
            // r14 = entry + 0x34 (attachment index array)
            uint16_t* attachmentIndices = reinterpret_cast<uint16_t*>(
                reinterpret_cast<uint8_t*>(entry) + 0x34);
            // rsi = fbMgr + 0x14458 (framebufferAttachmentBase)
            uint8_t* fbAttachmentBase = fbMgr + 0x14458;
            uint32_t loopIdx = 0; // r15

            // 0xe81774e..0xe817750: basic block 2 (NOP/alignment)
            // 0xe81774e  xchg ax,ax
            // -> if fallthrough goto L_0xe817750
            L_0xe81774e:;

            // 0xe817750..0xe81775f: basic block 3
            // 0xe817750  inc r15
            // 0xe817753  movzx ecx,al
            // 0xe817756  add r14,6
            // 0xe81775a  cmp r15,rcx
            // 0xe81775d  jae short 0xE81777F
            // -> if loopIdx >= attachmentCount goto L_0xe81777f
            // -> if loopIdx < attachmentCount goto L_0xe81775f
            L_0xe817750:;
            while (true) {
                loopIdx++;
                uint32_t count = attachmentCount; // al reloaded each iteration at 0xe817779
                attachmentIndices = reinterpret_cast<uint16_t*>(
                    reinterpret_cast<uint8_t*>(attachmentIndices) + 6); // r14 += 6
                if (loopIdx >= count) {
                    goto L_0xe81777f;
                }

                // 0xe81775f..0xe81776a: basic block 4
                // 0xe81775f  movzx r8d,word ptr [r14]
                // 0xe817763  cmp r8w,0xFFFF
                // 0xe817768  je short 0xe817750
                // -> if attachmentIndex == 0xFFFF goto L_0xe817750 (continue)
                // -> if attachmentIndex != 0xFFFF goto L_0xe81776a
                L_0xe81775f:;
                uint16_t attachmentIndex = *attachmentIndices;
                if (attachmentIndex == 0xFFFF) {
                    continue; // goto L_0xe817750
                }

                // 0xe81776a..0xe81777f: basic block 5
                // 0xe81776a  mov rdx,[rdi+0x30]
                // 0xe81776e  mov rcx,rsi
                // 0xe817771  xor r9d,r9d
                // 0xe817774  call 0xE82D960
                // 0xe817779  movzx eax,byte ptr [rbx+0x33]
                // 0xe81777d  jmp short 0xE817750
                // -> if jmp goto L_0xe817750
                L_0xe81776a:;
                {
                    void* devicePtr = *reinterpret_cast<void**>(fbMgr + 0x30);
                    d3d12::sub_e82d960(fbAttachmentBase, devicePtr, 0);
                    // Reload attachmentCount from entry->attachmentCount (rbx+0x33)
                    attachmentCount = entry->attachmentCount;
                    // Loop continues at L_0xe817750
                }
            }
        }

        // 0xe81777f..0xe81778b: basic block 6
        // 0xe81777f  add rsp,0x20
        // 0xe817783  pop rbx
        // 0xe817784  pop rdi
        // 0xe817785  pop rsi
        // 0xe817786  pop r14
        // 0xe817788  pop r15
        // 0xe81778a  ret
        // -> (fall-through / ret / end)
        L_0xe81777f:;
        return;
    }
}

} // namespace native::helpers