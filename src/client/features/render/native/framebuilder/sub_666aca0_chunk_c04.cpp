// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed part 5/9
// CHUNK 0x666ce59..0x666e5ac
// Unit U-EX4.666aca0.c04 -- shared dispatch/teardown tail (chunk 5/9).
// Static inline step function; live state in ChunkState_666aca0_c04
// (docs/functions/0x666aca0.md section 'Chunk state' (c04)).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c04.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim call quotes for liftcheck --range 0x666aca0 0x666ce59 0x666e5ac.
// First instruction: 0x666ce59  mov rcx,[0x1233E1B0]
// Last instruction:  0x666e5a5  mov [rbp+0x560],rcx (range end 0x666e5ac is exclusive).
0x666ce6a  call qword ptr [0xF99FFA0]
0x666cea3  call qword ptr [0xF99FFA0]
0x666cec9  call 0xEEC6EC0
0x666cee5  call 0x5ABA6D0
0x666cf00  call qword ptr [0xF99FFA0]
0x666cf5e  call 0xE86B370
0x666cf86  call qword ptr [0xF99FFA0]
0x666cf9c  call qword ptr [0xF99FFA0]
0x666cfb6  call 0xBBD7F70
0x666d07d  call 0x5679DB0
0x666d1b6  call 0xE869FF0
0x666d28c  call 0xE86B370
0x666d2b4  call qword ptr [0xF99FFA0]
0x666d2ca  call qword ptr [0xF99FFA0]
0x666d36d  call 0xBCABA00
0x666d40c  call 0x5679DB0
0x666d4a4  call 0x5679DB0
0x666d4de  call 0xBBD7C70
0x666d4ee  call 0x4DEDD00
0x666d5b6  call qword ptr [0xF99FFA0]
0x666d5cc  call qword ptr [0xF99FFA0]
0x666d607  call 0x66A0F60
0x666d6d3  call 0xE869FF0
0x666d886  call 0xE93BF00
0x666d8e2  call 0xE935700
0x666dad4  call qword ptr [0xF99FFA0]
0x666db18  call 0x9B020
0x666db43  call qword ptr [0xF99FFA0]
0x666db73  call 0xEEC6EC0
0x666db93  call 0x9B020
0x666dbf2  call qword ptr [0xF99FFA0]
0x666dc52  call 0x76B30
0x666dc8a  call 0xAA840
0x666dce6  call 0x66A02D0
0x666dd1b  call 0x67CFD80
0x666ddac  call qword ptr [0xF99FFA0]
0x666ddc6  call qword ptr [0xF99FFA0]
0x666ddf7  call qword ptr [0xF99FFA0]
0x666de51  call 0x358C40
0x666dea0  call 0xE935700
0x666dee1  call r8
0x666df55  call qword ptr [0xF99FFA0]
0x666e00b  call r8
0x666e07f  call qword ptr [0xF99FFA0]
0x666e172  call qword ptr [0xF99FFA0]
0x666e18c  call qword ptr [0xF99FFA0]
0x666e1b2  call qword ptr [0xF99FFA0]
0x666e1c8  call qword ptr [0xF99FFA0]
0x666e209  call 0xE935700
0x666e247  call 0x9B250
0x666e254  call 0xE935700
0x666e26d  call 0xE935700
0x666e3ca  call 0xEEC6EB0
0x666e487  call 0xEEC73F0
0x666e4e4  call 0x77D80
0x666e55b  call 0xEEC6EB0
#endif

namespace native { namespace framebuilder {

// 16-byte copy/clear helpers: the original uses movups/movaps/movlps/movss on the
// same bytes; memcpy has identical reads and writes.
static inline void c04_copy(void* dst, const void* src, std::size_t n) {
    std::memcpy(dst, src, n);
}
static inline void c04_copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}
static inline void c04_zero16(void* dst) {
    std::uint64_t zero[2] = { 0, 0 };
    std::memcpy(dst, zero, 16);
}
// call qword ptr [0xF99FFA0] is the compiler's jmp-rax thunk: the real target is the
// function pointer loaded into RAX from the vtable just before it. Call that pointer.
static inline std::uint64_t c04_vcall_u64(void* object, std::size_t slotByteOffset,
                                           std::uint64_t arg) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<std::uint64_t (*)(void*, std::uint64_t)>(
        vt[slotByteOffset / sizeof(void*)]);
    return fn(object, arg);
}
static inline std::uint64_t c04_vcall0_u64(void* object, std::size_t slotByteOffset) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<std::uint64_t (*)(void*)>(
        vt[slotByteOffset / sizeof(void*)]);
    return fn(object);
}
static inline void c04_vcall_void(void* object, std::size_t slotByteOffset) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<void (*)(void*)>(vt[slotByteOffset / sizeof(void*)]);
    fn(object);
}
// [0x1233E1A8] + vtable slot 1: the global allocator (0x666dad4, 0x666db43, ...).
static inline void* c04_alloc(std::uint64_t bytes) {
    void* allocator = *reinterpret_cast<void**>(native::imageBase() + kC04Data1233E1A8);
    void** vt = *reinterpret_cast<void***>(allocator);
    auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]);
    return fn(allocator, bytes);
}
// TLS profiler gate: eax=[counter]; rcx=[tls[gs:0x58]+idx*8]; jg when eax > [rcx+4].
static inline bool c04_profiler_skip(std::uint32_t counterRva) {
    const std::int32_t value = *reinterpret_cast<std::int32_t*>(native::imageBase() + counterRva);
    const std::uint32_t index = *reinterpret_cast<std::uint32_t*>(
        native::imageBase() + kC04Data128767C8);
    void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(tls) + index * 8);
    return value > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(slot) + 4);
}
// [rbp+ptrSlot] string buffer deallocation with the original's sized-delete header
// check (0x666d8a2, 0x666de60, 0x666e1da, 0x666e272). false means leave(0x6670A7A).
static inline bool c04_dealloc_string(std::uint8_t* frame, std::uintptr_t ptrSlot,
                                      std::uintptr_t sizeSlot) {
    std::uint64_t size = *reinterpret_cast<std::uint64_t*>(frame + sizeSlot);
    if (size < 0x10)
        return true;
    std::uint8_t* p = *reinterpret_cast<std::uint8_t**>(frame + ptrSlot);
    std::uint64_t bytes = size + 1;
    if (bytes >= 0x1000) {
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(p - 8);
        std::uintptr_t q = reinterpret_cast<std::uintptr_t>(p - 8) - header;
        if (q >= 0x20)
            return false;
        bytes = size + 0x28;
        p = reinterpret_cast<std::uint8_t*>(header);
    }
    sub_e935700(p, bytes);
    return true;
}
// shared_ptr control-block release used at every 'lock dec [rsi+8]' site.
static inline void c04_release(void* control) {
    if (control == nullptr)
        return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(control) + 8)) != 0)
        return;
    c04_vcall_void(control, 0);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(control) + 0xC)) != 0)
        return;
    c04_vcall_void(control, 8);
}

// 0x666ce59..0x666e5ac -- shared dispatch and teardown tail. Every path leaves through
// nextRva/transfer; the function never returns normally from this chunk.
static inline void sub_666aca0_chunk_c04_step(ChunkState_666aca0_c04* s) {
    // 0x666ce59..0x666e5ac: whole-chunk range (see per-block citations below).
    std::uint8_t* const frame = s->frame;
    void* rax = s->rax;
    void* rbx = s->rbx;
    void* rcx = s->rcx;
    void* rdx = s->rdx;
    void* rsi = s->rsi;
    void* rdi = s->rdi;
    std::uint64_t r8 = s->r8;
    std::uint64_t r9 = s->r9;
    std::uint64_t r10 = s->r10;
    std::uint64_t r11 = s->r11;
    void* r12 = s->r12;
    std::uint64_t r13 = s->r13;
    std::uint64_t r14 = s->r14;
    void* r15 = s->r15;
    std::uint64_t xmm0[2] = { s->xmm0[0], s->xmm0[1] };
    std::uint64_t xmm1[2] = { s->xmm1[0], s->xmm1[1] };
    std::uint64_t xmm2[2] = { s->xmm2[0], s->xmm2[1] };
    std::uint64_t xmm3[2] = { s->xmm3[0], s->xmm3[1] };
    std::uint64_t xmm6[2] = { s->xmm6[0], s->xmm6[1] };
    std::uint64_t xmm7[2] = { s->xmm7[0], s->xmm7[1] };
    std::uint64_t t0 = 0;
    std::uint64_t t1 = 0;
    std::uint64_t t2 = 0;
    std::uint64_t hash = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float ratio = 0.0f;
    float rounded = 0.0f;
    float reduced = 0.0f;
    std::uint64_t rsiv = 0;
    std::uint64_t chosen = 0;
    std::uint64_t rsiNew = 0;
    std::int64_t rax64 = 0;
    std::int64_t rcx64 = 0;
    std::int64_t rdx64 = 0;
    std::uint32_t edi32 = 0;

    auto leave = [&](std::uintptr_t to) {
        s->rax = rax; s->rbx = rbx; s->rcx = rcx; s->rdx = rdx;
        s->rsi = rsi; s->rdi = rdi; s->r8 = r8; s->r9 = r9;
        s->r10 = r10; s->r11 = r11; s->r12 = r12; s->r13 = r13;
        s->r14 = r14; s->r15 = r15;
        std::memcpy(s->xmm0, xmm0, 16); std::memcpy(s->xmm1, xmm1, 16);
        std::memcpy(s->xmm2, xmm2, 16); std::memcpy(s->xmm3, xmm3, 16);
        std::memcpy(s->xmm6, xmm6, 16); std::memcpy(s->xmm7, xmm7, 16);
        s->nextRva = to;
        s->transfer = true;
    };

    switch (s->nextRva) {
    case 0x666ce59: goto loc_666ce59;
    case 0x666cf0c: goto loc_666cf0c;
    case 0x666cf20: goto loc_666cf20;
    case 0x666cf35: goto loc_666cf35;
    case 0x666cfe1: goto loc_666cfe1;
    case 0x666d241: goto loc_666d241;
    case 0x666d254: goto loc_666d254;
    case 0x666d269: goto loc_666d269;
    case 0x666d81c: goto loc_666d81c;
    case 0x666d82f: goto loc_666d82f;
    case 0x666d845: goto loc_666d845;
    case 0x666d86c: goto loc_666d86c;
    case 0x666d9c0: goto loc_666d9c0;
    case 0x666da01: goto loc_666da01;
    case 0x666da92: goto loc_666da92;
    case 0x666dae3: goto loc_666dae3;
    case 0x666daf4: goto loc_666daf4;
    case 0x666dc05: goto loc_666dc05;
    case 0x666dd67: goto loc_666dd67;
    case 0x666ddd1: goto loc_666ddd1;
    case 0x666de0a: goto loc_666de0a;
    case 0x666def1: goto loc_666def1;
    case 0x666df68: goto loc_666df68;
    case 0x666e01b: goto loc_666e01b;
    case 0x666e092: goto loc_666e092;
    case 0x666e261: goto loc_666e261;
    case 0x666e2bf: goto loc_666e2bf;
    case 0x666e2d1: goto loc_666e2d1;
    case 0x666e595: goto loc_666e595;
    case 0x666e597: goto loc_666e597;
    default: __assume(0);
    }

    // 0x666ce59..0x666cf07: render-object event, element count, 0xC8 record append.
loc_666ce59:
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + kC04Data1233E1B0);
        rcx = obj;                                             // 0x666ce59  mov rcx,[0x1233E1B0]
        rax = *reinterpret_cast<void**>(obj);                  // 0x666ce60  mov rax,[rcx]
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10); // 0x666ce63  mov rax,[rax+0x10]
        c04_vcall_u64(obj, 0x10, static_cast<std::uint32_t>(r9)); // 0x666ce6a  call qword ptr [0xF99FFA0]
    }
    *(void**)(frame + kC04Slot3F8) = rdi;                      // 0x666ce71  mov [rbp+0x3F8],rdi
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<char*>(rsi) + 0x80);              // 0x666ce78  mov eax,[rsi+0x80]
        eax -= *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<char*>(rsi) + 0x78);              // 0x666ce7e  sub eax,[rsi+0x78]
        eax >>= 3;                                             // 0x666ce81  shr eax,3
        eax *= 0xFFFF8BA3u;                                    // 0x666ce84  imul eax,0xFFFF8BA3
        --eax;                                                 // 0x666ce8a  dec eax
        *reinterpret_cast<std::uint16_t*>(frame + kC04Slot4AE) =
            static_cast<std::uint16_t>(eax);                   // 0x666ce8c  mov [rbp+0x4AE],ax
    }
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + kC04Data1233E1B0);
        rcx = obj;                                             // 0x666ce93  mov rcx,[0x1233E1B0]
        rax = *reinterpret_cast<void**>(obj);                  // 0x666ce9a  mov rax,[rcx]
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10); // 0x666ce9d  mov rax,[rax+0x10]
        const std::uint64_t al = c04_vcall_u64(obj, 0x10, 0x4A); // 0x666cea3  call qword ptr [0xF99FFA0]
        *reinterpret_cast<std::uint8_t*>(frame + kC04Slot670) =
            static_cast<std::uint8_t>(al);                     // 0x666cea9  mov [rbp+0x670],al
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666ceaf  mov rax,[rsi+8]
    if (rax != *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x10)) { // 0x666ceb3  cmp rax,[rsi+0x10] ; 0x666ceb7  je short 0x666CED8
        rdx = frame + kC04Slot3F0;                             // 0x666ceb9  lea rdx,[rbp+0x3F0]
        c04_copy(rax, rdx, 0xC8);                              // 0x666cec9  call 0xEEC6EC0
        *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8) =
            reinterpret_cast<char*>(rax) + 0xC8;               // 0x666cece  add qword ptr [rsi+8],0xC8
    } else {
        rdx = rax;                                             // 0x666cedf  mov rcx,rsi ; 0x666cee2  mov rdx,rax
        sub_5aba6d0(rsi, rdx, frame + kC04Slot3F0);            // 0x666cee5  call 0x5ABA6D0
    }
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + kC04Data1233E1B0);
        rcx = obj;                                             // 0x666ceeb  mov rcx,[0x1233E1B0]
        rax = *reinterpret_cast<void**>(obj);                  // 0x666cef2  mov rax,[rcx]
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10); // 0x666cef5  mov rax,[rax+0x10]
        c04_vcall_u64(obj, 0x10, *reinterpret_cast<std::uint8_t*>(frame + kC04Slot670)); // 0x666cf00  call qword ptr [0xF99FFA0]
    }
    leave(0x6670032);                                          // 0x666cf07  jmp 0x6670032
    return;

    // 0x666cf0c..0x666cf1b: entry from c02 -- string length check before 0x666d870.
loc_666cf0c:
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x20) < 0x10) { // 0x666cf0c  cmp qword ptr [rsi+0x20],0x10 ; 0x666cf11  jb 0x666D86C
        rsi = reinterpret_cast<char*>(rsi) + 8;                // 0x666d86c  add rsi,8
        goto loc_666d870;
    }
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666cf17  mov rsi,[rsi+8]
    goto loc_666d870;                                          // 0x666cf1b  jmp 0x666D870

    // 0x666cf20..0x666cf2a: c03 release fall-through -- shared_ptr copy with null control.
