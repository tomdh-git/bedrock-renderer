// LIFT 0x56685c0 size 0x466 1.26.62.01 sub_56685c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56685c0.h"
#include "client/features/render/native/helpers/sub_5699580.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56685c0, "sub_56685c0", 0x56685c0, sub_56685c0, nullptr);

// Direct game callees. The testing DLL dispatches each name into the game image;
// the argument list mirrors the registers the listing sets up at every call site.
// sub_568ad40(dest_string, src_string) - return value unused by this function.
extern "C" void sub_568ad40(void* dest, const void* src);
// sub_76a8a0(dest_string, source_string) - fills a string object at dest.
extern "C" void sub_76a8a0(void* dest, const void* src);
// sub_e935700(block, size, base, extra) - string heap free helper, returns rax.
extern "C" std::uint64_t sub_e935700(void* block, std::uint64_t size, void* base, std::uint64_t extra);

// Import-slot indirect call at 0xF9A8C78, reached when a string's heap size >= 0x20.
// Signature matches usage: (ptr, size, newsize, cap).
using F9A8C78Fn = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
static inline F9A8C78Fn f9a8c78() { return native::gameData<F9A8C78Fn>(0xF9A8C78); }

// Verbatim call instructions from the disassembly of [0x56685c0, 0x5668a26) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5668617  call 0x568AD40
0x56686b2  call 0x76A8A0
0x56687e4  call qword ptr [0xF99FFA0]
0x5668807  call qword ptr [0xF99FFA0]
0x5668862  call 0x5699580
0x56688a2  call 0xE935700
0x56688d1  call qword ptr [0xF99FFA0]
0x5668919  call 0xE935700
0x566894b  call qword ptr [0xF99FFA0]
0x5668998  call 0xE935700
0x56689f6  call 0xE935700
0x5668a1f  call qword ptr [0xF9A8C78]
#endif

namespace {
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

inline void* ptr(u64 v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }

template <class T>
inline T load(const u8* base, std::ptrdiff_t off) {
    T v;
    std::memcpy(&v, base + off, sizeof(T));
    return v;
}

template <class T>
inline void store(u8* base, std::ptrdiff_t off, T v) {
    std::memcpy(base + off, &v, sizeof(T));
}

inline void copy16(u8* dst, const u8* src) {
    std::memcpy(dst, src, 16);
}

// vtable slot calls through the value the exe has in RAX ([obj] then [obj+slot]).
// The compiler's guard slot 0xF99FFA0 is NOT read: call the loaded pointer directly.
inline u64 vt_call_slot1(u64 obj, u64 arg) {
    u64 vt = load<u64>(reinterpret_cast<const u8*>(obj), 0);
    u64 fn = load<u64>(reinterpret_cast<const u8*>(vt), 8);
    return reinterpret_cast<u64 (*)(u64, u64)>(fn)(obj, arg);
}
inline void vt_call_slot4(u64 obj, u64 arg) {
    u64 vt = load<u64>(reinterpret_cast<const u8*>(obj), 0);
    u64 fn = load<u64>(reinterpret_cast<const u8*>(vt), 0x20);
    reinterpret_cast<void (*)(u64, u64)>(fn)(obj, arg);
}
} // namespace

