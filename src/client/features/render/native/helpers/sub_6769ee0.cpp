// LIFT 0x6769ee0 size 0x53a 1.26.62.01 sub_6769ee0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6769ee0.h"


namespace native {
void* sub_e935700(void* a0);                                      // lift-set callee (sub_e935700.h)
}

namespace native::helpers {

// Layout assertions (offsetof) for every field read or written by the lift.
static_assert(offsetof(sub_6769ee0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6769ee0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_6769ee0_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_6769ee0_r8, f8) == 0x8, "r8+0x8");
static_assert(offsetof(sub_6769ee0_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_6769ee0_r8, f20) == 0x20, "r8+0x20");
static_assert(offsetof(sub_6769ee0_r8, f24) == 0x24, "r8+0x24");
static_assert(offsetof(sub_6769ee0_r8, f2c) == 0x2c, "r8+0x2c");
static_assert(offsetof(sub_6769ee0_r8, f2d) == 0x2d, "r8+0x2d");
static_assert(offsetof(sub_6769ee0_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_6769ee0_r9, f4) == 0x4, "r9+0x4");
static_assert(offsetof(sub_6769ee0_out_elem, f0) == 0x0, "out_elem+0x0");
static_assert(offsetof(sub_6769ee0_out_elem, f8) == 0x8, "out_elem+0x8");
static_assert(offsetof(sub_6769ee0_out_elem, f10) == 0x10, "out_elem+0x10");

LIFT_FN(sub_6769ee0, "sub_6769ee0", 0x6769ee0, sub_6769ee0, nullptr);

// Verbatim call instructions from the disassembly of [0x6769ee0, 0x676a41a) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6769f75  call qword ptr [0xF99FFA0]
0x6769fb1  call qword ptr [0xF99FFA0]
0x676a01f  call 0xE935700
0x676a1b9  call qword ptr [0xF99FFA0]
0x676a1ec  call qword ptr [0xF99FFA0]
0x676a1ff  call 0x9BC830
0x676a36f  call qword ptr [0xF99FFA0]
0x676a3be  call 0x9BC830
0x676a3cc  call 0x9BC830
0x676a3dc  call 0x9BC830
0x676a3e7  call 0x75740
0x676a3ed  call 0x75740
0x676a406  call qword ptr [0xF9A8C78]
0x676a40d  call 0x75B60
0x676a413  call 0x75740
#endif

namespace {

using AllocFn = uintptr_t (*)(uintptr_t iface, uint64_t size);

inline uintptr_t allocatorAllocate(uint64_t size) {
    uintptr_t iface = native::gameData<uintptr_t>(0x1233E1A8);
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(iface);          // mov rax,[rcx]  (vtable)
    fn = *reinterpret_cast<uintptr_t*>(fn + 8);                   // mov rax,[rax+8] (vtable slot 1)
    return reinterpret_cast<AllocFn>(fn)(iface, size);            // call qword ptr [0xF99FFA0]
}

extern "C" void sub_9bc830(uintptr_t ptr);                        // boundary=alloc, free(ptr)
extern "C" uintptr_t sub_75740();                                 // boundary=stl
extern "C" uintptr_t sub_75b60();                                 // boundary=stl

using SlotFn = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
inline void callSlotF9A8C78() {                                   // call qword ptr [0xF9A8C78]
    reinterpret_cast<SlotFn>(native::gameData<uintptr_t>(0xF9A8C78))(0, 0, 0, 0);
}

} // namespace


uintptr_t sub_6769ee0(void* outBuffer, std::uint64_t itemCount, sub_6769ee0_r8* items, sub_6769ee0_r9* query) {
    // Stack-passed float scale at [rbp+0x70] == entry_rsp+0x28 == _AddressOfReturnAddress()+0x28.
    const float scale = *reinterpret_cast<const float*>(
        reinterpret_cast<const char*>(_AddressOfReturnAddress()) + 0x28);

    sub_6769ee0_rcx* out = reinterpret_cast<sub_6769ee0_rcx*>(outBuffer);
    std::uint64_t r14 = itemCount;                 // item count
    sub_6769ee0_r8* rdi = items;                   // input item cursor
    sub_6769ee0_r9* rsi = query;                   // query point
    std::uint8_t* r12 = nullptr;                   // allocated / new buffer
    std::uint8_t* r13 = nullptr;                   // output vector ptr / temp
    std::uint8_t* r15 = nullptr;                   // alloc end / old data / temp
    std::uint8_t* rbx = nullptr;                   // output insert cursor
    std::uint8_t* rcxL = nullptr;                  // scratch pointer (rcx reused as ptr)
    uintptr_t rax = 0;                             // scratch / return value
    uintptr_t rdx = 0;                             // scratch / size
    std::uint8_t* endBound = nullptr;              // [rbp-0x58] = items + count*0x30
    uintptr_t out_size_bytes = 0;                  // [rbp-0x48] / [rbp-0x50] allocation size
    __m128 xmm6 = _mm_setzero_ps();                // zero constant
    float xmm7 = 0.0f;                             // scale
    float xmm8 = 0.0f;                             // zero

    // 0x6769ee0..0x6769f30: basic block 0
    out->f0[0] = 0;
    out->f0[1] = 0;                                // movups [rcx],xmm6 (16 bytes)
    out->f10 = 0;                                  // mov qword ptr [rcx+0x10],0
    r13 = reinterpret_cast<std::uint8_t*>(out);    // mov [rbp-0x40],rcx
    if (r14 == 0)
        goto L_0x6769f99;                          // je short 0x6769F99
    // fallthrough -> 0x6769f30

    // 0x6769f30..0x6769f3d: basic block 1
L_0x6769f30:
    rax = r14;
    rax >>= 0x3B;                                  // shr rax,0x3B
    if (rax != 0)
        goto L_0x676a40d;                          // jne 0x676A40D
    // fallthrough -> 0x6769f3d

    // 0x6769f3d..0x6769f4d: basic block 2
L_0x6769f3d:
    r15 = reinterpret_cast<std::uint8_t*>(r14);
    r15 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r15) << 5); // shl r15,5
    if (r14 < 0x80)
        goto L_0x6769fa0;                          // jb short 0x6769FA0
    // fallthrough -> 0x6769f4d

    // 0x6769f4d..0x6769f60: basic block 3