loc_666cf20:
    rax = *reinterpret_cast<void**>(rax);                      // 0x666cf20  mov rax,[rax]
    *(void**)(frame + kC04Slot3F0) = rax;                      // 0x666cf23  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(frame + kC04Slot3F8) = 0; // 0x666cf2a  mov qword ptr [rbp+0x3F8],0
    goto loc_666cf35;

    // 0x666cf35..0x666cfbb: description record clone, release chain, material append.
loc_666cf35:
    rax = *reinterpret_cast<void**>(frame + kC04Slot3F0);      // 0x666cf35  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x666cf3c  mov rax,[rax+0x18]
    rax = *reinterpret_cast<void**>(rax);                      // 0x666cf40  mov rax,[rax]
    *(void**)(frame + 0x1D0) = rax;                            // 0x666cf43  mov [rbp+0x1D0],rax
    rbx = frame + 0x1D8;                                       // 0x666cf4a  lea rbx,[rbp+0x1D8]
    r8 = *reinterpret_cast<std::uint64_t*>(r14);               // 0x666cf51  mov r8,[r14]
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x170); // 0x666cf54  mov rdx,[rax+0x170]
    rcx = rbx;                                                 // 0x666cf5b  mov rcx,rbx
    sub_e86b370(rcx, rdx, reinterpret_cast<void*>(r8));        // 0x666cf5e  call 0xE86B370
    *reinterpret_cast<void**>(frame + 0x250) = reinterpret_cast<void*>(r14); // 0x666cf64  mov [rbp+0x250],r14
    rsi = *reinterpret_cast<void**>(frame + kC04Slot3F8);      // 0x666cf6b  mov rsi,[rbp+0x3F8]
    if (rsi != nullptr) {                                      // 0x666cf72  test rsi,rsi ; 0x666cf75  je short 0x666CFA2
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<char*>(rsi) + 8)) == 0) {     // 0x666cf77  lock dec dword ptr [rsi+8] ; 0x666cf7b  jne short 0x666CFA2
            c04_vcall_void(rsi, 0);                            // 0x666cf86  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                    reinterpret_cast<char*>(rsi) + 0xC)) == 0) // 0x666cf8c  lock dec dword ptr [rsi+0xC] ; 0x666cf90  jne short 0x666CFA2
                c04_vcall_void(rsi, 8);                        // 0x666cf9c  call qword ptr [0xF99FFA0]
        }
    }
loc_666cfa2:
    r9 = *reinterpret_cast<std::uint64_t*>(r15);               // 0x666cfa2  mov r9,[r15]
    rcx = frame + 0x340;                                       // 0x666cfa5  lea rcx,[rbp+0x340]
    r8 = reinterpret_cast<std::uint64_t>(frame + 0x1D0);       // 0x666cfac  lea r8,[rbp+0x1D0]
    rdx = r12;                                                 // 0x666cfb3  mov rdx,r12
    sub_bbd7f70(rcx, rdx, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x666cfb6  call 0xBBD7F70
    if (c04_profiler_skip(0x129FA128)) {                       // 0x666cfbc..0x666cfdb  cmp eax,[rcx+4] ; jg 0x6670FE9
        leave(0x6670FE9);
        return;
    }

    // 0x666cfe1..0x666d23e: per-object record build, tag lookup, phase dispatch.
loc_666cfe1:
    {
        float f = 0.0f;
        std::memcpy(&f, reinterpret_cast<char*>(r15) + 8, 4);  // 0x666cfe1  movss xmm0,[r15+8]
        std::memcpy(xmm0, &f, 4);
        *reinterpret_cast<std::uint64_t*>(frame + kC04Slot3F0) = 0; // 0x666cfe7  mov qword ptr [rbp+0x3F0],0
        *reinterpret_cast<std::uint32_t*>(frame + kC04Slot3F8) = 0; // 0x666cff2  mov dword ptr [rbp+0x3F8],0
        std::memcpy(frame + 0x3FC, &f, 4);                     // 0x666cffc  movss [rbp+0x3FC],xmm0
        *reinterpret_cast<std::uint64_t*>(frame) = 1;          // 0x666d004  mov qword ptr [rbp],1
        *reinterpret_cast<void**>(frame + 8) = rdi;            // 0x666d00c  mov [rbp+8],rdi
    }
    {
        rax = *reinterpret_cast<void**>(frame + 0x208);        // 0x666d010  mov rax,[rbp+0x208]
        const std::uint16_t count =
            *reinterpret_cast<std::uint16_t*>(frame + 0x212);  // 0x666d017  movzx r8d,word ptr [rbp+0x212]
        const std::uint32_t byteLen = static_cast<std::uint32_t>(count) << 4; // 0x666d01f..0x666d022
        rcx = rax;                                             // 0x666d025  mov rcx,rax
        bool hit = false;
        if (count != 0) {                                      // 0x666d028  test r8d,r8d ; 0x666d02b  je short 0x666D055
            const std::uint64_t tag =
                *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x129FA120); // 0x666d02d  mov r8,[0x129FA120]
            std::uint64_t left = byteLen;                      // 0x666d034  mov r9,rdx
            rcx = rax;                                         // 0x666d037  mov rcx,rax
            for (;;) {                                         // 0x666d040..0x666d051
                r10 = *reinterpret_cast<std::uint64_t*>(rcx);  // 0x666d040  mov r10,[rcx]
                if (*reinterpret_cast<std::uint64_t*>(
                        reinterpret_cast<char*>(r10) + 0x28) == tag) { // 0x666d043  cmp [r10+0x28],r8
                    hit = true;
                    break;                                     // 0x666d047  je short 0x666D055
                }
                rcx = reinterpret_cast<char*>(rcx) + 0x10;     // 0x666d049  add rcx,0x10
                left -= 0x10;                                  // 0x666d04d  add r9,0xFFFFFFFFFFFFFFF0
                if (left == 0)
                    break;                                     // 0x666d051  jne short 0x666D040
            }
            if (!hit)
                goto loc_666d083;                              // 0x666d053  jmp short 0x666D083
        }
        rdx = reinterpret_cast<char*>(rax) + byteLen;          // 0x666d055  add rdx,rax
        if (reinterpret_cast<std::uintptr_t>(rcx) >=
            reinterpret_cast<std::uintptr_t>(rdx))
            goto loc_666d083;                                  // 0x666d058  cmp rcx,rdx ; 0x666d05b  jae short 0x666D083
        {
            const std::uint32_t index = static_cast<std::uint32_t>(
                reinterpret_cast<std::uintptr_t>(rcx) -
                reinterpret_cast<std::uintptr_t>(rax)) >> 4;    // 0x666d05d..0x666d05f
            *reinterpret_cast<std::uint16_t*>(frame + 0x2A0) =
                static_cast<std::uint16_t>(index);             // 0x666d062  mov [rbp+0x2A0],cx
            *reinterpret_cast<std::uint8_t*>(frame + 0x2A2) = 1; // 0x666d069  mov byte ptr [rbp+0x2A2],1
            sub_5679db0(rbx, frame + 0x2A0, frame);            // 0x666d07d  call 0x5679DB0
        }
    }
loc_666d083:
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x398) != 1) { // 0x666d083  cmp byte ptr [rbp+0x398],1
        leave(0x666FB78);                                      // 0x666d08a  jne 0x666FB78
        return;
    }
    // 0x666d090..0x666d218: build the 0x50-byte record and the 0x120-byte pass block.
    c04_copy16(frame + 0x2A0, reinterpret_cast<char*>(r15) + 0xC); // 0x666d090  movups xmm0,[r15+0xC] ; 0x666d095  movaps [rbp+0x2A0],xmm0
    c04_copy16(frame + 0x2B0, reinterpret_cast<char*>(r15) + 0x1C); // 0x666d09c  movups xmm1,[r15+0x1C] ; 0x666d0a1  movaps [rbp+0x2B0],xmm1
    c04_copy16(frame + 0x2C0, reinterpret_cast<char*>(r15) + 0x2C); // 0x666d0a8  movups xmm2,[r15+0x2C] ; 0x666d0ad  movaps [rbp+0x2C0],xmm2
    c04_copy16(frame + 0x2D0, reinterpret_cast<char*>(r15) + 0x3C); // 0x666d0b4  movups xmm3,[r15+0x3C] ; 0x666d0b9  movaps [rbp+0x2D0],xmm3
    *reinterpret_cast<std::uint8_t*>(frame + 0x2E0) = 0;       // 0x666d0c0  mov byte ptr [rbp+0x2E0],0
    {
        const std::uint16_t ax =
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x4C); // 0x666d0c7  movzx eax,word ptr [r15+0x4C]
        c04_copy16(frame + 0x3F8, reinterpret_cast<char*>(r15) + 0xC); // 0x666d0cc  movups [rbp+0x3F8],xmm0
        c04_copy16(frame + 0x408, reinterpret_cast<char*>(r15) + 0x1C); // 0x666d0d3  movups [rbp+0x408],xmm1
        c04_copy16(frame + 0x418, reinterpret_cast<char*>(r15) + 0x2C); // 0x666d0da  movups [rbp+0x418],xmm2
        c04_copy16(frame + 0x428, reinterpret_cast<char*>(r15) + 0x3C); // 0x666d0e1  movups [rbp+0x428],xmm3
        *reinterpret_cast<std::uint8_t*>(frame + 0x438) = 0;   // 0x666d0e8  mov byte ptr [rbp+0x438],0
        *reinterpret_cast<std::uint16_t*>(frame + 0x440) = ax; // 0x666d0ef  mov [rbp+0x440],ax
    }
    *reinterpret_cast<std::uint32_t*>(frame + 0x448) = 2;      // 0x666d0f6  mov dword ptr [rbp+0x448],2
    *reinterpret_cast<std::uint8_t*>(frame + 0x44C) = 7;       // 0x666d100  mov byte ptr [rbp+0x44C],7
    *reinterpret_cast<std::uint32_t*>(frame + 0x450) = 0;      // 0x666d107  mov dword ptr [rbp+0x450],0
    *reinterpret_cast<std::uint16_t*>(frame + 0x454) = 0;      // 0x666d111  mov word ptr [rbp+0x454],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x456) = 2;       // 0x666d11a  mov byte ptr [rbp+0x456],2
    *reinterpret_cast<std::uint32_t*>(frame + 0x458) = 0;      // 0x666d121  mov dword ptr [rbp+0x458],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x45C) = 0;       // 0x666d12b  mov byte ptr [rbp+0x45C],0
    xmm6[0] = 0; xmm6[1] = 0;                                  // 0x666d132  xorps xmm6,xmm6
    c04_copy16(frame + 0x460, xmm6);                           // 0x666d135  movups [rbp+0x460],xmm6
    rax = *reinterpret_cast<void**>(frame + 0x3D0);            // 0x666d13c  mov rax,[rbp+0x3D0]
    *reinterpret_cast<void**>(frame + 0x470) = rax;            // 0x666d143  mov [rbp+0x470],rax
    {
        const std::uint32_t eax =
            *reinterpret_cast<std::uint32_t*>(frame + 0x3D8);  // 0x666d14a  mov eax,[rbp+0x3D8]
        *reinterpret_cast<std::uint32_t*>(frame + 0x478) = eax; // 0x666d150  mov [rbp+0x478],eax
    }
    *reinterpret_cast<std::uint8_t*>(frame + 0x47C) = 8;       // 0x666d156  mov byte ptr [rbp+0x47C],8
    *reinterpret_cast<std::uint64_t*>(frame + 0x480) = 0;      // 0x666d15d  mov qword ptr [rbp+0x480],0
    *reinterpret_cast<std::uint32_t*>(frame + 0x488) = 0;      // 0x666d168  mov dword ptr [rbp+0x488],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x48C) = 8;       // 0x666d172  mov byte ptr [rbp+0x48C],8
    {
        const std::uint8_t a =
            *reinterpret_cast<std::uint8_t*>(frame + 0x5F0);   // 0x666d179  movzx eax,byte ptr [rbp+0x5F0]
        *reinterpret_cast<std::uint8_t*>(frame + 0x49D) = a;    // 0x666d180  mov [rbp+0x49D],al
        c04_copy16(frame + 0x48D, frame + 0x5E0);              // 0x666d186  movups xmm0,[rbp+0x5E0] ; 0x666d18d  movups [rbp+0x48D],xmm0
    }
    *reinterpret_cast<std::uint8_t*>(frame + 0x49E) = 0xFF;    // 0x666d194  mov byte ptr [rbp+0x49E],0xFF
    rax = *reinterpret_cast<void**>(frame + 0x1D0);            // 0x666d19b  mov rax,[rbp+0x1D0]
    *reinterpret_cast<void**>(frame + 0x4A0) = rax;            // 0x666d1a2  mov [rbp+0x4A0],rax
    rdi = frame + 0x4A8;                                       // 0x666d1a9  lea rdi,[rbp+0x4A8]
    rcx = rdi;                                                 // 0x666d1b0  mov rcx,rdi
    rdx = rbx;                                                 // 0x666d1b3  mov rdx,rbx
    sub_e869ff0(rcx, rdx);                                     // 0x666d1b6  call 0xE869FF0
    rax = *reinterpret_cast<void**>(frame + 0x250);            // 0x666d1bc  mov rax,[rbp+0x250]
    *reinterpret_cast<void**>(frame + 0x520) = rax;            // 0x666d1c3  mov [rbp+0x520],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x250) = 0;      // 0x666d1ca  mov qword ptr [rbp+0x250],0
    c04_copy16(xmm0, frame + 0x340);                           // 0x666d1d5  movaps xmm0,[rbp+0x340]
    c04_copy16(xmm1, frame + 0x350);                           // 0x666d1dc  movaps xmm1,[rbp+0x350]
    *reinterpret_cast<std::uint64_t*>(frame + 0x348) = 0;      // 0x666d1e3  mov qword ptr [rbp+0x348],0
    c04_copy16(frame + 0x528, xmm0);                           // 0x666d1ee  movups [rbp+0x528],xmm0
    c04_copy16(frame + 0x350, xmm6);                           // 0x666d1f5  movaps [rbp+0x350],xmm6
    c04_copy16(frame + 0x538, xmm1);                           // 0x666d1fc  movups [rbp+0x538],xmm1
    rax = *reinterpret_cast<void**>(frame + 0x360);            // 0x666d203  mov rax,[rbp+0x360]
    *reinterpret_cast<void**>(frame + 0x548) = rax;            // 0x666d20a  mov [rbp+0x548],rax
    *reinterpret_cast<std::uint8_t*>(frame + 0x560) = 0xFF;    // 0x666d211  mov byte ptr [rbp+0x560],0xFF
    {
        const std::uint8_t tag =
            *reinterpret_cast<std::uint8_t*>(frame + 0x378);   // 0x666d218  movzx eax,byte ptr [rbp+0x378]
        if (tag > 3) {                                         // 0x666d21f  cmp rax,3
            leave(0x666F4F3);                                  // 0x666d223  ja 0x666F4F3
            return;
        }
        rcx = frame + 0x550;                                   // 0x666d229  lea rcx,[rbp+0x550]
        switch (tag) {                                         // 0x666d230..0x666d23e  0xF2BF4F0
        case 0: leave(0x666F4ED); return;
        case 1: goto loc_666d241;
        case 2: goto loc_666e2bf;
        default: goto loc_666e2d1;
        }
    }

    // 0x666d241..0x666d24f: phase tag 1 -- copy [rbp+0x368] into [rbp+0x550].
