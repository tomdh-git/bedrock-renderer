// LIFT 0xbc5e1f0 size 0x130 1.26.62.01 sub_bc5e1f0

#include "client/features/render/native/bgfx/sub_bc5e1f0.h"
#include "client/features/render/native/bgfx/sub_bc5dfe0.h"
#include "client/features/render/native/bgfx/sub_bc5e700.h"
#include "client/features/render/native/helpers/sub_bc5e9f0.h"


namespace native::bgfx {

// Layout assertions for offsets used by this function.
static_assert(offsetof(SubBc5e1f0Container, begin) == 0x8, "sub_bc5e1f0: container begin +0x8");
static_assert(offsetof(SubBc5e1f0Container, end) == 0x10, "sub_bc5e1f0: container end +0x10");
static_assert(offsetof(SubBc5e1f0Container, cap) == 0x18, "sub_bc5e1f0: container cap +0x18");
static_assert(offsetof(SubBc5e1f0Element, ptr) == 0x0, "sub_bc5e1f0: element ptr +0x0");
static_assert(offsetof(SubBc5e1f0Element, tag) == 0x8, "sub_bc5e1f0: element tag +0x8");
static_assert(offsetof(SubBc5e1f0Element, index) == 0x30, "sub_bc5e1f0: element index +0x30");
static_assert(offsetof(SubBc5e1f0Element, ptr2) == 0x38, "sub_bc5e1f0: element ptr2 +0x38");
static_assert(offsetof(SubBc5e1f0Element, byte40) == 0x40, "sub_bc5e1f0: element byte40 +0x40");
static_assert(sizeof(SubBc5e1f0Element) == 0x48, "sub_bc5e1f0: element sizeof 0x48");

// 0xbc5e1f0..0xbc5e31f
void sub_bc5e1f0(void* a0, void* a1) {
    // 0xbc5e211  call 0xBC5DFE0      ; sub_bc5dfe0(a0)
#if 0
0xbc5e211  call sub_bc5dfe0
#endif
    sub_bc5dfe0(a0);

    // Declare ALL locals before any goto target (C2362: jump past initialization).
    void* src_vec_base = nullptr;
    uint8_t* src_elem = nullptr;
    uint8_t* src_end = nullptr;
    void* dst_vec_base = nullptr;
    uint8_t* dst_begin = nullptr;
    uint8_t* dst_end = nullptr;
    uint8_t* dst_cap = nullptr;
    void* stack_var = nullptr;
    void* stack_var_addr = &stack_var;
    uint8_t src_tag = 0;
    std::int64_t index = 0;

    // 0xbc5e216..0xbc5e21e — Load src vector, check empty
    // 0xbc5e216  mov rax, [rdi+8]           ; src_vec_base = *(a1+0x8)
    // 0xbc5e21a  mov rdi, [rax+8]           ; src_begin = *(src_vec_base+0x8)
    // 0xbc5e21e  mov r12, [rax+0x10]        ; src_end = *(src_vec_base+0x10)
    src_vec_base = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1) + kContainerVecOff);
    src_elem = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(src_vec_base) + kVecBeginOff);
    src_end = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(src_vec_base) + kVecEndOff);

    // 0xbc5e222  cmp rdi, r12
    // 0xbc5e225  je 0xBC5E311               ; if (src_begin == src_end) goto exit
    if (src_elem == src_end) goto exit;

    // 0xbc5e22b  lea rbx, [rbp-0x18]        ; rbx = &stack_var
    // 0xbc5e22f  jmp short 0xBC5E25B        ; goto loop_condition_check
    goto loop_condition_check;

    // 0xbc5e240..0xbc5e249 — Grow path: call sub_bc5e700(dst_vec_base, dst_end, src_elem)
    grow_path:
    // 0xbc5e240  mov rcx, r14               ; rcx = dst_vec_base
    // 0xbc5e243  mov rdx, r15               ; rdx = dst_end
    // 0xbc5e246  mov r8, rdi                ; r8 = src_elem
    // 0xbc5e249  call 0xBC5E700             ; sub_bc5e700(dst_vec_base, dst_end, src_elem)
