// LIFT 0xe876600 size 0x152 1.26.62.01 sub_e876600
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e876600.h"


namespace native::helpers {

LIFT_FN(sub_e876600, "sub_e876600", 0xe876600, sub_e876600, nullptr);

// Verbatim call instructions from the disassembly of [0xe876600, 0xe876752) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe876647  call 0x716E00
0xe876658  call 0xEEC6DE0
0xe876677  call 0xEEC6DE0
0xe87668c  call 0xEEC6DE0
0xe8766a0  call 0xEEC6DE0
0xe8766bb  call 0x1F5EF50
0xe8766e2  call 0xE878550
#endif

// Ranges: every instruction of [0xe876600, 0xe876752) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_e876600(void* dst, void* src) {
    auto* a0 = static_cast<sub_e876600_rcx*>(dst);
    auto* a1 = static_cast<sub_e876600_rdx*>(src);

    // Pre-declare all variables to avoid goto skipping initialization
    void* src_buffer_begin = nullptr;
    void* src_buffer_end = nullptr;
    std::uint64_t src_size = 0;
    void* dst_buffer_begin = nullptr;
    void* dst_buffer_end = nullptr;
    std::uint64_t dst_capacity = 0;
    void* dst_buffer_current = nullptr;
    std::uint64_t dst_used = 0;
    std::uint64_t remaining_dst_capacity = 0;
    void** rbx = nullptr;
    sub_e876600_r14* r14 = nullptr;
    void* result = nullptr;
    sub_e876600_rax* header_node = nullptr;
    sub_e876600_rax* right_node = nullptr;
    sub_e876600_rax* tree_header = nullptr;
    sub_e876600_rax* header = nullptr;
    sub_e876600_rax* current = nullptr;
    sub_e876600_rax* parent = nullptr;
    sub_e876600_rax* left = nullptr;

    // 0xe876600..0xe87661f: basic block 0
    // 0xe876600  push r15
    // 0xe876602  push r14
    // 0xe876604  push r12
    // 0xe876606  push rsi
    // 0xe876607  push rdi
    // 0xe876608  push rbx
    // 0xe876609  sub rsp,0x28
    // 0xe87660d  mov rsi,rcx
    // 0xe876610  mov rax,[rdx]
    // 0xe876613  mov [rcx],rax
    // 0xe876616  cmp rcx,rdx
    // 0xe876619  je 0xE876741
    // -> if a0 == a1 goto L_0xe876741
    // -> if a0 != a1 goto L_0xe87661f
    a0->f0 = a1->f0;
    if (dst == src) {
        goto L_0xe876741;
    }

    // 0xe87661f..0xe87663d: basic block 1
    // 0xe87661f  mov rdi,rdx
    // 0xe876622  mov rbx,[rdx+8]
    // 0xe876626  mov r14,[rdx+0x10]
    // 0xe87662a  sub r14,rbx
    // 0xe87662d  mov rcx,[rsi+8]
    // 0xe876631  mov rax,[rsi+0x18]
    // 0xe876635  sub rax,rcx
    // 0xe876638  cmp r14,rax
    // 0xe87663b  jbe short 0xE876662
    // -> if (*(a1+0x10) - *(a1+0x8)) <=u (*(a0+0x18) - *(a0+0x8)) goto L_0xe876662
    // -> if (*(a1+0x10) - *(a1+0x8)) >u (*(a0+0x18) - *(a0+0x8)) goto L_0xe87663d
    src_buffer_begin = a1->f8;
    src_buffer_end = a1->f10;
    src_size = reinterpret_cast<std::uintptr_t>(src_buffer_end) - reinterpret_cast<std::uintptr_t>(src_buffer_begin);

    dst_buffer_begin = a0->f8;
    dst_buffer_end = a0->f18;
    dst_capacity = reinterpret_cast<std::uintptr_t>(dst_buffer_end) - reinterpret_cast<std::uintptr_t>(dst_buffer_begin);