// frame models the exe stack after `sub rsp,0x228` with `rbp = rsp + 0x80`.
// rbp-relative off X  <->  frame[0x80 + X]; negative rbp offsets map accordingly.
uintptr_t sub_56685c0(void* self, sub_56685c0_rdx* a1, sub_56685c0_r8* a2, sub_56685c0_r9* a3) {
    alignas(16) u8 frame[0x230];
    u8* const rbp = frame + 0x80;
    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, rdi = 0, rsi = 0, r14 = 0, r15 = 0;
    u8 xmm0[16], xmm1[16];

    rsi = reinterpret_cast<u64>(self);   // rcx -> rsi (prologue mov rsi,rcx)
    rbx = reinterpret_cast<u64>(a1);     // rdx -> rbx
    r14 = reinterpret_cast<u64>(a2);     // r8  -> r14
    rdi = reinterpret_cast<u64>(a3);     // r9  -> rdi

    // 0x56685c0..0x5668601: basic block 0
    store<u64>(rbp, 0x1a0, 0xFFFFFFFFFFFFFFFEull);   // mov [rbp+0x1A0], -2
    r15 = load<u8>(reinterpret_cast<const u8*>(rdi), 0x8);   // movzx r15d, byte [r9+8]
    rax = load<u64>(reinterpret_cast<const u8*>(rbx), 0x10); // mov rax,[rdx+0x10]
    if (load<u64>(reinterpret_cast<const u8*>(rbx), 0x18) < 0x10ull) goto L_0x5668604;  // cmp [rdx+0x18],0x10; jb
    rcx = load<u64>(reinterpret_cast<const u8*>(rbx), 0x0);  // mov rcx,[rbx]
    goto L_0x5668604;

L_0x5668604: // 0x5668604..0x56687cf: basic block 2
    store<u64>(rbp, 0x60, rcx);                    // mov [rbp+0x60],rcx
    store<u64>(rbp, 0x68, rax);                    // mov [rbp+0x68],rax
    sub_568ad40(reinterpret_cast<void*>(rbp + 0x180), reinterpret_cast<void*>(rbp + 0x60));  // call 0x568AD40
    copy16(rbp + 0x110, rbp + 0x180);              // movups xmm0,[rbp+0x180]; movaps [rbp+0x110],xmm0
    copy16(rbp + 0x120, rbp + 0x190);              // movups xmm1,[rbp+0x190]; movaps [rbp+0x120],xmm1
    store<u64>(rbp, 0x190, 0);                     // mov qword [rbp+0x190],0
    store<u64>(rbp, 0x198, 0xFull);                // mov qword [rbp+0x198],0xF
    store<u8>(rbp, 0x180, 0);                      // mov byte [rbp+0x180],0
    store<u64>(rbp, 0x130, r14);                   // mov [rbp+0x130],r14
    store<u16>(rbp, 0x138, static_cast<u16>(4));   // mov word [rbp+0x138],4
    r14 = reinterpret_cast<u64>(rbp + 0x140);      // lea r14,[rbp+0x140]
    store<u64>(rbp, 0x140, native::imageBase() + 0xF25C520ull);  // lea rax,[0xF25C520]; mov [rbp+0x140],rax
    store<u32>(rbp, 0x148, 0x3F800000u);           // mov dword [rbp+0x148],0x3F800000
    store<u8>(rbp, 0x14c, static_cast<u8>(r15));   // mov [rbp+0x14C],r15b
    store<u64>(rbp, 0x158, 0);                     // mov qword [rbp+0x158],0
    store<u64>(rbp, 0x168, 0);                     // mov qword [rbp+0x168],0
    store<u64>(rbp, 0x178, r14);                   // mov [rbp+0x178],r14
    sub_76a8a0(reinterpret_cast<void*>(rbp + 0xe0), ptr(rbx));         // call 0x76A8A0 (rcx=&rbp+0xE0, rdx=rbx)
    rax = reinterpret_cast<u64>(rbp + 0x130);      // lea rax,[rbp+0x130]
    rbx = load<u64>(rbp, 0xe0);                    // mov rbx,[rbp+0xE0]
    rcx = load<u64>(rbp, 0xe8);                    // mov rcx,[rbp+0xE8]
    rdx = load<u64>(rbp, 0xf0);                    // mov rdx,[rbp+0xF0]
    store<u8>(rbp, 0xe8, 0);                       // mov byte [rbp+0xE8],0
    store<u64>(rbp, 0xd8, 0);                      // mov qword [rbp+0xD8],0
    store<u64>(rbp, 0xb8, rcx);                    // mov [rbp+0xB8],rcx
    store<u64>(rbp, 0xc0, rdx);                    // mov [rbp+0xC0],rdx
    store<u64>(rbp, 0xb0, rbx);                    // mov [rbp+0xB0],rbx
    r8 = load<u64>(reinterpret_cast<const u8*>(rdi), 0x0);  // mov r8,[rdi]
    r15 = reinterpret_cast<u64>(rbp + 0xa0);       // lea r15,[rbp+0xA0]
    copy16(xmm0, rbp + 0xf8);                      // movups xmm0,[rbp+0xF8]
    store<u64>(rbp, 0xf8, 0);                      // mov qword [rbp+0xF8],0
    store<u64>(rbp, 0x100, 0xFull);                // mov qword [rbp+0x100],0xF
    copy16(xmm1, reinterpret_cast<const u8*>(r8));  // movups xmm1,[r8]
    copy16(rbp + 0xa0, xmm1);                      // movups [rbp+0xA0],xmm1
    store<u64>(rbp, 0xc8, 0);                      // mov qword [rbp+0xC8],0
    store<u64>(rbp, 0xd0, 0xFull);                 // mov qword [rbp+0xD0],0xF
    store<u8>(rbp, 0xb8, 0);                       // mov byte [rbp+0xB8],0
    store<u64>(rbp, 0x98, 0);                      // mov qword [rbp+0x98],0
    store<u8>(rbp, 0x78, static_cast<u8>(rcx));    // mov [rbp+0x78],cl
    store<u64>(rbp, 0x80, rdx);                    // mov [rbp+0x80],rdx
    rcx = load<u64>(rbp, 0xb9);                    // mov rcx,[rbp+0xB9]
    store<u64>(rbp, 0x79, rcx);                    // mov [rbp+0x79],rcx
    copy16(rbp + 0x88, xmm0);                      // movups [rbp+0x88],xmm0
    store<u64>(rbp, 0x70, rbx);                    // mov [rbp+0x70],rbx
    copy16(xmm0, rbp + 0x110);                     // movaps xmm0,[rbp+0x110]
    copy16(xmm1, rbp + 0x120);                     // movaps xmm1,[rbp+0x120]
    copy16(rbp - 0x40, xmm1);                      // movaps [rbp-0x40],xmm1
    copy16(rbp - 0x50, xmm0);                      // movaps [rbp-0x50],xmm0
    store<u64>(rbp, 0x120, 0);                     // mov qword [rbp+0x120],0
    store<u64>(rbp, 0x128, 0xFull);                // mov qword [rbp+0x128],0xF
    store<u8>(rbp, 0x110, 0);                      // mov byte [rbp+0x110],0
    rcx = load<u16>(rbp, 0x138);                   // movzx ecx,word [rax+8] (rax=&rbp+0x130, [rax+8]=[rbp+0x138])
    store<u16>(rbp, -0x28, static_cast<u16>(rcx)); // mov [rbp-0x28],cx
    rax = load<u64>(rbp, 0x130);                   // mov rax,[rax] (rax=&rbp+0x130 -> [rbp+0x130])
    store<u64>(rbp, -0x30, rax);                   // mov [rbp-0x30],rax
    rdi = reinterpret_cast<u64>(rbp - 0x20);       // lea rdi,[rbp-0x20]
    store<u64>(rbp, 0x18, 0);                      // mov qword [rbp+0x18],0
    rcx = load<u64>(rbp, 0x178);                   // mov rcx,[rbp+0x178]
    if (rcx == 0) goto L_0x5668818;                // test rcx,rcx; je
    goto L_0x56687cf;                              // fall-through

L_0x56687cf: // 0x56687cf..0x56687d4: basic block 3
    if (rcx == r14) goto L_0x56687da;              // cmp rcx,r14; je
    goto L_0x56687d4;

L_0x56687d4: // 0x56687d4..0x56687da: basic block 4
    store<u64>(rbp, 0x18, rcx);                    // mov [rbp+0x18],rcx
    goto L_0x566880d;

L_0x56687da: // 0x56687da..0x56687fa: basic block 5
    {
        u64 obj = rcx;
        u64 vt = load<u64>(reinterpret_cast<const u8*>(obj), 0);
        u64 fn = load<u64>(reinterpret_cast<const u8*>(vt), 8);
        rdx = rdi;                                 // mov rdx,rdi
        rax = reinterpret_cast<u64 (*)(u64, u64)>(fn)(obj, rdx);  // call qword ptr [0xF99FFA0] (slot 1)
    }
    store<u64>(rbp, 0x18, rax);                    // mov [rbp+0x18],rax
    rcx = load<u64>(rbp, 0x178);                   // mov rcx,[rbp+0x178]
    if (rcx == 0) goto L_0x5668818;                // test rcx,rcx; je
    goto L_0x56687fa;

L_0x56687fa: // 0x56687fa..0x566880d: basic block 6
    rdx = (rdx & ~0xffull) | (rcx != r14 ? 1ull : 0ull);  // cmp rcx,r14; setne dl
    {
        u64 obj = rcx;
        u64 vt = load<u64>(reinterpret_cast<const u8*>(obj), 0);
        u64 fn = load<u64>(reinterpret_cast<const u8*>(vt), 0x20);
        reinterpret_cast<void (*)(u64, u64)>(fn)(obj, rdx);  // call qword ptr [0xF99FFA0] (slot 4)
    }
    goto L_0x566880d;

L_0x566880d: // 0x566880d..0x5668818: basic block 7
    store<u64>(rbp, 0x178, 0);                     // mov qword [rbp+0x178],0
    goto L_0x5668818;

L_0x5668818: // 0x5668818..0x5668872: basic block 8
    store<u64>(rbp, 0x48, 0);                      // mov qword [rbp+0x48],0
    copy16(rbp + 0x28, rbp + 0x78);                // movups xmm0,[r15-0x28]=[rbp+0x78]; movups [rbp+0x28],xmm0
    copy16(rbp + 0x38, rbp + 0x88);                // movups xmm1,[r15-0x18]=[rbp+0x88]; movups [rbp+0x38],xmm1
    store<u64>(rbp, 0x88, 0);                      // mov qword [rbp+0x88],0
    store<u64>(rbp, 0x90, 0xFull);                 // mov qword [rbp+0x90],0xF
    store<u8>(rbp, 0x78, 0);                       // mov byte [rbp+0x78],0
    store<u64>(rbp, 0x20, rbx);                    // mov [rbp+0x20],rbx
    copy16(rbp + 0x50, rbp + 0xa0);                // movups xmm0,[r15]=[rbp+0xA0]; movaps [rbp+0x50],xmm0
    rdx = reinterpret_cast<u64>(rbp - 0x50);       // lea rdx,[rbp-0x50]
    rcx = rsi;                                     // mov rcx,rsi
    r8 = 0;                                        // xor r8d,r8d
    sub_5699580(ptr(rcx), ptr(rdx), static_cast<std::uint32_t>(r8));  // call 0x5699580
    rax = load<u64>(rbp, 0x40);                    // mov rax,[rbp+0x40] (= f38[1])
    if (rax < 0x10ull) goto L_0x56688a7;           // cmp rax,0x10; jb
    goto L_0x5668872;

L_0x5668872: // 0x5668872..0x5668883: basic block 9
    rcx = load<u64>(rbp, 0x28);                    // mov rcx,[rbp+0x28]
    rdx = rax + 1;                                 // lea rdx,[rax+1]
    if (rdx < 0x1000ull) goto L_0x56688a2;         // cmp rdx,0x1000; jb
    goto L_0x5668883;

L_0x5668883: // 0x5668883..0x5668898: basic block 10
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -8); // mov r8,[rcx-8]
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8); // add rcx,-8
    rcx -= r8;                                     // sub rcx,r8
    if (rcx >= 0x20ull) goto L_0x5668a0c;          // cmp rcx,0x20; jae
    rax = rax + 0x28;                              // add rax,0x28
    rdx = rax;
    rcx = r8;
    goto L_0x56688a2;