loc_666d241:
    rcx = *reinterpret_cast<void**>(frame + 0x368);            // 0x666d241  mov rcx,[rbp+0x368]
    *reinterpret_cast<void**>(frame + 0x550) = rcx;            // 0x666d248  mov [rbp+0x550],rcx
    leave(0x666F4ED);                                          // 0x666d24f  jmp 0x666F4ED
    return;

    // 0x666d254..0x666d373: second template path -- clone record, cached-object lookup.
loc_666d254:
    rax = *reinterpret_cast<void**>(rax);                      // 0x666d254  mov rax,[rax]
    *(void**)(frame + kC04Slot3F0) = rax;                      // 0x666d257  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(frame + kC04Slot3F8) = 0; // 0x666d25e  mov qword ptr [rbp+0x3F8],0
    goto loc_666d269;
loc_666d269:
    rax = *reinterpret_cast<void**>(frame + kC04Slot3F0);      // 0x666d269  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x666d270  mov rax,[rax+0x18]
    rax = *reinterpret_cast<void**>(rax);                      // 0x666d274  mov rax,[rax]
    *reinterpret_cast<void**>(frame) = rax;                    // 0x666d277  mov [rbp],rax
    rbx = frame + 8;                                           // 0x666d27b  lea rbx,[rbp+8]
    r8 = *reinterpret_cast<std::uint64_t*>(r15);               // 0x666d27f  mov r8,[r15]
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x170); // 0x666d282  mov rdx,[rax+0x170]
    rcx = rbx;                                                 // 0x666d289  mov rcx,rbx
    sub_e86b370(rcx, rdx, reinterpret_cast<void*>(r8));        // 0x666d28c  call 0xE86B370
    *reinterpret_cast<void**>(frame + 0x80) = r15;             // 0x666d292  mov [rbp+0x80],r15
    rsi = *reinterpret_cast<void**>(frame + kC04Slot3F8);      // 0x666d299  mov rsi,[rbp+0x3F8]
    if (rsi != nullptr) {                                      // 0x666d2a0  test rsi,rsi ; 0x666d2a3  je short 0x666D2D0
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<char*>(rsi) + 8)) == 0) {     // 0x666d2a5  lock dec dword ptr [rsi+8] ; 0x666d2a9  jne short 0x666D2D0
            c04_vcall_void(rsi, 0);                            // 0x666d2b4  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                    reinterpret_cast<char*>(rsi) + 0xC)) == 0) // 0x666d2ba  lock dec dword ptr [rsi+0xC] ; 0x666d2be  jne short 0x666D2D0
                c04_vcall_void(rsi, 8);                        // 0x666d2ca  call qword ptr [0xF99FFA0]
        }
    }
loc_666d2d0:
    r11 = *reinterpret_cast<std::uint64_t*>(frame + kC04Slot668); // 0x666d2d0  mov r11,[rbp+0x668]
    rax = reinterpret_cast<char*>(r11) + 0x68;                 // 0x666d2d7  lea rax,[r11+0x68]
    *reinterpret_cast<void**>(frame + kC04Slot670) = rax;      // 0x666d2db  mov [rbp+0x670],rax
    {
        rax = *reinterpret_cast<void**>(frame + 0x48);         // 0x666d2e2  mov rax,[rbp+0x48]
        const std::uint16_t count =
            *reinterpret_cast<std::uint16_t*>(frame + 0x52);   // 0x666d2e6  movzx r8d,word ptr [rbp+0x52]
        const std::uint32_t byteLen = static_cast<std::uint32_t>(count) << 4; // 0x666d2eb..0x666d2ee
        std::uint64_t entryLen = static_cast<std::uint64_t>(byteLen) +
                                 static_cast<std::uint64_t>(byteLen) * 2; // 0x666d2f1  lea rdx,[rcx+rcx*2]
        rcx = rax;                                             // 0x666d2f5  mov rcx,rax
        bool hit = false;
        if (count != 0) {                                      // 0x666d2f8  test r8,r8 ; 0x666d2fb  je short 0x666D325
            const std::uint64_t tag =
                *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x129FA148); // 0x666d2fd  mov r8,[0x129FA148]
            std::uint64_t left = entryLen;                     // 0x666d304  mov r9,rdx
            rcx = rax;                                         // 0x666d307  mov rcx,rax
            for (;;) {                                         // 0x666d310..0x666d321
                r10 = *reinterpret_cast<std::uint64_t*>(rcx);  // 0x666d310  mov r10,[rcx]
                if (*reinterpret_cast<std::uint64_t*>(
                        reinterpret_cast<char*>(r10) + 0x28) == tag) { // 0x666d313  cmp [r10+0x28],r8
                    hit = true;
                    break;                                     // 0x666d317  je short 0x666D325
                }
                rcx = reinterpret_cast<char*>(rcx) + 0x30;     // 0x666d319  add rcx,0x30
                left -= 0x30;                                  // 0x666d31d  add r9,0xFFFFFFFFFFFFFFD0
                if (left == 0)
                    break;                                     // 0x666d321  jne short 0x666D310
            }
            if (!hit)
                goto loc_666d37a;                              // 0x666d323  jmp short 0x666D37A
        }
        rdx = reinterpret_cast<char*>(rax) + entryLen;         // 0x666d325  add rdx,rax
        if (reinterpret_cast<std::uintptr_t>(rcx) >=
            reinterpret_cast<std::uintptr_t>(rdx))
            goto loc_666d37a;                                  // 0x666d328  cmp rcx,rdx ; 0x666d32b  jae short 0x666D37A
        {
            const std::uint32_t index = static_cast<std::uint32_t>(
                reinterpret_cast<std::uintptr_t>(rcx) -
                reinterpret_cast<std::uintptr_t>(rax)) >> 4;    // 0x666d32d..0x666d32f
            const std::uint32_t eax = static_cast<std::uint32_t>(
                static_cast<std::int32_t>(index) *
                static_cast<std::int32_t>(0xFFFFAAAB));        // 0x666d332  imul eax,ecx,0xFFFFAAAB
            *reinterpret_cast<std::uint16_t*>(frame + 0x1D0) =
                static_cast<std::uint16_t>(eax);               // 0x666d338  mov [rbp+0x1D0],ax
            *reinterpret_cast<std::uint8_t*>(frame + 0x1D2) = 1; // 0x666d33f  mov byte ptr [rbp+0x1D2],1
            *reinterpret_cast<std::uint8_t*>(frame + 0x3FC) = 0; // 0x666d346  mov byte ptr [rbp+0x3FC],0
            rcx = frame;                                       // 0x666d355  mov rcx,rbp
            rdx = frame + 0x1D0;                               // 0x666d358  lea rdx,[rbp+0x1D0]
            r9 = reinterpret_cast<std::uint64_t>(frame + 0x3F0); // 0x666d35f  lea r9,[rbp+0x3F0]
            r8 = *reinterpret_cast<std::uint64_t*>(frame + kC04Slot670); // 0x666d366  mov r8,[rbp+0x670]
            sub_bcaba00(rcx, rdx, reinterpret_cast<void*>(r8),
                        reinterpret_cast<void*>(r9), nullptr); // 0x666d36d  call 0xBCABA00
            r11 = *reinterpret_cast<std::uint64_t*>(frame + kC04Slot668); // 0x666d373  mov r11,[rbp+0x668]
        }
    }

    // 0x666d37a..0x666d4a9: two more material-table lookups (0x129FA158, 0x129FA168).
loc_666d37a:
    c04_copy16(xmm0, reinterpret_cast<char*>(r11) + 0x18);     // 0x666d37a  movups xmm0,[r11+0x18]
    c04_copy16(frame + kC04Slot3F0, xmm0);                     // 0x666d37f  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<std::uint64_t*>(frame + 0x1D0) = 1;      // 0x666d386  mov qword ptr [rbp+0x1D0],1
    *reinterpret_cast<void**>(frame + 0x1D8) = reinterpret_cast<void*>(r14); // 0x666d391  mov [rbp+0x1D8],r14
    {
        rax = *reinterpret_cast<void**>(frame + 0x38);         // 0x666d398  mov rax,[rbp+0x38]
        std::uint16_t dx =
            *reinterpret_cast<std::uint16_t*>(frame + 0x42);   // 0x666d39c  movzx edx,word ptr [rbp+0x42]
        const std::uint32_t byteLen = static_cast<std::uint32_t>(dx) << 4; // 0x666d3a0..0x666d3a2
        std::uint64_t r8abs = reinterpret_cast<std::uint64_t>(rax); // 0x666d3a5  mov r8,rax
        bool hit = false;
        if (dx != 0) {                                         // 0x666d3a8  test edx,edx ; 0x666d3aa  je short 0x666D3DC
            const std::uint64_t tag =
                *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x129FA158); // 0x666d3ac  mov r9,[0x129FA158]
            std::uint64_t off = 0;                             // 0x666d3b3  xor r8d,r8d
            for (;;) {                                         // 0x666d3c0..0x666d3d1
                r10 = *reinterpret_cast<std::uint64_t*>(
                    reinterpret_cast<char*>(rax) + off);       // 0x666d3c0  mov r10,[rax+r8]
                if (*reinterpret_cast<std::uint64_t*>(
                        reinterpret_cast<char*>(r10) + 0x28) == tag) { // 0x666d3c4  cmp [r10+0x28],r9
                    hit = true;
                    break;                                     // 0x666d3c8  je short 0x666D3D9
                }
                off += 0x10;                                   // 0x666d3ca  add r8,0x10
                if (off == byteLen) {                          // 0x666d3ce  cmp rcx,r8
                    dx = 1;                                    // 0x666d3d3  mov dx,1
                    break;                                     // 0x666d3d1  jne short 0x666D3C0
                }
            }
            r8abs = hit ? reinterpret_cast<std::uint64_t>(rax) + off
                        : reinterpret_cast<std::uint64_t>(rax);
        }
        if (hit) {                                             // 0x666d3d9  add r8,rax ; 0x666d3dc  lea r9,[rax+rcx]
            const std::uint64_t end = reinterpret_cast<std::uint64_t>(rax) + byteLen;
            if (r8abs < end) {                                 // 0x666d3e0  cmp r8,r9 ; 0x666d3e3  jae short 0x666D41F
                const std::uint32_t index =
                    static_cast<std::uint32_t>(r8abs - reinterpret_cast<std::uint64_t>(rax)) >> 4; // 0x666d3e5..0x666d3e8
                *reinterpret_cast<std::uint16_t*>(frame + 0x340) =
                    static_cast<std::uint16_t>(index);         // 0x666d3ec  mov [rbp+0x340],r8w
                *reinterpret_cast<std::uint8_t*>(frame + 0x342) = 1; // 0x666d3f4  mov byte ptr [rbp+0x342],1
                sub_5679db0(rbx, frame + 0x340, frame + 0x1D0); // 0x666d40c  call 0x5679DB0
            }
        }
        // 0x666d412..0x666d41c: reload the table header for the second lookup.
        rax = *reinterpret_cast<void**>(frame + 0x38);         // 0x666d412  mov rax,[rbp+0x38]
        dx = *reinterpret_cast<std::uint16_t*>(frame + 0x42);  // 0x666d416  movzx edx,word ptr [rbp+0x42]
        const std::uint32_t byteLen2 = static_cast<std::uint32_t>(dx) << 4; // 0x666d41a..0x666d41c
        // 0x666d41f..0x666d4a9: type 0x129FA168 lookup with the constant 0xEF40DC0 payload.
        {
            c04_copy16(xmm0, reinterpret_cast<const void*>(native::imageBase() + 0xEF40DC0)); // 0x666d41f  movaps xmm0,[0xEF40DC0]
            c04_copy16(frame + kC04Slot3F0, xmm0);             // 0x666d426  movaps [rbp+0x3F0],xmm0
            *reinterpret_cast<std::uint64_t*>(frame + 0x1D0) = 1; // 0x666d42d  mov qword ptr [rbp+0x1D0],1
            *reinterpret_cast<void**>(frame + 0x1D8) = reinterpret_cast<void*>(r14); // 0x666d438  mov [rbp+0x1D8],r14
            bool hit2 = false;
            std::uint64_t off = 0;
            if (dx != 0) {                                     // 0x666d442  test dx,dx ; 0x666d445  je short 0x666D475
                const std::uint64_t tag =
                    *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x129FA168); // 0x666d447  mov rdx,[0x129FA168]
                std::uint64_t left = byteLen2;                 // 0x666d44e  mov r9,rcx
                for (;;) {                                     // 0x666d460..0x666d471
                    r10 = *reinterpret_cast<std::uint64_t*>(
                        reinterpret_cast<char*>(rax) + off);   // 0x666d460  mov r10,[r8]
                    if (*reinterpret_cast<std::uint64_t*>(
                            reinterpret_cast<char*>(r10) + 0x28) == tag) { // 0x666d463  cmp [r10+0x28],rdx
                        hit2 = true;
                        break;                                 // 0x666d467  je short 0x666D475
                    }
                    off += 0x10;                               // 0x666d469  add r8,0x10
                    left -= 0x10;                              // 0x666d46d  add r9,0xFFFFFFFFFFFFFFF0
                    if (left == 0)
                        break;                                 // 0x666d471  jne short 0x666D460
                }
            }
            if (hit2) {                                        // 0x666d475  add rcx,rax
                const std::uint64_t end =
                    reinterpret_cast<std::uint64_t>(rax) + byteLen2;
                const std::uint64_t r8abs =
                    reinterpret_cast<std::uint64_t>(rax) + off;
                if (r8abs < end) {                             // 0x666d478  cmp r8,rcx ; 0x666d47b  jae short 0x666D4AA
                    const std::uint32_t index =
                        static_cast<std::uint32_t>(r8abs - reinterpret_cast<std::uint64_t>(rax)) >> 4; // 0x666d47d..0x666d480
                    *reinterpret_cast<std::uint16_t*>(frame + 0x340) =
                        static_cast<std::uint16_t>(index);     // 0x666d484  mov [rbp+0x340],r8w
                    *reinterpret_cast<std::uint8_t*>(frame + 0x342) = 1; // 0x666d48c  mov byte ptr [rbp+0x342],1
                    sub_5679db0(rbx, frame + 0x340, frame + 0x1D0); // 0x666d4a4  call 0x5679DB0
                }
            }
        }
    }

    // 0x666d4aa..0x666d4fe: material vector flush.