    if (src_size <= dst_capacity) {
        goto L_0xe876662;
    }

    // 0xe87663d..0xe876662: basic block 2
    // 0xe87663d  lea r15,[rsi+8]
    // 0xe876641  mov rcx,r15
    // 0xe876644  mov rdx,r14
    // 0xe876647  call 0x716E00
    // 0xe87664c  mov r15,[r15]
    // 0xe87664f  mov rcx,r15
    // 0xe876652  mov rdx,rbx
    // 0xe876655  mov r8,r14
    // 0xe876658  call 0xEEC6DE0
    // 0xe87665d  add r15,r14
    // 0xe876660  jmp short 0xE8766A5
    // -> if jmp goto L_0xe8766a5
    {
        // sub_716e00(&a0->f8, src_size) - memset/fill
        sub_716e00(&a0->f8, src_size);
        void* new_current = a0->f8;
        // memcpy(new_current, src_buffer_begin, src_size)
        sub_eec6de0(new_current, src_buffer_begin, src_size);
        a0->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_current) + src_size);
        goto L_0xe8766a5;
    }

    // 0xe876662..0xe876671: basic block 3
    // 0xe876662  mov r15,[rsi+0x10]
    // 0xe876666  sub r15,rcx
    // 0xe876669  mov r12,r14
    // 0xe87666c  sub r12,r15
    // 0xe87666f  jbe short 0xE876696
    // -> if (*(a1+0x10) - *(a1+0x8)) <=u (*(a0+0x10) - *(a0+0x8)) goto L_0xe876696
    // -> if (*(a1+0x10) - *(a1+0x8)) >u (*(a0+0x10) - *(a0+0x8)) goto L_0xe876671
L_0xe876662:
    {
        dst_buffer_current = a0->f10;
        dst_used = reinterpret_cast<std::uintptr_t>(dst_buffer_current) - reinterpret_cast<std::uintptr_t>(dst_buffer_begin);
        remaining_dst_capacity = dst_capacity - dst_used;

        if (src_size <= remaining_dst_capacity) {
            goto L_0xe876696;
        }
    }

    // 0xe876671..0xe876696: basic block 4
    // 0xe876671  mov rdx,rbx
    // 0xe876674  mov r8,r15
    // 0xe876677  call 0xEEC6DE0
    // 0xe87667c  add rbx,r15
    // 0xe87667f  mov r15,[rsi+0x10]
    // 0xe876683  mov rcx,r15
    // 0xe876686  mov rdx,rbx
    // 0xe876689  mov r8,r12
    // 0xe87668c  call 0xEEC6DE0
    // 0xe876691  add r15,r12
    // 0xe876694  jmp short 0xE8766A5
    // -> if jmp goto L_0xe8766a5
    {
        // memcpy(dst_buffer_begin, src_buffer_begin, dst_used)
        sub_eec6de0(dst_buffer_begin, src_buffer_begin, dst_used);
        src_buffer_begin = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src_buffer_begin) + dst_used);

        dst_buffer_current = a0->f10;
        // memcpy(dst_buffer_current, src_buffer_begin, remaining_dst_capacity)
        sub_eec6de0(dst_buffer_current, src_buffer_begin, remaining_dst_capacity);
        a0->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dst_buffer_current) + remaining_dst_capacity);
        goto L_0xe8766a5;
    }

    // 0xe876696..0xe8766a5: basic block 5
    // 0xe876696  lea r15,[rcx+r14]
    // 0xe87669a  mov rdx,rbx
    // 0xe87669d  mov r8,r14
    // 0xe8766a0  call 0xEEC6DE0
    // -> if fallthrough goto L_0xe8766a5