L_0x56688a2: // 0x56688a2..0x56688a7: basic block 12
    rax = sub_e935700(ptr(rcx), rdx, ptr(r8), r9);  // call 0xE935700
    goto L_0x56688a7;

L_0x56688a7: // 0x56688a7..0x56688c4: basic block 13
    store<u64>(rbp, 0x38, 0);                      // mov qword [rbp+0x38],0
    store<u64>(rbp, 0x40, 0xFull);                 // mov qword [rbp+0x40],0xF
    store<u8>(rbp, 0x28, 0);                       // mov byte [rbp+0x28],0
    rcx = load<u64>(rbp, 0x18);                    // mov rcx,[rbp+0x18]
    if (rcx == 0) goto L_0x56688df;                // test rcx,rcx; je
    goto L_0x56688c4;

L_0x56688c4: // 0x56688c4..0x56688df: basic block 14
    rdx = (rdx & ~0xffull) | (rcx != rdi ? 1ull : 0ull);  // cmp rcx,rdi; setne dl
    {
        u64 obj = rcx;
        u64 vt = load<u64>(reinterpret_cast<const u8*>(obj), 0);
        u64 fn = load<u64>(reinterpret_cast<const u8*>(vt), 0x20);
        reinterpret_cast<void (*)(u64, u64)>(fn)(obj, rdx);  // call qword ptr [0xF99FFA0] (slot 4)
    }
    store<u64>(rbp, 0x18, 0);                      // mov qword [rbp+0x18],0
    goto L_0x56688df;