#if 0
0xbc5e249  call sub_bc5e700
#endif
    dst_end = reinterpret_cast<uint8_t*>(sub_bc5e700(dst_vec_base, dst_end, src_elem));
    goto advance_src_check_end;

    // 0xbc5e24e..0xbc5e255 — Advance src element, check end
    advance_src_check_end:
    // 0xbc5e24e  add rdi, 0x48              ; src_elem += 0x48
    // 0xbc5e252  cmp rdi, r12
    // 0xbc5e255  je 0xBC5E311               ; if (src_elem == src_end) goto exit
    src_elem += kElementStride;
    if (src_elem == src_end) goto exit;
    goto loop_condition_check;

    // 0xbc5e25b..0xbc5e26a — Reload dst vector, check dst empty
    loop_condition_check:
    // 0xbc5e25b  mov r14, [rsi+8]           ; dst_vec_base = *(a0+0x8)
    // 0xbc5e25f  mov rax, [r14+8]           ; dst_begin = *(dst_vec_base+0x8)
    // 0xbc5e263  mov r15, [r14+0x10]        ; dst_end = *(dst_vec_base+0x10)
    // 0xbc5e267  cmp rax, r15
    // 0xbc5e26a  je short 0xBC5E2C0         ; if (dst_begin == dst_end) goto copy_new_element
    dst_vec_base = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a0) + kContainerVecOff);
    dst_begin = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(dst_vec_base) + kVecBeginOff);
    dst_end = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(dst_vec_base) + kVecEndOff);

    if (dst_begin == dst_end) goto copy_new_element;

    // 0xbc5e26c..0xbc5e273 — Load src tag, branch on 0xFF
    // 0xbc5e26c  movzx ecx, byte ptr [rdi+8] ; src_tag = src_elem[0x8]
    // 0xbc5e270  cmp cl, 0xFF
    // 0xbc5e273  jne short 0xBC5E2A9        ; if (src_tag != 0xFF) goto compare_tag_ptr
    src_tag = src_elem[kElemFieldTag];
    if (src_tag != 0xFF) goto compare_tag_ptr;

    // 0xbc5e280..0xbc5e2b6 — Tag 0xFF path: scan dst for 0xFF tag
    {
        uint8_t* dst_elem = dst_begin;
        while (true) {
            // 0xbc5e280  cmp byte ptr [rax+8], 0xFF
            if (dst_elem[kElemFieldTag] == 0xFF) {
                // 0xbc5e284  je short 0xBC5E2B6
                // 0xbc5e2b6  cmp rax, r15
                // 0xbc5e2b9  jne short 0xBC5E24E   ; matching dst_elem is always != dst_end here
                goto advance_src_check_end;
            }
            // 0xbc5e286  add rax, 0x48
            dst_elem += kElementStride;
            // 0xbc5e28a  cmp rax, r15
            // 0xbc5e28d  jne short 0xBC5E280
            if (dst_elem == dst_end) {
                // 0xbc5e28f  jmp short 0xBC5E2C0   ; reached end without match -> capacity check
                goto capacity_check;
            }
        }
    }

    // 0xbc5e2a9..0xbc5e2b6 — Non-0xFF path: scan dst for matching tag + pointer
    compare_tag_ptr:
    {
        uint8_t* dst_elem = dst_begin;
        while (dst_elem != dst_end) {
            // 0xbc5e2a9  cmp [rax+8], cl
            if (dst_elem[kElemFieldTag] == src_tag) {
                // 0xbc5e2ae  mov rdx, [rax]
                // 0xbc5e2b1  cmp rdx, [rdi]
                void* dst_ptr = *reinterpret_cast<void**>(dst_elem + kElemFieldPtr);
                void* src_ptr = *reinterpret_cast<void**>(src_elem + kElemFieldPtr);
                if (dst_ptr == src_ptr) {
                    // 0xbc5e2b6  cmp rax, r15
                    // 0xbc5e2b9  jne short 0xBC5E24E   ; matching dst_elem is always != dst_end here
                    goto advance_src_check_end;
                }
            }
            // 0xbc5e2a0 (implied): advance dst_elem and loop
            dst_elem += kElementStride;
        }
        // Reached end without match -> capacity check
        goto capacity_check;
    }

    // 0xbc5e2c0..0xbc5e2c4 — Capacity check
    capacity_check:
    // 0xbc5e2c0  cmp r15, [r14+0x18]
    // 0xbc5e2c4  je 0xBC5E240              ; if (dst_end == dst_cap) goto grow
    dst_cap = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(dst_vec_base) + kVecCapOff);
    if (dst_end == dst_cap) goto grow_path;
    goto copy_new_element;

    // 0xbc5e2ca..0xbc5e30c — Copy new element, call sub_bc5e9f0, advance
    copy_new_element:
    // 0xbc5e2ca  movups xmm0, [rdi]
    // 0xbc5e2cd  movups [r15], xmm0        ; copy 16 bytes
    *reinterpret_cast<uint64_t*>(dst_end + kElemFieldPtr)     = *reinterpret_cast<uint64_t*>(src_elem + kElemFieldPtr);
    *reinterpret_cast<uint64_t*>(dst_end + kElemFieldPtr + 8) = *reinterpret_cast<uint64_t*>(src_elem + kElemFieldPtr + 8);

    // 0xbc5e2d1  lea rax, [r15+0x10]
    // 0xbc5e2d5  lea r8, [rdi+0x10]
    // 0xbc5e2d9  mov byte ptr [r15+0x30], 0xFF
    dst_end[kElemFieldIndex] = 0xFF;

    // 0xbc5e2de  mov [rbp-0x10], rax   ; (dead store, not read again)
    // 0xbc5e2e2  mov [rbp-0x18], rax   ; stack_var = dst_end + 0x10
    stack_var = reinterpret_cast<void*>(dst_end + 0x10);

    // 0xbc5e2e6  movsx rcx, byte ptr [rdi+0x30]
    // 0xbc5e2eb  inc rcx
    index = static_cast<int8_t>(src_elem[kElemFieldIndex]);
    index++;

    // 0xbc5e2ee  mov rdx, rbx
    // 0xbc5e2f1  call 0xBC5E9F0            ; sub_bc5e9f0(index, &stack_var, src_elem+0x10)