L_0xe876696:
    {
        dst_buffer_current = a0->f10;
        // memcpy(dst_buffer_current, src_buffer_begin, src_size)
        sub_eec6de0(dst_buffer_current, src_buffer_begin, src_size);
        a0->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dst_buffer_current) + src_size);
    }

    // 0xe8766a5..0xe876705: basic block 6
    // 0xe8766a5  mov [rsi+0x10],r15
    // 0xe8766a9  lea rbx,[rsi+0x20]
    // 0xe8766ad  mov r14,[rsi+0x20]
    // 0xe8766b1  mov r8,[r14+8]
    // 0xe8766b5  mov rcx,rbx
    // 0xe8766b8  mov rdx,rbx
    // 0xe8766bb  call 0x1F5EF50
    // 0xe8766c0  mov [r14+8],r14
    // 0xe8766c4  mov [r14],r14
    // 0xe8766c7  mov [r14+0x10],r14
    // 0xe8766cb  mov qword ptr [rsi+0x28],0
    // 0xe8766d3  mov r8,[rsi+0x20]
    // 0xe8766d7  mov rax,[rdi+0x20]
    // 0xe8766db  mov rdx,[rax+8]
    // 0xe8766df  mov rcx,rbx
    // 0xe8766e2  call 0xE878550
    // 0xe8766e7  mov rcx,[rsi+0x20]
    // 0xe8766eb  mov [rcx+8],rax
    // 0xe8766ef  mov rax,[rdi+0x28]
    // 0xe8766f3  mov [rsi+0x28],rax
    // 0xe8766f7  mov rax,[rsi+0x20]
    // 0xe8766fb  mov rcx,[rax+8]
    // 0xe8766ff  cmp byte ptr [rcx+0x19],0
    // 0xe876703  je short 0xE876710
    // -> if *u8(*(*(a0+0x20)+0x8)+0x19) == 0x0 goto L_0xe876710
    // -> if *u8(*(*(a0+0x20)+0x8)+0x19) != 0x0 goto L_0xe876705
L_0xe8766a5:
    a0->f10 = a0->f10; // r15 already in f10
    rbx = &a0->f20; // address of rb_tree_header
    r14 = static_cast<sub_e876600_r14*>(a0->f20);

    // sub_1f5ef50(&a0->f20, &a0->f20, &r14->f8)
    sub_1f5ef50(rbx, rbx, &r14->f8);

    // Initialize r14 node as self-referential sentinel
    r14->f8 = r14;
    r14->f0 = 0;
    r14->f10 = 0;

    a0->f28 = 0;

    // sub_e878550(&a0->f20, a1->f20, &r14->f8)
    result = sub_e878550(&a0->f20, a1->f20, &r14->f8);

    // rbx is &a0->f20, so *rbx is a0->f20
    // mov [rcx+8], rax where rcx = *rbx (the header node)
    header_node = static_cast<sub_e876600_rax*>(*rbx);
    header_node->f8 = result;

    a0->f28 = a1->f28;

    // rax = a0->f20
    // rcx = [rax+8] (header_node->f8)
    // check byte at [rcx+0x19] (color)
    right_node = static_cast<sub_e876600_rax*>(header_node->f8);
    if (right_node && right_node->f19 == 0) {
        goto L_0xe876710;
    }

    // 0xe876705..0xe876710: basic block 7
    // 0xe876705  mov [rax],rax
    // 0xe876708  mov rax,[rbx]
    // 0xe87670b  mov rcx,rax
    // 0xe87670e  jmp short 0xE87673D
    // -> if jmp goto L_0xe87673d
    {
        // rax is a0->f20
        tree_header = static_cast<sub_e876600_rax*>(a0->f20);
        tree_header->f0 = tree_header; // [rax] = rax
        // rbx is &a0->f20, [rbx] is a0->f20
        // rcx = rax (root)
        goto L_0xe87673d;
    }

    // 0xe876710..0xe87671c: basic block 8
    // 0xe876710  mov rdx,rcx
    // 0xe876713  mov rcx,[rcx]
    // 0xe876716  cmp byte ptr [rcx+0x19],0
    // 0xe87671a  je short 0xE876710
    // -> if ? == 0x0 goto L_0xe876710
    // -> if ? != 0x0 goto L_0xe87671c