L_0x6769f4d:
    rax = 0x7FFFFFFFFFFFFFFui64;
    if (r14 == rax)
        goto L_0x676a413;                          // je 0x676A413
    // fallthrough -> 0x6769f60

    // 0x6769f60..0x6769f88: basic block 4
L_0x6769f60:
    r12 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r15) + 0x27); // lea r12,[r15+0x27]
    rax = allocatorAllocate(reinterpret_cast<uintptr_t>(r12)); // call qword ptr [0xF99FFA0]
    rbx = reinterpret_cast<std::uint8_t*>(rax);                          // mov rbx,rax
    if (rax == 0)
        goto L_0x676a3d9;                          // je 0x676A3D9
    // fallthrough -> 0x6769f88

    // 0x6769f88..0x6769f99: basic block 5
L_0x6769f88:
    rax = reinterpret_cast<uintptr_t>(rbx);                        // mov rax,rbx
    rbx = reinterpret_cast<std::uint8_t*>((reinterpret_cast<uintptr_t>(rbx) + 0x27) & ~0x1Fui64); // add rbx,0x27; and rbx,~0x1F
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) - 8) = rax; // mov [rbx-8],rax
    goto L_0x6769fc4;                                              // jmp short 0x6769FC4

    // 0x6769f99..0x6769fa0: basic block 6
L_0x6769f99:
    r13 = reinterpret_cast<std::uint8_t*>(out);                    // mov r13,[rbp-0x40]
    rbx = nullptr;                                                 // xor ebx,ebx
    goto L_0x6769fd7;                                              // jmp short 0x6769FD7

    // 0x6769fa0..0x6769fc4: basic block 7
L_0x6769fa0:
    rax = allocatorAllocate(reinterpret_cast<uintptr_t>(r15));     // call qword ptr [0xF99FFA0]
    rbx = reinterpret_cast<std::uint8_t*>(rax);                    // mov rbx,rax
    if (rax == 0)
        goto L_0x676a3c9;                                          // je 0x676A3C9
    // fallthrough -> 0x6769fc4

    // 0x6769fc4..0x6769fd7: basic block 8
