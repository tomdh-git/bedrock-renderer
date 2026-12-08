// LIFT 0xe84dc70 size 0x28f 1.26.62.01 sub_e84dc70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84dc70.h"


namespace native::helpers {

// Boundary callee (provided by the harness boundary layer).
void sub_9bc830(std::uintptr_t size);        // 0x9bc830 throwing allocator

// Forwarders to the game implementations: defined here so calls to them are direct calls
// to a named function (counted by the harness) while still executing game code.
extern "C" float sub_eec73f0(float value) {
    return reinterpret_cast<float (*)(float)>(native::imageBase() + 0xeec73f0)(value);
}
extern "C" void sub_e84d900(void* self, std::uint64_t size) {
    reinterpret_cast<void (*)(void*, std::uint64_t)>(native::imageBase() + 0xe84d900)(self, size);
}
extern "C" void sub_eec5850(const char* message) {
    reinterpret_cast<void (*)(const char*)>(native::imageBase() + 0xeec5850)(message);
}

// Layout assertions (mirror the header) so liftcheck sees them in the source too.
static_assert(offsetof(sub_e84dc70_rcx, f0) == 0x0, "sub_e84dc70 rcx f0");
static_assert(offsetof(sub_e84dc70_rcx, f8) == 0x8, "sub_e84dc70 rcx f8");
static_assert(offsetof(sub_e84dc70_rcx, f10) == 0x10, "sub_e84dc70 rcx f10");
static_assert(offsetof(sub_e84dc70_rcx, f18) == 0x18, "sub_e84dc70 rcx f18");
static_assert(offsetof(sub_e84dc70_rcx, f30) == 0x30, "sub_e84dc70 rcx f30");
static_assert(offsetof(sub_e84dc70_rcx, f38) == 0x38, "sub_e84dc70 rcx f38");
static_assert(offsetof(sub_e84dc70_rdx, f0) == 0x0, "sub_e84dc70 rdx f0");
static_assert(offsetof(sub_e84dc70_rdx, f8) == 0x8, "sub_e84dc70 rdx f8");

LIFT_FN(sub_e84dc70, "sub_e84dc70", 0xe84dc70, sub_e84dc70, nullptr);

// Verbatim call instructions from the disassembly of [0xe84dc70, 0xe84deff) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84dd43  call qword ptr [0xF99FFA0]
0xe84ddca  call 0xEEC73F0
0xe84de27  call 0xE84D900
0xe84dee8  call 0x9BC830
0xe84def9  call 0xEEC5850
#endif

// Ranges: every instruction of [0xe84dc70, 0xe84deff) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Game callees are invoked through native::imageBase() + <callee rva> so the call lands on the
// game code at the real RVA (same target the original call instruction reaches).

void* sub_e84dc70(void* self_, void* out_, void* key_) {
    auto* a0 = reinterpret_cast<sub_e84dc70_rcx*>(self_);
    auto* out = reinterpret_cast<sub_e84dc70_rdx*>(out_);
    const std::uintptr_t key = reinterpret_cast<std::uintptr_t>(key_);

    // All locals are declared before the first label so the goto-based control flow below
    // never crosses an initialization (faithful to the original basic-block layout).
    std::uint16_t ax = 0;
    std::uint32_t ecx = 0, edx = 0;
    std::uint64_t r8v = 0, rdxv = 0, r14 = 0, rcx = 0, rax = 0, rbx = 0, rdx = 0;
    std::uintptr_t r15 = 0, r12 = 0, r8 = 0, saved_r12 = 0;
    std::uint8_t* rdxp = nullptr;
    std::uint8_t al = 0;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm2 = 0.0f, xmm3 = 0.0f;

    // 0xe84dc70..0xe84dce9: basic block 0 - FNV-1a hash of the 16-bit key, then pick bucket.
    ax = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(key)); // movzx eax,word[r8]
    ecx = ax >> 8;                                              // mov ecx,eax ; shr ecx,8
    edx = ax & 0xFFu;                                          // movzx edx,al
    r8v = 0xCBF29CE484222325ULL ^ edx;                        // mov r8,offset ; xor r8,rdx
    rdxv = 0x100000001B3ULL * r8v;                           // mov rdx,prime ; imul rdx,r8
    rdxv ^= ecx;                                             // xor rdx,rcx
    r14 = 0x8A97B0004E7FEABULL * rdxv;                       // mov r14,mul ; imul r14,rdx
    rcx = reinterpret_cast<std::uintptr_t>(a0->f30) & r14;    // mov rcx,[rdi+0x30] ; and rcx,r14
    r15 = reinterpret_cast<std::uintptr_t>(a0->f8);           // mov r15,[rdi+8]
    rdxp = reinterpret_cast<std::uint8_t*>(a0->f18);          // mov rdx,[rdi+0x18]
    rcx <<= 4;                                               // shl rcx,4
    r12 = *reinterpret_cast<std::uintptr_t*>(rdxp + rcx + 8); // mov r12,[rdx+rcx+8]