loc_666d4aa:
    r15 = *reinterpret_cast<void**>(frame + kC04Slot668);      // 0x666d4aa  mov r15,[rbp+0x668]
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x78); // 0x666d4b1  mov rsi,[r15+0x78]
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x60); // 0x666d4b5  mov rax,[rsi+0x60]
        rax = reinterpret_cast<char*>(rax) - reinterpret_cast<std::uintptr_t>(
            *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x58)); // 0x666d4b9  sub rax,[rsi+0x58]
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) >> 2); // 0x666d4bd  shr rax,2
        const std::uint32_t scaled =
            static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rax)) * 0xAAAAAAABu; // 0x666d4c1  imul eax,0xAAAAAAAB
        if (scaled != 0) {                                     // 0x666d4c7  test eax,eax ; 0x666d4c9  je short 0x666D4FF
            const std::uint64_t base = *reinterpret_cast<std::uint64_t*>(frame); // 0x666d4d0  add rdx,[rbp]
            rdx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x250) +
                                          static_cast<std::uintptr_t>(base)); // 0x666d4cb  mov edx,0x250
            rcx = frame + kC04Slot3F0;                         // 0x666d4d4  lea rcx,[rbp+0x3F0]
            r8 = 0;                                            // 0x666d4db  xor r8d,r8d
            sub_bbd7c70(rcx, rdx, reinterpret_cast<void*>(r8)); // 0x666d4de  call 0xBBD7C70
            rdx = frame + kC04Slot3F0;                         // 0x666d4e4  lea rdx,[rbp+0x3F0]
            rcx = rsi;                                         // 0x666d4eb  mov rcx,rsi
            sub_4dedd00(rcx, rdx);                             // 0x666d4ee  call 0x4DEDD00
            r15 = *reinterpret_cast<void**>(frame + kC04Slot668); // 0x666d4f4  mov r15,[rbp+0x668]
            rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x78); // 0x666d4fb  mov rsi,[r15+0x78]
        }
    }
loc_666d4ff:
    r14 = 0;                                                   // 0x666d4ff  xor r14d,r14d
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x1D4) != 0) // 0x666d502  cmp byte ptr [rsi+0x1D4],0
        r14 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + 0x1D0); // 0x666d50b  mov r14d,[rsi+0x1D0]

    // 0x666d512..0x666d60c: pass block copy, three-format render state, call 0x66A0F60.
loc_666d512:
    c04_copy16(frame + 0x340, frame + 0x2A0);                  // 0x666d512  movaps xmm0,[rbp+0x2A0] ; 0x666d52e  movaps [rbp+0x340],xmm0
    c04_copy16(frame + 0x350, frame + 0x2B0);                  // 0x666d519  movaps xmm1,[rbp+0x2B0] ; 0x666d535  movaps [rbp+0x350],xmm1
    c04_copy16(frame + 0x360, frame + 0x2C0);                  // 0x666d520  movaps xmm2,[rbp+0x2C0] ; 0x666d53c  movaps [rbp+0x360],xmm2
    c04_copy16(frame + 0x370, frame + 0x2D0);                  // 0x666d527  movaps xmm3,[rbp+0x2D0] ; 0x666d543  movaps [rbp+0x370],xmm3
    *reinterpret_cast<std::uint8_t*>(frame + 0x380) = 0;       // 0x666d54a  mov byte ptr [rbp+0x380],0
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666d551  xorps xmm0,xmm0
    c04_copy16(frame + 0x630, xmm0);                           // 0x666d554  movaps [rbp+0x630],xmm0
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x1B0); // 0x666d55b  mov rax,[rsi+0x1B0]
    if (rax != nullptr) {                                      // 0x666d562  test rax,rax ; 0x666d565  je short 0x666D56B
        (void)*reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax) + 0x10); // 0x666d567  movzx eax,word ptr [rax+0x10]
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x1B8); // 0x666d56b  mov rax,[rsi+0x1B8]
    if (rax != nullptr) {                                      // 0x666d572  test rax,rax ; 0x666d575  je short 0x666D584
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rax) + 8));                // 0x666d577  lock inc dword ptr [rax+8]
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x1B8); // 0x666d57b  mov rax,[rsi+0x1B8]
    } else {
        rax = nullptr;                                         // 0x666d584  xor eax,eax
    }
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x1B0); // 0x666d586  mov rcx,[rsi+0x1B0]
    *reinterpret_cast<void**>(frame + 0x630) = rcx;            // 0x666d58d  mov [rbp+0x630],rcx
    rsi = *reinterpret_cast<void**>(frame + 0x638);            // 0x666d594  mov rsi,[rbp+0x638]
    *reinterpret_cast<void**>(frame + 0x638) = rax;            // 0x666d59b  mov [rbp+0x638],rax
    if (rsi != nullptr) {                                      // 0x666d5a2  test rsi,rsi ; 0x666d5a5  je short 0x666D5D2
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<char*>(rsi) + 8)) == 0) {     // 0x666d5a7  lock dec dword ptr [rsi+8] ; 0x666d5ab  jne short 0x666D5D2
            c04_vcall_void(rsi, 0);                            // 0x666d5b6  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                    reinterpret_cast<char*>(rsi) + 0xC)) == 0) // 0x666d5bc  lock dec dword ptr [rsi+0xC] ; 0x666d5c0  jne short 0x666D5D2
                c04_vcall_void(rsi, 8);                        // 0x666d5cc  call qword ptr [0xF99FFA0]
        }
    }
    rax = *reinterpret_cast<void**>(frame + 0x648);            // 0x666d5d2  mov rax,[rbp+0x648]
    r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x3B8); // 0x666d5d9  mov r8,[rax+0x3B8]
    rdx = *reinterpret_cast<void**>(r12);                      // 0x666d5e0  mov rdx,[r12]
    rcx = frame + 0x1D0;                                       // 0x666d5f9  lea rcx,[rbp+0x1D0]
    r9 = reinterpret_cast<std::uint64_t>(frame + 0x630);       // 0x666d600  lea r9,[rbp+0x630]
    sub_66a0f60(rcx, rdx, reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9),
                static_cast<std::uint32_t>(r14), 0, 0);         // 0x666d607  call 0x66A0F60
    // 0x666d60d..0x666d6d8: second 0x120-byte state block (xmm7/xmm6 payload).
    edi32 = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(frame + 0x4A8) - 0x20); // 0x666d60d  add edi,0xFFFFFFE0
    {
        const std::uint16_t si =
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x80); // 0x666d610  mov si,[r15+0x80]
        rsi = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rsi) & ~0xFFFFull) | si);
    }
    std::memcpy(frame + 0x3F4, xmm7, 8);                       // 0x666d618  movlps [rbp+0x3F4],xmm7
    std::memcpy(frame + 0x3FC, xmm6, 4);                       // 0x666d61f  movss [rbp+0x3FC],xmm6
    *reinterpret_cast<std::uint32_t*>(frame + 0x404) = 2;      // 0x666d627  mov dword ptr [rbp+0x404],2
    *reinterpret_cast<std::uint8_t*>(frame + 0x408) = 7;       // 0x666d631  mov byte ptr [rbp+0x408],7
    *reinterpret_cast<std::uint32_t*>(frame + 0x40C) = 0;      // 0x666d638  mov dword ptr [rbp+0x40C],0
    *reinterpret_cast<std::uint16_t*>(frame + 0x410) = 1;      // 0x666d642  mov word ptr [rbp+0x410],1
    *reinterpret_cast<std::uint8_t*>(frame + 0x412) = 5;       // 0x666d64b  mov byte ptr [rbp+0x412],5
    *reinterpret_cast<std::uint32_t*>(frame + 0x414) = 0;      // 0x666d652  mov dword ptr [rbp+0x414],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x418) = 1;       // 0x666d65c  mov byte ptr [rbp+0x418],1
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666d663  xorps xmm0,xmm0
    c04_copy16(frame + 0x41C, xmm0);                           // 0x666d666  movups [rbp+0x41C],xmm0
    *reinterpret_cast<std::uint32_t*>(frame + 0x42C) =
        static_cast<std::uint32_t>(edi32);                     // 0x666d66d  mov [rbp+0x42C],edi
    *reinterpret_cast<std::uint64_t*>(frame + 0x430) = 0;      // 0x666d673  mov qword ptr [rbp+0x430],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x438) = 8;       // 0x666d67e  mov byte ptr [rbp+0x438],8
    *reinterpret_cast<std::uint64_t*>(frame + 0x43C) = 0;      // 0x666d685  mov qword ptr [rbp+0x43C],0
    *reinterpret_cast<std::uint32_t*>(frame + 0x444) = 0;      // 0x666d690  mov dword ptr [rbp+0x444],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x448) = 8;       // 0x666d69a  mov byte ptr [rbp+0x448],8
    *reinterpret_cast<std::uint64_t*>(frame + 0x44C) = 0;      // 0x666d6a1  mov qword ptr [rbp+0x44C],0
    *reinterpret_cast<std::uint64_t*>(frame + 0x452) = 0;      // 0x666d6ac  mov qword ptr [rbp+0x452],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x45A) = 0xFF;    // 0x666d6b7  mov byte ptr [rbp+0x45A],0xFF
    rax = *reinterpret_cast<void**>(frame);                    // 0x666d6be  mov rax,[rbp]
    *reinterpret_cast<void**>(frame + 0x460) = rax;            // 0x666d6c2  mov [rbp+0x460],rax
    rcx = frame + 0x468;                                       // 0x666d6c9  lea rcx,[rbp+0x468]
    rdx = rbx;                                                 // 0x666d6d0  mov rdx,rbx
    sub_e869ff0(rcx, rdx);                                     // 0x666d6d3  call 0xE869FF0
    rax = *reinterpret_cast<void**>(frame + 0x80);             // 0x666d6d9  mov rax,[rbp+0x80]
    *reinterpret_cast<void**>(frame + 0x4E0) = rax;            // 0x666d6e0  mov [rbp+0x4E0],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x80) = 0;       // 0x666d6e7  mov qword ptr [rbp+0x80],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x528) = 0xFF;    // 0x666d6f2  mov byte ptr [rbp+0x528],0xFF
    // 0x666d6f9..0x666d792: type-3 render state moves its string into [rbp+0x4E8].
    {
        const std::uint8_t al = *reinterpret_cast<std::uint8_t*>(frame + 0x380); // 0x666d6f9  movzx eax,byte ptr [rbp+0x380]
        const std::uint32_t ecx = al;                          // 0x666d700  movzx ecx,al
        if (static_cast<std::int32_t>(ecx) <= 1) {             // 0x666d703  cmp ecx,1 ; 0x666d706  jg short 0x666D746
            if (ecx == 0) {                                    // 0x666d708  test ecx,ecx ; 0x666d70a  jne short 0x666D75B
                c04_copy16(frame + 0x4E8, frame + 0x340);      // 0x666d70c  movaps xmm0,[rbp+0x340] ; 0x666d728  movups [rbp+0x4E8],xmm0
                c04_copy16(frame + 0x4F8, frame + 0x350);      // 0x666d713  movaps xmm1,[rbp+0x350] ; 0x666d72f  movups [rbp+0x4F8],xmm1
                c04_copy16(frame + 0x508, frame + 0x360);      // 0x666d71a  movaps xmm2,[rbp+0x360] ; 0x666d736  movups [rbp+0x508],xmm2
                c04_copy16(frame + 0x518, frame + 0x370);      // 0x666d721  movaps xmm3,[rbp+0x370] ; 0x666d73d  movups [rbp+0x518],xmm3
            } else {
                rcx = *reinterpret_cast<void**>(frame + 0x350); // 0x666d75b  mov rcx,[rbp+0x350]
                *reinterpret_cast<std::uint64_t*>(frame + 0x350) = 0; // 0x666d762  mov qword ptr [rbp+0x350],0
                c04_copy16(xmm0, frame + 0x340);               // 0x666d76d  movaps xmm0,[rbp+0x340]
                xmm1[0] = 0; xmm1[1] = 0;                      // 0x666d774  xorps xmm1,xmm1
                c04_copy16(frame + 0x340, xmm1);               // 0x666d777  movaps [rbp+0x340],xmm1
                c04_copy16(frame + 0x4E8, xmm0);               // 0x666d77e  movups [rbp+0x4E8],xmm0
                *reinterpret_cast<void**>(frame + 0x4F8) = rcx; // 0x666d785  mov [rbp+0x4F8],rcx
            }
            *reinterpret_cast<std::uint8_t*>(frame + 0x528) = al; // 0x666d78c  mov [rbp+0x528],al
        } else if (ecx == 2) {                                 // 0x666d746  cmp ecx,2 ; 0x666d749  jne short 0x666D792
            *reinterpret_cast<void**>(frame + 0x4E8) =
                *reinterpret_cast<void**>(frame + 0x340);      // 0x666d74b  mov rcx,[rbp+0x340] ; 0x666d752  mov [rbp+0x4E8],rcx
            *reinterpret_cast<std::uint8_t*>(frame + 0x528) = al; // 0x666d78c  mov [rbp+0x528],al
        }
    }
    // 0x666d792..0x666d806: final record assembly and tag dispatch 0xF2BF4D0.
loc_666d792:
    rdi = frame + 0x3F4;                                       // 0x666d792  lea rdi,[rbp+0x3F4]
    r10 = reinterpret_cast<std::uint64_t>(frame + 0x404);      // 0x666d799  lea r10,[rbp+0x404]
    r11 = reinterpret_cast<std::uint64_t>(frame + 0x460);      // 0x666d7a0  lea r11,[rbp+0x460]
    r9 = reinterpret_cast<std::uint64_t>(frame + 0x4E8);       // 0x666d7a7  lea r9,[rbp+0x4E8]
    r8 = reinterpret_cast<std::uint64_t>(frame + 0x530);       // 0x666d7ae  lea r8,[rbp+0x530]
    c04_copy16(xmm0, frame + 0x1D0);                           // 0x666d7b5  movaps xmm0,[rbp+0x1D0]
    c04_copy16(xmm1, frame + 0x1E0);                           // 0x666d7bc  movaps xmm1,[rbp+0x1E0]
    *reinterpret_cast<std::uint64_t*>(frame + 0x1D8) = 0;      // 0x666d7c3  mov qword ptr [rbp+0x1D8],0
    c04_copy16(frame + 0x530, xmm0);                           // 0x666d7ce  movups [rbp+0x530],xmm0
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666d7d5  xorps xmm0,xmm0
    c04_copy16(frame + 0x1E0, xmm0);                           // 0x666d7d8  movaps [rbp+0x1E0],xmm0
    c04_copy16(frame + 0x540, xmm1);                           // 0x666d7df  movups [rbp+0x540],xmm1
    rax = *reinterpret_cast<void**>(frame + 0x1F0);            // 0x666d7e6  mov rax,[rbp+0x1F0]
    *reinterpret_cast<void**>(frame + 0x550) = rax;            // 0x666d7ed  mov [rbp+0x550],rax
    *reinterpret_cast<std::uint8_t*>(frame + 0x568) = 0xFF;    // 0x666d7f4  mov byte ptr [rbp+0x568],0xFF
    {
        const std::uint8_t tag =
            *reinterpret_cast<std::uint8_t*>(frame + 0x208);   // 0x666d7fb  movzx eax,byte ptr [rbp+0x208]
        if (tag > 3) {                                         // 0x666d802  cmp rax,3
            leave(0x666E5B2);                                  // 0x666d806  ja 0x666E5B2
            return;
        }
        switch (tag) {                                         // 0x666d80c..0x666d81a  0xF2BF4D0
        case 0: leave(0x666E5AC); return;
        case 1: goto loc_666d81c;
        case 2: goto loc_666d82f;
        default: goto loc_666d845;
        }
    }