L_0x6769fc4:
    r13 = reinterpret_cast<std::uint8_t*>(out);                    // mov r13,[rbp-0x40]
    out->f0[0] = reinterpret_cast<uintptr_t>(rbx);                 // mov [r13],rbx
    out->f0[1] = reinterpret_cast<uintptr_t>(rbx);                 // mov [r13+8],rbx
    r15 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r15) + reinterpret_cast<uintptr_t>(rbx)); // add r15,rbx
    out->f10 = reinterpret_cast<uintptr_t>(r15);                   // mov [r13+0x10],r15
    // fallthrough -> 0x6769fd7

    // 0x6769fd7..0x6769ffb: basic block 9
L_0x6769fd7:
    xmm7 = scale;                                                  // movss xmm7,[rbp+0x70]
    endBound = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + static_cast<uintptr_t>(r14) * 0x30ui64); // lea rcx,[r14+r14*2];shl;add rdi
    xmm8 = 0.0f;                                                   // xorps xmm8,xmm8
    if (reinterpret_cast<uintptr_t>(rdi) != reinterpret_cast<uintptr_t>(endBound))
        goto L_0x676a059;                                          // jne short 0x676A059
    // fallthrough -> 0x6769ffb

    // 0x6769ffb..0x676a01c: basic block 10 (return)
L_0x6769ffb:
    return rax;

    // 0x676a01c..0x676a024: basic block 11
L_0x676a01c:
    (void)sub_e935700(reinterpret_cast<void*>(r15));     // call 0xE935700
    // fallthrough -> 0x676a024

    // 0x676a024..0x676a050: basic block 12
L_0x676a024:;
    {
        out->f0[0] = reinterpret_cast<uintptr_t>(r12);             // mov [r13],r12
        std::uintptr_t shl = static_cast<uintptr_t>(r14) << 5; // shl r14,5
        r14 = shl;
        std::uint8_t* r14p = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r12) + shl); // add r14,r12
        out->f0[1] = reinterpret_cast<uintptr_t>(r14p);            // mov [r13+8],r14
        rax = out_size_bytes + reinterpret_cast<uintptr_t>(r12);   // rax=[rbp-0x48](size)+r12
        out->f10 = rax;                                            // mov [r13+0x10],rax
        rbx = r14p;                                                // mov rbx,r14
        // rcx = [rbp-0x58] = endBound (already in endBound)
    }
    // fallthrough -> 0x676a050

    // 0x676a050..0x676a059: basic block 13
L_0x676a050:
    rdi = reinterpret_cast<sub_6769ee0_r8*>(reinterpret_cast<uintptr_t>(rdi) + 0x30); // add rdi,0x30
    if (reinterpret_cast<uintptr_t>(rdi) == reinterpret_cast<uintptr_t>(endBound))
        goto L_0x6769ffb;                                          // je short 0x6769FFB
    // fallthrough -> 0x676a059

    // 0x676a059..0x676a0a0: basic block 14
L_0x676a059:;
    {
        float dx = query->f0 - rdi->f20;                           // subss xmm1,[rdi+0x20]  (xmm1=query.f0-item.f20 float)
        double dyD = query->f4;                                    // movsd xmm0,[rsi+4]
        double itemY = rdi->f24;                                   // movsd xmm2,[rdi+0x24]
        // subps xmm0,xmm2 -> float dy in low 32 bits of the double bit pattern
        float dy = *reinterpret_cast<float*>(&dyD) - *reinterpret_cast<float*>(&itemY);
        float dist2 = dx * dx + dy * dy;                           // approximate packed-sse distance squared
        std::uint8_t type = rdi->f2c;                              // movzx eax,byte ptr [rdi+0x2C]
        float thresh = static_cast<float>(type) + scale;           // cvtsi2ss; addss xmm7
        thresh = thresh * thresh;                                  // mulss xmm3,xmm3
        if (dist2 > thresh)
            goto L_0x676a050;                                      // ja short 0x676A050
        if (type > 5)
            goto L_0x676a050;                                      // ja short 0x676A050 (cmp rax,5)
        // jump table dispatch on rdi->f2d
        switch (rdi->f2d) {
            case 0: {                                              // block 17
                if ((dx + scale) <= 0.0f)
                    goto L_0x676a050;
                goto L_0x676a0e7;
            }
            case 1: {                                              // block 18 (always add)
                goto L_0x676a0e7;
            }
            case 2: {                                              // block 19
                if ((dy + scale) <= 0.0f)
                    goto L_0x676a050;
                goto L_0x676a0e7;
            }
            case 3: {                                              // block 20 (always add)
                goto L_0x676a0e7;
            }
            case 4: {                                              // block 21
                if (0.0f <= dx)                                    // ucomiss xmm7(0),xmm1; jbe skip -> add if dx<0
                    goto L_0x676a050;
                goto L_0x676a0e7;
            }
            case 5: {                                              // block 23
                if (0.0f <= dy)                                    // ucomiss xmm7(0),xmm0; jbe skip -> add if dy<0
                    goto L_0x676a050;
                goto L_0x676a0e7;
            }
        }
        __assume(0);                                               // switch covers all f2d 0..5
    }

    // 0x676a0e7..0x676a0ed: basic block 24