#if 0
0xbc5e2f1  call sub_bc5e9f0
#endif
    sub_bc5e9f0(index, stack_var_addr, src_elem + 0x10);

    // 0xbc5e2f6  nop
    // 0xbc5e2f7  movzx eax, byte ptr [rdi+0x40]
    // 0xbc5e2fb  mov [r15+0x40], al
    dst_end[kElemFieldByte40] = src_elem[kElemFieldByte40];

    // 0xbc5e2ff  mov rax, [rdi+0x38]
    // 0xbc5e303  mov [r15+0x38], rax
    *reinterpret_cast<void**>(dst_end + kElemFieldPtr2) = *reinterpret_cast<void**>(src_elem + kElemFieldPtr2);

    // 0xbc5e307  add qword ptr [r14+0x10], 0x48
    *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(dst_vec_base) + kVecEndOff) += kElementStride;

    // 0xbc5e30c  jmp 0xBC5E24E
    goto advance_src_check_end;

exit:
    // 0xbc5e311  add rsp, 0x40
    // 0xbc5e315..0xbc5e31f  pop ... / ret
    return;
}

// Registry entry via LIFT_FN (docs/RENDER_NATIVE_SPEC.md section 1 item 4).
LIFT_FN(sub_bc5e1f0, "sub_bc5e1f0", 0xbc5e1f0, sub_bc5e1f0, nullptr);

} // namespace native::bgfx
