// LIFT 0x56b7710 size 0x17f 1.26.62.01 sub_56b7710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7710.h"
#include "client/features/render/native/helpers/sub_5667860.h"


namespace native::helpers {

LIFT_FN(sub_56b7710, "sub_56b7710", 0x56b7710, sub_56b7710, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7710, 0x56b788f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b7779  call qword ptr [0xF99FFA0]
0x56b77aa  call qword ptr [0xF99FFA0]
0x56b780a  call 0x5667860
0x56b786d  call 0x9BC830
0x56b787d  call 0x9BC830
0x56b7889  call 0x75B60
#endif

// Boundary callees (not in lift set)
extern "C" void* sub_9bc830(std::uint64_t size);  // boundary=alloc: allocation fallback
extern "C" void sub_75b60();                      // boundary=stl: invalid parameter handler

// Global allocator object at 0x1233E1A8 (vtable at +0, allocate at vtable+8)
inline void* get_global_allocator() {
    return *native::gameData<void**>(0x1233E1A8);
}

// Allocator vtable function signature
using AllocVTableFn = void* (*)(void* allocator, std::uint64_t size);

uintptr_t sub_56b7710(void* self, std::uint64_t count, void* src, void* dst) {
    // Variables declared at function scope to avoid goto initialization issues
    std::uint64_t allocation_size = 0;
    std::uintptr_t rbx_val = 0;
    std::uintptr_t src_head = 0;
    std::uintptr_t dst_head = 0;
    std::uintptr_t stack_rbx_1 = 0;
    std::uintptr_t stack_rbx_2 = 0;
    void* stack_r12 = nullptr;
    void* stack_r12_2 = nullptr;
    sub_56b7710_rcx* frame = nullptr;

    // 0x56b7710..0x56b7734: basic block 0
    // 0x56b7710  push rbp
    // 0x56b7711  push r15
    // 0x56b7713  push r14
    // 0x56b7715  push r12
    // 0x56b7717  push rsi
    // 0x56b7718  push rdi
    // 0x56b7719  push rbx
    // 0x56b771a  sub rsp,0x50
    // 0x56b771e  lea rbp,[rsp+0x50]
    // 0x56b7723  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x56b772b  test rdx,rdx
    // 0x56b772e  je 0x56B7858
    // -> if count == 0 goto L_0x56b7858
    // -> if count != 0 goto L_0x56b7734
    if (count == 0) {
        goto L_0x56b7858;
    }

    // 0x56b7734..0x56b774a: basic block 1
    // 0x56b7734  mov r14,rdx
    // 0x56b7737  mov rax,0xCCCCCCCCCCCCCD
    // 0x56b7741  cmp rdx,rax
    // 0x56b7744  jae 0x56B7889
    // -> if count >= 0xCCCCCCCCCCCCCD goto L_0x56b7889
    // -> if count < 0xCCCCCCCCCCCCCD goto L_0x56b774a
    if (count >= 0xCCCCCCCCCCCCCDull) {
        goto L_0x56b7889;
    }

    // 0x56b774a..0x56b7764: basic block 2
    // 0x56b774a  mov rdi,r9
    // 0x56b774d  mov rsi,r8
    // 0x56b7750  mov r12,rcx
    // 0x56b7753  mov rax,r14
    // 0x56b7756  shl rax,6
    // 0x56b775a  lea r15,[rax+rax*4]
    // 0x56b775e  cmp r14,0xD
    // 0x56b7762  jb short 0x56B7799
    // -> if count < 0xD goto L_0x56b7799
    // -> if count >= 0xD goto L_0x56b7764
    allocation_size = count * 320;  // count * 64 * 5 = count * 320
    if (count < 0xD) {
        goto L_0x56b7799;
    }

    // 0x56b7764..0x56b7788: basic block 3
    // 0x56b7764  or r15,0x27
    // 0x56b7768  mov rcx,[0x1233E1A8]
    // 0x56b776f  mov rax,[rcx]
    // 0x56b7772  mov rax,[rax+8]
    // 0x56b7776  mov rdx,r15
    // 0x56b7779  call qword ptr [0xF99FFA0]
    // 0x56b777f  test rax,rax
    // 0x56b7782  je 0x56B7867
    // -> if allocation failed goto L_0x56b7867
    // -> if allocation succeeded goto L_0x56b7788
    L_0x56b7764:;
    allocation_size |= 0x27;
    allocation_size &= ~0x1F;  // align down to 32-byte boundary
    {
        void* allocator = get_global_allocator();
        // Load vtable from allocator, then allocate function from vtable+8
        void** vtable = *reinterpret_cast<void***>(allocator);
        AllocVTableFn alloc_fn = reinterpret_cast<AllocVTableFn>(vtable[1]);  // vtable+8
        void* allocated = alloc_fn(allocator, allocation_size);
        if (allocated == nullptr) {
            goto L_0x56b7867;
        }
        rbx_val = reinterpret_cast<std::uintptr_t>(allocated);
        goto L_0x56b7788;
    }

    // 0x56b7788..0x56b7799: basic block 4
    // 0x56b7788  mov rbx,rax
    // 0x56b778b  add rbx,0x27
    // 0x56b778f  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x56b7793  mov [rbx-8],rax
    // 0x56b7797  jmp short 0x56B77BC
    // -> if jmp goto L_0x56b77bc
    L_0x56b7788:;
    {
        std::uintptr_t aligned = (rbx_val + 0x27) & ~0x1F;
        *reinterpret_cast<void**>(aligned - 8) = reinterpret_cast<void*>(rbx_val);
        rbx_val = aligned;
        goto L_0x56b77bc;
    }

    // 0x56b7799..0x56b77bc: basic block 5
    // 0x56b7799  mov rcx,[0x1233E1A8]
    // 0x56b77a0  mov rax,[rcx]
    // 0x56b77a3  mov rax,[rax+8]
    // 0x56b77a7  mov rdx,r15
    // 0x56b77aa  call qword ptr [0xF99FFA0]
    // 0x56b77b0  mov rbx,rax
    // 0x56b77b3  test rax,rax
    // 0x56b77b6  je 0x56B787A
    // -> if allocation failed goto L_0x56b787a
    // -> if allocation succeeded goto L_0x56b77bc
    L_0x56b7799:;
    {
        void* allocator = get_global_allocator();
        void** vtable = *reinterpret_cast<void***>(allocator);
        AllocVTableFn alloc_fn = reinterpret_cast<AllocVTableFn>(vtable[1]);  // vtable+8
        void* allocated = alloc_fn(allocator, allocation_size);
        rbx_val = reinterpret_cast<std::uintptr_t>(allocated);
        if (allocated == nullptr) {
            goto L_0x56b787a;
        }
        // Fall through to L_0x56b77bc
    }

    // 0x56b77bc..0x56b77ec: basic block 6
    // 0x56b77bc  mov [r12],rbx
    // 0x56b77c0  mov [r12+8],rbx
    // 0x56b77c5  lea rax,[r14+r14*4]
    // 0x56b77c9  shl rax,6
    // 0x56b77cd  add rax,rbx
    // 0x56b77d0  mov [r12+0x10],rax
    // 0x56b77d5  mov rdi,[rdi]
    // 0x56b77d8  mov rsi,[rsi]
    // 0x56b77db  mov [rbp-0x28],rbx
    // 0x56b77df  mov [rbp-0x20],rbx
    // 0x56b77e3  mov [rbp-0x18],r12
    // 0x56b77e7  cmp rsi,rdi
    // 0x56b77ea  je short 0x56B7853
    // -> if *src == *dst goto L_0x56b7853
    // -> if *src != *dst goto L_0x56b77ec
    L_0x56b77bc:;
    frame = static_cast<sub_56b7710_rcx*>(self);
    frame->allocator_ptr = rbx_val;
    frame->current_ptr = rbx_val;
    frame->end_ptr = rbx_val + count * 320;

    src_head = *reinterpret_cast<std::uintptr_t*>(src);
    dst_head = *reinterpret_cast<std::uintptr_t*>(dst);

    stack_rbx_1 = rbx_val;
    stack_rbx_2 = rbx_val;
    stack_r12 = self;

    if (src_head == dst_head) {
        goto L_0x56b7853;
    }

    // 0x56b77ec..0x56b7800: basic block 7
    // 0x56b77ec  mov [rbp-0x10],r12
    // 0x56b77f0  add rbx,0x140
    // 0x56b77f7  nop [rax+rax]
    // -> if fallthrough goto L_0x56b7800
    L_0x56b77ec:;
    stack_r12_2 = self;
    rbx_val += 0x140;

    // 0x56b7800..0x56b7848: basic block 8 (loop)
    // 0x56b7800  lea rcx,[rbx-0x140]
    // 0x56b7807  mov rdx,rsi
    // 0x56b780a  call 0x5667860
    // 0x56b780f  nop
    // 0x56b7810  mov rax,[rsi+0x135]
    // 0x56b7817  mov [rbx-0xB],rax
    // 0x56b781b  movups xmm0,[rsi+0x118]
    // 0x56b7822  movups xmm1,[rsi+0x128]
    // 0x56b7829  movups [rbx-0x18],xmm1
    // 0x56b782d  movups [rbx-0x28],xmm0
    // 0x56b7831  mov [rbp-0x20],rbx
    // 0x56b7835  add rsi,0x140
    // 0x56b783c  add rbx,0x140
    // 0x56b7843  cmp rsi,rdi
    // 0x56b7846  jne short 0x56B7800
    // -> if rsi != rdi goto L_0x56b7800
    // -> if rsi == rdi goto L_0x56b7848
    do {
        void* dest_elem = reinterpret_cast<void*>(rbx_val - 0x140);
        sub_5667860(reinterpret_cast<sub_5667860_state*>(dest_elem),
                    reinterpret_cast<const sub_5667860_state*>(src_head));

        std::uint64_t val_135 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(src_head) + 0x135);
        *reinterpret_cast<std::uint64_t*>(rbx_val - 0xB) = val_135;

        // movups xmm0,[rsi+0x118] / movups [rbx-0x28],xmm0
        *reinterpret_cast<__m128i*>(rbx_val - 0x28) = *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(src_head) + 0x118);
        // movups xmm1,[rsi+0x128] / movups [rbx-0x18],xmm1
        *reinterpret_cast<__m128i*>(rbx_val - 0x18) = *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(src_head) + 0x128);

