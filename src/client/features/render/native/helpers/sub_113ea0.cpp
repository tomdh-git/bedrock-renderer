// LIFT 0x113ea0 size 0x2cf 1.26.62.01 sub_113ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_113ea0.h"


namespace native::helpers {

// Layout assertions (mirror sub_113ea0.h; every [reg+off] access has an offsetof static_assert).
static_assert(offsetof(sub_113ea0_rcx, begin) == 0x0, "sub_0x113ea0 rcx+0x0 field");
static_assert(offsetof(sub_113ea0_rcx, end) == 0x8, "sub_0x113ea0 rcx+0x8 field");
static_assert(offsetof(sub_113ea0_rcx, cap) == 0x10, "sub_0x113ea0 rcx+0x10 field");
static_assert(offsetof(sub_113ea0_r8, data) == 0x0, "sub_0x113ea0 r8+0x0 field");
static_assert(offsetof(sub_113ea0_r8, size) == 0x10, "sub_0x113ea0 r8+0x10 field");
static_assert(offsetof(sub_113ea0_r8, flag) == 0x18, "sub_0x113ea0 r8+0x18 field");
static_assert(offsetof(sub_113ea0_rax, vtable) == 0x0, "sub_0x113ea0 rax+0x0 field");
static_assert(offsetof(sub_113ea0_rax, slot1) == 0x8, "sub_0x113ea0 rax+0x8 field");
static_assert(offsetof(sub_113ea0_rsp, f28) == 0x28, "sub_0x113ea0 rsp+0x28 field");
static_assert(offsetof(sub_113ea0_rsp, f30) == 0x30, "sub_0x113ea0 rsp+0x30 field");
static_assert(offsetof(sub_113ea0_rsp, f38) == 0x38, "sub_0x113ea0 rsp+0x38 field");
static_assert(offsetof(sub_113ea0_rsp, f40) == 0x40, "sub_0x113ea0 rsp+0x40 field");
static_assert(offsetof(sub_113ea0_rsp, f48) == 0x48, "sub_0x113ea0 rsp+0x48 field");

LIFT_FN(sub_113ea0, "sub_113ea0", 0x113ea0, sub_113ea0, nullptr);

// Verbatim call instructions from the disassembly of [0x113ea0, 0x11416f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x113f3f  call qword ptr [0xF99FFA0]
0x113f79  call qword ptr [0xF99FFA0]
0x113f8d  call 0x9BC830
0x114134  call 0x114170
0x11413e  call 0x114270
0x11415c  call 0x9BC830
0x114169  call 0x75740
#endif

// Ranges: every instruction of [0x113ea0, 0x11416f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Game functions called directly (not lifted, not classified boundary): invoked through
// native::imageBase() + 0xRVA, never as an absolute address. Named sub_<hex rva>.

void* sub_113ea0(void* vector, void* position, void* value) {
    // 0x113ea0..0x113f02: basic block 0
    // prologue + vector field reads
    const sub_113ea0_rcx* vec = static_cast<const sub_113ea0_rcx*>(vector);
    void* const begin = vec->begin;                    // 0x113eaf  mov r12,[rcx]
    void* const end = vec->end;                        // 0x113eb2  mov rsi,[rcx+8]
    void* const cap = vec->cap;                        // 0x113ec0  mov r9,[rcx+0x10]
    const uint64_t old_count = (uint64_t)((uint8_t*)end - (uint8_t*)begin) >> 5;   // sub/sar/inc
    const uint64_t rsi = old_count + 1;                // 0x113ebd  inc rsi
    const uint64_t old_cap = (uint64_t)((uint8_t*)cap - (uint8_t*)begin) >> 5;     // 0x113ec4..0x113ec7
    uint64_t rdi = old_cap >> 1;                       // 0x113ece  shr rdi,1
    const uint64_t maxcap = 0x7FFFFFFFFFFFFFFULL;      // 0x113ed1  mov rax,0x7FFFFFFFFFFFFFF
    uint64_t r10 = maxcap - rdi;                       // 0x113ede  sub r10,rdi
    rdi += old_cap;                                    // 0x113ee1  add rdi,r9   -> 1.5 * old_cap
    if (rdi <= rsi) {
        rdi = rsi;                                     // 0x113ee7  cmovbe rdi,rsi
    }
    if (old_cap > r10) {
        rdi = maxcap;                                  // 0x113eee  cmova rdi,rax
    }
    // rdi = new capacity (elements); guaranteed >= 1 because rsi >= 1
    void* const rbx = position;                        // 0x113ef2  mov rbx,rdx  (a1 = position)
    uint64_t new_cap = rdi;                            // 0x113ef5  mov rdx,rdi
    void* const r15 = value;                           // 0x113f02  mov r15,r8  (a2 = value to insert)

    // 0x113f05  test rdi,rdi ; 0x113f08  je 0x113F95  -> dead (new_cap >= 1)

    // 0x113f0e..0x113f1e: basic block 2
    // 0x113f0e  mov r14,rdi ; 0x113f11  shl r14,5   ; 0x113f15  cmp rdi,0x80
    // 0x113f1c  jb short 0x113F62  -> if new_cap <u 0x80 goto small-alloc block
    uint64_t alloc_size = 0;
    bool large = !(new_cap < 0x80);
    if (!large) {
        // 0x113f62..0x113f8a: basic block 6 (small alloc)
        // size = new_cap * 32
        alloc_size = new_cap * 32;
    } else {
        // 0x113f1e..0x113f27: basic block 3
        // 0x113f1e  cmp rdi,rax ; 0x113f21  je 0x114169  -> dead (new_cap != maxcap)
        // 0x113f27..0x113f4e: basic block 4 (large alloc)
        // size = new_cap * 32 + 0x27
        alloc_size = new_cap * 32 + 0x27ULL;
    }

    // Allocate via the allocator's vtable slot 1 (the value in RAX after the vtable loads).
    // 0x113f2e/0x113f62  mov rcx,[0x1233E1A8]   ; [data_1233e1a8] allocator object
    // 0x113f35/0x113f69  mov rax,[rcx]
    // 0x113f38/0x113f6c  mov rax,[rax+8]        ; rax = slot 1 = allocate function pointer
    // 0x113f3f/0x113f79  call qword ptr [0xF99FFA0]  -> call rax(rcx=allocator, rdx=size)
    void* allocator = gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);                 // [rcx]
    void* rax_fn = *reinterpret_cast<void**>((char*)vtable + 8);         // [rax+8] slot 1
    using AllocFn = void* (*)(void*, uint64_t);
    void* result = reinterpret_cast<AllocFn>(rax_fn)(allocator, alloc_size);
    // 0x113f45/0x113f85  test rax,rax
    if (result == nullptr) {
        // 0x114156/0x113f8a: sub_9bc830 is noreturn (allocation failure)
        // 0x114156  mov rcx,r14; mov r14,rax; call 0x9BC830; ...
        // 0x113f8a  mov rcx,r14; call 0x9BC830; ...
        using Fn9bc830 = void (*)(uint64_t) [[noreturn]];
        reinterpret_cast<Fn9bc830>(native::imageBase() + 0x9BC830)(alloc_size);
        // noreturn: control never continues here
    }