loc_666d81c:
    rcx = *reinterpret_cast<void**>(frame + 0x1F8);            // 0x666d81c  mov rcx,[rbp+0x1F8]
    *reinterpret_cast<void**>(frame + 0x558) = rcx;            // 0x666d823  mov [rbp+0x558],rcx
    leave(0x666E5AC);                                          // 0x666d82a  jmp 0x666E5AC
    return;
loc_666d82f:
    c04_copy16(xmm0, frame + 0x1F8);                           // 0x666d82f  lea rcx,[rbp+0x1F8] ; 0x666d836  movups xmm0,[rcx]
    c04_copy16(frame + 0x558, xmm0);                           // 0x666d839  movups [rdi+0x164],xmm0
    leave(0x666E5AC);                                          // 0x666d840  jmp 0x666E5AC
    return;
loc_666d845:
    c04_copy16(frame + 0x558, xmm0);                           // 0x666d845  movups [rdi+0x164],xmm0
    rcx = *reinterpret_cast<void**>(frame + 0x200);            // 0x666d84c  mov rcx,[rbp+0x200]
    if (rcx == nullptr)                                        // 0x666d853  test rcx,rcx ; 0x666d856  je 0x666E595
        goto loc_666e595;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(rcx) + 8));                    // 0x666d85c  lock inc dword ptr [rcx+8]
    rcx = *reinterpret_cast<void**>(frame + 0x200);            // 0x666d860  mov rcx,[rbp+0x200]
    goto loc_666e597;                                          // 0x666d867  jmp 0x666E597

    // 0x666d86c..0x666d8e6: string probe 0xE93BF00, then free [rbp+0x3F0] buffer.
loc_666d86c:
    rsi = reinterpret_cast<char*>(rsi) + 8;                    // 0x666d86c  add rsi,8
loc_666d870:
    rbx = reinterpret_cast<char*>(rbx) + reinterpret_cast<std::uintptr_t>(rsi); // 0x666d870  add rbx,rsi
    r8 = native::imageBase() + 0xF51E3D7;                      // 0x666d873  lea r8,[0xF51E3D7]
    r9 = 0x17;                                                 // 0x666d87a  mov r9d,0x17
    rcx = rsi;                                                 // 0x666d880  mov rcx,rsi
    rdx = rbx;                                                 // 0x666d883  mov rdx,rbx
    rax = reinterpret_cast<void*>(sub_e93bf00(rcx, rdx,
              reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9))); // 0x666d886  call 0xE93BF00
    {
        const bool cl = (rax != rbx);                          // 0x666d88b  cmp rax,rbx ; 0x666d88e  setne cl
        const std::uint64_t diff = reinterpret_cast<std::uintptr_t>(rax) -
                                   reinterpret_cast<std::uintptr_t>(rsi); // 0x666d891  sub rax,rsi
        const bool sil = (diff != static_cast<std::uint64_t>(-1)); // 0x666d894  cmp rax,0xFFFFFFFFFFFFFFFF ; 0x666d898  setne sil
        rsi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(sil && cl)); // 0x666d89c  and sil,cl
    }
    rbx = rdi;                                                 // 0x666d89f  mov rbx,rdi
    if (!c04_dealloc_string(frame, kC04Slot3F0, 0x408)) {      // 0x666d8a2..0x666d8df
        leave(0x6670A7A);                                      // 0x666d8d2  jae 0x6670A7A
        return;
    }
    // 0x666d8e7..0x666d98a: object flags ([rcx+0x1AD..0x1AF], [rcx+0x1AC]).
loc_666d8e7:
    rax = *reinterpret_cast<void**>(r12);                      // 0x666d8e7  mov rax,[r12]
    rcx = (rax != nullptr)                                     // 0x666d8eb  test rax,rax ; 0x666d8ee  je short 0x666D8F6
        ? *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x40) // 0x666d8f0  mov rcx,[rax+0x40]
        : nullptr;                                             // 0x666d8f6  xor ecx,ecx
    *reinterpret_cast<std::uint16_t*>(frame + 0x3E0) = 0;      // 0x666d8f8  mov word ptr [rbp+0x3E0],0
    *reinterpret_cast<std::uint32_t*>(frame + 0x3E4) = 0;      // 0x666d901  mov dword ptr [rbp+0x3E4],0
    *reinterpret_cast<std::uint8_t*>(frame + 0x3E8) = 0;       // 0x666d90b  mov byte ptr [rbp+0x3E8],0
    {
        std::uint8_t al = 0;
        const std::uint8_t v =
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx) + 0x1AD); // 0x666d912  movzx eax,byte ptr [rcx+0x1AD]
        if (v == 0) {                                          // 0x666d919  test eax,eax ; 0x666d91b  je short 0x666D926
            al = 1;                                            // 0x666d926  mov al,1
            *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d928  mov [rbp+0x3E0],al
        } else if (v == 1) {                                   // 0x666d91d  cmp eax,1 ; 0x666d920  jne short 0x666D930
            al = 0;                                            // 0x666d922  xor eax,eax
            *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d928  mov [rbp+0x3E0],al
        } else {
            al = 0;                                            // 0x666d930  xor eax,eax
        }
        {
            const std::uint8_t d =
                *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx) + 0x1AE); // 0x666d932  movzx edx,byte ptr [rcx+0x1AE]
            if (d == 1) {                                      // 0x666d939  cmp edx,1 ; 0x666d93c  je short 0x666D944
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d944  mov [rbp+0x3E0],al
            } else if (d == 0) {                               // 0x666d93e  test edx,edx ; 0x666d940  jne short 0x666D94A
                al = static_cast<std::uint8_t>(al | 4);        // 0x666d942  or al,4
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d944  mov [rbp+0x3E0],al
            }
        }
        {
            const std::uint8_t d =
                *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx) + 0x1AF); // 0x666d94a  movzx edx,byte ptr [rcx+0x1AF]
            if (d == 1) {                                      // 0x666d951  cmp edx,1 ; 0x666d954  je short 0x666D95C
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d95c  mov [rbp+0x3E0],al
            } else if (d == 0) {                               // 0x666d956  test edx,edx ; 0x666d958  jne short 0x666D962
                al = static_cast<std::uint8_t>(al | 0x10);     // 0x666d95a  or al,0x10
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d95c  mov [rbp+0x3E0],al
            }
        }
        {
            const std::uint8_t v2 =
                *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx) + 0x1AC); // 0x666d962  movzx ecx,byte ptr [rcx+0x1AC]
            if (v2 == 4 || v2 == 0) {                          // 0x666d969  cmp ecx,4 ; 0x666d96c  je short 0x666D977 ; 0x666d973  test ecx,ecx
                al = static_cast<std::uint8_t>(al | 0x40);     // 0x666d977  or al,0x40
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d97f  mov [rbp+0x3E0],al
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E1) = 5;  // 0x666d979  mov cl,5 ; 0x666d985  mov [rbp+0x3E1],cl
            } else if (v2 == 1) {                              // 0x666d96e  cmp ecx,1 ; 0x666d971  je short 0x666D97D
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E0) = al; // 0x666d97f  mov [rbp+0x3E0],al
                *reinterpret_cast<std::uint8_t*>(frame + 0x3E1) = 0;  // 0x666d97d  xor ecx,ecx ; 0x666d985  mov [rbp+0x3E1],cl
            }
        }
    }
    rax = *reinterpret_cast<void**>(frame + 0x650);            // 0x666d98b  mov rax,[rbp+0x650]
    rax = reinterpret_cast<void*>(static_cast<std::uintptr_t>(
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rax) + 0x70))); // 0x666d992  mov eax,[rax+0x70]
    *reinterpret_cast<void**>(frame + kC04Slot670) = rax;      // 0x666d995  mov [rbp+0x670],eax
    if (c04_profiler_skip(0x129F9248)) {                       // 0x666d99b..0x666d9ba  cmp eax,[rcx+4] ; jg 0x6670D0A
        leave(0x6670D0A);
        return;
    }

    // 0x666d9c0..0x666dbf2: path A -- key string construction and 0x50-byte map node.
loc_666d9c0:
    {
        const std::uint8_t flag =
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0xC8); // 0x666d9c0  cmp byte ptr [r15+0xC8],1
        *reinterpret_cast<void**>(frame + kC04Slot668) = r15;  // 0x666d9c8  mov [rbp+0x668],r15
        if (flag != 1)
            goto loc_666da92;                                  // 0x666d9cf  jne 0x666DA92
        *reinterpret_cast<void**>(frame + 0x648) = rbx;        // 0x666d9d5  mov [rbp+0x648],rbx
        if (c04_profiler_skip(0x129F9270)) {                   // 0x666d9dc..0x666d9fb  cmp eax,[rcx+4] ; jg 0x6670F9A
            leave(0x6670F9A);
            return;
        }
    }
loc_666da01:
    {
        const bool cond = (*reinterpret_cast<std::uint32_t*>(frame + kC04Slot670) == 1); // 0x666da01  cmp dword ptr [rbp+0x670],1
        void* srcStr = reinterpret_cast<void*>(native::imageBase() +
            (cond ? 0x129F9250ull : 0x129F9228ull));           // 0x666da08..0x666da16  lea rax/ rsi ; cmove rsi,rax
        xmm0[0] = 0; xmm0[1] = 0;                              // 0x666da1a  xorps xmm0,xmm0
        c04_copy16(frame + 0x5D0, xmm0);                       // 0x666da1d  movaps [rbp+0x5D0],xmm0
        void* lenStr = reinterpret_cast<void*>(native::imageBase() +
            (cond ? 0x129F9260ull : 0x129F9238ull));           // 0x666da24..0x666da32  lea rax/ rcx ; cmove rcx,rax
        c04_copy16(frame + 0x5C0, xmm0);                       // 0x666da36  movaps [rbp+0x5C0],xmm0
        rbx = *reinterpret_cast<void**>(lenStr);               // 0x666da3d  mov rbx,[rcx]
        void* capStr = reinterpret_cast<void*>(native::imageBase() +
            (cond ? 0x129F9268ull : 0x129F9240ull));           // 0x666da40..0x666da4e  lea rax/ rcx ; cmove rcx,rax
        const std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(capStr); // 0x666da52  cmp qword ptr [rcx],0x10
        r15 = *reinterpret_cast<void**>(frame + 0x650);        // 0x666da56  mov r15,[rbp+0x650]
        rsi = (cap < 0x10) ? srcStr : *reinterpret_cast<void**>(srcStr); // 0x666da5d  jb short 0x666DA62 ; 0x666da5f  mov rsi,[rsi]
    }
loc_666da62:
    if (reinterpret_cast<std::intptr_t>(rbx) < 0) {            // 0x666da62  test rbx,rbx ; 0x666da65  js 0x6670FE4
        leave(0x6670FE4);
        return;
    }
    if (reinterpret_cast<std::uintptr_t>(rbx) > 0xF)            // 0x666da6b  cmp rbx,0xF
        goto loc_666daa1;                                      // 0x666da6f  ja short 0x666DAA1
    *reinterpret_cast<void**>(frame + 0x5D0) = rbx;            // 0x666da71  mov [rbp+0x5D0],rbx
    *reinterpret_cast<std::uint64_t*>(frame + 0x5D8) = 0xF;    // 0x666da78  mov qword ptr [rbp+0x5D8],0xF
    c04_copy16(xmm0, rsi);                                     // 0x666da83  movups xmm0,[rsi]
    c04_copy16(frame + 0x5C0, xmm0);                           // 0x666da86  movaps [rbp+0x5C0],xmm0
    goto loc_666db78;                                          // 0x666da8d  jmp 0x666DB78
loc_666daa1:
    {
        std::uint64_t rdxv = reinterpret_cast<std::uintptr_t>(rbx) | 0xF; // 0x666daa1  mov rdx,rbx ; 0x666daa4  or rdx,0xF
        r14 = (rdxv >= 0x17) ? rdxv : 0x16;                    // 0x666daa8  cmp rdx,0x17 ; 0x666daac  mov r14d,0x16 ; 0x666dab2  cmovae r14,rdx
        if (rdxv < 0xFFF) {                                    // 0x666dac4  cmp rdx,0xFFF ; 0x666dacb  jb short 0x666DB3C
            rdi = reinterpret_cast<void*>(r14 + 1);            // 0x666db3c  lea rdi,[r14+1]
            rcx = c04_alloc(r14 + 1);                          // 0x666db43  call qword ptr [0xF99FFA0]
            if (rcx == nullptr) {                              // 0x666db4c  test rax,rax ; 0x666db4f  je 0x6671913
                leave(0x6671913);
                return;
            }
        } else {
            rdi = reinterpret_cast<void*>(r14 + 0x28);         // 0x666dacd  lea rdi,[r14+0x28]
            rax = c04_alloc(r14 + 0x28);                       // 0x666dad4  call qword ptr [0xF99FFA0]
            if (rax == nullptr) {                              // 0x666dada  test rax,rax ; 0x666dadd  je 0x6670A2E
                leave(0x6670A2E);
                return;
            }
            goto loc_666dae3;                                  // 0x666dae3
        }
    }
loc_666dae3:
    rcx = reinterpret_cast<void*>(
        (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1Full); // 0x666dae3..0x666daea
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8) = rax; // 0x666daee  mov [rcx-8],rax
loc_666db55:
    *reinterpret_cast<void**>(frame + 0x5C0) = rcx;            // 0x666db55  mov [rbp+0x5C0],rcx
    *reinterpret_cast<void**>(frame + 0x5D0) = rbx;            // 0x666db5c  mov [rbp+0x5D0],rbx
    *reinterpret_cast<std::uint64_t*>(frame + 0x5D8) = r14;    // 0x666db63  mov [rbp+0x5D8],r14
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 1); // 0x666db6a  inc rbx
    rdx = rsi;                                                 // 0x666db6d  mov rdx,rsi
    r8 = reinterpret_cast<std::uint64_t>(rbx);                 // 0x666db70  mov r8,rbx
    sub_eec6ec0(rcx, rsi, reinterpret_cast<std::uint64_t>(rbx)); // 0x666db73  call 0xEEC6EC0
loc_666db78:
    *reinterpret_cast<std::uint32_t*>(frame + kC04Slot3F0) = 0; // 0x666db78  mov dword ptr [rbp+0x3F0],0
    sub_9b020(frame + 0x5E0, frame + kC04Slot3F0, frame);      // 0x666db93  call 0x9B020
    rax = (*reinterpret_cast<std::uint64_t*>(frame + 0x5D8) < 0x10)
        ? static_cast<void*>(frame + 0x5C0)
        : *reinterpret_cast<void**>(frame + 0x5C0);            // 0x666db99..0x666dbb3
    *reinterpret_cast<void**>(frame + 0x660) = rax;            // 0x666dbb3  mov [rbp+0x660],rax
    r13 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15) + 0x40); // 0x666dbba  mov r13,[r15+0x40]
    r12 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x68); // 0x666dbbe  mov r12,[r15+0x68]
    rbx = *reinterpret_cast<void**>(frame + 0x5D0);            // 0x666dbc2  mov rbx,[rbp+0x5D0]
    *reinterpret_cast<std::uint32_t*>(frame + 0x300) =
        *reinterpret_cast<std::uint32_t*>(frame + 0x5E0);      // 0x666dbc9  mov eax,[rbp+0x5E0] ; 0x666dbcf  mov [rbp+0x300],eax
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666dbd5  xorps xmm0,xmm0
    c04_copy16(frame + 0x308, xmm0);                           // 0x666dbd8  movups [rbp+0x308],xmm0
    rsi = c04_alloc(0x50);                                     // 0x666dbf2  call qword ptr [0xF99FFA0]
    if (rsi == nullptr) {                                      // 0x666dbfc  test rax,rax ; 0x666dbff  je 0x66709B7
        leave(0x66709B7);
        return;
    }

    // 0x666dc05..0x666dd66: map node init, list fill, material lookup shell.