        stack_rbx_2 = rbx_val;
        src_head += 0x140;
        rbx_val += 0x140;
    } while (src_head != dst_head);

    // 0x56b7848..0x56b7853: basic block 9
    // 0x56b7848  add rbx,0xFFFFFFFFFFFFFEC0
    // 0x56b784f  mov r12,[rbp-0x10]
    // -> if fallthrough goto L_0x56b7853
    L_0x56b7848:;
    rbx_val -= 0x140;  // 0xFFFFFFFFFFFFFEC0 = -0x140
    self = stack_r12_2;

    // 0x56b7853..0x56b7858: basic block 10
    // 0x56b7853  mov [r12+8],rbx
    // -> if fallthrough goto L_0x56b7858
    L_0x56b7853:;
    static_cast<sub_56b7710_rcx*>(self)->current_ptr = rbx_val;

    // 0x56b7858..0x56b7867: basic block 11 (epilogue/return)
    // 0x56b7858  add rsp,0x50
    // 0x56b785c  pop rbx
    // 0x56b785d  pop rdi
    // 0x56b785e  pop rsi
    // 0x56b785f  pop r12
    // 0x56b7861  pop r14
    // 0x56b7863  pop r15
    // 0x56b7865  pop rbp
    // 0x56b7866  ret
    // -> (fall-through / ret / end)
    L_0x56b7858:;
    return rbx_val;

    // 0x56b7867..0x56b787a: basic block 12
    // 0x56b7867  mov rcx,r15
    // 0x56b786a  mov rbx,rax
    // 0x56b786d  call 0x9BC830
    // 0x56b7872  mov rax,rbx
    // 0x56b7875  jmp 0x56B7788
    // -> if jmp goto L_0x56b7788
    L_0x56b7867:;
    {
        void* fallback_alloc = sub_9bc830(allocation_size);
        rbx_val = reinterpret_cast<std::uintptr_t>(fallback_alloc);
        std::uintptr_t aligned = (rbx_val + 0x27) & ~0x1F;
        *reinterpret_cast<void**>(aligned - 8) = fallback_alloc;
        rbx_val = aligned;
        goto L_0x56b77bc;
    }

    // 0x56b787a..0x56b7889: basic block 13
    // 0x56b787a  mov rcx,r15
    // 0x56b787d  call 0x9BC830
    // 0x56b7882  xor ebx,ebx
    // 0x56b7884  jmp 0x56B77BC
    // -> if jmp goto L_0x56b77bc
    L_0x56b787a:;
    {
        sub_9bc830(allocation_size);
        rbx_val = 0;
        goto L_0x56b77bc;
    }

    // 0x56b7889..0x56b788f: basic block 14
    // 0x56b7889  call 0x75B60
    // 0x56b788e  int3
    // -> (fall-through / ret / end)
    L_0x56b7889:;
    sub_75b60();
    __debugbreak();  // int3 - unreachable, invalid parameter
    return 0;
}