L_0x56688df: // 0x56688df..0x56688e9: basic block 15
    rax = load<u64>(rbp, -0x38);                   // mov rax,[rbp-0x38]
    if (rax < 0x10ull) goto L_0x566891e;           // cmp rax,0x10; jb
    goto L_0x56688e9;

L_0x56688e9: // 0x56688e9..0x56688fa: basic block 16
    rcx = load<u64>(rbp, -0x50);                   // mov rcx,[rbp-0x50]
    rdx = rax + 1;                                 // lea rdx,[rax+1]
    if (rdx < 0x1000ull) goto L_0x5668919;         // cmp rdx,0x1000; jb
    goto L_0x56688fa;

L_0x56688fa: // 0x56688fa..0x566890f: basic block 17
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -8); // mov r8,[rcx-8]
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8); // add rcx,-8
    rcx -= r8;                                     // sub rcx,r8
    if (rcx >= 0x20ull) goto L_0x5668a0c;          // cmp rcx,0x20; jae
    rax = rax + 0x28;                              // add rax,0x28
    rdx = rax;
    rcx = r8;
    goto L_0x5668919;

L_0x5668919: // 0x5668919..0x566891e: basic block 19
    rax = sub_e935700(ptr(rcx), rdx, ptr(r8), r9);  // call 0xE935700
    goto L_0x566891e;

