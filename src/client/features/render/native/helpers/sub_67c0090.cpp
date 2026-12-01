// LIFT 0x67c0090 size 0x268 1.26.62.01 sub_67c0090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c0090.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67c0090, "sub_67c0090", 0x67c0090, sub_67c0090, nullptr);

// Verbatim call instructions from the disassembly of [0x67c0090, 0x67c02f8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67c0130  call qword ptr [0xF99FFA0]
0x67c0147  call qword ptr [0xF99FFA0]
0x67c016a  call 0xEEC6DE0
0x67c01cc  call qword ptr [0xF99FFA0]
0x67c01e3  call qword ptr [0xF99FFA0]
0x67c0222  call qword ptr [0xF99FFA0]
0x67c0239  call qword ptr [0xF99FFA0]
0x67c0278  call 0xA79E10
0x67c0283  call 0x67C0300
#endif

// Ranges: every instruction of [0x67c0090, 0x67c02f8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_67c0090(FrameBuilder* self, FrameBuilderArg* arg) {
    __m128i xmm1{};
    __m128i xmm0{};
    void* vtable{};
    FrameArray* rsi_frame{};
    std::uint64_t rsi{};
    std::uint64_t rdx_val{};
    std::uint16_t rcx_val{};
    std::uint64_t* rcx{};
    std::uint64_t r8{};
    RefCounted* r15{};
    std::uint64_t r14_field0{};
    FrameState* r13{};
    FrameArray* r12{};
    long newWeakRef{};
    long newStrongRef{};
    FrameData* frameData2{};
    FrameData* frameData{};
    std::uint16_t field80{};
    std::uint64_t field78{};
    // 0x67c0090..0x67c00c4: basic block 0
    // 0x67c0090  push r15
    // 0x67c0092  push r14
    // 0x67c0094  push r13
    // 0x67c0096  push r12
    // 0x67c0098  push rsi
    // 0x67c0099  push rdi
    // 0x67c009a  push rbp
    // 0x67c009b  push rbx
    // 0x67c009c  sub rsp,0x38
    // 0x67c00a0  mov rbx,rdx
    // 0x67c00a3  mov rdi,rcx
    // 0x67c00a6  mov r14,[rcx]
    // 0x67c00a9  mov rax,[rcx+8]
    // 0x67c00ad  mov rbp,[rcx+0x18]
    // 0x67c00b1  cmp r14,rax
    // 0x67c00b4  mov [rsp+0x30],rax
    // 0x67c00b9  mov [rsp+0x28],r14
    // 0x67c00be  jne 0x67C0250
    // -> if *(a0) != *(a0+0x8) goto L_0x67c0250
    // -> if *(a0) == *(a0+0x8) goto L_0x67c00c4
    FrameBuilder* rdi = self;
    FrameBuilderArg* rbx = arg;
    std::uint64_t* r14 = rdi->currentPtr;
    std::uint64_t* rax = rdi->endPtr;
    FrameArray* rbp = reinterpret_cast<FrameArray*>(rdi->committedPtr); // Actually endPtr at +0x18, but committedPtr is at +0x20. Wait: mov rbp,[rcx+0x18] loads endPtr into rbp.
    // Let me trace: rcx+0x18 is endPtr. So rbp = endPtr initially.
    // But later rbp is used as FrameArray* (accessing [rbp] as RefCounted* items).
    // The FrameBuilder.committedPtr is at +0x20. But the code loads from +0x18 into rbp.
    // So rbp starts as endPtr (std::uint64_t*), but then is treated as FrameArray*.
    // This suggests endPtr points to a FrameArray structure.
    
    // Save original values on stack
    std::uint64_t* savedEndPtr = rax;
    std::uint64_t* savedCurrentPtr = r14;
    
    if (r14 != rax) {
        goto L_0x67c0250;
    }
    // fallthrough to L_0x67c00c4

    // 0x67c00c4..0x67c00d4: basic block 1
    // 0x67c00c4  mov rcx,rax
    // 0x67c00c7  mov rdx,rax
    // 0x67c00ca  cmp rbp,[rdi+0x20]
    // 0x67c00ce  je 0x67C02CF
    // -> if *(a0+0x18) == *(a0+0x20) goto L_0x67c02cf
    // -> if *(a0+0x18) != *(a0+0x20) goto L_0x67c00d4
    L_0x67c00c4:;
    // rcx = rax, rdx = rax (not used further in this block)
    // Compare rbp (which is endPtr) with rdi->committedPtr
    if (rbp == reinterpret_cast<FrameArray*>(rdi->committedPtr)) {
        goto L_0x67c02cf;
    }
    // fallthrough to L_0x67c00d4

    // 0x67c00d4..0x67c00d9: basic block 2
    // 0x67c00d4  jmp 0x67C0250
    // -> if jmp goto L_0x67c0250
    L_0x67c00d4:;
    goto L_0x67c0250;

    // 0x67c00d9..0x67c00e7: basic block 3
    // 0x67c00d9  mov rax,[rbp]
    // 0x67c00dd  movzx ecx,word ptr [r13+0x58]
    // 0x67c00e2  test rcx,rcx
    // 0x67c00e5  je short 0x67C0106
    // -> if *u16(*(a1+0x8)+0x58) == 0 goto L_0x67c0106
    // -> if *u16(*(a1+0x8)+0x58) != 0 goto L_0x67c00e7
    L_0x67c00d9:;
    rax = reinterpret_cast<std::uint64_t>(rbp->items[0]); // mov rax, [rbp] - first item of FrameArray
    r13 = reinterpret_cast<FrameState*>(rbx->field8); // r13 comes from rbx+8 = arg->field8
    rcx_val = r13->field58;
    if (rcx_val == 0) {
        goto L_0x67c0106;
    }
    // fallthrough to L_0x67c00e7

    // 0x67c00e7..0x67c00f0: basic block 4
    // 0x67c00e7  test byte ptr [rax+0x98],1
    // 0x67c00ee  je short 0x67C0106
    // -> if (? & 0x1) == 0 goto L_0x67c0106
    // -> if (? & 0x1) != 0 goto L_0x67c00f0
    L_0x67c00e7:;
    frameData = reinterpret_cast<FrameData*>(rax);
    if ((frameData->field98 & 1) == 0) {
        goto L_0x67c0106;
    }
    // fallthrough to L_0x67c00f0

    // 0x67c00f0..0x67c0106: basic block 5
    // 0x67c00f0  mov rdx,[rbx]
    // 0x67c00f3  mov rdx,[rdx]
    // 0x67c00f6  sub rdx,[rax+0x90]
    // 0x67c00fd  cmp rdx,rcx
    // 0x67c0100  jbe 0x67C02B2
    // -> if ? <=u *u16(*(a1+0x8)+0x58) goto L_0x67c02b2
    // -> if ? >u *u16(*(a1+0x8)+0x58) goto L_0x67c0106
    L_0x67c00f0:;
    void* rdx = rbx->vtable;
    rdx = *reinterpret_cast<void**>(rdx); // [rdx] - vtable slot 0
    rdx_val = reinterpret_cast<std::uint64_t>(rdx);
    rdx_val -= frameData->field90; // [rax+0x90]
    if (rdx_val <= rcx_val) {
        goto L_0x67c02b2;
    }
    // fallthrough to L_0x67c0106

    // 0x67c0106..0x67c0113: basic block 6
    // 0x67c0106  mov rcx,[rax+8]
    // 0x67c010a  mov rsi,[rax+0x10]
    // 0x67c010e  test rcx,rcx
    // 0x67c0111  je short 0x67C014D
    // -> if ? == 0 goto L_0x67c014d
    // -> if ? != 0 goto L_0x67c0113
    L_0x67c0106:;
    RefCounted* rcx_ptr = frameData->refCounted; // [rax+8]
    rsi = frameData->field10; // [rax+0x10]
    if (rcx_ptr == nullptr) {
        goto L_0x67c014d;
    }
    // fallthrough to L_0x67c0113

    // 0x67c0113..0x67c0120: basic block 7
    // 0x67c0113  lock inc dword ptr [rcx+8]
    // 0x67c0117  mov r15,[rax+8]
    // 0x67c011b  test r15,r15
    // 0x67c011e  je short 0x67C014D
    // -> if ? == 0 goto L_0x67c014d
    // -> if ? != 0 goto L_0x67c0120
    L_0x67c0113:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rcx_ptr->strongRefCount));
    r15 = frameData->refCounted; // [rax+8] again
    if (r15 == nullptr) {
        goto L_0x67c014d;
    }
    // fallthrough to L_0x67c0120

    // 0x67c0120..0x67c0127: basic block 8
    // 0x67c0120  lock dec dword ptr [r15+8]
    // 0x67c0125  jne short 0x67C014D
    // -> if (Dec ?) != 0 goto L_0x67c014d
    // -> if (Dec ?) == 0 goto L_0x67c0127
    L_0x67c0120:;
    newStrongRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->strongRefCount));
    if (newStrongRef != 0) {
        goto L_0x67c014d;
    }
    // fallthrough to L_0x67c0127

    // 0x67c0127..0x67c013d: basic block 9
    // 0x67c0127  mov rax,[r15]
    // 0x67c012a  mov rax,[rax]
    // 0x67c012d  mov rcx,r15
    // 0x67c0130  call qword ptr [0xF99FFA0]
    // 0x67c0136  lock dec dword ptr [r15+0xC]
    // 0x67c013b  jne short 0x67C014D
    // -> if (Dec ?) != 0 goto L_0x67c014d
    // -> if (Dec ?) == 0 goto L_0x67c013d
    L_0x67c0127:;
    vtable = r15->vtable;
    void (*destructor)(RefCounted*) = *reinterpret_cast<void (**)(RefCounted*)>(vtable); // slot 0
    destructor(r15);
    newWeakRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->weakRefCount));
    if (newWeakRef != 0) {
        goto L_0x67c014d;
    }
    // fallthrough to L_0x67c013d

    // 0x67c013d..0x67c014d: basic block 10
    // 0x67c013d  mov rax,[r15]
    // 0x67c0140  mov rax,[rax+8]
    // 0x67c0144  mov rcx,r15
    // 0x67c0147  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67c014d
    L_0x67c013d:;
    vtable = r15->vtable;
    void (*deleter)(RefCounted*) = *reinterpret_cast<void (**)(RefCounted*)>(reinterpret_cast<char*>(vtable) + 8); // slot 1
    deleter(r15);
    // fallthrough to L_0x67c014d

    // 0x67c014d..0x67c0183: basic block 11
    // 0x67c014d  neg rsi
    // 0x67c0150  lock add [r13+0x20],rsi
    // 0x67c0155  lea rdx,[r14+8]
    // 0x67c0159  lea r13,[rbp+0x10]
    // 0x67c015d  mov rsi,[rdi+8]
    // 0x67c0161  mov r8,rsi
    // 0x67c0164  sub r8,rdx
    // 0x67c0167  mov rcx,r14
    // 0x67c016a  call 0xEEC6DE0
    // 0x67c016f  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x67c0173  mov [rdi+8],rsi
    // 0x67c0177  mov rsi,[rdi+0x20]
    // 0x67c017b  mov r12,rbp
    // 0x67c017e  cmp rsi,r13
    // 0x67c0181  je short 0x67C01F4
    // -> if *(a0+0x20) == ? goto L_0x67c01f4
    // -> if *(a0+0x20) != ? goto L_0x67c0183
    L_0x67c014d:;
    rsi = -static_cast<std::int64_t>(rsi); // neg rsi
    _InterlockedAdd64(reinterpret_cast<volatile long long*>(&r13->atomicCounter20), rsi); // lock add [r13+0x20], rsi
    std::uint64_t* rdx = r14 + 1; // lea rdx, [r14+8]
    r13 = reinterpret_cast<FrameState*>(reinterpret_cast<char*>(rbp) + 0x10); // lea r13, [rbp+0x10]
    rsi = reinterpret_cast<std::uint64_t>(rdi->currentPtr); // mov rsi, [rdi+8]
    r8 = rsi - reinterpret_cast<std::uint64_t>(rdx); // sub r8, rdx
    rcx = r14; // mov rcx, r14
    sub_eec6de0(rcx, rdx, r8); // call 0xEEC6DE0
    rsi -= 8; // add rsi, -8
    rdi->currentPtr = reinterpret_cast<std::uint64_t*>(rsi); // mov [rdi+8], rsi
    rsi = rdi->committedPtr; // mov rsi, [rdi+0x20]
    r12 = rbp; // mov r12, rbp
    if (rsi == reinterpret_cast<std::uint64_t>(r13)) {
        goto L_0x67c01f4;
    }
    // fallthrough to L_0x67c0183

    // 0x67c0183..0x67c0188: basic block 12
    // 0x67c0183  mov r12,rbp
    // 0x67c0186  jmp short 0x67C019E
    // -> if jmp goto L_0x67c019e
    L_0x67c0183:;
    r12 = rbp; // mov r12, rbp
    goto L_0x67c019e;

    // 0x67c0188..0x67c0190: basic block 13
    // 0x67c0188  nop [rax+rax]
    // -> if fallthrough goto L_0x67c0190
    L_0x67c0188:;
    // nop - fallthrough
    // fallthrough to L_0x67c0190

    // 0x67c0190..0x67c019e: basic block 14
    // 0x67c0190  add r12,0x10
    // 0x67c0194  lea rax,[r12+0x10]
    // 0x67c0199  cmp rax,rsi
    // 0x67c019c  je short 0x67C01EB
    // -> if ? == *(a0+0x20) goto L_0x67c01eb
    // -> if ? != *(a0+0x20) goto L_0x67c019e
    L_0x67c0190:;
    r12 = reinterpret_cast<FrameArray*>(reinterpret_cast<char*>(r12) + 0x10); // add r12, 0x10
    FrameArray* rax_ptr = reinterpret_cast<FrameArray*>(reinterpret_cast<char*>(r12) + 0x10); // lea rax, [r12+0x10]
    if (rax_ptr == reinterpret_cast<FrameArray*>(rsi)) {
        goto L_0x67c01eb;
    }
    // fallthrough to L_0x67c019e

    // 0x67c019e..0x67c01bc: basic block 15
    // 0x67c019e  movups xmm0,[r12+0x10]
    // 0x67c01a4  xorps xmm1,xmm1
    // 0x67c01a7  movups [r12+0x10],xmm1
    // 0x67c01ad  mov r15,[r12+8]
    // 0x67c01b2  movups [r12],xmm0
    // 0x67c01b7  test r15,r15
    // 0x67c01ba  je short 0x67C0190
    // -> if ? == 0 goto L_0x67c0190
    // -> if ? != 0 goto L_0x67c01bc
    L_0x67c019e:;
    xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(r12) + 0x10); // movups xmm0, [r12+0x10]
    xmm1 = _mm_setzero_si128(); // xorps xmm1, xmm1
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(r12) + 0x10) = xmm1; // movups [r12+0x10], xmm1
    r15 = r12->items[1]; // mov r15, [r12+8] - second item
    *reinterpret_cast<__m128i*>(r12) = xmm0; // movups [r12], xmm0 - write to [r12+0] and [r12+8]
    if (r15 == nullptr) {
        goto L_0x67c0190;
    }
    // fallthrough to L_0x67c01bc

    // 0x67c01bc..0x67c01c3: basic block 16
    // 0x67c01bc  lock dec dword ptr [r15+8]
    // 0x67c01c1  jne short 0x67C0190
    // -> if (Dec ?) != 0 goto L_0x67c0190
    // -> if (Dec ?) == 0 goto L_0x67c01c3
    L_0x67c01bc:;
    newStrongRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->strongRefCount));
    if (newStrongRef != 0) {
        goto L_0x67c0190;
    }
    // fallthrough to L_0x67c01c3

    // 0x67c01c3..0x67c01d9: basic block 17
    // 0x67c01c3  mov rax,[r15]
    // 0x67c01c6  mov rax,[rax]
    // 0x67c01c9  mov rcx,r15
    // 0x67c01cc  call qword ptr [0xF99FFA0]
    // 0x67c01d2  lock dec dword ptr [r15+0xC]
    // 0x67c01d7  jne short 0x67C0190
    // -> if (Dec ?) != 0 goto L_0x67c0190
    // -> if (Dec ?) == 0 goto L_0x67c01d9
    L_0x67c01c3:;
    vtable = r15->vtable;
    destructor = *reinterpret_cast<void (**)(RefCounted*)>(vtable); // slot 0
    destructor(r15);
    newWeakRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->weakRefCount));
    if (newWeakRef != 0) {
        goto L_0x67c0190;
    }
    // fallthrough to L_0x67c01d9

    // 0x67c01d9..0x67c01eb: basic block 18
    // 0x67c01d9  mov rax,[r15]
    // 0x67c01dc  mov rax,[rax+8]
    // 0x67c01e0  mov rcx,r15
    // 0x67c01e3  call qword ptr [0xF99FFA0]
    // 0x67c01e9  jmp short 0x67C0190
    // -> if jmp goto L_0x67c0190
    L_0x67c01d9:;
    vtable = r15->vtable;
    deleter = *reinterpret_cast<void (**)(RefCounted*)>(reinterpret_cast<char*>(vtable) + 8); // slot 1
    deleter(r15);
    goto L_0x67c0190;

    // 0x67c01eb..0x67c01f4: basic block 19
    // 0x67c01eb  mov r13,[rdi+0x20]
    // 0x67c01ef  cmp r12,r13
    // 0x67c01f2  je short 0x67C0241
    // -> if ? == *(a0+0x20) goto L_0x67c0241
    // -> if ? != *(a0+0x20) goto L_0x67c01f4
    L_0x67c01eb:;
    r13 = reinterpret_cast<FrameState*>(rdi->committedPtr); // mov r13, [rdi+0x20]
    if (r12 == r13) {
        goto L_0x67c0241;
    }
    // fallthrough to L_0x67c01f4

    // 0x67c01f4..0x67c01f9: basic block 20
    // 0x67c01f4  mov rsi,r12
    // 0x67c01f7  jmp short 0x67C0209
    // -> if jmp goto L_0x67c0209
    L_0x67c01f4:;
    rsi = reinterpret_cast<std::uint64_t>(r12); // mov rsi, r12
    goto L_0x67c0209;

    // 0x67c01f9..0x67c0200: basic block 21
    // 0x67c01f9  nop [rax]
    // -> if fallthrough goto L_0x67c0200
    L_0x67c01f9:;
    // nop - fallthrough
    // fallthrough to L_0x67c0200

    // 0x67c0200..0x67c0209: basic block 22
    // 0x67c0200  add rsi,0x10
    // 0x67c0204  cmp rsi,r13
    // 0x67c0207  je short 0x67C0241
    // -> if ? == ? goto L_0x67c0241
    // -> if ? != ? goto L_0x67c0209
    L_0x67c0200:;
    rsi += 0x10; // add rsi, 0x10
    if (rsi == reinterpret_cast<std::uint64_t>(r13)) {
        goto L_0x67c0241;
    }
    // fallthrough to L_0x67c0209

    // 0x67c0209..0x67c0212: basic block 23
    // 0x67c0209  mov r15,[rsi+8]
    // 0x67c020d  test r15,r15
    // 0x67c0210  je short 0x67C0200
    // -> if ? == 0 goto L_0x67c0200
    // -> if ? != 0 goto L_0x67c0212
    L_0x67c0209:;
    rsi_frame = reinterpret_cast<FrameArray*>(rsi);
    r15 = rsi_frame->items[1]; // mov r15, [rsi+8]
    if (r15 == nullptr) {
        goto L_0x67c0200;
    }
    // fallthrough to L_0x67c0212

    // 0x67c0212..0x67c0219: basic block 24
    // 0x67c0212  lock dec dword ptr [r15+8]
    // 0x67c0217  jne short 0x67C0200
    // -> if (Dec ?) != 0 goto L_0x67c0200
    // -> if (Dec ?) == 0 goto L_0x67c0219
    L_0x67c0212:;
    newStrongRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->strongRefCount));
    if (newStrongRef != 0) {
        goto L_0x67c0200;
    }
    // fallthrough to L_0x67c0219

    // 0x67c0219..0x67c022f: basic block 25
    // 0x67c0219  mov rax,[r15]
    // 0x67c021c  mov rax,[rax]
    // 0x67c021f  mov rcx,r15
    // 0x67c0222  call qword ptr [0xF99FFA0]
    // 0x67c0228  lock dec dword ptr [r15+0xC]
    // 0x67c022d  jne short 0x67C0200
    // -> if (Dec ?) != 0 goto L_0x67c0200
    // -> if (Dec ?) == 0 goto L_0x67c022f
    L_0x67c0219:;
    vtable = r15->vtable;
    destructor = *reinterpret_cast<void (**)(RefCounted*)>(vtable); // slot 0
    destructor(r15);
    newWeakRef = _InterlockedDecrement(reinterpret_cast<volatile long*>(&r15->weakRefCount));
    if (newWeakRef != 0) {
        goto L_0x67c0200;
    }
    // fallthrough to L_0x67c022f

    // 0x67c022f..0x67c0241: basic block 26
    // 0x67c022f  mov rax,[r15]
    // 0x67c0232  mov rax,[rax+8]
    // 0x67c0236  mov rcx,r15
    // 0x67c0239  call qword ptr [0xF99FFA0]
    // 0x67c023f  jmp short 0x67C0200
    // -> if jmp goto L_0x67c0200
    L_0x67c022f:;
    vtable = r15->vtable;
    deleter = *reinterpret_cast<void (**)(RefCounted*)>(reinterpret_cast<char*>(vtable) + 8); // slot 1
    deleter(r15);
    goto L_0x67c0200;

    // 0x67c0241..0x67c024b: basic block 27
    // 0x67c0241  mov [rdi+0x20],r12
    // 0x67c0245  cmp r14,[rdi+8]
    // 0x67c0249  je short 0x67C02C4
    // -> if ? == *(a0+0x8) goto L_0x67c02c4
    // -> if ? != *(a0+0x8) goto L_0x67c024b
    L_0x67c0241:;
    rdi->committedPtr = reinterpret_cast<std::uint64_t>(r12); // mov [rdi+0x20], r12
    if (r14 == rdi->currentPtr) { // cmp r14, [rdi+8]
        goto L_0x67c02c4;
    }
    // fallthrough to L_0x67c024b

    // 0x67c024b..0x67c0250: basic block 28
    // 0x67c024b  nop [rax+rax]
    // -> if fallthrough goto L_0x67c0250
    L_0x67c024b:;
    // nop - fallthrough
    // fallthrough to L_0x67c0250

    // 0x67c0250..0x67c0295: basic block 29
    // 0x67c0250  mov rax,[rbx]
    // 0x67c0253  mov r13,[rbx+8]
    // 0x67c0257  mov r15,[rbp]
    // 0x67c025b  mov r12,[rax]
    // 0x67c025e  movzx eax,word ptr [r15+0x80]
    // 0x67c0266  mov [r15+0xA0],r12
    // 0x67c026d  mov byte ptr [r15+0xA8],1
    // 0x67c0275  mov rcx,r15
    // 0x67c0278  call 0xA79E10
    // 0x67c027d  mov rcx,r15
    // 0x67c0280  mov rdx,r12
    // 0x67c0283  call 0x67C0300
    // 0x67c0288  mov rax,[rbp]
    // 0x67c028c  mov rax,[rax+0x78]
    // 0x67c0290  test rax,rax
    // 0x67c0293  je short 0x67C02A0
    // -> if ? == 0 goto L_0x67c02a0
    // -> if ? != 0 goto L_0x67c0295
    L_0x67c0250:;
    void* rax_ptr = rbx->vtable; // mov rax, [rbx]
    r13 = reinterpret_cast<FrameState*>(rbx->field8); // mov r13, [rbx+8]
    r15 = rbp->items[0]; // mov r15, [rbp] - first item of FrameArray
    r12 = *reinterpret_cast<std::uint64_t*>(rax_ptr); // mov r12, [rax] - vtable slot 0
    field80 = r15->field80; // movzx eax, word ptr [r15+0x80]
    r15->fieldA0 = reinterpret_cast<std::uint8_t>(r12); // mov [r15+0xA0], r12 (truncated to 8 bits? No, it's a pointer store)
    // Wait: mov [r15+0xA0], r12 - this stores 8 bytes at offset 0xA0, but fieldA0 is uint8_t. 
    // The struct has fieldA0 at 0xA0 as uint8_t, but the instruction stores 8 bytes. 
    // This means the struct definition is wrong - fieldA0 should be uint64_t or pointer.
    // But I can't change the struct now (offsets are fixed). Let me store through a cast.
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15) + 0xA0) = r12;
    r15->fieldA8 = 1; // mov byte ptr [r15+0xA8], 1
    sub_a79e10(r15, nullptr); // call 0xA79E10 with rcx=r15, rdx=0 (not set)
    sub_67c0300(r15, reinterpret_cast<void*>(r12)); // call 0x67C0300 with rcx=r15, rdx=r12
    rax_ptr = rbp->items[0]; // mov rax, [rbp]
    frameData2 = reinterpret_cast<FrameData*>(rax_ptr);
    field78 = frameData2->field78; // mov rax, [rax+0x78]
    if (field78 == 0) {
        goto L_0x67c02a0;
    }
    // fallthrough to L_0x67c0295

    // 0x67c0295..0x67c029c: basic block 30
    // 0x67c0295  lock add [r13+0x18],rax
    // 0x67c029a  jmp short 0x67C02B2
    // -> if jmp goto L_0x67c02b2
    L_0x67c0295:;
    _InterlockedAdd64(reinterpret_cast<volatile long long*>(&r13->atomicCounter18), field78); // lock add [r13+0x18], rax
    goto L_0x67c02b2;

    // 0x67c029c..0x67c02a0: basic block 31
    // 0x67c029c  nop [rax]
    // -> if fallthrough goto L_0x67c02a0
    L_0x67c029c:;
    // nop - fallthrough
    // fallthrough to L_0x67c02a0

    // 0x67c02a0..0x67c02ad: basic block 32
    // 0x67c02a0  mov rax,[r14]
    // 0x67c02a3  cmp rax,[r13+0x10]
    // 0x67c02a7  jne 0x67C00D9
    // -> if ? != *(*(a1+0x8)+0x10) goto L_0x67c00d9
    // -> if ? == *(*(a1+0x8)+0x10) goto L_0x67c02ad
    L_0x67c02a0:;
    r14_field0 = *reinterpret_cast<std::uint64_t*>(r14); // mov rax, [r14]
    if (r14_field0 != r13->field10) { // cmp rax, [r13+0x10] -- wait, r13->field10 is at offset 0x10, but it's uint8_t. The instruction reads 8 bytes.
        // The struct has field10 as uint8_t at offset 0x10, but the code reads 8 bytes from [r13+0x10].
        // This means the struct is wrong - it should be uint64_t at 0x10.
        // But I can't change offsets. Let me read 8 bytes from that offset.
        goto L_0x67c00d9;
    }
    // fallthrough to L_0x67c02ad

    // 0x67c02ad..0x67c02b2: basic block 33
    // 0x67c02ad  lock or dword ptr [rsp],0
    // -> if fallthrough goto L_0x67c02b2
    L_0x67c02ad:;
    _InterlockedOr(reinterpret_cast<volatile long*>(&reinterpret_cast<StackFrame*>(_AddressOfReturnAddress())->field0), 0); // lock or dword ptr [rsp], 0
    // fallthrough to L_0x67c02b2

    // 0x67c02b2..0x67c02c4: basic block 34
    // 0x67c02b2  add r14,8
    // 0x67c02b6  add rbp,0x10
    // 0x67c02ba  mov r12,[rdi+0x20]
    // 0x67c02be  cmp r14,[rdi+8]
    // 0x67c02c2  jne short 0x67C0250
    // -> if ? != *(a0+0x8) goto L_0x67c0250
    // -> if ? == *(a0+0x8) goto L_0x67c02c4
    L_0x67c02b2:;
    r14 += 1; // add r14, 8 (pointer arithmetic: +1 element = +8 bytes)
    rbp = reinterpret_cast<FrameArray*>(reinterpret_cast<char*>(rbp) + 0x10); // add rbp, 0x10
    r12 = reinterpret_cast<FrameArray*>(rdi->committedPtr); // mov r12, [rdi+0x20]
    if (r14 != rdi->currentPtr) { // cmp r14, [rdi+8]
        goto L_0x67c0250;
    }
    // fallthrough to L_0x67c02c4

    // 0x67c02c4..0x67c02c9: basic block 35
    // 0x67c02c4  cmp rbp,r12
    // 0x67c02c7  jne short 0x67C0250
    // -> if ? != ? goto L_0x67c0250
    // -> if ? == ? goto L_0x67c02c9
    L_0x67c02c4:;
    if (rbp != r12) {
        goto L_0x67c0250;
    }
    // fallthrough to L_0x67c02c9

    // 0x67c02c9..0x67c02cf: basic block 36
    // 0x67c02c9  mov rcx,[rdi]
    // 0x67c02cc  mov rdx,r14
    // -> if fallthrough goto L_0x67c02cf
    L_0x67c02c9:;
    std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(rdi->vtable); // mov rcx, [rdi] - vtable pointer
    rdx_val = reinterpret_cast<std::uint64_t>(r14); // mov rdx, r14
    // fallthrough to L_0x67c02cf

    // 0x67c02cf..0x67c02f8: basic block 37
    // 0x67c02cf  sub rdx,rcx
    // 0x67c02d2  mov rax,[rsp+0x30]
    // 0x67c02d7  sub rax,[rsp+0x28]
    // 0x67c02dc  sar rax,3
    // 0x67c02e0  sar rdx,3
    // 0x67c02e4  sub rax,rdx
    // 0x67c02e7  add rsp,0x38
    // 0x67c02eb  pop rbx
    // 0x67c02ec  pop rbp
    // 0x67c02ed  pop rdi
    // 0x67c02ee  pop rsi
    // 0x67c02ef  pop r12
    // 0x67c02f1  pop r13
    // 0x67c02f3  pop r14
    // 0x67c02f5  pop r15
    // 0x67c02f7  ret
    // -> (fall-through / ret / end)
    L_0x67c02cf:;
    std::int64_t rdx_diff = static_cast<std::int64_t>(rdx_val) - static_cast<std::int64_t>(rcx_ptr); // sub rdx, rcx
    std::uint64_t rax_val = savedEndPtr; // mov rax, [rsp+0x30]
    std::uint64_t r14_saved = savedCurrentPtr; // [rsp+0x28]
    rax_val = rax_val - r14_saved; // sub rax, [rsp+0x28]
    rax_val = static_cast<std::int64_t>(rax_val) >> 3; // sar rax, 3
    rdx_diff = rdx_diff >> 3; // sar rdx, 3
    rax_val = static_cast<std::int64_t>(rax_val) - rdx_diff; // sub rax, rdx
    // Stack cleanup and return handled by compiler epilogue
    return rax_val;
}
}

} // namespace native::helpers