L_0x676a0e7:
    if (rbx == reinterpret_cast<std::uint8_t*>(static_cast<uintptr_t>(out->f10)))          // cmp rbx,[r13+0x10]; je block29(0x676A12F)
        goto L_0x676a12f;
    {
        sub_6769ee0_out_elem* slot = reinterpret_cast<sub_6769ee0_out_elem*>(rbx);
        *slot = sub_6769ee0_out_elem{};                            // movups [rbx],xmm6 (zero 16 bytes)
        if (rdi->f8 != 0) {                                        // cmp qword ptr [rdi+8],0; je block109
            slot->f0 = rdi->f0;                                    // mov rax,[rdi]; mov [rbx],rax
            slot->f8 = rdi->f8;                                    // mov rax,[rdi+8]; mov [rbx+8],rax
            *reinterpret_cast<std::uint32_t*>(static_cast<uintptr_t>(rdi->f8) + 0xC) += 1; // lock inc [rax+0xC]
        }
        slot->f10[0] = rdi->f10[0];                                // movups xmm0,[rdi+0x10]; movups [rbx+0x10]
        slot->f10[1] = rdi->f10[1];
        rbx += 0x20;                                               // add rbx,0x20
        out->f0[1] = reinterpret_cast<uintptr_t>(rbx);             // mov [r13+8],rbx
        rdi = reinterpret_cast<sub_6769ee0_r8*>(reinterpret_cast<uintptr_t>(rdi) + 0x30); // add rdi,0x30
        if (reinterpret_cast<uintptr_t>(rdi) != reinterpret_cast<uintptr_t>(endBound))
            goto L_0x676a059;                                      // jne 0x676A059
        goto L_0x6769ffb;                                          // jmp 0x6769FFB
    }

    // 0x676a12a..0x676a12f: basic block 28
L_0x676a12a:
    goto L_0x6769ffb;                                              // jmp 0x6769FFB

    // 0x676a12f..0x676a178: basic block 29 (grow size computation)
L_0x676a12f:
    r15 = reinterpret_cast<std::uint8_t*>(static_cast<uintptr_t>(out->f0[0]));             // mov r15,[r13]  (out->data)
    r13 = rbx;                                                     // mov r13,rbx
    r13 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r13) - reinterpret_cast<uintptr_t>(r15)); // sub r13,r15
    rax = reinterpret_cast<uintptr_t>(r13);
    rax >>= 5;                                                     // sar rcx,5  (use rax as rcx)
    r14 = rax + 1;                                                 // lea r14,[rcx+1]
    {
        std::uintptr_t rcx = reinterpret_cast<uintptr_t>(r13) >> 5; // rcx = count
        std::uintptr_t rax2 = rcx;
        rax2 >>= 1;                                                // shr rax,1
        uintptr_t r8 = 0x7FFFFFFFFFFFFFFui64;
        uintptr_t rdx2 = r8;
        rdx2 -= rax2;                                              // sub rdx,rax
        rax2 += rcx;                                               // add rax,rcx
        uintptr_t r14_2 = rax + 1;                                 // r14 from before
        if (rax2 <= r14_2)
            rax2 = r14_2;                                          // cmovbe rax,r14
        if (rcx > rdx2)
            rax2 = r8;                                             // cmova rax,r8
        rax = rax2;                                                // mov rcx,rax
    }
    if ((reinterpret_cast<uintptr_t>(r13) >> 5) != 0)              // shr rcx,0x3B; jne block68  (high bits of count)
        goto L_0x676a3e7;
    // fallthrough -> 0x676a178