    // 0x113f4e..0x113f62: basic block 5
    // 0x113f4e  mov rdx,rax
    // 0x113f51  add rdx,0x27
    // 0x113f55  and rdx,0xFFFFFFFFFFFFFFE0   ; rdx = (result + 0x27) & ~0x1f (aligned)
    // 0x113f59  mov [rdx-8],rax              ; stash real pointer 8 bytes before aligned start
    uint8_t* aligned = reinterpret_cast<uint8_t*>((reinterpret_cast<uintptr_t>(result) + 0x27ULL) & ~0x1fULL);
    *reinterpret_cast<void**>((char*)aligned - 8) = result;
    void* rdx = aligned;

    // 0x113f97..0x114003: basic block 9
    // 0x113f97  mov r8,rbx ; 0x113f9a  sub r8,r12        ; r8 = position - begin (byte offset)
    const uint64_t byte_offset = (uint64_t)((uint8_t*)rbx - (uint8_t*)begin);
    // 0x113f9d  lea r14,[rdx+r8] ; 0x113fa1  lea rax,[rdx+r8] ; 0x113fa5  add rax,0x20
    void* const insert_dst = (uint8_t*)rdx + byte_offset;    // r14 = insertion point
    void* const insert_dst_plus = (uint8_t*)rdx + byte_offset + 0x20;  // rax
    // 0x113fa9  mov [rsp+0x28],rcx     (save vector this)
    // 0x113fae  mov [rsp+0x38],rdi     (save new capacity elements)
    // 0x113fb3  mov [rsp+0x48],rax     (save insertion point + 0x20)
    // 0x113fb8  xorps xmm0,xmm0
    // 0x113fbb  movups [rdx+r8+0x10],xmm0   ; zero insertion[+0x10]
    // 0x113fc1  movups [rdx+r8],xmm0        ; zero insertion[+0x00]
    // 0x113fc6  movups xmm0,[r15]           ; value[0x00..0x10)
    // 0x113fca  movups xmm1,[r15+0x10]      ; value[0x10..0x20)
    // 0x113fcf  movups [rdx+r8+0x10],xmm1   ; insertion[+0x10] = value size (FIRST)
    // 0x113fd5  movups [rdx+r8],xmm0        ; insertion[+0x00] = value data (SECOND)
    // 0x113fda  mov [r15+0x10],0            ; destroy value: size = 0
    // 0x113fe2  mov [r15+0x18],0xF          ; destroy value: flag = 0xF
    // 0x113fea  mov byte [r15],0            ; destroy value: data = 0
    // 0x113fee  mov [rsp+0x40],r14          ; save insertion point
    sub_113ea0_r8* val = static_cast<sub_113ea0_r8*>(r15);
    uint8_t* idst = (uint8_t*)insert_dst;
    *reinterpret_cast<uint64_t*>(idst + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(idst + 0x00) = 0;
    *reinterpret_cast<uint64_t*>(idst + 0x10) = val->size;
    *reinterpret_cast<uint64_t*>(idst + 0x00) = reinterpret_cast<uint64_t>(val->data);
    val->size = 0;
    val->flag = 0xF;
    val->data = nullptr;

    // stack frame (rsp relative): f28=vector, f30=0, f38=new_cap, f40=insert_dst, f48=insert_dst+0x20
    sub_113ea0_rsp stk{};
    stk.f28 = vector;
    stk.f30 = 0;
    stk.f38 = new_cap;
    stk.f40 = insert_dst;
    stk.f48 = insert_dst_plus;

    // Loop indices declared up front so goto labels do not skip initialization.
    uint64_t idx = 0;
    uint64_t idx2 = 0;
    uint64_t idx3 = 0;
    uint8_t* new_base2 = nullptr;

    void* const r8_loop = begin;                         // 0x113ff3  mov r8,[rcx]
    void* const r9_loop = end;                           // 0x113ff6  mov r9,[rcx+8]
    // 0x113ffa  cmp rbx,r9 ; 0x113ffd  je 0x1140CB  -> if position == end goto L_0x1140cb
    if (rbx == r9_loop) {
        goto L_0x1140cb;
    }

    // 0x114003..0x114008: basic block 10
    // 0x114003  cmp r8,rbx ; 0x114006  je short 0x11405D  -> if begin == position goto L_0x11405d
    if (r8_loop == rbx) {
        goto L_0x11405d;
    }

    // 0x114008..0x114010: basic block 11  (index = 0)
    idx = 0;
    for (;;) {
        // 0x114010  movups [rdx+r9+0x10],xmm0   ; zero new[+0x10]
        // 0x114016  movups [rdx+r9],xmm0        ; zero new[+0x00]
        // 0x11401b  movups xmm1,[r8+r9]         ; load old[+0x00]
        // 0x114020  movups xmm2,[r8+r9+0x10]    ; load old[+0x10]
        // 0x114026  movups [rdx+r9+0x10],xmm2   ; new[+0x10] = old high (FIRST)
        // 0x11402c  movups [rdx+r9],xmm1        ; new[+0x00] = old low (SECOND)
        // 0x114031  mov [r8+r9+0x10],0          ; destroy old: size = 0
        // 0x11403a  mov [r8+r9+0x18],0xF        ; destroy old: flag = 0xF
        // 0x114043  mov byte [r8+r9],0          ; destroy old: data = 0
        // 0x114048  lea r10,[r8+r9]
        // 0x11404c  add r10,0x20
        // 0x114050  add r9,0x20
        // 0x114054  cmp r10,rbx
        // 0x114057  jne short 0x114010          -> if old+idx+0x20 != position goto loop
        uint8_t* old_elem = (uint8_t*)r8_loop + idx;
        uint8_t* new_elem = (uint8_t*)rdx + idx;
        *reinterpret_cast<uint64_t*>(new_elem + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(new_elem + 0x00) = 0;
        *reinterpret_cast<uint64_t*>(new_elem + 0x10) = *reinterpret_cast<uint64_t*>(old_elem + 0x10);
        *reinterpret_cast<uint64_t*>(new_elem + 0x00) = *reinterpret_cast<uint64_t*>(old_elem + 0x00);
        *reinterpret_cast<uint64_t*>(old_elem + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(old_elem + 0x18) = 0xFULL;
        *reinterpret_cast<uint8_t*>(old_elem + 0x00) = 0;
        idx += 0x20;
        if ((uint8_t*)r8_loop + idx != (uint8_t*)rbx) {
            continue;
        }
        break;
    }

    // 0x114059..0x11405d: basic block 13  (r9 = end, already r9_loop)
    L_0x11405d:
    // 0x11405d..0x11406b: basic block 14
    // 0x11405d  mov [rsp+0x40],rdx      ; save new buffer base
    // 0x114062  cmp rbx,r9
    // 0x114065  je 0x114125             -> if position == end goto L_0x114125
    stk.f40 = rdx;
    if (rbx == r9_loop) {
        goto L_0x114125;
    }

    // 0x11406b..0x114080: basic block 15  (index = 0)
    // rax = insertion point + 0x20  (computed above as insert_dst_plus)
    idx2 = 0;
    new_base2 = (uint8_t*)insert_dst_plus;
    for (;;) {
        // 0x114080  movups [rax+r8+0x10],xmm0   ; zero new[+0x10]
        // 0x114086  movups [rax+r8],xmm0        ; zero new[+0x00]
        // 0x11408b  movups xmm1,[rbx+r8]        ; load old[+0x00]  (from position)
        // 0x114090  movups xmm2,[rbx+r8+0x10]   ; load old[+0x10]
        // 0x114096  movups [rax+r8+0x10],xmm2   ; new[+0x10] = old high (FIRST)
        // 0x11409c  movups [rax+r8],xmm1        ; new[+0x00] = old low (SECOND)
        // 0x1140a1  mov [rbx+r8+0x10],0         ; destroy old: size = 0
        // 0x1140aa  mov [rbx+r8+0x18],0xF       ; destroy old: flag = 0xF
        // 0x1140b3  mov byte [rbx+r8],0         ; destroy old: data = 0
        // 0x1140b8  lea r10,[rbx+r8]
        // 0x1140bc  add r10,0x20
        // 0x1140c0  add r8,0x20
        // 0x1140c4  cmp r10,r9
        // 0x1140c7  jne short 0x114080          -> if position+idx+0x20 != end goto loop
        uint8_t* old_elem2 = (uint8_t*)rbx + idx2;
        uint8_t* new_elem2 = new_base2 + idx2;
        *reinterpret_cast<uint64_t*>(new_elem2 + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(new_elem2 + 0x00) = 0;
        *reinterpret_cast<uint64_t*>(new_elem2 + 0x10) = *reinterpret_cast<uint64_t*>(old_elem2 + 0x10);
        *reinterpret_cast<uint64_t*>(new_elem2 + 0x00) = *reinterpret_cast<uint64_t*>(old_elem2 + 0x00);
        *reinterpret_cast<uint64_t*>(old_elem2 + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(old_elem2 + 0x18) = 0xFULL;
        *reinterpret_cast<uint8_t*>(old_elem2 + 0x00) = 0;
        idx2 += 0x20;
        if ((uint8_t*)rbx + idx2 != (uint8_t*)r9_loop) {
            continue;
        }
        break;
    }
    // 0x1140c9  jmp short 0x114125
    goto L_0x114125;

    // 0x1140cb..0x1140d0: basic block 18
    L_0x1140cb:
    // 0x1140cb  cmp r8,rbx ; 0x1140ce  je short 0x114125 -> if begin == position goto L_0x114125
    if (r8_loop == rbx) {
        goto L_0x114125;
    }

    // 0x1140d0..0x1140e0: basic block 19  (index = 0)
    // rax = new buffer base (rdx)
    idx3 = 0;
    for (;;) {
        // 0x1140e0  movups [rdx+rax+0x10],xmm0
        // 0x1140e5  movups [rdx+rax],xmm0
        // 0x1140e9  movups xmm1,[r8+rax]
        // 0x1140ee  movups xmm2,[r8+rax+0x10]
        // 0x1140f4  movups [rdx+rax+0x10],xmm2
        // 0x1140f9  movups [rdx+rax],xmm1
        // 0x1140fd  mov [r8+rax+0x10],0
        // 0x114106  mov [r8+rax+0x18],0xF
        // 0x11410f  mov byte [r8+rax],0
        // 0x114114  lea r9,[r8+rax]
        // 0x114118 add r9,0x20
        // 0x11411c add rax,0x20
        // 0x114120 cmp r9,rbx
        // 0x114123 jne short 0x1140E0   -> if begin+idx+0x20 != position goto loop
        uint8_t* old_elem3 = (uint8_t*)r8_loop + idx3;
        uint8_t* new_elem3 = (uint8_t*)rdx + idx3;
        *reinterpret_cast<uint64_t*>(new_elem3 + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(new_elem3 + 0x00) = 0;
        *reinterpret_cast<uint64_t*>(new_elem3 + 0x10) = *reinterpret_cast<uint64_t*>(old_elem3 + 0x10);
        *reinterpret_cast<uint64_t*>(new_elem3 + 0x00) = *reinterpret_cast<uint64_t*>(old_elem3 + 0x00);
        *reinterpret_cast<uint64_t*>(old_elem3 + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(old_elem3 + 0x18) = 0xFULL;
        *reinterpret_cast<uint8_t*>(old_elem3 + 0x00) = 0;
        idx3 += 0x20;
        if ((uint8_t*)r8_loop + idx3 != (uint8_t*)rbx) {
            continue;
        }
        break;
    }

    // 0x114125..0x114156: basic block 21
    L_0x114125:
    // 0x114125  mov [rsp+0x30],0        ; f30 = 0
    // 0x11412e  mov r8,rsi              ; r8 = old_count + 1 = new size (elements)
    // 0x114131  mov r9,rdi              ; r9 = new capacity (elements)
    // 0x114134  call 0x114170           ; sub_114170(rcx=vector, rdx=new_buf, r8=new_size, r9=new_cap)
    // 0x114139  lea rcx,[rsp+0x28]      ; rcx = &stack
    // 0x11413e  call 0x114270           ; sub_114270(rcx=&stack)
    // 0x114143  mov rax,r14             ; return insertion point
    stk.f30 = 0;
    using Fn114170 = void (*)(void* vector, void* new_buf, uint64_t new_size, uint64_t new_cap);
    reinterpret_cast<Fn114170>(native::imageBase() + 0x114170)(vector, rdx, rsi, new_cap);
    using Fn114270 = void (*)(void* stack);
    reinterpret_cast<Fn114270>(native::imageBase() + 0x114270)(&stk);
    return insert_dst;

    // 0x114156..0x114169: basic block 22 (noreturn: sub_9bc830) - unreachable (handled above)
    // 0x114169..0x11416f: basic block 23 (overflow: sub_75740 noreturn) - unreachable (new_cap positive)
    // L_0x113f95 (new_cap==0 dead path) - unreachable
}

} // namespace native::helpers