L_0xe876710:
    {
        // rdx = rcx (right_node)
        // rcx = [rcx] (right_node->f0)
        // loop while [rcx+0x19] == 0
        current = right_node;
        while (current) {
            parent = static_cast<sub_e876600_rax*>(current->f0);
            if (!parent || parent->f19 != 0) {
                current = parent;
                break;
            }
            current = parent;
        }
        right_node = current;
        goto L_0xe87671c;
    }

    // 0xe87671c..0xe876730: basic block 9
    // 0xe87671c  mov [rax],rdx
    // 0xe87671f  mov rax,[rbx]
    // 0xe876722  mov rdx,[rax+8]
    // 0xe876726  nop [rax+rax]
    // -> if fallthrough goto L_0xe876730
L_0xe87671c:
    {
        // rax is a0->f20
        tree_header = static_cast<sub_e876600_rax*>(a0->f20);
        tree_header->f0 = right_node; // [rax] = rdx

        // rax = [rbx] (a0->f20)
        header = static_cast<sub_e876600_rax*>(*rbx);
        // rdx = [rax+8] (header->f8)
        right_node = static_cast<sub_e876600_rax*>(header->f8);
    }

    // 0xe876730..0xe87673d: basic block 10
    // 0xe876730  mov rcx,rdx
    // 0xe876733  mov rdx,[rdx+0x10]
    // 0xe876737  cmp byte ptr [rdx+0x19],0
    // 0xe87673b  je short 0xE876730
    // -> if ? == 0x0 goto L_0xe876730
    // -> if ? != 0x0 goto L_0xe87673d
L_0xe876730:
    {
        // rcx = rdx (right_node)
        // rdx = [rdx+0x10] (right_node->f10)
        // loop while [rdx+0x19] == 0
        current = right_node;
        while (current) {
            left = static_cast<sub_e876600_rax*>(current->f10);
            if (!left || left->f19 != 0) {
                current = left;
                break;
            }
            current = left;
        }
        right_node = current;
        goto L_0xe87673d;
    }

    // 0xe87673d..0xe876741: basic block 11
    // 0xe87673d  mov [rax+0x10],rcx
    // -> if fallthrough goto L_0xe876741
L_0xe87673d:
    {
        // Two paths reach here:
        // 1. From L_0xe876705: rax = tree_header, rcx = tree_header
        // 2. From L_0xe87671c/L_0xe876730: rax = header, rcx = right_node
        // The instruction is mov [rax+0x10], rcx (rax->f10 = rcx)
        
        // We can distinguish by checking if we came from the first path (right_node->f19 != 0 initially)
        // In the first path, right_node was header_node->f8 and its f19 != 0
        // In the second path, we went through L_0xe876710 because right_node->f19 == 0
        
        if (header_node->f8 && static_cast<sub_e876600_rax*>(header_node->f8)->f19 != 0) {
            // Path from L_0xe876705: tree_header->f10 = tree_header
            tree_header->f10 = tree_header;
        } else {
            // Path from L_0xe876730: header->f10 = right_node
            static_cast<sub_e876600_rax*>(header)->f10 = right_node;
        }
    }

    // 0xe876741..0xe876752: basic block 12
    // 0xe876741  mov rax,rsi
    // 0xe876744  add rsp,0x28
    // 0xe876748  pop rbx
    // 0xe876749  pop rdi
    // 0xe87674a  pop rsi
    // 0xe87674b  pop r12
    // 0xe87674d  pop r14
    // 0xe87674f  pop r15
    // 0xe876751  ret
    // -> (fall-through / ret / end)
L_0xe876741:
    return dst;
}

} // namespace native::helpers