loc_666dc05:
    *reinterpret_cast<void**>(rsi) = rsi;                      // 0x666dc05  mov [rsi],rsi
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8) = rsi; // 0x666dc08  mov [rsi+8],rsi
    *reinterpret_cast<void**>(frame + 0x308) = rsi;            // 0x666dc0c  mov [rbp+0x308],rsi
    rcx = frame + 0x318;                                       // 0x666dc13  lea rcx,[rbp+0x318]
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666dc1a  xorps xmm0,xmm0
    c04_copy16(frame + 0x318, xmm0);                           // 0x666dc1d  movups [rbp+0x318],xmm0
    *reinterpret_cast<std::uint64_t*>(frame + 0x328) = 0;      // 0x666dc24  mov qword ptr [rbp+0x328],0
    c04_copy16(frame + 0x330, frame + 0x610);                  // 0x666dc2f  movups xmm0,[rbp+0x610] ; 0x666dc36  movups [rbp+0x330],xmm0
    rdx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(
        (*reinterpret_cast<std::uint64_t*>(frame + 0x600) -
         *reinterpret_cast<std::uint64_t*>(frame + 0x5F8)) >> 3)); // 0x666dc3d..0x666dc4b
    r8 = reinterpret_cast<std::uint64_t>(rsi);                 // 0x666dc4f  mov r8,rsi
    sub_76b30(rcx, reinterpret_cast<std::uint64_t>(rdx),
              reinterpret_cast<void*>(r8));                    // 0x666dc52  call 0x76B30
    // 0x666dc58..0x666dc97: walk the 0x50-byte nodes of [rbp+0x5E8] into [rbp+0x300].
    r14 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(frame + 0x5E8)); // 0x666dc58  mov r14,[rbp+0x5E8]
    r15 = *reinterpret_cast<void**>(reinterpret_cast<void*>(r14)); // 0x666dc5f  mov r15,[r14]
    if (r15 != reinterpret_cast<void*>(r14)) {                 // 0x666dc62  cmp r15,r14 ; 0x666dc65  je short 0x666DC98
        rsi = frame + 0x300;                                   // 0x666dc67  lea rsi,[rbp+0x300]
        rdi = frame + kC04Slot3F0;                             // 0x666dc6e  lea rdi,[rbp+0x3F0]
        do {
            r8 = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<char*>(r15) + 0x10);          // 0x666dc80  lea r8,[r15+0x10]
            rcx = rsi;                                         // 0x666dc84  mov rcx,rsi
            rdx = rdi;                                         // 0x666dc87  mov rdx,rdi
            sub_aa840(rcx, rdx, reinterpret_cast<void*>(r8));  // 0x666dc8a  call 0xAA840
            r15 = *reinterpret_cast<void**>(r15);              // 0x666dc90  mov r15,[r15]
        } while (r15 != reinterpret_cast<void*>(r14));         // 0x666dc93  cmp r15,r14 ; 0x666dc96  jne short 0x666DC80
    }
loc_666dc98:
    rax = *reinterpret_cast<void**>(frame + 0x5D0);            // 0x666dc98  mov rax,[rbp+0x5D0]
    rcx = (*reinterpret_cast<std::uint64_t*>(frame + 0x5D8) < 0x10)
        ? static_cast<void*>(frame + 0x5C0)
        : *reinterpret_cast<void**>(frame + 0x5C0);            // 0x666dc9f..0x666dcb9
    rsi = frame + 0x5E0;                                       // 0x666dcb9  lea rsi,[rbp+0x5E0]
    rdi = frame + kC04Slot3F0;                                 // 0x666dcc0  lea rdi,[rbp+0x3F0]
    *reinterpret_cast<void**>(frame + 0x3D0) = rcx;            // 0x666dcc7  mov [rbp+0x3D0],rcx
    *reinterpret_cast<void**>(frame + 0x3D8) = rax;            // 0x666dcce  mov [rbp+0x3D8],rax
    rcx = frame;                                               // 0x666dcd5  mov rcx,rbp
    rdx = frame + 0x3D0;                                       // 0x666dcd8  lea rdx,[rbp+0x3D0]
    r8 = reinterpret_cast<std::uint64_t>(frame + 0x300);       // 0x666dcdf  lea r8,[rbp+0x300]
    sub_66a02d0(rcx, rdx, reinterpret_cast<void*>(r8));        // 0x666dce6  call 0x66A02D0
    rax = *reinterpret_cast<void**>(frame + 0x660);            // 0x666dcec  mov rax,[rbp+0x660]
    *reinterpret_cast<void**>(frame + kC04Slot3F0) = rax;      // 0x666dcf3  mov [rbp+0x3F0],rax
    *reinterpret_cast<void**>(frame + kC04Slot3F8) = rbx;      // 0x666dcfa  mov [rbp+0x3F8],rbx
    rdx = frame + 0x630;                                       // 0x666dd0b  lea rdx,[rbp+0x630]
    r8 = reinterpret_cast<std::uint64_t>(frame);               // 0x666dd12  mov r8,rbp
    rcx = r12;                                                 // 0x666dd15  mov rcx,r12
    r9 = r13;                                                  // 0x666dd18  mov r9,r13
    sub_67cfd80(rcx, rdx, reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9), rdi, rsi);        // 0x666dd1b  call 0x67CFD80
    rdi = frame + 0x5F8;                                       // 0x666dd21  lea rdi,[rbp+0x5F8]
    rsi = *reinterpret_cast<void**>(frame + 0x630);            // 0x666dd28  mov rsi,[rbp+0x630]
    rbx = *reinterpret_cast<void**>(rsi);                      // 0x666dd2f  mov rbx,[rsi]
    r15 = *reinterpret_cast<void**>(frame + 0x650);            // 0x666dd35  mov r15,[rbp+0x650]
    if (rbx == nullptr)                                        // 0x666dd32  test rbx,rbx ; 0x666dd3c  je 0x666E197
        goto loc_666e197;
    if (c04_profiler_skip(0x129CA5E0)) {                       // 0x666dd42..0x666dd61  cmp eax,[rcx+4] ; jg 0x667105B
        leave(0x667105B);
        return;
    }

    // 0x666dd67..0x666e196: cached material object copy and control-block release.
loc_666dd67:
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x10) != 1) // 0x666dd67  cmp byte ptr [rbx+0x10],1 ; 0x666dd6b  jne 0x666E197
        goto loc_666e197;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666dd71  mov rax,[rsi+8]
    if (rax == nullptr)                                        // 0x666dd75  test rax,rax ; 0x666dd78  je 0x666E111
        goto loc_666e111;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(rax) + 8));                    // 0x666dd7e  lock inc dword ptr [rax+8]
    rax = *reinterpret_cast<void**>(rsi);                      // 0x666dd82  mov rax,[rsi]
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666dd85  mov rsi,[rsi+8]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x666dd89  mov rax,[rax+0x18]
    rbx = *reinterpret_cast<void**>(rax);                      // 0x666dd8d  mov rbx,[rax]
    if (rsi == nullptr)                                        // 0x666dd90  test rsi,rsi ; 0x666dd93  je 0x666E11B
        goto loc_666e11b;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rsi) + 8)) == 0) {         // 0x666dd99  lock dec dword ptr [rsi+8] ; 0x666dd9d  jne 0x666E11B
        c04_vcall_void(rsi, 0);                                // 0x666ddac  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<char*>(rsi) + 0xC)) == 0)     // 0x666ddb2  lock dec dword ptr [rsi+0xC] ; 0x666ddb6  jne 0x666E11B
            c04_vcall_void(rsi, 8);                            // 0x666ddc6  call qword ptr [0xF99FFA0]
    }
    goto loc_666e11b;                                          // 0x666ddcc  jmp 0x666E11B
loc_666e111:
    rax = *reinterpret_cast<void**>(rsi);                      // 0x666e111  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x666e114  mov rax,[rax+0x18]
    rbx = *reinterpret_cast<void**>(rax);                      // 0x666e118  mov rbx,[rax]
loc_666e11b:
    if (rbx == nullptr)                                        // 0x666e11b  test rbx,rbx ; 0x666e11e  je short 0x666E197
        goto loc_666e197;
    r14 = *reinterpret_cast<std::uint64_t*>(r15);              // 0x666e120  mov r14,[r15]
    rax = *reinterpret_cast<void**>(frame + 0x630);            // 0x666e123  mov rax,[rbp+0x630]
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666e12a  xorps xmm0,xmm0
    c04_copy16(frame + kC04Slot3F0, xmm0);                     // 0x666e12d  movaps [rbp+0x3F0],xmm0
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666e134  mov rcx,[rax+8]
    if (rcx == nullptr) {                                      // 0x666e138  test rcx,rcx ; 0x666e13b  je 0x666EED3
        leave(0x666EED3);
        return;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(rcx) + 8));                    // 0x666e141  lock inc dword ptr [rcx+8]
    rsi = *reinterpret_cast<void**>(frame + kC04Slot3F8);      // 0x666e145  mov rsi,[rbp+0x3F8]
    c04_copy16(frame + kC04Slot3F0, rax);                      // 0x666e14c  movups xmm0,[rax] ; 0x666e14f  movaps [rbp+0x3F0],xmm0
    if (rsi == nullptr) {                                      // 0x666e156  test rsi,rsi ; 0x666e159  je 0x666EEE8
        leave(0x666EEE8);
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rsi) + 8)) != 0) {         // 0x666e15f  lock dec dword ptr [rsi+8] ; 0x666e163  jne 0x666EEE8
        leave(0x666EEE8);
        return;
    }
    c04_vcall_void(rsi, 0);                                    // 0x666e172  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rsi) + 0xC)) == 0)         // 0x666e178  lock dec dword ptr [rsi+0xC] ; 0x666e17c  jne 0x666EEE8
        c04_vcall_void(rsi, 8);                                // 0x666e18c  call qword ptr [0xF99FFA0]
    leave(0x666EEE8);                                          // 0x666e192  jmp 0x666EEE8
    return;

    // 0x666e197..0x666e2ba: render-state release, list teardown, key-buffer hand-off.
loc_666e197:
    rsi = *reinterpret_cast<void**>(frame + 0x638);            // 0x666e197  mov rsi,[rbp+0x638]
    if (rsi != nullptr) {                                      // 0x666e19e  test rsi,rsi ; 0x666e1a1  je short 0x666E1CE
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<char*>(rsi) + 8)) == 0) {     // 0x666e1a3  lock dec dword ptr [rsi+8] ; 0x666e1a7  jne short 0x666E1CE
            c04_vcall_void(rsi, 0);                            // 0x666e1b2  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                    reinterpret_cast<char*>(rsi) + 0xC)) == 0) // 0x666e1b8  lock dec dword ptr [rsi+0xC] ; 0x666e1bc  jne short 0x666E1CE
                c04_vcall_void(rsi, 8);                        // 0x666e1c8  call qword ptr [0xF99FFA0]
        }
    }
loc_666e1ce:
    rcx = *reinterpret_cast<void**>(frame + 0x5F8);            // 0x666e1ce  mov rcx,[rbp+0x5F8]
    if (rcx != nullptr) {                                      // 0x666e1d5  test rcx,rcx ; 0x666e1d8  je short 0x666E21C
        rdx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(
            *reinterpret_cast<std::uint64_t*>(frame + 0x608) -
            reinterpret_cast<std::uintptr_t>(rcx)));           // 0x666e1da..0x666e1e1
        if (reinterpret_cast<std::uintptr_t>(rdx) >= 0x1000) { // 0x666e1e4  cmp rdx,0x1000 ; 0x666e1eb  jb short 0x666E209
            rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8); // 0x666e1ed  mov rax,[rcx-8]
            rcx = reinterpret_cast<char*>(rcx) - 8;            // 0x666e1f1  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = reinterpret_cast<char*>(rcx) - reinterpret_cast<std::uintptr_t>(rax); // 0x666e1f5  sub rcx,rax
            if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20) { // 0x666e1f8  cmp rcx,0x20 ; 0x666e1fc  jae 0x6670A7A
                leave(0x6670A7A);
                return;
            }
            rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x27); // 0x666e202  add rdx,0x27
            rcx = rax;                                         // 0x666e206  mov rcx,rax
        }
        sub_e935700(rcx, reinterpret_cast<std::uint64_t>(rdx)); // 0x666e209  call 0xE935700
        xmm0[0] = 0; xmm0[1] = 0;                              // 0x666e20e  xorps xmm0,xmm0
        c04_copy16(rdi, xmm0);                                 // 0x666e211  movups [rdi],xmm0
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x10) = 0; // 0x666e214  mov qword ptr [rdi+0x10],0
    }
loc_666e21c:
    rax = *reinterpret_cast<void**>(frame + 0x5E8);            // 0x666e21c  mov rax,[rbp+0x5E8]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666e223  mov rcx,[rax+8]
    *reinterpret_cast<std::uint64_t*>(rcx) = 0;                // 0x666e227  mov qword ptr [rcx],0
    rsi = *reinterpret_cast<void**>(rax);                      // 0x666e22e  mov rsi,[rax]
    if (rsi != nullptr) {                                      // 0x666e231  test rsi,rsi ; 0x666e234  je short 0x666E261
        do {
            rdi = *reinterpret_cast<void**>(rsi);              // 0x666e240  mov rdi,[rsi]
            sub_9b250(reinterpret_cast<char*>(rsi) + 0x10);    // 0x666e247  call 0x9B250
            sub_e935700(rsi, 0x50);                            // 0x666e254  call 0xE935700
            rsi = rdi;                                         // 0x666e259  mov rsi,rdi
        } while (rdi != nullptr);                              // 0x666e25c  test rdi,rdi ; 0x666e25f  jne short 0x666E240
    }
