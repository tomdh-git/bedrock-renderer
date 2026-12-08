// LIFT 0x113ea0 size 0x2cf 1.26.62.01 sub_113ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_113ea0.h"

#include <cstdint>
#include <cstddef>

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

void* sub_113ea0(void* vector, void* position, void* value) {
    // 0x113ea0..0x113f02: block 0 - prologue, vector field reads, new_cap computation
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
    if (rdi <= rsi) {                                  // 0x113ee4  cmp rdi,rsi ; 0x113ee7  cmovbe rdi,rsi
        rdi = rsi;
    }
    if (old_cap > r10) {                               // 0x113eeb  cmp r9,r10 ; 0x113eee  cmova rdi,rax
        rdi = maxcap;
    }
    const uint64_t new_cap = rdi;
    // 0x113ef2  mov rbx,rdx ; 0x113ef5  mov rdx,rdi ; 0x113f08  je 0x113f95 - dead (new_cap >= 1)
    void* const rbx = position;                        // 0x113ef2  mov rbx,rdx  (a1 = position)
    void* const r15 = value;                           // 0x113f02  mov r15,r8  (a2 = value)

    // 0x113f0e..0x113f3f: select allocation size; call the vtable slot-1 allocate function
    // (the value the listing leaves in RAX just before the guarded indirect call)
    // 0x113f2e  mov rcx,[0x1233E1A8]   ; [data_1233e1a8] allocator object
    void* const allocator = gameData<void*>(0x1233E1A8);
    // 0x113f35  mov rax,[rcx]        ; rax = vtable pointer
    // 0x113f38 / 0x113f6c  mov rax,[rax+8]   ; rax = vtable slot 1 = allocate function pointer
    void* const vtable = *reinterpret_cast<void**>(allocator);                 // [rcx]
    void* const rax_fn = *reinterpret_cast<void**>((char*)vtable + 8);         // [rax+8] slot 1
    using AllocFn = void* (*)(void*, uint64_t);
    AllocFn const alloc = reinterpret_cast<AllocFn>(rax_fn);
    uint64_t r14 = new_cap << 5;                       // 0x113f0e  mov r14,rdi ; 0x113f11  shl r14,5
    void* rdx = nullptr;
    if (new_cap < 0x80) {                              // 0x113f15  cmp rdi,0x80 ; 0x113f1c  jb 0x113f62
        // 0x113f62..0x113f79: small alloc, size = r14
        rdx = alloc(allocator, r14);
        if (rdx == nullptr) {                          // 0x113f88  jne 0x113f97 ; else fall to 0x113f8a
            // 0x113f8d  call 0x9BC830 (rcx=r14) - noreturn (allocation failure)
            reinterpret_cast<void (*)(uint64_t)>(native::imageBase() + 0x9BC830)(r14);
            return nullptr;
        }
    } else {
        // 0x113f1e  cmp rdi,rax ; 0x113f21  je 0x114169
        if (new_cap == maxcap) {                       // 0x114169  call 0x75740 - noreturn (overflow)
            reinterpret_cast<void (*)()>(native::imageBase() + 0x75740)();
            return nullptr;
        }
        // 0x113f2a  add r14,0x27                       ; large alloc size
        r14 += 0x27ULL;
        // 0x113f3f  call qword ptr [0xF99FFA0]
        void* const result = alloc(allocator, r14);
        if (result == nullptr) {                       // 0x114156  call 0x9BC830 (rcx=r14) - noreturn
            reinterpret_cast<void (*)(uint64_t)>(native::imageBase() + 0x9BC830)(r14);
            return nullptr;
        }
        // 0x113f4e  mov rdx,rax ; add rdx,0x27 ; and rdx,~0x1f ; mov [rdx-8],rax
        rdx = (void*)(((uintptr_t)result + 0x27ULL) & ~0x1fULL);
        *reinterpret_cast<void**>((char*)rdx - 8) = result;
    }
    // 0x113f97: rdx = new buffer base

    // 0x113f97..0x114003: block 9
    const uint64_t byte_offset = (uint64_t)((uint8_t*)rbx - (uint8_t*)begin);
    void* const insert_dst = (uint8_t*)rdx + byte_offset;    // r14 = rdx + byte_offset
    void* const insert_dst_plus = (uint8_t*)rdx + byte_offset + 0x20;  // rax
    // 0x113fa9  mov [rsp+0x28],rcx ; 0x113fae  mov [rsp+0x38],rdi ; 0x113fb3  mov [rsp+0x48],rax
    sub_113ea0_rsp stk{};
    stk.f28 = vector;
    stk.f38 = new_cap;
    stk.f48 = insert_dst_plus;

    // 32-byte element copy / destroy helpers (listing copies two movups = full 32 bytes)
    auto copy32 = [](std::uint8_t* dst, const std::uint8_t* src) {
        std::uint64_t* d = reinterpret_cast<std::uint64_t*>(dst);
        const std::uint64_t* s = reinterpret_cast<const std::uint64_t*>(src);
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    };
    auto destroy32 = [](const std::uint8_t* e) {
        sub_113ea0_r8* r8 = reinterpret_cast<sub_113ea0_r8*>((std::uint8_t*)e);
        r8->size = 0;                                  // 0x114031/0x1140a1/0x1140fd: size = 0
        r8->flag = 0xF;                                // 0x11403a/0x1140aa/0x114106: flag = 0xF
        r8->data = nullptr;                            // 0x114043/0x1140b3/0x11410f: data = 0
    };

    // 0x113fb8..0x113fea: copy value into insertion point, then destroy value
    copy32((std::uint8_t*)insert_dst, (const std::uint8_t*)r15);  // movups value -> insertion
    destroy32((std::uint8_t*)r15);                                // destroy value: size=0, flag=0xF, data=0
    // 0x113fee  mov [rsp+0x40],r14
    stk.f40 = insert_dst;

    // 0x113ffa  cmp rbx,r9 ; 0x113ffd  je 0x1140cb   -> if position == end goto L_0x1140cb
    if (rbx == end) {
        goto L_0x1140cb;
    }
    // 0x114003  cmp r8,rbx ; 0x114006  je short 0x11405D   -> if begin == position goto L_0x11405d
    if (begin == rbx) {
        goto L_0x11405d;
    }
    // 0x114010..0x114057: block 11 - loop A: copy old[begin, position) to new[begin, position), destroy old
    {
        uint64_t idx = 0;
        const std::uint8_t* obase = (const std::uint8_t*)begin;
        std::uint8_t* nbase = (std::uint8_t*)rdx;
        for (;;) {
            copy32(nbase + idx, obase + idx);
            destroy32(obase + idx);
            idx += 0x20;
            if (obase + idx != (const std::uint8_t*)rbx) {
                continue;
            }
            break;
        }
    }
    L_0x11405d:
    // 0x11405d  mov [rsp+0x40],rdx
    stk.f40 = rdx;
    // 0x114062  cmp rbx,r9 ; 0x114065  je 0x114125   -> if position == end goto L_0x114125
    if (rbx == end) {
        goto L_0x114125;
    }
    // 0x114080..0x1140c7: block 15 - loop B: copy old[position, end) to new[insert_dst_plus, ...), destroy old
    {
        uint64_t idx2 = 0;
        const std::uint8_t* obase = (const std::uint8_t*)rbx;
        std::uint8_t* nbase = (std::uint8_t*)insert_dst_plus;
        for (;;) {
            copy32(nbase + idx2, obase + idx2);
            destroy32(obase + idx2);
            idx2 += 0x20;
            if (obase + idx2 != (const std::uint8_t*)end) {
                continue;
            }
            break;
        }
    }
    goto L_0x114125;
    L_0x1140cb:
    // 0x1140cb  cmp r8,rbx ; 0x1140ce  je short 0x114125   -> if begin == position goto L_0x114125
    if (begin == rbx) {
        goto L_0x114125;
    }
    // 0x1140e0..0x114123: block 19 - loop C: copy old[begin, position) to new[base, ...), destroy old
    {
        uint64_t idx3 = 0;
        const std::uint8_t* obase = (const std::uint8_t*)begin;
        std::uint8_t* nbase = (std::uint8_t*)rdx;
        for (;;) {
            copy32(nbase + idx3, obase + idx3);
            destroy32(obase + idx3);
            idx3 += 0x20;
            if (obase + idx3 != (const std::uint8_t*)rbx) {
                continue;
            }
            break;
        }
    }
    L_0x114125:
    // 0x114125  mov [rsp+0x30],0
    stk.f30 = 0;
    // 0x114134  call 0x114170 (rcx=vector, rdx=new_buf, r8=new_size, r9=new_cap)
    using Fn114170 = void (*)(void*, void*, uint64_t, uint64_t);
    reinterpret_cast<Fn114170>(native::imageBase() + 0x114170)(vector, rdx, rsi, new_cap);
    // 0x11413e  call 0x114270 (rcx=&stack)
    using Fn114270 = void (*)(void*);
    reinterpret_cast<Fn114270>(native::imageBase() + 0x114270)(&stk);
    // 0x114143  mov rax,r14 -> return insert_dst
    return insert_dst;
}

} // namespace native::helpers
