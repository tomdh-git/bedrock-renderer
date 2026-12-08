// LIFT 0xbcac590 size 0x269 1.26.62.01 sub_bcac590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcac590.h"
#include "client/features/render/native/bgfx/sub_bcac8b0.h"
#include "client/features/render/native/helpers/sub_19932c0.h"

#include <atomic>
#include <cstdint>

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0xbcac590, 0xbcac7f9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcac5f7  call 0xBCAC8B0
0xbcac668  call 0x19932C0
0xbcac7db  call qword ptr [0xF99FFA0]
0xbcac7f1  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xbcac590, 0xbcac7f9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// Layout checks: offsetof static_asserts for every field read or written are in sub_bcac590.h.

void sub_bcac590(ItemGroup* group, ItemGroupDesc* desc, std::uint8_t flags, ItemGroupHandle* handle, std::uint8_t frameFlags, std::uint32_t itemIndex) {
    // Pre-declare all locals so block-to-block goto jumps stay well formed.
    std::uint16_t itemCount = 0;
    std::uint64_t idx5 = 0;
    std::uint8_t* pItemBase = nullptr;
    std::uint8_t savedFlags = 0;
    std::uintptr_t itemPtr = 0;
    std::int32_t idxArg = 0;
    std::uint64_t hash = 0;
    std::uint64_t result = 0;
    std::uint64_t rax = 0, r8 = 0, rdx = 0, rcx = 0;
    std::uint8_t tag = 0;

    constexpr std::uint64_t basis = 0xCBF29CE484222325ull;
    constexpr std::uint64_t prime = 0x100000001B3ull;
    constexpr std::uint64_t golden = 0x9E3779B9ull;

    // 0xbcac590..0xbcac5ba: basic block 0
    // 0xbcac590  push rbp
    // 0xbcac591  push r15
    // 0xbcac593  push r14
    // 0xbcac595  push r13
    // 0xbcac597  push r12
    // 0xbcac599  push rsi
    // 0xbcac59a  push rdi
    // 0xbcac59b  push rbx
    // 0xbcac59c  sub rsp,0x48
    // 0xbcac5a0  lea rbp,[rsp+0x40]
    // 0xbcac5a5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbcac5ad  movzx eax,word ptr [rdx]                      ; R desc+0x0
    // 0xbcac5b0  cmp [rcx+0x5A],ax                             ; R group+0x5A
    // 0xbcac5b4  jbe 0xBCAC797                                 ; -> if group->maxItems <= itemCount goto L_0xbcac797
    itemCount = desc->itemCount;
    if (group->maxItems <= itemCount) {
        goto L_0xbcac797;
    }

    // 0xbcac5ba..0xbcac797: basic block 1
    // 0xbcac5ba  mov rdi,rdx
    // 0xbcac5bd  mov rsi,rcx
    // 0xbcac5c0  mov r12d,[rbp+0x78]                            ; itemIndex
    // 0xbcac5c4  mov r14b,[rbp+0x70]                            ; frameFlags
    // 0xbcac5c8  mov r15,[rcx+0x50]                             ; R group+0x50
    // 0xbcac5cc  lea r13,[rax+rax*4]                            ; idx5 = itemCount * 5
    // 0xbcac5d0  mov [rbp-1],r8b                                ; saved flags arg
    // 0xbcac5d4  mov [r15+r13*8+0x25],r8b                       ; W item+0x25
    // 0xbcac5d9  lea rax,[r15+r13*8]                            ; R item+0x0
    // 0xbcac5dd  add rax,8
    // 0xbcac5e1  mov [rbp-0x18],rax                             ; itemPtr
    // 0xbcac5e5  movsx rcx,byte ptr [r9+0x10]                   ; R handle+0x10
    // 0xbcac5ea  inc rcx
    // 0xbcac5ed  lea rdx,[rbp-0x18]
    // 0xbcac5f1  mov r8,r9
    // 0xbcac5f4  mov rbx,r9
    // 0xbcac5f7  call 0xBCAC8B0                                 ; -> sub_bcac8b0
    // 0xbcac5fc  mov [r15+r13*8+0x24],r14b                      ; W item+0x24
    // 0xbcac601  mov [r15+r13*8+0x20],r12d                      ; W item+0x20
    // 0xbcac606  movzx eax,word ptr [rdi]                       ; R desc+0x0
    // 0xbcac609  movzx ecx,al
    // 0xbcac60c  shr eax,8
    // 0xbcac60f  mov rdx,[rsi+0x70]                             ; R group+0x70
    // 0xbcac613  mov r13,0xCBF29CE484222325
    // 0xbcac61d  xor rcx,r13
    // 0xbcac620  mov rdi,0x100000001B3
    // 0xbcac62a  imul rcx,rdi
    // 0xbcac62e  xor rcx,rax
    // 0xbcac631  imul rcx,rdi
    // 0xbcac635  mov rax,rdx
    // 0xbcac638  shl rax,6
    // 0xbcac63c  mov r8,rdx
    // 0xbcac63f  shr r8,2
    // 0xbcac643  add r8,rax
    // 0xbcac646  mov r15d,0x9E3779B9
    // 0xbcac64c  add r8,r15
    // 0xbcac64f  add r8,rcx
    // 0xbcac652  xor r8,rdx
    // 0xbcac655  mov [rsi+0x70],r8                             ; W group+0x70
    // 0xbcac659  mov edx,0x18
    // 0xbcac65e  mov [rbp-0x10],rbx
    // 0xbcac662  mov rcx,rbx
    // 0xbcac665  xor r8d,r8d
    // 0xbcac668  call 0x19932C0                                 ; -> sub_19932c0
    // 0xbcac66d  nop
    // 0xbcac66e  mov ecx,eax
    // 0xbcac670  shr ecx,0x10
    // 0xbcac673  movzx edx,al
    // 0xbcac676  xor rdx,r13
    // 0xbcac679  imul rdx,rdi
    // 0xbcac67d  movzx ebx,ah
    // 0xbcac680  xor rbx,rdx
    // 0xbcac683  imul rbx,rdi
    // 0xbcac687  movzx ecx,cl
    // 0xbcac68a  xor rcx,rbx
    // 0xbcac68d  mov edx,eax
    // 0xbcac68f  shr edx,0x18
    // 0xbcac692  mov r8,rax
    // 0xbcac695  shr r8,0x20
    // 0xbcac699  imul rcx,rdi
    // 0xbcac69d  xor rcx,rdx
    // 0xbcac6a0  mov rdx,rax
    // 0xbcac6a3  shr rdx,0x28
    // 0xbcac6a7  imul rcx,rdi
    // 0xbcac6ab  movzx r8d,r8b
    // 0xbcac6af  xor r8,rcx
    // 0xbcac6b2  mov rcx,rax
    // 0xbcac6b5  shr rcx,0x30
    // 0xbcac6b9  shr rax,0x38
    // 0xbcac6bd  imul r8,rdi
    // 0xbcac6c1  movzx edx,dl
    // 0xbcac6c4  xor rdx,r8
    // 0xbcac6c7  mov r8,[rsi+0x70]                              ; R group+0x70
    // 0xbcac6cb  imul rdx,rdi
    // 0xbcac6cf  movzx ecx,cl
    // 0xbcac6d2  xor rcx,rdx
    // 0xbcac6d5  imul rcx,rdi
    // 0xbcac6d9  xor rcx,rax
    // 0xbcac6dc  mov rax,r8
    // 0xbcac6df  shl rax,6
    // 0xbcac6e3  mov rdx,r8
    // 0xbcac6e6  shr rdx,2
    // 0xbcac6ea  add rdx,rax
    // 0xbcac6ed  imul rcx,rdi
    // 0xbcac6f1  add rdx,r15
    // 0xbcac6f4  add rdx,rcx
    // 0xbcac6f7  xor rdx,r8
    // 0xbcac6fa  movzx eax,byte ptr [rbp-1]                    ; saved flags arg
    // 0xbcac6fe  xor rax,r13
    // 0xbcac701  imul rax,rdi
    // 0xbcac705  mov rcx,rdx
    // 0xbcac708  shl rcx,6
    // 0xbcac70c  add rcx,rax
    // 0xbcac70f  mov r8,rdx
    // 0xbcac712  shr r8,2
    // 0xbcac716  add r8,r15
    // 0xbcac719  add r8,rcx
    // 0xbcac71c  xor r8,rdx
    // 0xbcac71f  movzx eax,byte ptr [rbp+0x70]                 ; frameFlags
    // 0xbcac723  mov rcx,r8
    // 0xbcac726  shl rcx,6
    // 0xbcac72a  add rcx,rax
    // 0xbcac72d  mov rax,r8
    // 0xbcac730  shr rax,2
    // 0xbcac734  add rax,r15
    // 0xbcac737  add rax,rcx
    // 0xbcac73a  xor rax,r8
    // 0xbcac73d  movzx ecx,r12b                                ; itemIndex byte 0
    // 0xbcac741  xor rcx,r13
    // 0xbcac744  mov edx,r12d
    // 0xbcac747  shr edx,8
    // 0xbcac74a  imul rcx,rdi
    // 0xbcac74e  movzx edx,dl
    // 0xbcac751  xor rdx,rcx
    // 0xbcac754  mov ecx,r12d
    // 0xbcac757  shr ecx,0x10
    // 0xbcac75a  imul rdx,rdi
    // 0xbcac75e  movzx ecx,cl
    // 0xbcac761  xor rcx,rdx
    // 0xbcac764  mov edx,r12d
    // 0xbcac767  shr edx,0x18
    // 0xbcac76a  imul rcx,rdi
    // 0xbcac76e  xor rcx,rdx
    // 0xbcac771  imul rcx,rdi
    // 0xbcac775  mov rdx,rax
    // 0xbcac778  shl rdx,6
    // 0xbcac77c  add rdx,rcx
    // 0xbcac77f  mov rcx,rax
    // 0xbcac782  shr rcx,2
    // 0xbcac786  add rcx,r15
    // 0xbcac789  add rcx,rdx
    // 0xbcac78c  xor rcx,rax
    // 0xbcac78f  mov [rsi+0x70],rcx                            ; W group+0x70
    // 0xbcac793  mov r9,[rbp-0x10]                              ; handle restore (no-op: handle unchanged)
    {
        void* pItemArray = group->pItemArray;
        idx5 = static_cast<std::uint64_t>(itemCount) * 5;
        pItemBase = reinterpret_cast<std::uint8_t*>(pItemArray);
        savedFlags = flags;
        pItemBase[idx5 * 8 + 0x25] = savedFlags;
        itemPtr = reinterpret_cast<std::uintptr_t>(pItemBase) + idx5 * 8 + 8;
        idxArg = static_cast<std::int8_t>(handle->typeTag) + 1;
        reinterpret_cast<void(*)(std::int64_t, void**, std::uintptr_t const*)>(native::sub_bcac8b0)(static_cast<std::int64_t>(idxArg), reinterpret_cast<void**>(&itemPtr), reinterpret_cast<std::uintptr_t const*>(handle));
        pItemBase[idx5 * 8 + 0x24] = frameFlags;
        *reinterpret_cast<std::uint32_t*>(pItemBase + idx5 * 8 + 0x20) = itemIndex;

        hash = group->hash;
        rcx = static_cast<std::uint64_t>(static_cast<std::uint8_t>(itemCount));
        rcx ^= basis;
        rcx *= prime;
        rcx ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(itemCount >> 8));
        rcx *= prime;
        rax = hash << 6;
        r8 = (hash >> 2) + rax + golden + rcx;
        r8 ^= hash;
        group->hash = r8;
        hash = r8;   // stage1 result becomes input to stage 2

        result = sub_19932c0(reinterpret_cast<const void*>(handle), 0x18ull, 0ull);

        rcx = result & 0xFFull;
        rcx ^= basis;
        rcx *= prime;
        rcx ^= (result >> 8) & 0xFFull;
        rcx *= prime;
        rcx ^= (result >> 16) & 0xFFull;
        rcx *= prime;
        rcx ^= (result >> 24) & 0xFFull;
        rcx *= prime;
        rcx ^= (result >> 32) & 0xFFull;
        rcx *= prime;
        rcx ^= (result >> 40) & 0xFFull;
        rcx *= prime;
        rcx ^= (result >> 48) & 0xFFull;
        rcx *= prime;
        rcx ^= (result >> 56) & 0xFFull;
        rcx *= prime;

        rax = hash << 6;
        rdx = (hash >> 2) + rax + golden + rcx;
        rdx ^= hash;

        rax = savedFlags;
        rax ^= basis;
        rax *= prime;
        rcx = (rdx << 6) + rax;
        r8 = (rdx >> 2) + golden + rcx;
        r8 ^= rdx;

        rax = frameFlags;
        rcx = (r8 << 6) + rax;
        rax = (r8 >> 2) + golden + rcx;
        rax ^= r8;

        rcx = static_cast<std::uint64_t>(itemIndex & 0xFFu);
        rcx ^= basis;
        rcx *= prime;
        rdx = static_cast<std::uint64_t>((itemIndex >> 8) & 0xFFu);
        rdx ^= rcx;
        rdx *= prime;
        rcx = static_cast<std::uint64_t>((itemIndex >> 16) & 0xFFu);
        rcx ^= rdx;
        rcx *= prime;
        rdx = static_cast<std::uint64_t>((itemIndex >> 24) & 0xFFu);
        rdx ^= rcx;
        rdx *= prime;

        rdx = (rax << 6) + rdx;
        rcx = (rax >> 2) + golden;
        rcx += rdx;
        rcx ^= rax;
        group->hash = rcx;
    }

    // 0xbcac797..0xbcac7a2: basic block 2
    // 0xbcac797  movzx eax,byte ptr [r9+0x10]                   ; R handle+0x10
    // 0xbcac79c  cmp rax,4
    // 0xbcac7a0  ja short 0xBCAC7B2                             ; -> if handle->typeTag > 4 goto L_0xbcac7b2