// Layout assertions for liftcheck
static_assert(offsetof(sub_56b7710_rcx, allocator_ptr) == 0x0, "sub_0x56b7710 rcx+0x0 field");
static_assert(offsetof(sub_56b7710_rcx, current_ptr) == 0x8, "sub_0x56b7710 rcx+0x8 field");
static_assert(offsetof(sub_56b7710_rcx, end_ptr) == 0x10, "sub_0x56b7710 rcx+0x10 field");
static_assert(sizeof(sub_56b7710_rcx) >= 0x18, "sub_0x56b7710 rcx sizeof lower bound");

static_assert(offsetof(sub_56b7710_rdx, allocate_fn) == 0x8, "sub_0x56b7710 rdx+0x8 field");
static_assert(sizeof(sub_56b7710_rdx) >= 0x10, "sub_0x56b7710 rdx sizeof lower bound");

static_assert(offsetof(sub_56b7710_r8, source_head) == 0x0, "sub_0x56b7710 r8+0x0 field");
static_assert(offsetof(sub_56b7710_r8, source_data1) == 0x118, "sub_0x56b7710 r8+0x118 field");
static_assert(offsetof(sub_56b7710_r8, source_data2) == 0x128, "sub_0x56b7710 r8+0x128 field");
static_assert(sizeof(sub_56b7710_r8) >= 0x138, "sub_0x56b7710 r8 sizeof lower bound");

static_assert(offsetof(sub_56b7710_r9, dest_head) == 0x0, "sub_0x56b7710 r9+0x0 field");
static_assert(sizeof(sub_56b7710_r9) >= 0x8, "sub_0x56b7710 r9 sizeof lower bound");

} // namespace native::helpers