loc_666e261:
    rcx = *reinterpret_cast<void**>(frame + 0x5E8);            // 0x666e261  mov rcx,[rbp+0x5E8]
    sub_e935700(rcx, 0x50);                                    // 0x666e26d  call 0xE935700
    rax = *reinterpret_cast<void**>(frame + 0x5D8);            // 0x666e272  mov rax,[rbp+0x5D8]
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10) {        // 0x666e279  cmp rax,0x10
        leave(0x6670032);                                      // 0x666e27d  jb 0x6670032
        return;
    }
    rcx = *reinterpret_cast<void**>(frame + 0x5C0);            // 0x666e283  mov rcx,[rbp+0x5C0]
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1); // 0x666e28a  lea rdx,[rax+1]
    if (reinterpret_cast<std::uintptr_t>(rdx) >= 0x1000) {     // 0x666e28e  cmp rdx,0x1000 ; 0x666e295  jb 0x667002D
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rcx) - 8); // 0x666e29b  mov r8,[rcx-8]
        rcx = reinterpret_cast<char*>(rcx) - 8;                // 0x666e29f  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = reinterpret_cast<char*>(rcx) - r8;               // 0x666e2a3  sub rcx,r8
        if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20) {   // 0x666e2a6  cmp rcx,0x20 ; 0x666e2aa  jae 0x6670A7A
            leave(0x6670A7A);
            return;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28); // 0x666e2b0  add rax,0x28
        rdx = rax;                                             // 0x666e2b4  mov rdx,rax
        rcx = reinterpret_cast<void*>(r8);                     // 0x666e2b7  mov rcx,r8
    }
    leave(0x667002D);                                          // 0x666e295 jb / 0x666e2ba jmp 0x667002D
    return;

    // 0x666da92..0x666df67: path B -- cached object flags, "AlphaSet"/"askBased" strings.
loc_666da92:
    rax = *reinterpret_cast<void**>(r12);                      // 0x666da92  mov rax,[r12]
    if (rax == nullptr)                                        // 0x666da96  test rax,rax ; 0x666da99  je short 0x666DAF4
        goto loc_666daf4;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x40); // 0x666da9b  mov rax,[rax+0x40]
    goto loc_666daf6;                                          // 0x666da9f  jmp short 0x666DAF6
loc_666daf4:
    rax = nullptr;                                             // 0x666daf4  xor eax,eax
loc_666daf6:
    *reinterpret_cast<void**>(frame + 0x648) = rax;            // 0x666daf6  mov [rbp+0x648],rax
    *reinterpret_cast<std::uint32_t*>(frame + kC04Slot3F0) = 0; // 0x666dafd  mov dword ptr [rbp+0x3F0],0
    {
        const std::uint64_t flag =
            sub_9b020(frame + 0x5E0, frame + kC04Slot3F0, frame); // 0x666db18  call 0x9B020
        if ((flag & 0xFF) == 0) {                              // 0x666db1d  test sil,sil ; 0x666db20  je 0x666FC9E
            leave(0x666FC9E);
            return;
        }
    }
    rax = *reinterpret_cast<void**>(r12);                      // 0x666db26  mov rax,[r12]
    if (rax == nullptr)                                        // 0x666db2a  test rax,rax ; 0x666db2d  je 0x666DDD1
        goto loc_666ddd1;
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x40); // 0x666db33  mov rdi,[rax+0x40]
    goto loc_666ddd3;                                          // 0x666db37  jmp 0x666DDD3
loc_666ddd1:
    rdi = nullptr;                                             // 0x666ddd1  xor edi,edi
loc_666ddd3:
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666ddd3  xorps xmm0,xmm0
    c04_copy16(frame + 0x400, xmm0);                           // 0x666ddd6  movaps [rbp+0x400],xmm0
    c04_copy16(frame + kC04Slot3F0, xmm0);                     // 0x666dddd  movaps [rbp+0x3F0],xmm0
    rsi = c04_alloc(0x20);                                     // 0x666ddf7  call qword ptr [0xF99FFA0]
    if (rsi == nullptr) {                                      // 0x666de01  test rax,rax ; 0x666de04  je 0x66709F3
        leave(0x66709F3);
        return;
    }
loc_666de0a:
    *reinterpret_cast<void**>(frame + kC04Slot3F0) = rsi;      // 0x666de0a  mov [rbp+0x3F0],rsi
    *reinterpret_cast<std::uint64_t*>(frame + 0x400) = 0x17;   // 0x666de11  mov qword ptr [rbp+0x400],0x17
    *reinterpret_cast<std::uint64_t*>(frame + 0x408) = 0x1F;   // 0x666de1c  mov qword ptr [rbp+0x408],0x1F
    c04_copy16(xmm0, reinterpret_cast<const void*>(native::imageBase() + 0xF7CB18D)); // 0x666de27  movups xmm0,[0xF7CB18D]
    c04_copy16(rsi, xmm0);                                     // 0x666de2e  movups [rsi],xmm0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0xF) = 0x4B53414D5F544E49ull; // 0x666de31  mov rax,0x4B53414D5F544E49 ; 0x666de3b  mov [rsi+0xF],rax
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x17) = 0; // 0x666de3f  mov byte ptr [rsi+0x17],0
    rcx = reinterpret_cast<char*>(rdi) + 0x98;                 // 0x666de43  lea rcx,[rdi+0x98]
    rdx = frame + kC04Slot3F0;                                 // 0x666de4a  lea rdx,[rbp+0x3F0]
    rax = sub_358c40(rcx, rdx);                                // 0x666de51  call 0x358C40
    rsi = rax;                                                 // 0x666de56  mov rsi,rax
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x98); // 0x666de59  mov rdi,[rdi+0x98]
    if (!c04_dealloc_string(frame, kC04Slot3F0, 0x408)) {      // 0x666de60..0x666de9d
        leave(0x6670A7A);                                      // 0x666de90  jae 0x6670A7A
        return;
    }
loc_666dea5:
    rax = frame + 0x5E8;                                       // 0x666dea5  lea rax,[rbp+0x5E8]
    if (rsi == rdi)                                            // 0x666deac  cmp rsi,rdi ; 0x666deaf  je 0x666DFDF
        goto loc_666dfdf;
    *reinterpret_cast<void**>(frame + kC04Slot3F0) = rax;      // 0x666deb5  mov [rbp+0x3F0],rax
    rsi = c04_alloc(0x50);                                     // 0x666dee1  call r8
    if (rsi == nullptr) {                                      // 0x666dee8  test rax,rax ; 0x666deeb  je 0x6670A03
        leave(0x6670A03);
        return;
    }
loc_666def1:
    *reinterpret_cast<void**>(frame + kC04Slot3F8) = rsi;      // 0x666def1  mov [rbp+0x3F8],rsi
    rax = reinterpret_cast<char*>(rsi) + 0x10;                 // 0x666def8  mov rax,rsi
    *reinterpret_cast<void**>(frame + 0x660) = rax;            // 0x666deff  mov [rbp+0x660],rax
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x18) = 0; // 0x666df06  mov qword ptr [rsi+0x18],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x20) = 9; // 0x666df0e  mov qword ptr [rsi+0x20],9
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x28) = 0xF; // 0x666df16  mov qword ptr [rsi+0x28],0xF
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x10) = 0x7365546168706C41ull; // 0x666df1e  mov rax,0x7365546168706C41 ; 0x666df28  mov [rsi+0x10],rax
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x18) = 0x74; // 0x666df2c  mov byte ptr [rsi+0x18],0x74
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666df30  xorps xmm0,xmm0
    c04_copy16(reinterpret_cast<char*>(rsi) + 0x30, xmm0);     // 0x666df33  movups [rsi+0x30],xmm0
    *reinterpret_cast<void**>(frame + 0x658) = rsi;            // 0x666df37  mov [rbp+0x658],rsi
    c04_copy16(reinterpret_cast<char*>(rsi) + 0x40, xmm0);     // 0x666df3e  movups [rsi+0x40],xmm0
    rsi = c04_alloc(0x20);                                     // 0x666df55  call qword ptr [0xF99FFA0]
    if (rsi == nullptr) {                                      // 0x666df5f  test rax,rax ; 0x666df62  je 0x6670A1E
        leave(0x6670A1E);
        return;
    }

    // 0x666df68..0x666e37d: "askBased" string payload, FNV-1a 64 key hash.
loc_666df68:
    r14 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(frame + 0x658)); // 0x666df68  mov r14,[rbp+0x658]
    *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0x30) = rsi; // 0x666df6f  mov [r14+0x30],rsi
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x40) = 0x16; // 0x666df73  mov qword ptr [r14+0x40],0x16
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x48) = 0x1F; // 0x666df7b  mov qword ptr [r14+0x48],0x1F
    c04_copy16(xmm0, reinterpret_cast<const void*>(native::imageBase() + 0xF5F4CFF)); // 0x666df83  movups xmm0,[0xF5F4CFF]
    c04_copy16(rsi, xmm0);                                     // 0x666df8a  movups [rsi],xmm0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0xE) = 0x64657361426B7361ull; // 0x666df8d  mov rax,0x64657361426B7361 ; 0x666df97  mov [rsi+0xE],rax
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x16) = 0; // 0x666df9b  mov byte ptr [rsi+0x16],0
    r12 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0x20); // 0x666df9f  mov r12,[r14+0x20]
    r13 = (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x28) < 0x10)
        ? *reinterpret_cast<std::uint64_t*>(frame + 0x660)
        : *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x10); // 0x666dfa3..0x666dfb1
    if (r12 == nullptr) {                                      // 0x666dfb5  test r12,r12 ; 0x666dfb8  je 0x666E102
        hash = kC04KeySeed;                                    // 0x666e102  mov rdi,0xCBF29CE484222325
        goto loc_666e37e;                                      // 0x666e10c  jmp 0x666E37E
    }
    {
        const std::uint64_t tail = reinterpret_cast<std::uintptr_t>(r12) & 3; // 0x666dfbe..0x666dfc1
        rax = reinterpret_cast<void*>(tail);                   // live RAX = tail count
        const std::uint8_t* key =
            reinterpret_cast<const std::uint8_t*>(r13);
        if (reinterpret_cast<std::uintptr_t>(r12) < 4) {       // 0x666dfc4  cmp r12,4 ; 0x666dfc8  jae 0x666E2F7
            hash = kC04KeySeed;                                // 0x666dfce  mov rdi,0xCBF29CE484222325
            rcx = nullptr;                                     // 0x666dfd8  xor ecx,ecx
            goto loc_666e356;                                  // 0x666dfda  jmp 0x666E356
        }
        // 0x666e2f7..0x666e355: four-byte unrolled FNV-1a groups.
        {
            const std::uint64_t groups = reinterpret_cast<std::uintptr_t>(r12) & ~3ull; // 0x666e2f7  mov rdx,r12 ; 0x666e2fa  and rdx,0xFFFFFFFFFFFFFFFC
            hash = kC04KeySeed;                                // 0x666e2fe  mov rdi,0xCBF29CE484222325
            std::uint64_t idx = 0;                             // 0x666e308  xor ecx,ecx
            const std::uint64_t prime = kC04KeyPrime;          // 0x666e30a  mov r8,0x100000001B3
            do {
                std::uint64_t v = key[idx];                    // 0x666e314  movzx r9d,byte ptr [r13+rcx]
                v ^= hash; v *= prime;                         // 0x666e31a  xor r9,rdi ; 0x666e31d  imul r9,r8
                std::uint64_t w = key[idx + 1];                // 0x666e321  movzx r10d,byte ptr [r13+rcx+1]
                w ^= v; w *= prime;                            // 0x666e327  xor r10,r9 ; 0x666e32a  imul r10,r8
                v = key[idx + 2];                              // 0x666e32e  movzx r9d,byte ptr [r13+rcx+2]
                v ^= w; v *= prime;                            // 0x666e334  xor r9,r10 ; 0x666e337  imul r9,r8
                std::uint64_t z = key[idx + 3];                // 0x666e33b  movzx edi,byte ptr [r13+rcx+3]
                z ^= v; z *= prime;                            // 0x666e341  xor rdi,r9 ; 0x666e344  imul rdi,r8
                hash = z;
                idx += 4;                                      // 0x666e348  add rcx,4
            } while (idx != groups);                           // 0x666e34c  cmp rdx,rcx ; 0x666e34f  jne short 0x666E314
        }
        if (tail == 0)                                         // 0x666e351  test rax,rax ; 0x666e354  je short 0x666E37E
            goto loc_666e37e;
    }
loc_666e356:
    {
        std::uint64_t idx = 0;                                 // 0x666e359  xor edx,edx
        const std::uint64_t prime = kC04KeyPrime;              // 0x666e35b  mov r8,0x100000001B3
        std::uint64_t prev = hash;                             // 0x666e365  mov r9,rdi
        const std::uint8_t* base = reinterpret_cast<const std::uint8_t*>(r13) +
            reinterpret_cast<std::uintptr_t>(rcx);             // 0x666e356  add rcx,r13
        do {
            std::uint64_t v = base[idx];                       // 0x666e368  movzx edi,byte ptr [rcx+rdx]
            v ^= prev; v *= prime;                             // 0x666e36c  xor rdi,r9 ; 0x666e36f  imul rdi,r8
            ++idx;                                             // 0x666e373  inc rdx
            hash = v;
            prev = hash;                                       // 0x666e376  mov r9,rdi
        } while (reinterpret_cast<std::uintptr_t>(rax) != idx); // 0x666e379  cmp rax,rdx ; 0x666e37c  jne short 0x666E368
    }

    // 0x666e37e..0x666e3fe: bucket walk of the material map.
loc_666e37e:
    rdi = reinterpret_cast<void*>(hash);                       // live RDI = FNV-1a key hash
    rcx = reinterpret_cast<void*>(
        (*reinterpret_cast<std::uint64_t*>(frame + 0x610) &
         hash));                                               // 0x666e37e  mov rcx,[rbp+0x610] ; 0x666e385  and rcx,rdi
    rax = *reinterpret_cast<void**>(frame + 0x5E8);            // 0x666e388  mov rax,[rbp+0x5E8]
    rdx = *reinterpret_cast<void**>(frame + 0x5F8);            // 0x666e38f  mov rdx,[rbp+0x5F8]
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) << 4); // 0x666e396  shl rcx,4
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) +
                                    reinterpret_cast<std::uintptr_t>(rcx) + 8); // 0x666e39a  mov rsi,[rdx+rcx+8]
    if (rsi == rax)                                            // 0x666e39f  cmp rsi,rax ; 0x666e3a2  je short 0x666E400
        goto loc_666e400;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) +
                                    reinterpret_cast<std::uintptr_t>(rcx)); // 0x666e3a4  mov rbx,[rdx+rcx]
    if (r12 == nullptr)                                        // 0x666e3a8  test r12,r12 ; 0x666e3ab  je short 0x666E3F1
        goto loc_666e3f1;
    {
        const std::uint8_t* key = reinterpret_cast<const std::uint8_t*>(r13);
        for (;;) {
            if (reinterpret_cast<std::uintptr_t>(r12) ==
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x20)) { // 0x666e3ad  cmp r12,[rsi+0x20]
                const void* nodeKey =
                    (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x28) >= 0x10)
                    ? *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x10)
                    : reinterpret_cast<char*>(rsi) + 0x10;     // 0x666e3b3..0x666e3c0
                if (sub_eec6eb0(key, nodeKey,
                        reinterpret_cast<std::uint64_t>(r12)) == 0) { // 0x666e3ca  call 0xEEC6EB0
                    leave(0x666FC88);                          // 0x666e3d1  je 0x666FC88
                    return;
                }
            }
            if (rsi == rbx)                                    // 0x666e3d7  cmp rsi,rbx ; 0x666e3da  je short 0x666E3FD
                goto loc_666e3fd;
            rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666e3dc  mov rsi,[rsi+8]
        }
    }