L_0x676a178:
    rdx = rax;
    rdx <<= 5;                                                     // shl rdx,5
    out_size_bytes = rdx;                                          // [rbp-0x48] = rdx
    if (rax == 0)                                                  // test rax,rax
        goto L_0x676a205;                                          // je short 0x676A205
    // fallthrough -> 0x676a188
L_0x676a188:
    if (rax < 0x80)
        goto L_0x676a1de;                                          // jb short 0x676A1DE
    // fallthrough -> 0x676a190
L_0x676a190:
    {
        uintptr_t rcx2 = 0x7FFFFFFFFFFFFFFui64;
        if (rax == rcx2)
            goto L_0x676a3ed;                                      // je 0x676A3ED
    }
    // fallthrough -> 0x676a1a3
L_0x676a1a3:
    rdx += 0x27;                                                   // add rdx,0x27
    r12 = reinterpret_cast<std::uint8_t*>(allocatorAllocate(rdx)); // call qword ptr [0xF99FFA0]; mov r12,rax
    if (reinterpret_cast<uintptr_t>(r12) == 0)
        goto L_0x676a3ba;                                          // je 0x676A3BA
    // fallthrough -> 0x676a1cc
L_0x676a1cc:
    rax = reinterpret_cast<uintptr_t>(r12);
    r12 = reinterpret_cast<std::uint8_t*>((reinterpret_cast<uintptr_t>(r12) + 0x27) & ~0x1Fui64); // add r12,0x27; and r12,~0x1F
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r12) - 8) = rax; // mov [r12-8],rax
    goto L_0x676a208;                                              // jmp short 0x676A208

    // 0x676a1de..0x676a1fb: basic block 35
L_0x676a1de:
    r12 = reinterpret_cast<std::uint8_t*>(allocatorAllocate(out_size_bytes)); // call qword ptr [0xF99FFA0]
    if (reinterpret_cast<uintptr_t>(r12) != 0)
        goto L_0x676a208;                                          // jne short 0x676A208
L_0x676a1fb:
    sub_9bc830(out_size_bytes);                                    // call 0x9BC830 (rcx=[rbp-0x48])
    // fallthrough -> 0x676a205

    // 0x676a205..0x676a208: basic block 37
L_0x676a205:
    r12 = nullptr;                                                 // xor r12d,r12d
    // fallthrough -> 0x676a208

    // 0x676a208..0x676a21b: basic block 38
L_0x676a208:;
    {
        std::uint8_t* rcxL = r12 + reinterpret_cast<uintptr_t>(r13); // lea rcx,[r12+r13]  (r13 is element count here)
        *reinterpret_cast<__m128*>(rcxL) = xmm6;                   // movups [r12+r13],xmm6
        if (rdi->f8 != 0)
            goto L_0x676a21b;                                      // fall to 0x676a21b
        else
            goto L_0x676a238;                                      // je short 0x676A238
    }
L_0x676a21b:
    {
        rax = rdi->f0;                                             // mov rax,[rdi]
        *reinterpret_cast<uintptr_t*>(rcxL) = rax;                 // mov [rcx],rax
        rax = rdi->f8;                                             // mov rax,[rdi+8]
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcxL) + 8) = rax; // mov [rcx+8],rax
        *reinterpret_cast<std::uint32_t*>(rax + 0xC) += 1;           // lock inc [rax+0xC]
        r15 = reinterpret_cast<std::uint8_t*>(static_cast<uintptr_t>(out->f0[0]));         // mov rax,[rbp-0x40]; mov r15,[rax] (out->data)
        rax = out->f0[1];                                          // mov rax,[rax+8] (out->last)
    }
    // fallthrough -> 0x676a238
