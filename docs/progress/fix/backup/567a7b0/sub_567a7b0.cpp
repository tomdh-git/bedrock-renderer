// LIFT 0x567a7b0 size 0x138 1.26.62.01 sub_567a7b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"
// sub_e935700 is not included here: its header's self-referential static_assert does not
// compile. The callee is declared directly (C linkage) and called by name.
extern "C" void* sub_e935700(void* a0);

namespace native::helpers {

// Boundary callees (docs/data/native_boundary.tsv).
// sub_a4c70 (0xa4c70, stl): inserts the prepared node at the (node, side) hint and
// returns the stored node; ABI from 0x567a88a..0x567a8a4: rcx = tree, rdx = &hint,
// r8 = new node, rax = result.
extern "C" void* sub_a4c70(void* a0, void* a1, void* a2);
// sub_a4ea0 (0xa4ea0, stl): noreturn failure path taken when the element count equals
// 0x0555555555555555 (0x567a884..0x567a8e1).
extern "C" __declspec(noreturn) void sub_a4ea0();
// sub_9bc830 (0x9bc830, alloc): noreturn allocation-failure handler
// (0x567a8ce  mov ecx,0x30 ; 0x567a8d3  call 0x9BC830).
extern "C" __declspec(noreturn) void sub_9bc830(std::uint64_t allocSize);

LIFT_FN(sub_567a7b0, "sub_567a7b0", 0x567a7b0, sub_567a7b0, nullptr);

// Verbatim call instructions from the disassembly of [0x567a7b0, 0x567a8e8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567a7e8  call qword ptr [0xF99FFA0]
0x567a89c  call 0xA4C70
0x567a8c7  call 0xE935700
0x567a8d3  call 0x9BC830
0x567a8e1  call 0xA4EA0
#endif

void* sub_567a7b0(void* a0, void* a1, const void* a2) {
    // 0x567a7b0..0x567a7fa: basic block 0
    // 0x567a7b0  push rbp
    // 0x567a7b1  push r15
    // 0x567a7b3  push r14
    // 0x567a7b5  push rsi
    // 0x567a7b6  push rdi
    // 0x567a7b7  push rbx
    // 0x567a7b8  sub rsp,0x48
    // 0x567a7bc  lea rbp,[rsp+0x40]
    // 0x567a7c1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x567a7c9  mov rbx,r8
    // 0x567a7cc  mov rsi,rdx
    // 0x567a7cf  mov rdi,rcx
    // 0x567a7d2  mov r14,[rcx]
    // 0x567a7d5  mov rcx,[0x1233E1A8]
    // 0x567a7dc  mov rax,[rcx]
    // 0x567a7df  mov rax,[rax+8]
    // 0x567a7e3  mov edx,0x30
    // 0x567a7e8  call qword ptr [0xF99FFA0]
    // 0x567a7ee  mov r15,rax
    // 0x567a7f1  test rax,rax
    // 0x567a7f4  je 0x567A8CE
    auto* const tree   = static_cast<sub_567a7b0_tree*>(a0);
    auto* const result = static_cast<sub_567a7b0_rdx*>(a1);
    auto* const value  = static_cast<const sub_567a7b0_r8*>(a2);
    void* const head   = tree->f0;                  // 0x567a7d2  r14 = [rcx]

    // 0x567a7d5..0x567a7e8: allocate 0x30 bytes on the global allocator at 0x1233E1A8
    // (virtual slot +0x8), dispatched through the jmp-rax trampoline held in data slot
    // 0xF99FFA0 (sub_eea6040). 0x567a7e3 sets the size in edx.
    void* const allocator = *reinterpret_cast<void**>(0x1233E1A8ULL);
    void* const vtable    = *reinterpret_cast<void**>(allocator);
    using AllocateFn      = void* (*)(void*, std::size_t);
    AllocateFn const allocate = *reinterpret_cast<AllocateFn*>(
        static_cast<std::uint8_t*>(vtable) + 8);
    void* const node = allocate(allocator, 0x30);   // 0x567a7e8  call qword ptr [0xF99FFA0]

    sub_567a7b0_node* n;
    sub_567a7b0_node* where;
    sub_567a7b0_node* candidate;
    sub_567a7b0_node* hint;
    sub_567a7b0_node* headnode;
    std::uint32_t dir;
    std::uint64_t wherekey;
    void* key;
    struct HintPair { void* f0; std::uint32_t f8; } hintpair;

    if (node == nullptr) goto L_0x567a8ce;          // 0x567a7f1 / 0x567a7f4  je

    // 0x567a7fa..0x567a82b: basic block 1
    // 0x567a7fa  mov rax,[rbx]
    // 0x567a7fd  mov [r15+0x20],rax
    // 0x567a801  mov ecx,[rbx+8]
    // 0x567a804  mov [r15+0x28],ecx
    // 0x567a808  mov [r15],r14
    // 0x567a80b  mov [r15+8],r14
    // 0x567a80f  mov [r15+0x10],r14
    // 0x567a813  mov word ptr [r15+0x18],0
    // 0x567a81a  mov rcx,[rdi]
    // 0x567a81d  mov r10,[rcx+8]
    // 0x567a821  xor r8d,r8d
    // 0x567a824  cmp byte ptr [r10+0x19],0
    // 0x567a829  je short 0x567A840
L_0x567a7fa:
    n = static_cast<sub_567a7b0_node*>(node);       // r15
    n->f20 = value->f0;                             // 0x567a7fa / 0x567a7fd
    n->f28 = value->f8;                             // 0x567a801 / 0x567a804
    n->f0  = head;                                  // 0x567a808
    n->f8  = head;                                  // 0x567a80b
    n->f10 = head;                                  // 0x567a80f
    n->f18 = 0;                                     // 0x567a813  word store, colour
    n->f19 = 0;                                     // 0x567a813  word store, nil flag
    key = value->f0;                                // rax remains the key
    headnode = static_cast<sub_567a7b0_node*>(tree->f0);   // 0x567a81a  mov rcx,[rdi]
    where = static_cast<sub_567a7b0_node*>(headnode->f8);  // 0x567a81d  mov r10,[rcx+8]
    candidate = headnode;                           // rcx
    dir = 0;                                        // 0x567a821  xor r8d,r8d
    if (where->f19 == 0) goto L_0x567a840;          // 0x567a824 / 0x567a829  je

    // 0x567a82b..0x567a834: basic block 2
    // 0x567a82b  mov rdx,r10
    // 0x567a82e  cmp byte ptr [rcx+0x19],0
    // 0x567a832  jne short 0x567A87A
L_0x567a82b:
    hint = where;                                   // 0x567a82b  rdx = r10
    if (headnode->f19 != 0) goto L_0x567a87a;       // 0x567a82e / 0x567a832  jne

    // 0x567a834..0x567a836: basic block 3
    // 0x567a834  jmp short 0x567A874
L_0x567a834:
    goto L_0x567a874;                               // 0x567a834

    // 0x567a836..0x567a840: basic block 4
    // 0x567a836  nop [rax+rax]
L_0x567a836:;

    // 0x567a840..0x567a864: basic block 5
    // 0x567a840  mov rdx,r10
    // 0x567a843  mov r9,[r10+0x20]
    // 0x567a847  xor r8d,r8d
    // 0x567a84a  cmp r9,rax
    // 0x567a84d  setb r8b
    // 0x567a851  cmovae rcx,r10
    // 0x567a855  shl r8d,4
    // 0x567a859  mov r10,[r10+r8]
    // 0x567a85d  cmp byte ptr [r10+0x19],0
    // 0x567a862  je short 0x567A840
L_0x567a840:
    hint = where;                                   // 0x567a840  rdx = r10
    wherekey = reinterpret_cast<std::uint64_t>(where->f20);  // 0x567a843  r9 = [r10+0x20]
    dir = 0;                                        // 0x567a847  xor r8d,r8d
    if (wherekey < reinterpret_cast<std::uint64_t>(key)) dir = 1;              // 0x567a84a / 0x567a84d  setb
    if (wherekey >= reinterpret_cast<std::uint64_t>(key)) candidate = where;   // 0x567a851  cmovae
    dir <<= 4;                                      // 0x567a855  shl r8d,4
    where = *reinterpret_cast<sub_567a7b0_node**>(  // 0x567a859  mov r10,[r10+r8]
        reinterpret_cast<std::uint8_t*>(where) + dir);
    if (where->f19 == 0) goto L_0x567a840;          // 0x567a85d / 0x567a862  je

    // 0x567a864..0x567a874: basic block 6
    // 0x567a864  xor r8d,r8d
    // 0x567a867  cmp r9,rax
    // 0x567a86a  setae r8b
    // 0x567a86e  cmp byte ptr [rcx+0x19],0
    // 0x567a872  jne short 0x567A87A
L_0x567a864:
    dir = 0;                                        // 0x567a864  xor r8d,r8d
    if (wherekey >= reinterpret_cast<std::uint64_t>(key)) dir = 1;   // 0x567a867 / 0x567a86a  setae
    if (candidate->f19 != 0) goto L_0x567a87a;      // 0x567a86e / 0x567a872  jne

    // 0x567a874..0x567a87a: basic block 7
    // 0x567a874  cmp rax,[rcx+0x20]
    // 0x567a878  jae short 0x567A8B8
L_0x567a874:
    if (reinterpret_cast<std::uint64_t>(key) >= reinterpret_cast<std::uint64_t>(candidate->f20))
        goto L_0x567a8b8;                           // 0x567a874 / 0x567a878  jae

    // 0x567a87a..0x567a88a: basic block 8
    // 0x567a87a  mov rax,0x555555555555555
    // 0x567a884  cmp [rdi+8],rax
    // 0x567a888  je short 0x567A8DD
L_0x567a87a:
    if (tree->f8 == 0x0555555555555555ULL) goto L_0x567a8dd;   // 0x567a87a..0x567a888  je

    // 0x567a88a..0x567a8a8: basic block 9
    // 0x567a88a  mov [rbp-0x18],rdx
    // 0x567a88e  mov [rbp-0x10],r8d
    // 0x567a892  lea rdx,[rbp-0x18]
    // 0x567a896  mov rcx,rdi
    // 0x567a899  mov r8,r15
    // 0x567a89c  call 0xA4C70
    // 0x567a8a1  mov [rsi],rax
    // 0x567a8a4  mov byte ptr [rsi+8],1
    hintpair.f0 = hint;                             // 0x567a88a  mov [rbp-0x18],rdx
    hintpair.f8 = dir;                              // 0x567a88e  mov [rbp-0x10],r8d
    result->f0 = sub_a4c70(tree, &hintpair, node);  // 0x567a892..0x567a89c  call 0xA4C70
    result->f8 = 1;                                 // 0x567a8a4  mov byte ptr [rsi+8],1

    // 0x567a8a8..0x567a8b8: basic block 10
    // 0x567a8a8  mov rax,rsi
    // 0x567a8ab  add rsp,0x48
    // 0x567a8af  pop rbx
    // 0x567a8b0  pop rdi
    // 0x567a8b1  pop rsi
    // 0x567a8b2  pop r14
    // 0x567a8b4  pop r15
    // 0x567a8b6  pop rbp
    // 0x567a8b7  ret
L_0x567a8a8:
    return a1;                                      // 0x567a8a8  mov rax,rsi

    // 0x567a8b8..0x567a8ce: basic block 11
    // 0x567a8b8  mov [rsi],rcx
    // 0x567a8bb  mov byte ptr [rsi+8],0
    // 0x567a8bf  mov edx,0x30
    // 0x567a8c4  mov rcx,r15
    // 0x567a8c7  call 0xE935700
    // 0x567a8cc  jmp short 0x567A8A8
L_0x567a8b8:
    result->f0 = candidate;                         // 0x567a8b8  mov [rsi],rcx
    result->f8 = 0;                                 // 0x567a8bb  mov byte ptr [rsi+8],0
    sub_e935700(node);                              // 0x567a8bf..0x567a8c7  rcx = r15, edx = 0x30
    goto L_0x567a8a8;                               // 0x567a8cc  jmp

    // 0x567a8ce..0x567a8dd: basic block 12
    // 0x567a8ce  mov ecx,0x30
    // 0x567a8d3  call 0x9BC830
    // 0x567a8d8  jmp 0x567A7FA
L_0x567a8ce:
    sub_9bc830(0x30);                               // 0x567a8ce / 0x567a8d3
    goto L_0x567a7fa;                               // 0x567a8d8  dead: sub_9bc830 does not return

    // 0x567a8dd..0x567a8e8: basic block 13
    // 0x567a8dd  mov [rbp-8],r15
    // 0x567a8e1  call 0xA4EA0
    // 0x567a8e6  nop
    // 0x567a8e7  int3
L_0x567a8dd:
    sub_a4ea0();                                    // 0x567a8dd / 0x567a8e1
}

} // namespace native::helpers