loc_666e3f1:
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x20) != 0) { // 0x666e3f1  cmp qword ptr [rsi+0x20],0 ; 0x666e3f6  jne short 0x666E3E8
        if (rsi == rbx)                                        // 0x666e3e8  cmp rsi,rbx ; 0x666e3eb  je short 0x666E3FD
            goto loc_666e3fd;
        rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666e3ed  mov rsi,[rsi+8]
        goto loc_666e3f1;
    }
    leave(0x666FC88);                                          // 0x666e3f8  jmp 0x666FC88
    return;
loc_666e3fd:
    rax = rsi;                                                 // 0x666e3fd  mov rax,rsi

    // 0x666e400..0x666e4e9: map growth / insert decision and resize to 0x77D80.
loc_666e400:
    rcx = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(frame + 0x5F0)); // 0x666e400  mov rcx,[rbp+0x5F0]
    if (reinterpret_cast<std::uint64_t>(rcx) == 0x3333333333333333ull) { // 0x666e407  mov rdx,0x333333333333333 ; 0x666e411  cmp rcx,rdx
        leave(0x6671102);                                      // 0x666e414  je 0x6671102
        return;
    }
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + 1); // 0x666e41a  inc rcx
    {
        const std::uint64_t v = reinterpret_cast<std::uintptr_t>(rcx);
        if (static_cast<std::int64_t>(v) >= 0) {               // 0x666e41d  js short 0x666E429
            f0 = static_cast<float>(v);                        // 0x666e422  cvtsi2ss xmm0,rcx
        } else {
            const std::uint64_t h = v >> 1;                    // 0x666e42c  shr rdx,1
            const std::uint64_t lo = v & 1ull;                 // 0x666e42f  and ecx,1
            rcx = reinterpret_cast<void*>(h | lo);             // 0x666e432  or rcx,rdx
            f0 = static_cast<float>(h | lo);                   // 0x666e438  cvtsi2ss xmm0,rcx
            f0 += f0;                                          // 0x666e43d  addss xmm0,xmm0
        }
    }
    f1 = *reinterpret_cast<float*>(frame + 0x5E0);             // 0x666e441  movss xmm1,[rbp+0x5E0]
    rsiv = *reinterpret_cast<std::uint64_t*>(frame + 0x618);   // 0x666e449  mov rsi,[rbp+0x618]
    {
    if (static_cast<std::int64_t>(rsiv) >= 0) {                // 0x666e450  test rsi,rsi ; 0x666e453  js short 0x666E45C
        f2 = static_cast<float>(rsiv);                         // 0x666e455  cvtsi2ss xmm2,rsi
    } else {
        const std::uint64_t h = rsiv >> 1;                     // 0x666e45f  shr rcx,1
        const std::uint64_t lo = rsiv & 1ull;                  // 0x666e462..0x666e464  mov edx,esi ; and edx,1
        f2 = static_cast<float>(h | lo);                       // 0x666e46a  cvtsi2ss xmm2,rdx
        f2 += f2;                                              // 0x666e46f  addss xmm2,xmm2
    }
    f3 = f0 / f2;                                              // 0x666e473  movaps xmm3,xmm0 ; 0x666e476  divss xmm3,xmm2
    if (!(f3 > f1)) {                                          // 0x666e47a  ucomiss xmm3,xmm1 ; 0x666e47d  jbe 0x666FBCA
        leave(0x666FBCA);
        return;
    }
    ratio = f0 / f1;                                           // 0x666e483  divss xmm0,xmm1
    rounded = sub_eec73f0(ratio);                              // 0x666e487  call 0xEEC73F0
    rax64 = static_cast<std::int64_t>(rounded);                // 0x666e48c  cvttss2si rax,xmm0
    rcx64 = rax64;                                             // 0x666e491  mov rcx,rax
    reduced = rounded -
        *reinterpret_cast<float*>(native::imageBase() + 0xEEE6700); // 0x666e494  subss xmm0,[0xEEE6700]
    rdx64 = static_cast<std::int64_t>(reduced);                // 0x666e49c  cvttss2si rdx,xmm0
    rcx64 >>= 63;                                              // 0x666e4a1  sar rcx,0x3F
    rdx64 &= rcx64;                                            // 0x666e4a5  and rdx,rcx
    rdx64 |= rax64;                                            // 0x666e4a8  or rdx,rax
    chosen = (static_cast<std::uint64_t>(rdx64) >= 9)
        ? static_cast<std::uint64_t>(rdx64) : 8ull;            // 0x666e4ab..0x666e4b4  cmp rdx,9 ; cmovae rax,rdx
    rsiNew = rsiv;
    if (rsiv < chosen) {                                       // 0x666e4b8  cmp rsi,rax ; 0x666e4bb  jae short 0x666E4DA
        std::uint64_t c = rsiv * 8;                            // 0x666e4bd  lea rcx,[rsi*8]
        if (c <= chosen)                                       // 0x666e4c5  cmp rcx,rax ; 0x666e4c8  cmovbe rcx,rax
            c = chosen;
        if (rsiv >= 0x200)                                     // 0x666e4cc  cmp rsi,0x200 ; 0x666e4d3  cmovae rcx,rax
            c = chosen;
        rsiNew = c;                                            // 0x666e4d7  mov rsi,rcx
    }
    rcx = frame + 0x5E0;                                       // 0x666e4da  lea rcx,[rbp+0x5E0]
    sub_77d80(rcx, rsiNew);                                    // 0x666e4e4  call 0x77D80
    rdi = reinterpret_cast<void*>(hash);                       // live RDI = FNV-1a key hash
    }

    // 0x666e4ea..0x666e594: post-resize bucket walk for the "askBased" key.
loc_666e4ea:
    rcx = reinterpret_cast<void*>(
        (*reinterpret_cast<std::uint64_t*>(frame + 0x610) &
         hash));                                               // 0x666e4ea  mov rcx,[rbp+0x610] ; 0x666e4f1  and rcx,rdi
    rax = *reinterpret_cast<void**>(frame + 0x5E8);            // 0x666e4f4  mov rax,[rbp+0x5E8]
    rdx = *reinterpret_cast<void**>(frame + 0x5F8);            // 0x666e4fb  mov rdx,[rbp+0x5F8]
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) << 4); // 0x666e502  shl rcx,4
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) +
                                    reinterpret_cast<std::uintptr_t>(rcx) + 8); // 0x666e506  mov rbx,[rdx+rcx+8]
    if (rbx == rax) {                                          // 0x666e50b  cmp rbx,rax ; 0x666e50e  je 0x666FBCA
        leave(0x666FBCA);
        return;
    }
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0x20); // 0x666e514  mov rsi,[r14+0x20]
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x28) >= 0x10) { // 0x666e518  cmp qword ptr [r14+0x28],0x10 ; 0x666e51d  jb short 0x666E531
        rax = *reinterpret_cast<void**>(frame + 0x658);        // 0x666e51f  mov rax,[rbp+0x658]
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10); // 0x666e526  mov rax,[rax+0x10]
        *reinterpret_cast<void**>(frame + 0x660) = rax;        // 0x666e52a  mov [rbp+0x660],rax
    }
    r15 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) +
                                    reinterpret_cast<std::uintptr_t>(rcx)); // 0x666e531  mov r15,[rdx+rcx]
    if (rsi == nullptr)                                        // 0x666e535  test rsi,rsi ; 0x666e538  je short 0x666E57D
        goto loc_666e57d;
    for (;;) {
        if (reinterpret_cast<std::uintptr_t>(rsi) ==
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x20)) { // 0x666e53a  cmp rsi,[rbx+0x20]
            const void* nodeKey =
                (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x28) >= 0x10)
                ? *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x10)
                : reinterpret_cast<char*>(rbx) + 0x10;         // 0x666e540..0x666e54d
            if (sub_eec6eb0(*reinterpret_cast<void**>(frame + 0x660), nodeKey,
                    reinterpret_cast<std::uint64_t>(rsi)) == 0) { // 0x666e55b  call 0xEEC6EB0
                leave(0x666FBC0);                              // 0x666e562  je 0x666FBC0
                return;
            }
        }
        if (rbx == r15)                                        // 0x666e568  cmp rbx,r15 ; 0x666e56b  je short 0x666E58D
            goto loc_666e58d;
        rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8); // 0x666e56d  mov rbx,[rbx+8]
    }
loc_666e57d:
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x20) == 0) { // 0x666e57d  cmp qword ptr [rbx+0x20],0 ; 0x666e582  je 0x666FBC0
        leave(0x666FBC0);
        return;
    }
    if (rbx != r15) {                                          // 0x666e588  cmp rbx,r15 ; 0x666e58b  jne short 0x666E579
        rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8); // 0x666e579  mov rbx,[rbx+8]
        goto loc_666e57d;
    }
loc_666e58d:
    rax = rbx;                                                 // 0x666e58d  mov rax,rbx
    leave(0x666FBC3);                                          // 0x666e590  jmp 0x666FBC3
    return;

    // 0x666e595..0x666e5ab: shared tail -- store the 16-byte value and [rbp+0x560] tag.
loc_666e595:
    rcx = nullptr;                                             // 0x666e595  xor ecx,ecx
loc_666e597:
    rdx = *reinterpret_cast<void**>(frame + 0x1F8);            // 0x666e597  mov rdx,[rbp+0x1F8]
    *reinterpret_cast<void**>(frame + 0x558) = rdx;            // 0x666e59e  mov [rbp+0x558],rdx
    *reinterpret_cast<void**>(frame + 0x560) = rcx;            // 0x666e5a5  mov [rbp+0x560],rcx
    leave(0x666E5AC);
    return;

    // 0x666dfdf..0x666e0e0: alternate 0x50/0x20 allocation path (rsi==rdi at 0x666DEAF).
loc_666dfdf:
    *reinterpret_cast<void**>(frame + kC04Slot3F0) = rax;      // 0x666dfdf  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x1C0) = 0;      // 0x666dfe6..0x666dffb
    rsi = c04_alloc(0x50);                                     // 0x666e00b  call r8
    if (rsi == nullptr) {                                      // 0x666e012  test rax,rax ; 0x666e015  je 0x6670A41
        leave(0x6670A41);
        return;
    }
loc_666e01b:
    *reinterpret_cast<void**>(frame + kC04Slot3F8) = rsi;      // 0x666e01b  mov [rbp+0x3F8],rsi
    rax = reinterpret_cast<char*>(rsi) + 0x10;                 // 0x666e022  mov rax,rsi
    *reinterpret_cast<void**>(frame + 0x660) = rax;            // 0x666e029  mov [rbp+0x660],rax
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x18) = 0; // 0x666e030  mov qword ptr [rsi+0x18],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x20) = 9; // 0x666e038  mov qword ptr [rsi+0x20],9
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x28) = 0xF; // 0x666e040  mov qword ptr [rsi+0x28],0xF
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x10) = 0x7365546168706C41ull; // 0x666e048  mov rax,0x7365546168706C41 ; 0x666e052  mov [rsi+0x10],rax
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x18) = 0x74; // 0x666e056  mov byte ptr [rsi+0x18],0x74
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666e05a  xorps xmm0,xmm0
    c04_copy16(reinterpret_cast<char*>(rsi) + 0x30, xmm0);     // 0x666e05d  movups [rsi+0x30],xmm0
    *reinterpret_cast<void**>(frame + 0x658) = rsi;            // 0x666e061  mov [rbp+0x658],rsi
    c04_copy16(reinterpret_cast<char*>(rsi) + 0x40, xmm0);     // 0x666e068  movups [rsi+0x40],xmm0
    rsi = c04_alloc(0x20);                                     // 0x666e07f  call qword ptr [0xF99FFA0]
    if (rsi == nullptr) {                                      // 0x666e089  test rax,rax ; 0x666e08c  je 0x6670A5C
        leave(0x6670A5C);
        return;
    }
loc_666e092:
    r14 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(frame + 0x658)); // 0x666e092  mov r14,[rbp+0x658]
    *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0x30) = rsi; // 0x666e099  mov [r14+0x30],rsi
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x40) = 0x14; // 0x666e09d  mov qword ptr [r14+0x40],0x14
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x48) = 0x1F; // 0x666e0a5  mov qword ptr [r14+0x48],0x1F
    c04_copy16(xmm0, reinterpret_cast<const void*>(native::imageBase() + 0xF5F4D16)); // 0x666e0ad  movups xmm0,[0xF5F4D16]
    c04_copy16(rsi, xmm0);                                     // 0x666e0b4  movups [rsi],xmm0
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + 0x10) = 0x64657361; // 0x666e0b7  mov dword ptr [rsi+0x10],0x64657361
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x14) = 0; // 0x666e0be  mov byte ptr [rsi+0x14],0
    r12 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0x20); // 0x666e0c2  mov r12,[r14+0x20]
    r13 = (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x28) < 0x10)
        ? *reinterpret_cast<std::uint64_t*>(frame + 0x660)
        : *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x10); // 0x666e0c6..0x666e0d4
    if (r12 == nullptr) {                                      // 0x666e0d8  test r12,r12 ; 0x666e0db  je 0x666F03F
        leave(0x666F03F);
        return;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) & 3); // 0x666e0e1..0x666e0e4  mov eax,r12d ; and eax,3
    if (reinterpret_cast<std::uintptr_t>(r12) >= 4) {          // 0x666e0e7  cmp r12,4 ; 0x666e0eb  jae 0x666F04E
        leave(0x666F04E);
        return;
    }
    hash = kC04KeySeed;                                        // 0x666e0f1  mov rdi,0xCBF29CE484222325
    rdi = reinterpret_cast<void*>(hash);
    rcx = nullptr;                                             // 0x666e0fb  xor ecx,ecx
    leave(0x666F0AD);                                          // 0x666e0fd  jmp 0x666F0AD
    return;

    // 0x666e2bf..0x666e2f2: phase tag 2 / tag 3 (0xF2BF4F0 entries 2 and 3).
loc_666e2bf:
    rdx = frame + 0x368;                                       // 0x666e2bf  lea rdx,[rbp+0x368]
    c04_copy16(xmm0, rdx);                                     // 0x666e2c6  movups xmm0,[rdx]
    c04_copy16(rcx, xmm0);                                     // 0x666e2c9  movups [rcx],xmm0
    leave(0x666F4ED);                                          // 0x666e2cc  jmp 0x666F4ED
    return;
loc_666e2d1:
    xmm0[0] = 0; xmm0[1] = 0;                                  // 0x666e2d1  xorps xmm0,xmm0
    c04_copy16(rcx, xmm0);                                     // 0x666e2d4  movups [rcx],xmm0
    rcx = *reinterpret_cast<void**>(frame + 0x370);            // 0x666e2d7  mov rcx,[rbp+0x370]
    if (rcx == nullptr) {                                      // 0x666e2de  test rcx,rcx ; 0x666e2e1  je 0x666F4D6
        leave(0x666F4D6);
        return;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(rcx) + 8));                    // 0x666e2e7  lock inc dword ptr [rcx+8]
    rcx = *reinterpret_cast<void**>(frame + 0x370);            // 0x666e2eb  mov rcx,[rbp+0x370]
    leave(0x666F4D8);                                          // 0x666e2f2  jmp 0x666F4D8
    return;
}

LIFT_FN(sub_666aca0_chunk_c04, "sub_666aca0 chunk 0x666ce59..0x666e5ac", 0x666aca0,
        sub_666aca0_chunk_c04_step, nullptr);

} } // namespace native::framebuilder