L_0x566891e: // 0x566891e..0x566893e: basic block 20
    store<u64>(rbp, -0x40, 0);                     // mov qword [rbp-0x40],0
    store<u64>(rbp, -0x38, 0xFull);                // mov qword [rbp-0x38],0xF
    store<u8>(rbp, -0x50, 0);                      // mov byte [rbp-0x50],0
    rcx = load<u64>(rbp, 0x178);                   // mov rcx,[rbp+0x178]
    if (rcx == 0) goto L_0x566895c;                // test rcx,rcx; je
    goto L_0x566893e;

L_0x566893e: // 0x566893e..0x566895c: basic block 21
    rdx = (rdx & ~0xffull) | (rcx != r14 ? 1ull : 0ull);  // cmp rcx,r14; setne dl
    {
        u64 obj = rcx;
        u64 vt = load<u64>(reinterpret_cast<const u8*>(obj), 0);
        u64 fn = load<u64>(reinterpret_cast<const u8*>(vt), 0x20);
        reinterpret_cast<void (*)(u64, u64)>(fn)(obj, rdx);  // call qword ptr [0xF99FFA0] (slot 4)
    }
    store<u64>(rbp, 0x178, 0);                     // mov qword [rbp+0x178],0
    goto L_0x566895c;

L_0x566895c: // 0x566895c..0x5668969: basic block 22
    rax = load<u64>(rbp, 0x128);                   // mov rax,[rbp+0x128]
    if (rax < 0x10ull) goto L_0x566899d;           // cmp rax,0x10; jb
    goto L_0x5668969;