L_0x676a238:
    {
        sub_6769ee0_out_elem* slot = reinterpret_cast<sub_6769ee0_out_elem*>(rcxL);
        slot->f10[0] = rdi->f10[0];                                // movups xmm0,[rdi+0x10]; movups [rcx+0x10]
        slot->f10[1] = rdi->f10[1];
        if (rbx == reinterpret_cast<std::uint8_t*>(rax))           // cmp rbx,rax; je block48(0x676a2e7)
            goto L_0x676a2e7;
        // fallthrough -> 0x676a249
    }
L_0x676a249:
    if (r15 == rbx)                                                // cmp r15,rbx; je block 0x676a289
        goto L_0x676a289;
    // fallthrough -> 0x676a24e
L_0x676a24e:
    {
        std::uintptr_t ecx = 0;                                    // xor ecx,ecx
    L_0x676a250:
        {
            std::uint8_t* dst = r12 + ecx;                         // [r12+rcx]
            *reinterpret_cast<__m128*>(dst) = xmm6;                // movups [r12+rcx],xmm6
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + ecx);         // mov rdx,[r15+rcx]
            *reinterpret_cast<uintptr_t*>(dst) = v0;               // mov [r12+rcx],rdx
            uintptr_t v8 = *reinterpret_cast<uintptr_t*>(r15 + ecx + 8);     // mov rdx,[r15+rcx+8]
            *reinterpret_cast<uintptr_t*>(dst + 8) = v8;           // mov [r12+rcx+8],rdx
            *reinterpret_cast<__m128*>(r15 + ecx) = xmm6;          // movups [r15+rcx],xmm6
            __m128 m0 = *reinterpret_cast<__m128*>(r15 + ecx + 0x10); // movups xmm0,[r15+rcx+0x10]
            *reinterpret_cast<__m128*>(dst + 0x10) = m0;           // movups [r12+rcx+0x10],xmm0
            rcxL = r15 + ecx;                                      // lea rdx,[r15+rcx]
            rcxL += 0x20;                                          // add rdx,0x20
            ecx += 0x20;                                           // add rcx,0x20
            if (reinterpret_cast<uintptr_t>(rcxL) != reinterpret_cast<uintptr_t>(rbx))
                goto L_0x676a250;                                  // jne short 0x676A250
        }
        // fallthrough -> 0x676a289
    }
L_0x676a289:
    {
        std::uint8_t* rcxL2 = r12 + reinterpret_cast<uintptr_t>(r13) + 0x20; // lea rcx,[r12+r13]; add rcx,0x20
        std::uintptr_t edx = 0;                                    // xor edx,edx
    L_0x676a2a0:
        {
            std::uint8_t* dst = rcxL2 + edx;                       // [rcx+rdx]
            *reinterpret_cast<__m128*>(dst) = xmm6;                // movups [rcx+rdx],xmm6
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbx + edx);       // mov r8,[rbx+rdx]
            *reinterpret_cast<uintptr_t*>(dst) = v0;               // mov [rcx+rdx],r8
            uintptr_t v8 = *reinterpret_cast<uintptr_t*>(rbx + edx + 8);   // mov r8,[rbx+rdx+8]
            *reinterpret_cast<uintptr_t*>(dst + 8) = v8;           // mov [rcx+rdx+8],r8
            *reinterpret_cast<__m128*>(rbx + edx) = xmm6;          // movups [rbx+rdx],xmm6
            __m128 m0 = *reinterpret_cast<__m128*>(rbx + edx + 0x10); // movups xmm0,[rbx+rdx+0x10]
            *reinterpret_cast<__m128*>(dst + 0x10) = m0;           // movups [rcx+rdx+0x10],xmm0
            rcxL2 = rbx + edx;                                     // lea r8,[rbx+rdx]
            rcxL2 += 0x20;                                         // add r8,0x20
            edx += 0x20;                                           // add rdx,0x20
            if (reinterpret_cast<uintptr_t>(rcxL2) != rax)         // cmp r8,rax
                goto L_0x676a2a0;                                  // jne short 0x676A2A0
        }
        // fallthrough -> 0x676a2d5
    }