L_0xbcac797:;
    tag = handle->typeTag;
    if (tag > 4) {
        goto L_0xbcac7b2;
    }

    // 0xbcac7a2..0xbcac7b2: basic block 3
    // 0xbcac7a2  lea rcx,[0xF44B700]                           ; [data_f44b700]
    // 0xbcac7a9  movsxd rax,[rcx+rax*4]
    // 0xbcac7ad  add rax,rcx
    // 0xbcac7b0  jmp rax                                        ; indirect jump through table at 0xF44B700
    switch (tag) {
    case 0: goto L_0xbcac7b2;
    case 1: goto L_0xbcac7c3;
    case 2: goto L_0xbcac7c3;
    case 3: goto L_0xbcac7b2;
    case 4: goto L_0xbcac7b2;
    }

    // 0xbcac7b2..0xbcac7c3: basic block 4
    // 0xbcac7b2  add rsp,0x48
    // 0xbcac7b6  pop rbx
    // 0xbcac7b7  pop rdi
    // 0xbcac7b8  pop rsi
    // 0xbcac7b9  pop r12
    // 0xbcac7bb  pop r13
    // 0xbcac7bd  pop r14
    // 0xbcac7bf  pop r15
    // 0xbcac7c1  pop rbp
    // 0xbcac7c2  ret
    L_0xbcac7b2:;
    return;

    // 0xbcac7c3..0xbcac7cc: basic block 5
    // 0xbcac7c3  mov rsi,[r9+8]                                 ; R handle+0x8
    // 0xbcac7c7  test rsi,rsi
    // 0xbcac7ca  je short 0xBCAC7B2                             ; -> if pRefCountedObj == null goto L_0xbcac7b2
    L_0xbcac7c3:;
    {
        void* pRefCountedObj = handle->pRefCountedObj;
        if (pRefCountedObj == nullptr) {
            goto L_0xbcac7b2;
        }
        native::ControlBlock* cb = reinterpret_cast<native::ControlBlock*>(pRefCountedObj);

        // 0xbcac7cc..0xbcac7d2: basic block 6
        // 0xbcac7cc  lock dec dword ptr [rsi+8]
        // 0xbcac7d0  jne short 0xBCAC7B2                        ; -> if strong != 0 after dec goto L_0xbcac7b2
        std::atomic<std::int32_t>& strong = *reinterpret_cast<std::atomic<std::int32_t>*>(&cb->strong);
        if (strong.fetch_sub(1, std::memory_order_relaxed) != 1) {
            goto L_0xbcac7b2;
        }

        // 0xbcac7d2..0xbcac7e7: basic block 7
        // 0xbcac7d2  mov rax,[rsi]
        // 0xbcac7d5  mov rax,[rax]
        // 0xbcac7d8  mov rcx,rsi
        // 0xbcac7db  call qword ptr [0xF99FFA0]                ; guarded indirect call of vtable[0], rcx = cb
        // 0xbcac7e1  lock dec dword ptr [rsi+0xC]
        // 0xbcac7e5  jne short 0xBCAC7B2                        ; -> if weak != 0 after dec goto L_0xbcac7b2
        {
            void* vtable = reinterpret_cast<void*>(cb->vtable);
            using VoidFn = void(*)(void*);
            reinterpret_cast<VoidFn>(*reinterpret_cast<void**>(vtable))(cb);
        }
        std::atomic<std::int32_t>& weak = *reinterpret_cast<std::atomic<std::int32_t>*>(&cb->weak);
        if (weak.fetch_sub(1, std::memory_order_relaxed) != 1) {
            goto L_0xbcac7b2;
        }

        // 0xbcac7e7..0xbcac7f9: basic block 8
        // 0xbcac7e7  mov rax,[rsi]
        // 0xbcac7ea  mov rax,[rax+8]
        // 0xbcac7ee  mov rcx,rsi
        // 0xbcac7f1  call qword ptr [0xF99FFA0]                ; guarded indirect call of vtable[1], rcx = cb
        // 0xbcac7f7  jmp short 0xBCAC7B2                        ; -> goto L_0xbcac7b2
        {
            void* vtable = reinterpret_cast<void*>(cb->vtable);
            using VoidFn = void(*)(void*);
            reinterpret_cast<VoidFn>(reinterpret_cast<void**>(vtable)[1])(cb);
        }
    }

    return;
}

LIFT_FN(sub_bcac590, "sub_bcac590", 0xbcac590, sub_bcac590, nullptr);

} // namespace native::helpers