L_0x5668969: // 0x5668969..0x566897d: basic block 23
    rcx = load<u64>(rbp, 0x110);                   // mov rcx,[rbp+0x110]
    rdx = rax + 1;                                 // lea rdx,[rax+1]
    if (rdx < 0x1000ull) goto L_0x5668998;         // cmp rdx,0x1000; jb
    goto L_0x566897d;

L_0x566897d: // 0x566897d..0x566898e: basic block 24
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -8); // mov r8,[rcx-8]
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8); // add rcx,-8
    rcx -= r8;                                     // sub rcx,r8
    if (rcx >= 0x20ull) goto L_0x5668a0c;          // cmp rcx,0x20; jae short
    rax = rax + 0x28;                              // add rax,0x28
    rdx = rax;
    rcx = r8;
    goto L_0x5668998;

L_0x5668998: // 0x5668998..0x566899d: basic block 26
    rax = sub_e935700(ptr(rcx), rdx, ptr(r8), r9);  // call 0xE935700
    goto L_0x566899d;

L_0x566899d: // 0x566899d..0x56689c7: basic block 27
    store<u64>(rbp, 0x120, 0);                     // mov qword [rbp+0x120],0
    store<u64>(rbp, 0x128, 0xFull);                // mov qword [rbp+0x128],0xF
    store<u8>(rbp, 0x110, 0);                      // mov byte [rbp+0x110],0
    rax = load<u64>(rbp, 0x198);                   // mov rax,[rbp+0x198]
    if (rax < 0x10ull) goto L_0x56689fc;           // cmp rax,0x10; jb
    goto L_0x56689c7;

L_0x56689c7: // 0x56689c7..0x56689db: basic block 28
    rcx = load<u64>(rbp, 0x180);                   // mov rcx,[rbp+0x180]
    rdx = rax + 1;                                 // lea rdx,[rax+1]
    if (rdx < 0x1000ull) goto L_0x56689f6;         // cmp rdx,0x1000; jb
    goto L_0x56689db;

L_0x56689db: // 0x56689db..0x56689ec: basic block 29
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -8); // mov r8,[rcx-8]
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8); // add rcx,-8
    rcx -= r8;                                     // sub rcx,r8
    if (rcx >= 0x20ull) goto L_0x5668a0c;          // cmp rcx,0x20; jae short
    rax = rax + 0x28;                              // add rax,0x28
    rdx = rax;
    rcx = r8;
    goto L_0x56689f6;

L_0x56689f6: // 0x56689f6..0x56689fc: basic block 31
    rax = sub_e935700(ptr(rcx), rdx, ptr(r8), r9);  // call 0xE935700
    goto L_0x56689fc;

L_0x56689fc: // 0x56689fc..0x5668a0c: basic block 32 (fall-through ret)
    return (uintptr_t)rax;

L_0x5668a0c: // 0x5668a0c..0x5668a26: basic block 33
    store<u64>(rbp, -0x60, 0ull);                  // mov qword [rsp+0x20],0 (rsp+0x20 = rbp-0x60)
    {
        auto fn = f9a8c78();
        fn(nullptr, 0, 0, 0);                      // call qword ptr [0xF9A8C78]
    }
    return 0;                                      // int3 at 0x5668a25: function does not return normally
}

} // namespace native::helpers