    // 0xe84dce4..0xe84dce9: basic block 1a - empty bucket? skip chain walk, go to insert path.
    if (r12 == r15) // cmp r12,r15 ; je
        goto L_0xe84dd1c;

    // 0xe84dce9..0xe84dcf1: basic block 1 - does the bucket head already hold this key?
    L_0xe84dce9:
    if (ax == *reinterpret_cast<std::uint16_t*>(r12 + 0x10)) // cmp ax,[r12+0x10] ; je
        goto L_0xe84dd12;

    // 0xe84dcf1..0xe84dd00: basic block 2 - load the bucket's first node (chain end marker).
    L_0xe84dcf1:
    rcx = *reinterpret_cast<std::uintptr_t*>(rdxp + rcx);     // mov rcx,[rdx+rcx]

    // 0xe84dd00..0xe84dd05: basic block 3 - walk chain until reaching the end marker.
    L_0xe84dd00:
    if (r12 == rcx)                                           // cmp r12,rcx ; je
        goto L_0xe84dd19;

    // 0xe84dd05..0xe84dd12: basic block 4 - advance to next node, re-test key.
    L_0xe84dd05:
    r12 = *reinterpret_cast<std::uintptr_t*>(r12 + 8);        // mov r12,[r12+8]
    if (ax != *reinterpret_cast<std::uint16_t*>(r12 + 0x10)) // cmp ax,[r12+0x10] ; jne
        goto L_0xe84dd00;

    // 0xe84dd12..0xe84dd19: basic block 5 - key already present: report not inserted.
    L_0xe84dd12:
    rax = 0;                                                  // xor eax,eax
    al = 0;
    goto L_0xe84decb;

    // 0xe84dd19..0xe84dd1c: basic block 6 - r15 = chain end marker (insertion point).
    L_0xe84dd19:
    r15 = r12;                                                // mov r15,r12

    // 0xe84dd1c..0xe84dd30: basic block 7 - size cap check (throws if count == max).
    L_0xe84dd1c:
    if (a0->f10 == 0xAAAAAAAAAAAAAAAULL)                     // cmp [rdi+0x10],rax ; je
        goto L_0xe84def2;