L_0x676a2d5:
    r13 = reinterpret_cast<std::uint8_t*>(out);                    // mov r13,[rbp-0x40]
    r15 = reinterpret_cast<std::uint8_t*>(static_cast<uintptr_t>(out->f0[0]));             // mov r15,[r13] (out->data)
    if (r15 != nullptr)
        goto L_0x676a342;                                          // jne short 0x676A342
    goto L_0x676a024;                                              // jmp 0x676A024

    // 0x676a2e7..0x676a2f0: basic block 48
L_0x676a2e7:
    if (r15 == rbx)                                                // cmp r15,rbx; je block63
        goto L_0x676a3ac;
    rax = 0;                                                       // xor eax,eax
    r13 = reinterpret_cast<std::uint8_t*>(out);                    // mov r13,[rbp-0x40]
    goto L_0x676a300;                                              // fallthrough -> 0x676a300

    // 0x676a2f0..0x676a300: basic block 49
L_0x676a2f0:
    rax = 0;                                                       // xor eax,eax
    r13 = reinterpret_cast<std::uint8_t*>(out);                    // mov r13,[rbp-0x40]
    // fallthrough -> 0x676a300
L_0x676a300:
    {
        std::uint8_t* dst = r12 + rax;                             // [r12+rax]
        *reinterpret_cast<__m128*>(dst) = xmm6;                    // movups [r12+rax],xmm6
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r15 + rax);   // mov rcx,[r15+rax]
        *reinterpret_cast<uintptr_t*>(dst) = v0;                   // mov [r12+rax],rcx
        uintptr_t v8 = *reinterpret_cast<uintptr_t*>(r15 + rax + 8); // mov rcx,[r15+rax+8]
        *reinterpret_cast<uintptr_t*>(dst + 8) = v8;               // mov [r12+rax+8],rcx
        *reinterpret_cast<__m128*>(r15 + rax) = xmm6;              // movups [r15+rax],xmm6
        __m128 m0 = *reinterpret_cast<__m128*>(r15 + rax + 0x10);  // movups xmm0,[r15+rax+0x10]
        *reinterpret_cast<__m128*>(dst + 0x10) = m0;               // movups [r12+rax+0x10],xmm0
        rcxL = r15 + rax;                                          // lea rcx,[r15+rax]
        rcxL += 0x20;                                              // add rcx,0x20
        rax += 0x20;                                               // add rax,0x20
        if (reinterpret_cast<uintptr_t>(rcxL) != reinterpret_cast<uintptr_t>(rbx))
            goto L_0x676a300;                                      // jne short 0x676A300
    }
    if (r15 == nullptr)
        goto L_0x676a024;                                          // je 0x676A024
    goto L_0x676a342;

    // 0x676a339..0x676a342: basic block 51
L_0x676a339:
    if (r15 == nullptr)
        goto L_0x676a024;                                          // je 0x676A024
    goto L_0x676a342;

    // 0x676a342..0x676a34b: basic block 52
L_0x676a342:
    rbx = reinterpret_cast<std::uint8_t*>(static_cast<uintptr_t>(out->f0[1]));             // mov rbx,[r13+8] (out->last)
    if (r15 != rbx)
        goto L_0x676a359;                                          // jne short 0x676A359
    goto L_0x676a37b;                                              // jmp short 0x676A37B

    // 0x676a34b..0x676a34d: basic block 53
L_0x676a34b:
    goto L_0x676a37b;                                              // jmp short 0x676A37B

    // 0x676a34d..0x676a350: basic block 54
L_0x676a34d:
    goto L_0x676a350;                                              // fallthrough -> 0x676a350

    // 0x676a350..0x676a359: basic block 55
L_0x676a350:
    r15 += 0x20;                                                   // add r15,0x20
    if (r15 == rbx)
        goto L_0x676a377;                                          // je short 0x676A377
    goto L_0x676a359;                                              // fallthrough to 0x676a359

    // 0x676a359..0x676a362: basic block 56
L_0x676a359:
    {
        uintptr_t* p = reinterpret_cast<uintptr_t*>(r15 + 8);
        uintptr_t rcxL3 = *p;                                      // mov rcx,[r15+8]
        if (rcxL3 == 0)
            goto L_0x676a350;                                      // je short 0x676A350
        *reinterpret_cast<std::uint32_t*>(rcxL3 + 0xC) -= 1;       // lock dec [rcx+0xC]
        if (*reinterpret_cast<std::uint32_t*>(rcxL3 + 0xC) != 0)
            goto L_0x676a350;                                      // jne short 0x676A350
    L_0x676a368:
        rax = *reinterpret_cast<uintptr_t*>(rcxL3);                // mov rax,[rcx]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);              // mov rax,[rax+8]
        sub_9bc830(rax);                                           // call qword ptr [0xF99FFA0] (free the pointer)
        goto L_0x676a350;                                          // jmp short 0x676A350
    }

    // 0x676a377..0x676a37b: basic block 59
L_0x676a377:
    r15 = reinterpret_cast<std::uint8_t*>(static_cast<uintptr_t>(out->f0[0]));             // mov r15,[r13] (out->data)
    // fallthrough -> 0x676a37b
L_0x676a37b:
    {
        rdx = out->f10;                                            // mov rdx,[r13+0x10] (out->end)
        rdx -= reinterpret_cast<uintptr_t>(r15);                   // sub rdx,r15
        if (rdx < 0x1000)
            goto L_0x676a01c;                                      // jb 0x676A01C
    L_0x676a38f:
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15) - 8); // mov rax,[r15-8]
        r15 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r15) - 8); // add r15,0xFFFFFFFFFFFFFFF8
        r15 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r15) - rax); // sub r15,rax
        if (reinterpret_cast<uintptr_t>(r15) >= 0x20)
            goto L_0x676a3f3;                                      // jae short 0x676a3f3
    L_0x676a3a0:
        rdx += 0x27;                                               // add rdx,0x27
        r15 = reinterpret_cast<std::uint8_t*>(rax);                // mov r15,rax
        goto L_0x676a01c;                                          // jmp 0x676A01C
    }

    // 0x676a3ac..0x676a3b5: basic block 63
L_0x676a3ac:
    r13 = reinterpret_cast<std::uint8_t*>(out);                    // mov r13,[rbp-0x40]
    if (r15 != nullptr)
        goto L_0x676a342;                                          // jne short 0x676A342
    goto L_0x676a024;                                              // jmp 0x676A024

    // 0x676a3b5..0x676a3ba: basic block 64
L_0x676a3b5:
    goto L_0x676a024;                                              // jmp 0x676A024

    // 0x676a3ba..0x676a3c9: basic block 65
L_0x676a3ba:
    sub_9bc830(out_size_bytes);                                    // call 0x9BC830 (rcx=[rbp-0x50])
    goto L_0x676a1cc;                                              // jmp 0x676A1CC

    // 0x676a3c9..0x676a3d9: basic block 66
L_0x676a3c9:
    sub_9bc830(reinterpret_cast<uintptr_t>(r15));                  // call 0x9BC830 (rcx=r15)
    rbx = nullptr;                                                 // xor ebx,ebx
    goto L_0x6769fc4;                                              // jmp 0x6769FC4

    // 0x676a3d9..0x676a3e7: basic block 67
L_0x676a3d9:
    sub_9bc830(reinterpret_cast<uintptr_t>(r12));                  // call 0x9BC830 (rcx=r12)
    goto L_0x6769f88;                                              // jmp 0x6769F88

    // 0x676a3e7..0x676a3ed: basic block 68
L_0x676a3e7:
    (void)sub_75740();                                             // call 0x75740
    // fallthrough -> 0x676a3ed

    // 0x676a3ed..0x676a3f3: basic block 69
L_0x676a3ed:
    (void)sub_75740();                                             // call 0x75740
    // fallthrough -> 0x676a3f3

    // 0x676a3f3..0x676a40d: basic block 70
L_0x676a3f3:
    callSlotF9A8C78();                                             // call qword ptr [0xF9A8C78]
    // fallthrough -> 0x676a40d

    // 0x676a40d..0x676a413: basic block 71
L_0x676a40d:
    (void)sub_75b60();                                             // call 0x75B60
    // fallthrough -> 0x676a413

    // 0x676a413..0x676a41a: basic block 72
L_0x676a413:
    (void)sub_75740();                                             // call 0x75740; then int3
    return rax;
}

} // namespace native::helpers