    // 0xe84dd30..0xe84dd55: basic block 8 - allocate a 0x18-byte node via the allocator.
    // call qword ptr [0xF99FFA0]: call the function pointer in RAX with (rcx = context, rdx = 0x18).
    L_0xe84dd30:
    {
        std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8); // mov rcx,[0x1233E1A8]
        std::uintptr_t func = *reinterpret_cast<std::uintptr_t*>(
            *reinterpret_cast<std::uintptr_t*>(context) + 8);   // mov rax,[rcx] ; mov rax,[rax+8]
        using AllocFn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t);
        r12 = reinterpret_cast<AllocFn>(func)(context, 0x18);   // call rax (edx=0x18)
    }
    if (r12 == 0)                                             // test rax,rax ; je
        goto L_0xe84dee3;

    // 0xe84dd55..0xe84dd6f: basic block 9 - fill node key/value, start size->float convert.
    L_0xe84dd55:
    *reinterpret_cast<std::uint16_t*>(r12 + 0x10) = ax;       // mov [r12+0x10],ax
    *reinterpret_cast<std::uint32_t*>(r12 + 0x14) = *reinterpret_cast<std::uint32_t*>(key + 4); // mov eax,[rbx+4]; mov [r12+0x14],eax
    rax = a0->f10 + 1;                                       // mov rax,[rdi+0x10] ; inc rax
    if ((std::int64_t)rax < 0)                               // js
        goto L_0xe84dd76;

    // 0xe84dd6f..0xe84dd76: basic block 10 - signed 64->float.
    L_0xe84dd6f:
    xmm0 = static_cast<float>((std::int64_t)rax);            // cvtsi2ss xmm0,rax
    goto L_0xe84dd8b;

    // 0xe84dd76..0xe84dd8b: basic block 11 - unsigned 64->float (high-bit set path).
    L_0xe84dd76:
    {
        std::uint64_t t = (rax >> 1) | (rax & 1);            // mov rcx,rax ; shr rcx,1 ; and eax,1 ; or rax,rcx
        xmm0 = static_cast<float>((std::int64_t)t);          // cvtsi2ss xmm0,rax
        xmm0 = xmm0 + xmm0;                                  // addss xmm0,xmm0
    }

    // 0xe84dd8b..0xe84dd98: basic block 12 - load factor and bucket-count threshold.
    L_0xe84dd8b:
    xmm1 = a0->f0;                                           // movss xmm1,[rdi]
    rbx = a0->f38;                                           // mov rbx,[rdi+0x38]
    if ((std::int64_t)rbx < 0)                               // test rbx,rbx ; js
        goto L_0xe84dd9f;

    // 0xe84dd98..0xe84dd9f: basic block 13 - signed 64->float.
    L_0xe84dd98:
    xmm2 = static_cast<float>((std::int64_t)rbx);            // cvtsi2ss xmm2,rbx
    goto L_0xe84ddb6;

    // 0xe84dd9f..0xe84ddb6: basic block 14 - unsigned 64->float (high-bit set path).
    L_0xe84dd9f:
    {
        std::uint64_t t = (rbx >> 1) | (rbx & 1);            // mov rax,rbx ; shr rax,1 ; and ecx,1 ; or rcx,rax
        xmm2 = static_cast<float>((std::int64_t)t);          // cvtsi2ss xmm2,rcx
        xmm2 = xmm2 + xmm2;                                  // addss xmm2,xmm2
    }

    // 0xe84ddb6..0xe84ddc6: basic block 15 - load factor ok? skip rehash.
    L_0xe84ddb6:
    xmm3 = xmm0 / xmm2;                                      // movaps xmm3,xmm0 ; divss xmm3,xmm2
    if (!(xmm3 > xmm1))                                      // ucomiss xmm3,xmm1 ; jbe
        goto L_0xe84de77;

    // 0xe84ddc6..0xe84de04: basic block 16 - compute new bucket count = max(8, ceil(...)).
    L_0xe84ddc6:
    xmm0 = xmm0 / xmm1;                                      // divss xmm0,xmm1
    xmm0 = sub_eec73f0(xmm0); // call ceilf (0xeec73f0)
    rax = static_cast<std::uint64_t>((std::int64_t)xmm0);    // cvttss2si rax,xmm0
    rcx = rax;                                               // mov rcx,rax
    xmm0 = xmm0 - native::gameData<float>(0xEEE6700);        // subss xmm0,[0xEEE6700]
    rdx = static_cast<std::uint64_t>((std::int64_t)xmm0);    // cvttss2si rdx,xmm0
    rcx >>= 0x3F;                                            // sar rcx,0x3F
    rdx &= rcx;                                              // and rdx,rcx
    rdx |= rax;                                              // or rdx,rax
    rax = 8;                                                 // mov eax,8
    if (rdx >= 9) rax = rdx;                                 // cmp rdx,9 ; cmovae rax,rdx
    saved_r12 = r12;                                         // mov [rbp-0x10],r12
    if (rbx >= rax)                                          // cmp rbx,rax ; jae
        goto L_0xe84de21;

    // 0xe84de04..0xe84de21: basic block 17 - grow the bucket array to the new count.
    L_0xe84de04:
    rcx = rbx * 8;                                           // lea rcx,[rbx*8]
    if (rcx <= rax) rcx = rax;                               // cmp rcx,rax ; cmovbe rcx,rax
    if (rbx >= 0x200) rcx = rax;                             // cmp rbx,0x200 ; cmovae rcx,rax
    rbx = rcx;                                               // mov rbx,rcx

    // 0xe84de21..0xe84de4e: basic block 18 - rehash, then re-locate the bucket for the key.
    L_0xe84de21:
    sub_e84d900(self_, rbx); // call sub_e84d900
    rdx = reinterpret_cast<std::uintptr_t>(a0->f30) & r14;    // mov rdx,[rdi+0x30] ; and rdx,r14
    r15 = reinterpret_cast<std::uintptr_t>(a0->f8);           // mov r15,[rdi+8]
    r8 = reinterpret_cast<std::uintptr_t>(a0->f18);           // mov r8,[rdi+0x18]
    rdx <<= 4;                                               // shl rdx,4
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + rdx + 8);   // mov rax,[r8+rdx+8]
    r12 = saved_r12;                                         // mov r12,[rbp-0x10]
    if (rax == r15)                                          // cmp rax,r15 ; je
        goto L_0xe84de77;

    // 0xe84de4e..0xe84de5a: basic block 19 - compare node key against the new node's key.
    L_0xe84de4e:
    ecx = *reinterpret_cast<std::uint16_t*>(r12 + 0x10);     // movzx ecx,word[r12+0x10]
    if (ecx == *reinterpret_cast<std::uint16_t*>(rax + 0x10)) // cmp cx,[rax+0x10] ; je
        goto L_0xe84de6f;

    // 0xe84de5a..0xe84de60: basic block 20 - load the bucket's first node.
    L_0xe84de5a:
    rdx = *reinterpret_cast<std::uintptr_t*>(r8 + rdx);       // mov rdx,[r8+rdx]

    // 0xe84de60..0xe84de65: basic block 21 - reached end marker?
    L_0xe84de60:
    if (rax == rdx)                                          // cmp rax,rdx ; je
        goto L_0xe84de74;

    // 0xe84de65..0xe84de6f: basic block 22 - advance, re-test key.
    L_0xe84de65:
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);        // mov rax,[rax+8]
    if (ecx != *reinterpret_cast<std::uint16_t*>(rax + 0x10)) // cmp cx,[rax+0x10] ; jne
        goto L_0xe84de60;

    // 0xe84de6f..0xe84de74: basic block 23 - r15 = found node's link.
    L_0xe84de6f:
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);            // mov r15,[rax]
    goto L_0xe84de77;

    // 0xe84de74..0xe84de77: basic block 24 - r15 = end marker.
    L_0xe84de74:
    r15 = rax;                                                // mov r15,rax

    // 0xe84de77..0xe84dea5: basic block 25 - splice the new node into the list, bump count.
    L_0xe84de77:
    rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 8);        // mov rdx,[r15+8]
    a0->f10 = a0->f10 + 1;                                    // inc qword [rdi+0x10]
    *reinterpret_cast<std::uintptr_t*>(r12) = r15;            // mov [r12],r15
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rdx;        // mov [r12+8],rdx
    *reinterpret_cast<std::uintptr_t*>(rdx) = r12;            // mov [rdx],r12
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = r12;        // mov [r15+8],r12
    rcx = reinterpret_cast<std::uintptr_t>(a0->f18);          // mov rcx,[rdi+0x18]
    r14 = r14 & reinterpret_cast<std::uintptr_t>(a0->f30);    // and r14,[rdi+0x30]
    r14 <<= 4;                                               // shl r14,4
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + r14);      // mov rax,[rcx+r14]
    if (rax == reinterpret_cast<std::uintptr_t>(a0->f8))     // cmp rax,[rdi+8] ; je
        goto L_0xe84deba;

    // 0xe84dea5..0xe84deaa: basic block 26 - is the bucket head the node we linked after?
    L_0xe84dea5:
    if (rax == r15)                                          // cmp rax,r15 ; je
        goto L_0xe84dec5;

    // 0xe84deaa..0xe84deb3: basic block 27 - default inserted=1; fix head-second slot if needed.
    L_0xe84deaa:
    al = 1;                                                  // mov al,1
    if (*reinterpret_cast<std::uintptr_t*>(rcx + r14 + 8) != rdx) // cmp [rcx+r14+8],rdx ; jne
        goto L_0xe84decb;

    // 0xe84deb3..0xe84deba: basic block 28 - update bucket's second pointer.
    L_0xe84deb3:
    *reinterpret_cast<std::uintptr_t*>(rcx + r14 + 8) = r12; // mov [rcx+r14+8],r12
    goto L_0xe84decb;

    // 0xe84deba..0xe84dec5: basic block 29 - empty bucket: point both slots at the node.
    L_0xe84deba:
    *reinterpret_cast<std::uintptr_t*>(rcx + r14) = r12;     // mov [rcx+r14],r12
    *reinterpret_cast<std::uintptr_t*>(rcx + r14 + 8) = r12; // mov [rcx+r14+8],r12
    goto L_0xe84dec9;

    // 0xe84dec5..0xe84dec9: basic block 30 - set bucket's first pointer.
    L_0xe84dec5:
    *reinterpret_cast<std::uintptr_t*>(rcx + r14) = r12;     // mov [rcx+r14],r12

    // 0xe84dec9..0xe84decb: basic block 31 - inserted = 1.
    L_0xe84dec9:
    al = 1;                                                  // mov al,1

    // 0xe84decb..0xe84dee3: basic block 32 - publish {node, inserted} and return out.
    L_0xe84decb:
    out->f0 = reinterpret_cast<void*>(r12);                  // mov [rsi],r12
    out->f8 = al;                                            // mov [rsi+8],al
    return out_;                                             // mov rax,rsi ; ret

    // 0xe84dee3..0xe84def2: basic block 33 - allocation returned null: throwing alloc(0x18).
    L_0xe84dee3:
    sub_9bc830(0x18);                                        // mov ecx,0x18 ; call sub_9bc830
    goto L_0xe84dd55;

    // 0xe84def2..0xe84deff: basic block 34 - count == max: throw std::length_error, then int3.
    L_0xe84def2:
    sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD)); // lea rcx,string ; call sub_eec5850
    return out_;   // int3 terminator in the original; sub_eec5850 does not return
}

} // namespace native::helpers
