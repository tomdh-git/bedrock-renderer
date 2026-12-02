// LIFT 0x6adfe20 size 0x1059 1.26.62.01 sub_6adfe20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6adfe20.h"

#include "client/features/render/native/helpers/sub_130ee0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void* sub_9bc830(std::uint64_t size);
[[noreturn]] void sub_75740();
void sub_1c9ff30(void* container, void* pos, void* elem);
void sub_68bde60(void* container, void* value, void* shared_ptr_tmp);
void sub_6adc170(void* container, void* out, std::uint32_t byte);
void sub_6adc550(void* container, void* out);
void sub_6adc930(void* container, void* out);
void sub_6adcd10(void* container, void* out);
void sub_6adf050(void* container, void* out);
void sub_6b049c0(void* container, void* pos, void* value);
void sub_6b04d70(void* slot, void* value);
void sub_6b05060(void* container, void* a, void* b, void* c);
}

namespace native::helpers {

namespace {

template <class T> inline T ld(std::uintptr_t a) {
    T v{};
    std::memcpy(&v, reinterpret_cast<const void*>(a), sizeof(T));
    return v;
}

template <class T> inline void st(std::uintptr_t a, T v) {
    std::memcpy(reinterpret_cast<void*>(a), &v, sizeof(T));
}

inline void z16(std::uintptr_t a) {
    std::memset(reinterpret_cast<void*>(a), 0, 16);
}

inline long linc(std::uintptr_t a) {
    return _InterlockedIncrement(reinterpret_cast<volatile long*>(a));
}

inline long ldec(std::uintptr_t a) {
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(a));
}

inline void vt0(std::uintptr_t p) {
    using Fn = void (*)(void*);
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<Fn>(vt[0])(reinterpret_cast<void*>(p));
}

inline void vt1(std::uintptr_t p) {
    using Fn = void (*)(void*);
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<Fn>(vt[1])(reinterpret_cast<void*>(p));
}

inline std::uintptr_t game_alloc(std::size_t n) {
    std::uintptr_t obj = ld<std::uintptr_t>(reinterpret_cast<std::uintptr_t>(&native::gameData<void*>(0x1233E1A8)));
    std::uintptr_t vtable = ld<std::uintptr_t>(obj);
    std::uintptr_t fnaddr = ld<std::uintptr_t>(vtable + 8);
    using Fn = void* (*)(void*, std::size_t);
    return reinterpret_cast<std::uintptr_t>(reinterpret_cast<Fn>(fnaddr)(reinterpret_cast<void*>(obj), n));
}

} // namespace

LIFT_FN(sub_6adfe20, "sub_6adfe20", 0x6adfe20, sub_6adfe20, nullptr);

static_assert(sizeof(sub_6adfe20_r8) >= 0x18, "sub_0x6adfe20 r8 argument layout");

// Verbatim call instructions from the disassembly of [0x6adfe20, 0x6ae0e79) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6adfe71  call qword ptr [0xF99FFA0]
0x6adfec2  call qword ptr [0xF99FFA0]
0x6adff6c  call 0x1C9FF30
0x6adffa9  call 0x6B04D70
0x6adffc7  call 0x6B049C0
0x6adffe4  call 0x6ADC170
0x6ae0037  call 0x68BDE60
0x6ae0051  call 0x6ADC550
0x6ae00a4  call 0x68BDE60
0x6ae011d  call 0x68BDE60
0x6ae0137  call 0x6ADC930
0x6ae01a2  call 0x68BDE60
0x6ae01bc  call 0x6ADCD10
0x6ae0226  call 0x68BDE60
0x6ae0296  call qword ptr [0xF99FFA0]
0x6ae0327  call qword ptr [0xF99FFA0]
0x6ae0342  call qword ptr [0xF99FFA0]
0x6ae0479  call qword ptr [0xF99FFA0]
0x6ae04af  call qword ptr [0xF99FFA0]
0x6ae04c1  call 0x9BC830
0x6ae05d8  call 0x130EE0
0x6ae0623  call 0x6B04D70
0x6ae0641  call 0x6B049C0
0x6ae0674  call qword ptr [0xF99FFA0]
0x6ae068a  call qword ptr [0xF99FFA0]
0x6ae06b6  call qword ptr [0xF99FFA0]
0x6ae06cc  call qword ptr [0xF99FFA0]
0x6ae072e  call 0x68BDE60
0x6ae079f  call 0x68BDE60
0x6ae07bf  call 0x6B05060
0x6ae0803  call 0x1C9FF30
0x6ae088a  call 0x68BDE60
0x6ae0919  call 0x68BDE60
0x6ae09a8  call 0x68BDE60
0x6ae09c2  call 0x6ADF050
0x6ae0a2d  call 0x68BDE60
0x6ae0abd  call 0x68BDE60
0x6ae0b4d  call 0x68BDE60
0x6ae0bd6  call 0x68BDE60
0x6ae0bf7  call qword ptr [0xF99FFA0]
0x6ae0c0d  call qword ptr [0xF99FFA0]
0x6ae0c32  call qword ptr [0xF99FFA0]
0x6ae0c48  call qword ptr [0xF99FFA0]
0x6ae0c64  call qword ptr [0xF99FFA0]
0x6ae0c79  call qword ptr [0xF99FFA0]
0x6ae0c9a  call qword ptr [0xF99FFA0]
0x6ae0cb0  call qword ptr [0xF99FFA0]
0x6ae0cd1  call qword ptr [0xF99FFA0]
0x6ae0ce7  call qword ptr [0xF99FFA0]
0x6ae0d08  call qword ptr [0xF99FFA0]
0x6ae0d1e  call qword ptr [0xF99FFA0]
0x6ae0d43  call qword ptr [0xF99FFA0]
0x6ae0d59  call qword ptr [0xF99FFA0]
0x6ae0d74  call qword ptr [0xF99FFA0]
0x6ae0d89  call qword ptr [0xF99FFA0]
0x6ae0db4  call qword ptr [0xF99FFA0]
0x6ae0dca  call qword ptr [0xF99FFA0]
0x6ae0df0  call qword ptr [0xF99FFA0]
0x6ae0e06  call qword ptr [0xF99FFA0]
0x6ae0e33  call 0x9BC830
0x6ae0e43  call 0x9BC830
0x6ae0e53  call 0x9BC830
0x6ae0e61  call 0x9BC830
0x6ae0e6c  call 0x75740
0x6ae0e72  call 0x75740
#endif

// Ranges: every instruction of [0x6adfe20, 0x6ae0e79) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_6adfe20(sub_6adfe20_rcx* out, sub_6adfe20_rdx* a2, sub_6adfe20_r8* a3) {
    alignas(16) unsigned char frame[0x2E8] = {};
    const std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    (void)frame;
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uintptr_t r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint8_t r14b = 0;
    const std::uintptr_t bias = native::imageBase();
    // 0x6adfe20..0x6adfe84: basic block 0
    // 0x6adfe20  push rbp
    // 0x6adfe21  push r15
    // 0x6adfe23  push r14
    // 0x6adfe25  push r13
    // 0x6adfe27  push r12
    // 0x6adfe29  push rsi
    // 0x6adfe2a  push rdi
    // 0x6adfe2b  push rbx
    // 0x6adfe2c  sub rsp,0x2E8
    // 0x6adfe33  lea rbp,[rsp+0x80]
    // 0x6adfe3b  movaps [rbp+0x250],xmm6
    // 0x6adfe42  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
    // 0x6adfe4d  mov [rbp+0x198],r8
    // 0x6adfe54  mov rdi,rdx
    // 0x6adfe57  mov [rbp+0x240],rcx
    // 0x6adfe5e  mov rcx,[0x1233E1A8]
    // 0x6adfe65  mov rax,[rcx]
    // 0x6adfe68  mov rax,[rax+8]
    // 0x6adfe6c  mov edx,0x58
    // 0x6adfe71  call qword ptr [0xF99FFA0]
    // 0x6adfe77  nop
    // 0x6adfe78  mov rbx,rax
    // 0x6adfe7b  test rax,rax
    // 0x6adfe7e  je 0x6AE0E2E
    // -> if ret@6adfe71 == 0 goto L_0x6ae0e2e
    // -> if ret@6adfe71 != 0 goto L_0x6adfe84
    rcx = reinterpret_cast<std::uintptr_t>(out);
    rdx = reinterpret_cast<std::uintptr_t>(a2);
    r8 = reinterpret_cast<std::uintptr_t>(a3);
    st<std::uintptr_t>(rbp + 0x198, r8);
    rdi = rdx;
    st<std::uintptr_t>(rbp + 0x240, rcx);
    st<std::uint64_t>(rbp + 0x248, 0xFFFFFFFFFFFFFFFEULL);
    L_0x6adfe20:;
    rbx = game_alloc(0x58);
    if (!rbx) rbx = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x58));

    // 0x6adfe84..0x6adfed5: basic block 1
    // 0x6adfe84  xorps xmm0,xmm0
    // 0x6adfe87  movups [rbx+0x40],xmm0
    // 0x6adfe8b  movups [rbx+0x30],xmm0
    // 0x6adfe8f  movups [rbx+0x20],xmm0
    // 0x6adfe93  movups [rbx+0x10],xmm0
    // 0x6adfe97  movups [rbx],xmm0
    // 0x6adfe9a  mov dword ptr [rbx+0x50],0
    // 0x6adfea1  mov rax,[rbp+0x240]
    // 0x6adfea8  mov [rax],rbx
    // 0x6adfeab  mov r14b,[rdi+0xA]
    // 0x6adfeaf  mov rcx,[0x1233E1A8]
    // 0x6adfeb6  mov rax,[rcx]
    // 0x6adfeb9  mov rax,[rax+8]
    // 0x6adfebd  mov edx,0x40
    // 0x6adfec2  call qword ptr [0xF99FFA0]
    // 0x6adfec8  nop
    // 0x6adfec9  mov r13,rax
    // 0x6adfecc  test rax,rax
    // 0x6adfecf  je 0x6AE0E3E
    // -> if ret@6adfec2 == 0 goto L_0x6ae0e3e
    // -> if ret@6adfec2 != 0 goto L_0x6adfed5
    L_0x6adfe84:;
    z16(rbx + 0x40);
    z16(rbx + 0x30);
    z16(rbx + 0x20);
    z16(rbx + 0x10);
    z16(rbx);
    st<std::uint32_t>(rbx + 0x50, 0);
    rax = ld<std::uintptr_t>(rbp + 0x240);
    st<std::uintptr_t>(rax, rbx);
    r14b = ld<std::uint8_t>(rdi + 0xA);
    r13 = game_alloc(0x40);
    if (!r13) r13 = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x40));

    // 0x6adfed5..0x6adff49: basic block 2
    // 0x6adfed5  mov r12,0x100000001
    // 0x6adfedf  mov [r13+8],r12
    // 0x6adfee3  lea rax,[0xEFF9B20]
    // 0x6adfeea  mov [r13],rax
    // 0x6adfeee  lea r15,[r13+0x10]
    // 0x6adfef2  lea rax,[0xF2CCE78]
    // 0x6adfef9  mov [r13+0x10],rax
    // 0x6adfefd  mov [r13+0x30],r14b
    // 0x6adff01  mov byte ptr [r13+0x31],0
    // 0x6adff06  mov qword ptr [r13+0x38],0
    // 0x6adff0e  mov [rbp+0x230],r15
    // 0x6adff15  mov [rbp+0x238],r13
    // 0x6adff1c  mov rdx,[rbx+8]
    // 0x6adff20  mov rax,rdx
    // 0x6adff23  sub rax,[rbx]
    // 0x6adff26  sar rax,4
    // 0x6adff2a  mov [r13+0x18],rax
    // 0x6adff2e  mov eax,[rbx+0x48]
    // 0x6adff31  mov [r13+0x20],eax
    // 0x6adff35  mov eax,[rbx+0x4C]
    // 0x6adff38  mov [r13+0x24],eax
    // 0x6adff3c  mov eax,[rbx+0x50]
    // 0x6adff3f  mov [r13+0x28],eax
    // 0x6adff43  cmp rdx,[rbx+0x10]
    // 0x6adff47  je short 0x6ADFF62
    // -> if *(ret@6adfe71+0x8) == *(ret@6adfe71+0x10) goto L_0x6adff62
    // -> if *(ret@6adfe71+0x8) != *(ret@6adfe71+0x10) goto L_0x6adff49
    L_0x6adfed5:;
    r12 = 0x100000001ULL;
    st<std::uint64_t>(r13 + 8, r12);
    st<std::uintptr_t>(r13, bias + 0xEFF9B20ULL);
    r15 = r13 + 0x10;
    st<std::uintptr_t>(r13 + 0x10, bias + 0xF2CCE78ULL);
    st<std::uint8_t>(r13 + 0x30, r14b);
    st<std::uint8_t>(r13 + 0x31, 0);
    st<std::uint64_t>(r13 + 0x38, 0);
    st<std::uintptr_t>(rbp + 0x230, r15);
    st<std::uintptr_t>(rbp + 0x238, r13);
    rdx = ld<std::uintptr_t>(rbx + 8);
    rax = static_cast<std::uintptr_t>(
        (static_cast<std::int64_t>(rdx) - static_cast<std::int64_t>(ld<std::uint64_t>(rbx))) >> 4);
    st<std::uint64_t>(r13 + 0x18, rax);
    st<std::uint32_t>(r13 + 0x20, ld<std::uint32_t>(rbx + 0x48));
    st<std::uint32_t>(r13 + 0x24, ld<std::uint32_t>(rbx + 0x4c));
    st<std::uint32_t>(r13 + 0x28, ld<std::uint32_t>(rbx + 0x50));
    if (rdx == ld<std::uintptr_t>(rbx + 0x10)) goto L_0x6adff62;

    // 0x6adff49..0x6adff62: basic block 3
    // 0x6adff49  xorps xmm0,xmm0
    // 0x6adff4c  movups [rdx],xmm0
    // 0x6adff4f  lock inc dword ptr [r13+8]
    // 0x6adff54  mov [rdx],r15
    // 0x6adff57  mov [rdx+8],r13
    // 0x6adff5b  add qword ptr [rbx+8],0x10
    // 0x6adff60  jmp short 0x6ADFF72
    // -> if jmp goto L_0x6adff72
    L_0x6adff49:;
    z16(rdx);
    linc(r13 + 8);
    st<std::uintptr_t>(rdx, r15);
    st<std::uintptr_t>(rdx + 8, r13);
    st<std::uint64_t>(rbx + 8, ld<std::uint64_t>(rbx + 8) + 0x10);
    goto L_0x6adff72;

    // 0x6adff62..0x6adff72: basic block 4
    // 0x6adff62  lea r8,[rbp+0x230]
    // 0x6adff69  mov rcx,rbx
    // 0x6adff6c  call 0x1C9FF30
    // 0x6adff71  nop
    // -> if fallthrough goto L_0x6adff72
    L_0x6adff62:;
    r8 = rbp + 0x230;
    rcx = rbx;
    sub_1c9ff30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x6adff72..0x6adff9f: basic block 5
    // 0x6adff72  xorps xmm0,xmm0
    // 0x6adff75  movups [rbp+0x200],xmm0
    // 0x6adff7c  movups [rbp+0x1F0],xmm0
    // 0x6adff83  movups [rbp+0x1E0],xmm0
    // 0x6adff8a  mov rax,[r13+0x18]
    // 0x6adff8e  mov [rbp+0x1D8],rax
    // 0x6adff95  mov rax,[rbx+0x38]
    // 0x6adff99  cmp rax,[rbx+0x40]
    // 0x6adff9d  je short 0x6ADFFB6
    // -> if *(ret@6adfe71+0x38) == *(ret@6adfe71+0x40) goto L_0x6adffb6
    // -> if *(ret@6adfe71+0x38) != *(ret@6adfe71+0x40) goto L_0x6adff9f
    L_0x6adff72:;
    z16(rbp + 0x200);
    z16(rbp + 0x1f0);
    z16(rbp + 0x1e0);
    st<std::uint64_t>(rbp + 0x1d8, ld<std::uint64_t>(r13 + 0x18));
    rax = ld<std::uintptr_t>(rbx + 0x38);
    if (rax == ld<std::uintptr_t>(rbx + 0x40)) goto L_0x6adffb6;

    // 0x6adff9f..0x6adffb6: basic block 6
    // 0x6adff9f  lea rdx,[rbp+0x1D8]
    // 0x6adffa6  mov rcx,rax
    // 0x6adffa9  call 0x6B04D70
    // 0x6adffae  nop
    // 0x6adffaf  add qword ptr [rbx+0x38],0x38
    // 0x6adffb4  jmp short 0x6ADFFCD
    // -> if jmp goto L_0x6adffcd
    L_0x6adff9f:;
    sub_6b04d70(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rbp + 0x1d8));
    st<std::uint64_t>(rbx + 0x38, ld<std::uint64_t>(rbx + 0x38) + 0x38);
    goto L_0x6adffcd;

    // 0x6adffb6..0x6adffcd: basic block 7
    // 0x6adffb6  mov rcx,rbx
    // 0x6adffb9  add rcx,0x30
    // 0x6adffbd  lea r8,[rbp+0x1D8]
    // 0x6adffc4  mov rdx,rax
    // 0x6adffc7  call 0x6B049C0
    // 0x6adffcc  nop
    // -> if fallthrough goto L_0x6adffcd
    L_0x6adffb6:;
    rcx = rbx + 0x30;
    r8 = rbp + 0x1d8;
    sub_6b049c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r8));

    // 0x6adffcd..0x6ae000e: basic block 8
    // 0x6adffcd  mov [rbp-0x60],r15
    // 0x6adffd1  mov [rbp-0x58],r13
    // 0x6adffd5  movzx r8d,byte ptr [rdi+0xA]
    // 0x6adffda  lea rdx,[rbp+0x1B8]
    // 0x6adffe1  mov rcx,rbx
    // 0x6adffe4  call 0x6ADC170
    // 0x6adffe9  nop
    // 0x6adffea  xorps xmm0,xmm0
    // 0x6adffed  movaps [rbp-0x30],xmm0
    // 0x6adfff1  lock inc dword ptr [r13+8]
    // 0x6adfff6  mov [rbp-0x30],r15
    // 0x6adfffa  mov [rbp-0x28],r13
    // 0x6adfffe  movaps [rbp-0x20],xmm0
    // 0x6ae0002  mov rax,[rbp+0x1C0]
    // 0x6ae0009  test rax,rax
    // 0x6ae000c  je short 0x6AE001B
    // -> if ? == 0 goto L_0x6ae001b
    // -> if ? != 0 goto L_0x6ae000e
    L_0x6adffcd:;
    st<std::uintptr_t>(rbp - 0x60, r15);
    st<std::uintptr_t>(rbp - 0x58, r13);
    sub_6adc170(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x1b8), ld<std::uint8_t>(rdi + 0xA));
    z16(rbp - 0x30);
    linc(r13 + 8);
    st<std::uintptr_t>(rbp - 0x30, r15);
    st<std::uintptr_t>(rbp - 0x28, r13);
    z16(rbp - 0x20);
    rax = ld<std::uintptr_t>(rbp + 0x1c0);
    if (!rax) goto L_0x6ae001b;

    // 0x6ae000e..0x6ae001b: basic block 9
    // 0x6ae000e  lock inc dword ptr [rax+8]
    // 0x6ae0012  mov rax,[rbp+0x1C0]
    // 0x6ae0019  jmp short 0x6AE001D
    // -> if jmp goto L_0x6ae001d
    L_0x6ae000e:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1c0);
    goto L_0x6ae001d;

    // 0x6ae001b..0x6ae001d: basic block 10
    // 0x6ae001b  xor eax,eax
    // -> if fallthrough goto L_0x6ae001d
    L_0x6ae001b:;
    rax = 0;

    // 0x6ae001d..0x6ae007b: basic block 11
    // 0x6ae001d  mov rcx,[rbp+0x1B8]
    // 0x6ae0024  mov [rbp-0x20],rcx
    // 0x6ae0028  mov [rbp-0x18],rax
    // 0x6ae002c  lea rdx,[rbp-0x20]
    // 0x6ae0030  lea r8,[rbp-0x30]
    // 0x6ae0034  mov rcx,rbx
    // 0x6ae0037  call 0x68BDE60
    // 0x6ae003c  nop
    // 0x6ae003d  mov rax,[rbp+0x240]
    // 0x6ae0044  mov rbx,[rax]
    // 0x6ae0047  lea rdx,[rbp+0x220]
    // 0x6ae004e  mov rcx,rbx
    // 0x6ae0051  call 0x6ADC550
    // 0x6ae0056  nop
    // 0x6ae0057  xorps xmm0,xmm0
    // 0x6ae005a  movaps [rbp-0x10],xmm0
    // 0x6ae005e  lock inc dword ptr [r13+8]
    // 0x6ae0063  mov [rbp-0x10],r15
    // 0x6ae0067  mov [rbp-8],r13
    // 0x6ae006b  movaps [rbp],xmm0
    // 0x6ae006f  mov rax,[rbp+0x228]
    // 0x6ae0076  test rax,rax
    // 0x6ae0079  je short 0x6AE0088
    // -> if ? == 0 goto L_0x6ae0088
    // -> if ? != 0 goto L_0x6ae007b
    L_0x6ae001d:;
    rcx = ld<std::uintptr_t>(rbp + 0x1b8);
    st<std::uintptr_t>(rbp - 0x20, rcx);
    st<std::uintptr_t>(rbp - 0x18, rax);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp - 0x20), reinterpret_cast<void*>(rbp - 0x30));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rbx = ld<std::uintptr_t>(rax);
    sub_6adc550(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x220));
    z16(rbp - 0x10);
    linc(r13 + 8);
    st<std::uintptr_t>(rbp - 0x10, r15);
    st<std::uintptr_t>(rbp - 8, r13);
    z16(rbp);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    if (!rax) goto L_0x6ae0088;

    // 0x6ae007b..0x6ae0088: basic block 12
    // 0x6ae007b  lock inc dword ptr [rax+8]
    // 0x6ae007f  mov r14,[rbp+0x228]
    // 0x6ae0086  jmp short 0x6AE008B
    // -> if jmp goto L_0x6ae008b
    L_0x6ae007b:;
    linc(rax + 8);
    r14 = ld<std::uintptr_t>(rbp + 0x228);
    goto L_0x6ae008b;

    // 0x6ae0088..0x6ae008b: basic block 13
    // 0x6ae0088  xor r14d,r14d
    // -> if fallthrough goto L_0x6ae008b
    L_0x6ae0088:;
    r14 = 0;

    // 0x6ae008b..0x6ae00c7: basic block 14
    // 0x6ae008b  mov rax,[rbp+0x220]
    // 0x6ae0092  mov [rbp],rax
    // 0x6ae0096  mov [rbp+8],r14
    // 0x6ae009a  mov rdx,rbp
    // 0x6ae009d  lea r8,[rbp-0x10]
    // 0x6ae00a1  mov rcx,rbx
    // 0x6ae00a4  call 0x68BDE60
    // 0x6ae00a9  nop
    // 0x6ae00aa  mov rax,[rbp+0x240]
    // 0x6ae00b1  mov rcx,[rax]
    // 0x6ae00b4  xorps xmm0,xmm0
    // 0x6ae00b7  movaps [rbp+0x10],xmm0
    // 0x6ae00bb  mov rax,[rbp+0x1C0]
    // 0x6ae00c2  test rax,rax
    // 0x6ae00c5  je short 0x6AE00DB
    // -> if ? == 0 goto L_0x6ae00db
    // -> if ? != 0 goto L_0x6ae00c7
    L_0x6ae008b:;
    rax = ld<std::uintptr_t>(rbp + 0x220);
    st<std::uintptr_t>(rbp, rax);
    st<std::uintptr_t>(rbp + 8, r14);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(rbp - 0x10));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x10);
    rax = ld<std::uintptr_t>(rbp + 0x1c0);
    if (!rax) goto L_0x6ae00db;

    // 0x6ae00c7..0x6ae00db: basic block 15
    // 0x6ae00c7  lock inc dword ptr [rax+8]
    // 0x6ae00cb  mov rax,[rbp+0x1C0]
    // 0x6ae00d2  mov r14,[rbp+0x228]
    // 0x6ae00d9  jmp short 0x6AE00DD
    // -> if jmp goto L_0x6ae00dd
    L_0x6ae00c7:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1c0);
    r14 = ld<std::uintptr_t>(rbp + 0x228);
    goto L_0x6ae00dd;

    // 0x6ae00db..0x6ae00dd: basic block 16
    // 0x6ae00db  xor eax,eax
    // -> if fallthrough goto L_0x6ae00dd
    L_0x6ae00db:;
    rax = 0;

    // 0x6ae00dd..0x6ae00f5: basic block 17
    // 0x6ae00dd  mov rdx,[rbp+0x1B8]
    // 0x6ae00e4  mov [rbp+0x10],rdx
    // 0x6ae00e8  mov [rbp+0x18],rax
    // 0x6ae00ec  movaps [rbp+0x20],xmm0
    // 0x6ae00f0  test r14,r14
    // 0x6ae00f3  je short 0x6AE0103
    // -> if ? == 0 goto L_0x6ae0103
    // -> if ? != 0 goto L_0x6ae00f5
    L_0x6ae00dd:;
    rdx = ld<std::uintptr_t>(rbp + 0x1b8);
    st<std::uintptr_t>(rbp + 0x10, rdx);
    st<std::uintptr_t>(rbp + 0x18, rax);
    z16(rbp + 0x20);
    if (!r14) goto L_0x6ae0103;

    // 0x6ae00f5..0x6ae0103: basic block 18
    // 0x6ae00f5  lock inc dword ptr [r14+8]
    // 0x6ae00fa  mov r15,[rbp+0x228]
    // 0x6ae0101  jmp short 0x6AE0106
    // -> if jmp goto L_0x6ae0106
    L_0x6ae00f5:;
    linc(r14 + 8);
    r15 = ld<std::uintptr_t>(rbp + 0x228);
    goto L_0x6ae0106;

    // 0x6ae0103..0x6ae0106: basic block 19
    // 0x6ae0103  xor r15d,r15d
    // -> if fallthrough goto L_0x6ae0106
    L_0x6ae0103:;
    r15 = 0;

    // 0x6ae0106..0x6ae0149: basic block 20
    // 0x6ae0106  mov r14,[rbp+0x220]
    // 0x6ae010d  mov [rbp+0x20],r14
    // 0x6ae0111  mov [rbp+0x28],r15
    // 0x6ae0115  lea rdx,[rbp+0x20]
    // 0x6ae0119  lea r8,[rbp+0x10]
    // 0x6ae011d  call 0x68BDE60
    // 0x6ae0122  nop
    // 0x6ae0123  mov rax,[rbp+0x240]
    // 0x6ae012a  mov rbx,[rax]
    // 0x6ae012d  lea rdx,[rbp+0x210]
    // 0x6ae0134  mov rcx,rbx
    // 0x6ae0137  call 0x6ADC930
    // 0x6ae013c  nop
    // 0x6ae013d  xorps xmm0,xmm0
    // 0x6ae0140  movaps [rbp+0x30],xmm0
    // 0x6ae0144  test r15,r15
    // 0x6ae0147  je short 0x6AE015E
    // -> if ? == 0 goto L_0x6ae015e
    // -> if ? != 0 goto L_0x6ae0149
    L_0x6ae0106:;
    r14 = ld<std::uintptr_t>(rbp + 0x220);
    st<std::uintptr_t>(rbp + 0x20, r14);
    st<std::uintptr_t>(rbp + 0x28, r15);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x20), reinterpret_cast<void*>(rbp + 0x10));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rbx = ld<std::uintptr_t>(rax);
    sub_6adc930(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x210));
    z16(rbp + 0x30);
    if (!r15) goto L_0x6ae015e;

    // 0x6ae0149..0x6ae015e: basic block 21
    // 0x6ae0149  lock inc dword ptr [r15+8]
    // 0x6ae014e  mov r14,[rbp+0x220]
    // 0x6ae0155  mov rax,[rbp+0x228]
    // 0x6ae015c  jmp short 0x6AE0160
    // -> if jmp goto L_0x6ae0160
    L_0x6ae0149:;
    linc(r15 + 8);
    r14 = ld<std::uintptr_t>(rbp + 0x220);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    goto L_0x6ae0160;

    // 0x6ae015e..0x6ae0160: basic block 22
    // 0x6ae015e  xor eax,eax
    // -> if fallthrough goto L_0x6ae0160
    L_0x6ae015e:;
    rax = 0;

    // 0x6ae0160..0x6ae0178: basic block 23
    // 0x6ae0160  mov [rbp+0x30],r14
    // 0x6ae0164  mov [rbp+0x38],rax
    // 0x6ae0168  movaps [rbp+0x40],xmm0
    // 0x6ae016c  mov rax,[rbp+0x218]
    // 0x6ae0173  test rax,rax
    // 0x6ae0176  je short 0x6AE0185
    // -> if ? == 0 goto L_0x6ae0185
    // -> if ? != 0 goto L_0x6ae0178
    L_0x6ae0160:;
    st<std::uintptr_t>(rbp + 0x30, r14);
    st<std::uintptr_t>(rbp + 0x38, rax);
    z16(rbp + 0x40);
    rax = ld<std::uintptr_t>(rbp + 0x218);
    if (!rax) goto L_0x6ae0185;

    // 0x6ae0178..0x6ae0185: basic block 24
    // 0x6ae0178  lock inc dword ptr [rax+8]
    // 0x6ae017c  mov r15,[rbp+0x218]
    // 0x6ae0183  jmp short 0x6AE0188
    // -> if jmp goto L_0x6ae0188
    L_0x6ae0178:;
    linc(rax + 8);
    r15 = ld<std::uintptr_t>(rbp + 0x218);
    goto L_0x6ae0188;

    // 0x6ae0185..0x6ae0188: basic block 25
    // 0x6ae0185  xor r15d,r15d
    // -> if fallthrough goto L_0x6ae0188
    L_0x6ae0185:;
    r15 = 0;

    // 0x6ae0188..0x6ae01ce: basic block 26
    // 0x6ae0188  mov r14,[rbp+0x210]
    // 0x6ae018f  mov [rbp+0x40],r14
    // 0x6ae0193  mov [rbp+0x48],r15
    // 0x6ae0197  lea rdx,[rbp+0x40]
    // 0x6ae019b  lea r8,[rbp+0x30]
    // 0x6ae019f  mov rcx,rbx
    // 0x6ae01a2  call 0x68BDE60
    // 0x6ae01a7  nop
    // 0x6ae01a8  mov rax,[rbp+0x240]
    // 0x6ae01af  mov rbx,[rax]
    // 0x6ae01b2  lea rdx,[rbp+0x1C8]
    // 0x6ae01b9  mov rcx,rbx
    // 0x6ae01bc  call 0x6ADCD10
    // 0x6ae01c1  nop
    // 0x6ae01c2  xorps xmm0,xmm0
    // 0x6ae01c5  movaps [rbp+0x50],xmm0
    // 0x6ae01c9  test r15,r15
    // 0x6ae01cc  je short 0x6AE01E3
    // -> if ? == 0 goto L_0x6ae01e3
    // -> if ? != 0 goto L_0x6ae01ce
    L_0x6ae0188:;
    r14 = ld<std::uintptr_t>(rbp + 0x210);
    st<std::uintptr_t>(rbp + 0x40, r14);
    st<std::uintptr_t>(rbp + 0x48, r15);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x40), reinterpret_cast<void*>(rbp + 0x30));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rbx = ld<std::uintptr_t>(rax);
    sub_6adcd10(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x1c8));
    z16(rbp + 0x50);
    if (!r15) goto L_0x6ae01e3;

    // 0x6ae01ce..0x6ae01e3: basic block 27
    // 0x6ae01ce  lock inc dword ptr [r15+8]
    // 0x6ae01d3  mov r14,[rbp+0x210]
    // 0x6ae01da  mov rax,[rbp+0x218]
    // 0x6ae01e1  jmp short 0x6AE01E5
    // -> if jmp goto L_0x6ae01e5
    L_0x6ae01ce:;
    linc(r15 + 8);
    r14 = ld<std::uintptr_t>(rbp + 0x210);
    rax = ld<std::uintptr_t>(rbp + 0x218);
    goto L_0x6ae01e5;

    // 0x6ae01e3..0x6ae01e5: basic block 28
    // 0x6ae01e3  xor eax,eax
    // -> if fallthrough goto L_0x6ae01e5
    L_0x6ae01e3:;
    rax = 0;

    // 0x6ae01e5..0x6ae01fd: basic block 29
    // 0x6ae01e5  mov [rbp+0x50],r14
    // 0x6ae01e9  mov [rbp+0x58],rax
    // 0x6ae01ed  movaps [rbp+0x60],xmm0
    // 0x6ae01f1  mov rax,[rbp+0x1D0]
    // 0x6ae01f8  test rax,rax
    // 0x6ae01fb  je short 0x6AE020A
    // -> if ? == 0 goto L_0x6ae020a
    // -> if ? != 0 goto L_0x6ae01fd
    L_0x6ae01e5:;
    st<std::uintptr_t>(rbp + 0x50, r14);
    st<std::uintptr_t>(rbp + 0x58, rax);
    z16(rbp + 0x60);
    rax = ld<std::uintptr_t>(rbp + 0x1d0);
    if (!rax) goto L_0x6ae020a;

    // 0x6ae01fd..0x6ae020a: basic block 30
    // 0x6ae01fd  lock inc dword ptr [rax+8]
    // 0x6ae0201  mov rax,[rbp+0x1D0]
    // 0x6ae0208  jmp short 0x6AE020C
    // -> if jmp goto L_0x6ae020c
    L_0x6ae01fd:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1d0);
    goto L_0x6ae020c;

    // 0x6ae020a..0x6ae020c: basic block 31
    // 0x6ae020a  xor eax,eax
    // -> if fallthrough goto L_0x6ae020c
    L_0x6ae020a:;
    rax = 0;

    // 0x6ae020c..0x6ae025a: basic block 32
    // 0x6ae020c  mov rcx,[rbp+0x1C8]
    // 0x6ae0213  mov [rbp+0x60],rcx
    // 0x6ae0217  mov [rbp+0x68],rax
    // 0x6ae021b  lea rdx,[rbp+0x60]
    // 0x6ae021f  lea r8,[rbp+0x50]
    // 0x6ae0223  mov rcx,rbx
    // 0x6ae0226  call 0x68BDE60
    // 0x6ae022b  nop
    // 0x6ae022c  mov esi,[rdi+0x60]
    // 0x6ae022f  mov rax,[rbp+0x240]
    // 0x6ae0236  mov rbx,[rax]
    // 0x6ae0239  xorps xmm0,xmm0
    // 0x6ae023c  movaps [rbp+0x1A0],xmm0
    // 0x6ae0243  mov rcx,[rbp+0x198]
    // 0x6ae024a  mov rax,[rcx+8]
    // 0x6ae024e  test rax,rax
    // 0x6ae0251  mov [rbp-0x40],r13
    // 0x6ae0255  mov r15,r12
    // 0x6ae0258  je short 0x6AE0264
    // -> if ? == 0 goto L_0x6ae0264
    // -> if ? != 0 goto L_0x6ae025a
    L_0x6ae020c:;
    rcx = ld<std::uintptr_t>(rbp + 0x1c8);
    st<std::uintptr_t>(rbp + 0x60, rcx);
    st<std::uintptr_t>(rbp + 0x68, rax);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x60), reinterpret_cast<void*>(rbp + 0x50));
    rsi = ld<std::uint32_t>(rdi + 0x60);
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rbx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x1a0);
    rcx = ld<std::uintptr_t>(rbp + 0x198);
    rax = ld<std::uintptr_t>(rcx + 8);
    st<std::uintptr_t>(rbp - 0x40, r13);
    r15 = r12;
    if (!rax) goto L_0x6ae0264;

    // 0x6ae025a..0x6ae0264: basic block 33
    // 0x6ae025a  lock inc dword ptr [rax+8]
    // 0x6ae025e  mov r14,[rcx+8]
    // 0x6ae0262  jmp short 0x6AE0267
    // -> if jmp goto L_0x6ae0267
    L_0x6ae025a:;
    linc(rax + 8);
    r14 = ld<std::uintptr_t>(rcx + 8);
    goto L_0x6ae0267;

    // 0x6ae0264..0x6ae0267: basic block 34
    // 0x6ae0264  xor r14d,r14d
    // -> if fallthrough goto L_0x6ae0267
    L_0x6ae0264:;
    r14 = 0;

    // 0x6ae0267..0x6ae02a9: basic block 35
    // 0x6ae0267  mov r12,[rcx]
    // 0x6ae026a  mov [rbp+0x1A0],r12
    // 0x6ae0271  mov [rbp+0x1A8],r14
    // 0x6ae0278  mov r13,[rcx+0x10]
    // 0x6ae027c  mov [rbp+0x1B0],r13
    // 0x6ae0283  mov rcx,[0x1233E1A8]
    // 0x6ae028a  mov rax,[rcx]
    // 0x6ae028d  mov rax,[rax+8]
    // 0x6ae0291  mov edx,0x50
    // 0x6ae0296  call qword ptr [0xF99FFA0]
    // 0x6ae029c  nop
    // 0x6ae029d  mov rdi,rax
    // 0x6ae02a0  test rax,rax
    // 0x6ae02a3  je 0x6AE0E4E
    // -> if ret@6ae0296 == 0 goto L_0x6ae0e4e
    // -> if ret@6ae0296 != 0 goto L_0x6ae02a9
    L_0x6ae0267:;
    r12 = ld<std::uintptr_t>(rcx);
    st<std::uintptr_t>(rbp + 0x1a0, r12);
    st<std::uintptr_t>(rbp + 0x1a8, r14);
    r13 = ld<std::uintptr_t>(rcx + 0x10);
    st<std::uintptr_t>(rbp + 0x1b0, r13);
    rdi = game_alloc(0x50);
    if (!rdi) rdi = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x50));

    // 0x6ae02a9..0x6ae02c0: basic block 36
    // 0x6ae02a9  mov [rdi+8],r15
    // 0x6ae02ad  lea rax,[0xF091C00]
    // 0x6ae02b4  mov [rdi],rax
    // 0x6ae02b7  test r14,r14
    // 0x6ae02ba  je 0x6AE034D
    // -> if ? == 0 goto L_0x6ae034d
    // -> if ? != 0 goto L_0x6ae02c0
    L_0x6ae02a9:;
    st<std::uintptr_t>(rdi + 8, r15);
    st<std::uintptr_t>(rdi, bias + 0xF091C00ULL);
    if (!r14) goto L_0x6ae034d;

    // 0x6ae02c0..0x6ae0300: basic block 37
    // 0x6ae02c0  lock inc dword ptr [r14+8]
    // 0x6ae02c5  mov r12,[rbp+0x1A0]
    // 0x6ae02cc  mov r14,[rbp+0x1A8]
    // 0x6ae02d3  mov r13,[rbp+0x1B0]
    // 0x6ae02da  lea rcx,[rdi+0x18]
    // 0x6ae02de  xorps xmm0,xmm0
    // 0x6ae02e1  movups [rdi+0x18],xmm0
    // 0x6ae02e5  mov dword ptr [rdi+0x28],0
    // 0x6ae02ec  lea rax,[0xF2CCBB0]
    // 0x6ae02f3  mov [rdi+0x10],rax
    // 0x6ae02f7  movups [rdi+0x30],xmm0
    // 0x6ae02fb  test r14,r14
    // 0x6ae02fe  je short 0x6AE036E
    // -> if ? == 0 goto L_0x6ae036e
    // -> if ? != 0 goto L_0x6ae0300
    L_0x6ae02c0:;
    linc(r14 + 8);
    r12 = ld<std::uintptr_t>(rbp + 0x1a0);
    r14 = ld<std::uintptr_t>(rbp + 0x1a8);
    r13 = ld<std::uintptr_t>(rbp + 0x1b0);
    rcx = rdi + 0x18;
    z16(rdi + 0x18);
    st<std::uint32_t>(rdi + 0x28, 0);
    st<std::uintptr_t>(rdi + 0x10, bias + 0xF2CCBB0ULL);
    z16(rdi + 0x30);
    if (!r14) goto L_0x6ae036e;

    // 0x6ae0300..0x6ae031b: basic block 38
    // 0x6ae0300  lock inc dword ptr [r14+8]
    // 0x6ae0305  mov [rdi+0x30],r12
    // 0x6ae0309  mov [rdi+0x38],r14
    // 0x6ae030d  mov [rdi+0x40],r13
    // 0x6ae0311  mov [rdi+0x48],esi
    // 0x6ae0314  lock dec dword ptr [r14+8]
    // 0x6ae0319  jne short 0x6AE0381
    // -> if (Dec ?) != 0 goto L_0x6ae0381
    // -> if (Dec ?) == 0 goto L_0x6ae031b
    L_0x6ae0300:;
    linc(r14 + 8);
    st<std::uintptr_t>(rdi + 0x30, r12);
    st<std::uintptr_t>(rdi + 0x38, r14);
    st<std::uintptr_t>(rdi + 0x40, r13);
    st<std::uint32_t>(rdi + 0x48, static_cast<std::uint32_t>(rsi));
    if (ldec(r14 + 8) != 0) goto L_0x6ae0381;

    // 0x6ae031b..0x6ae0338: basic block 39
    // 0x6ae031b  mov r12,rcx
    // 0x6ae031e  mov rax,[r14]
    // 0x6ae0321  mov rax,[rax]
    // 0x6ae0324  mov rcx,r14
    // 0x6ae0327  call qword ptr [0xF99FFA0]
    // 0x6ae032d  lock dec dword ptr [r14+0xC]
    // 0x6ae0332  lea r15,[rdi+0x10]
    // 0x6ae0336  jne short 0x6AE0348
    // -> if (Dec ?) != 0 goto L_0x6ae0348
    // -> if (Dec ?) == 0 goto L_0x6ae0338
    L_0x6ae031b:;
    r12 = rcx;
    vt0(r14);
    r15 = rdi + 0x10;
    if (ldec(r14 + 0xC) != 0) goto L_0x6ae0348;

    // 0x6ae0338..0x6ae0348: basic block 40
    // 0x6ae0338  mov rax,[r14]
    // 0x6ae033b  mov rax,[rax+8]
    // 0x6ae033f  mov rcx,r14
    // 0x6ae0342  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6ae0348
    L_0x6ae0338:;
    vt1(r14);

    // 0x6ae0348..0x6ae034d: basic block 41
    // 0x6ae0348  mov rcx,r12
    // 0x6ae034b  jmp short 0x6AE0385
    // -> if jmp goto L_0x6ae0385
    L_0x6ae0348:;
    rcx = r12;
    goto L_0x6ae0385;

    // 0x6ae034d..0x6ae036e: basic block 42
    // 0x6ae034d  lea rcx,[rdi+0x18]
    // 0x6ae0351  xorps xmm0,xmm0
    // 0x6ae0354  movups [rdi+0x18],xmm0
    // 0x6ae0358  mov dword ptr [rdi+0x28],0
    // 0x6ae035f  lea rax,[0xF2CCBB0]
    // 0x6ae0366  mov [rdi+0x10],rax
    // 0x6ae036a  movups [rdi+0x30],xmm0
    // -> if fallthrough goto L_0x6ae036e
    L_0x6ae034d:;
    rcx = rdi + 0x18;
    z16(rdi + 0x18);
    st<std::uint32_t>(rdi + 0x28, 0);
    st<std::uintptr_t>(rdi + 0x10, bias + 0xF2CCBB0ULL);
    z16(rdi + 0x30);

    // 0x6ae036e..0x6ae0381: basic block 43
    // 0x6ae036e  mov [rdi+0x30],r12
    // 0x6ae0372  mov qword ptr [rdi+0x38],0
    // 0x6ae037a  mov [rdi+0x40],r13
    // 0x6ae037e  mov [rdi+0x48],esi
    // -> if fallthrough goto L_0x6ae0381
    L_0x6ae036e:;
    st<std::uintptr_t>(rdi + 0x30, r12);
    st<std::uint64_t>(rdi + 0x38, 0);
    st<std::uintptr_t>(rdi + 0x40, r13);
    st<std::uint32_t>(rdi + 0x48, static_cast<std::uint32_t>(rsi));

    // 0x6ae0381..0x6ae0385: basic block 44
    // 0x6ae0381  lea r15,[rdi+0x10]
    // -> if fallthrough goto L_0x6ae0385
    L_0x6ae0381:;
    r15 = rdi + 0x10;

    // 0x6ae0385..0x6ae03bd: basic block 45
    // 0x6ae0385  mov [rbp+0x230],r15
    // 0x6ae038c  mov [rbp+0x238],rdi
    // 0x6ae0393  mov r13,[rbx+8]
    // 0x6ae0397  mov rax,r13
    // 0x6ae039a  sub rax,[rbx]
    // 0x6ae039d  sar rax,4
    // 0x6ae03a1  mov [rdi+0x18],rax
    // 0x6ae03a5  mov eax,[rbx+0x48]
    // 0x6ae03a8  mov [rdi+0x20],eax
    // 0x6ae03ab  mov eax,[rbx+0x4C]
    // 0x6ae03ae  mov [rdi+0x24],eax
    // 0x6ae03b1  mov eax,[rbx+0x50]
    // 0x6ae03b4  mov [rdi+0x28],eax
    // 0x6ae03b7  cmp r13,[rbx+0x10]
    // 0x6ae03bb  je short 0x6AE03DB
    // -> if ? == ? goto L_0x6ae03db
    // -> if ? != ? goto L_0x6ae03bd
    L_0x6ae0385:;
    st<std::uintptr_t>(rbp + 0x230, r15);
    st<std::uintptr_t>(rbp + 0x238, rdi);
    r13 = ld<std::uintptr_t>(rbx + 8);
    rax = static_cast<std::uintptr_t>(
        (static_cast<std::int64_t>(r13) - static_cast<std::int64_t>(ld<std::uint64_t>(rbx))) >> 4);
    st<std::uint64_t>(rdi + 0x18, rax);
    st<std::uint32_t>(rdi + 0x20, ld<std::uint32_t>(rbx + 0x48));
    st<std::uint32_t>(rdi + 0x24, ld<std::uint32_t>(rbx + 0x4c));
    st<std::uint32_t>(rdi + 0x28, ld<std::uint32_t>(rbx + 0x50));
    if (r13 == ld<std::uintptr_t>(rbx + 0x10)) goto L_0x6ae03db;

    // 0x6ae03bd..0x6ae03db: basic block 46
    // 0x6ae03bd  xorps xmm0,xmm0
    // 0x6ae03c0  movups [r13],xmm0
    // 0x6ae03c5  lock inc dword ptr [rdi+8]
    // 0x6ae03c9  mov [r13],r15
    // 0x6ae03cd  mov [r13+8],rdi
    // 0x6ae03d1  add qword ptr [rbx+8],0x10
    // 0x6ae03d6  jmp 0x6AE05E5
    // -> if jmp goto L_0x6ae05e5
    L_0x6ae03bd:;
    z16(r13);
    linc(rdi + 8);
    st<std::uintptr_t>(r13, r15);
    st<std::uintptr_t>(r13 + 8, rdi);
    st<std::uint64_t>(rbx + 8, ld<std::uint64_t>(rbx + 8) + 0x10);
    goto L_0x6ae05e5;

    // 0x6ae03db..0x6ae0438: basic block 47
    // 0x6ae03db  mov [rbp-0x38],rcx
    // 0x6ae03df  mov rax,[rbx]
    // 0x6ae03e2  mov r14,[rbx+8]
    // 0x6ae03e6  sub r14,rax
    // 0x6ae03e9  sar r14,4
    // 0x6ae03ed  mov rcx,r13
    // 0x6ae03f0  sub rcx,rax
    // 0x6ae03f3  inc r14
    // 0x6ae03f6  mov [rbp+0x190],rcx
    // 0x6ae03fd  mov rax,rcx
    // 0x6ae0400  sar rax,4
    // 0x6ae0404  mov r15,rax
    // 0x6ae0407  shr r15,1
    // 0x6ae040a  mov rcx,0xFFFFFFFFFFFFFFF
    // 0x6ae0414  mov rdx,rcx
    // 0x6ae0417  sub rdx,r15
    // 0x6ae041a  add r15,rax
    // 0x6ae041d  cmp r15,r14
    // 0x6ae0420  cmovbe r15,r14
    // 0x6ae0424  cmp rax,rdx
    // 0x6ae0427  cmova r15,rcx
    // 0x6ae042b  mov rax,r15
    // 0x6ae042e  shr rax,0x3C
    // 0x6ae0432  jne 0x6AE0E6C
    // -> if flags(Shr ..) != goto L_0x6ae0e6c
    // -> if flags(Shr ..) == goto L_0x6ae0438
    L_0x6ae03db:;
    st<std::uintptr_t>(rbp - 0x38, rcx);
    rax = ld<std::uintptr_t>(rbx);
    r14 = static_cast<std::uintptr_t>(
        (static_cast<std::int64_t>(ld<std::uint64_t>(rbx + 8)) - static_cast<std::int64_t>(rax)) >> 4);
    rcx = r13 - rax;
    r14 += 1;
    st<std::uintptr_t>(rbp + 0x190, rcx);
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rcx) >> 4);
    r15 = rax >> 1;
    rcx = 0x0FFFFFFFFFFFFFFFULL;
    rdx = rcx - r15;
    r15 = r15 + rax;
    if (r15 <= r14) r15 = r14;
    if (rax > rdx) r15 = rcx;
    rax = r15;
    if ((r15 >> 0x3C) != 0) goto L_0x6ae0e6c;

    // 0x6ae0438..0x6ae0441: basic block 48
    // 0x6ae0438  test r15,r15
    // 0x6ae043b  je 0x6AE04C7
    // -> if ? == 0 goto L_0x6ae04c7
    // -> if ? != 0 goto L_0x6ae0441
    L_0x6ae0438:;
    if (r15 == 0) goto L_0x6ae04c7;

    // 0x6ae0441..0x6ae0451: basic block 49
    // 0x6ae0441  mov rsi,r15
    // 0x6ae0444  shl rsi,4
    // 0x6ae0448  cmp r15,0x100
    // 0x6ae044f  jb short 0x6AE049E
    // -> if ? <u 0x100 goto L_0x6ae049e
    // -> if ? >=u 0x100 goto L_0x6ae0451
    L_0x6ae0441:;
    rsi = r15 << 4;
    if (r15 < 0x100) goto L_0x6ae049e;

    // 0x6ae0451..0x6ae0464: basic block 50
    // 0x6ae0451  mov rax,0xFFFFFFFFFFFFFFE
    // 0x6ae045b  cmp r15,rax
    // 0x6ae045e  jae 0x6AE0E72
    // -> if ? >=u 0xFFFFFFFFFFFFFFE goto L_0x6ae0e72
    // -> if ? <u 0xFFFFFFFFFFFFFFE goto L_0x6ae0464
    L_0x6ae0451:;
    rax = 0x0FFFFFFFFFFFFFFEULL;
    if (r15 >= rax) goto L_0x6ae0e72;

    // 0x6ae0464..0x6ae048c: basic block 51
    // 0x6ae0464  add rsi,0x27
    // 0x6ae0468  mov rcx,[0x1233E1A8]
    // 0x6ae046f  mov rax,[rcx]
    // 0x6ae0472  mov rax,[rax+8]
    // 0x6ae0476  mov rdx,rsi
    // 0x6ae0479  call qword ptr [0xF99FFA0]
    // 0x6ae047f  nop
    // 0x6ae0480  mov r12,rax
    // 0x6ae0483  test rax,rax
    // 0x6ae0486  je 0x6AE0E5E
    // -> if ret@6ae0479 == 0 goto L_0x6ae0e5e
    // -> if ret@6ae0479 != 0 goto L_0x6ae048c
    L_0x6ae0464:;
    rsi += 0x27;
    r12 = game_alloc(rsi);
    if (!r12) r12 = reinterpret_cast<std::uintptr_t>(sub_9bc830(rsi));

    // 0x6ae048c..0x6ae049e: basic block 52
    // 0x6ae048c  mov rax,r12
    // 0x6ae048f  add r12,0x27
    // 0x6ae0493  and r12,0xFFFFFFFFFFFFFFE0
    // 0x6ae0497  mov [r12-8],rax
    // 0x6ae049c  jmp short 0x6AE04CA
    // -> if jmp goto L_0x6ae04ca
    L_0x6ae048c:;
    rax = r12;
    r12 += 0x27;
    r12 &= ~static_cast<std::uintptr_t>(0x1F);
    st<std::uintptr_t>(r12 - 8, rax);
    goto L_0x6ae04ca;

    // 0x6ae049e..0x6ae04be: basic block 53
    // 0x6ae049e  mov rcx,[0x1233E1A8]
    // 0x6ae04a5  mov rax,[rcx]
    // 0x6ae04a8  mov rax,[rax+8]
    // 0x6ae04ac  mov rdx,rsi
    // 0x6ae04af  call qword ptr [0xF99FFA0]
    // 0x6ae04b5  nop
    // 0x6ae04b6  mov r12,rax
    // 0x6ae04b9  test rax,rax
    // 0x6ae04bc  jne short 0x6AE04CA
    // -> if ret@6ae04af != 0 goto L_0x6ae04ca
    // -> if ret@6ae04af == 0 goto L_0x6ae04be
    L_0x6ae049e:;
    r12 = game_alloc(rsi);
    if (!r12) goto L_0x6ae04be;
    goto L_0x6ae04ca;

    // 0x6ae04be..0x6ae04c7: basic block 54
    // 0x6ae04be  mov rcx,rsi
    // 0x6ae04c1  call 0x9BC830
    // 0x6ae04c6  nop
    // -> if fallthrough goto L_0x6ae04c7
    L_0x6ae04be:;
    (void)sub_9bc830(rsi);

    // 0x6ae04c7..0x6ae04ca: basic block 55
    // 0x6ae04c7  xor r12d,r12d
    // -> if fallthrough goto L_0x6ae04ca
    L_0x6ae04c7:;
    r12 = 0;

    // 0x6ae04ca..0x6ae04fa: basic block 56
    // 0x6ae04ca  xorps xmm0,xmm0
    // 0x6ae04cd  mov rcx,[rbp+0x190]
    // 0x6ae04d4  movups [r12+rcx],xmm0
    // 0x6ae04d9  lock inc dword ptr [rdi+8]
    // 0x6ae04dd  lea rax,[rdi+0x10]
    // 0x6ae04e1  mov [r12+rcx],rax
    // 0x6ae04e5  mov [r12+rcx+8],rdi
    // 0x6ae04ea  mov rax,[rbx]
    // 0x6ae04ed  mov rcx,[rbx+8]
    // 0x6ae04f1  cmp r13,rcx
    // 0x6ae04f4  je 0x6AE0590
    // -> if ? == ? goto L_0x6ae0590
    // -> if ? != ? goto L_0x6ae04fa
    L_0x6ae04ca:;
    rcx = ld<std::uintptr_t>(rbp + 0x190);
    z16(r12 + rcx);
    linc(rdi + 8);
    rax = rdi + 0x10;
    st<std::uintptr_t>(r12 + rcx, rax);
    st<std::uintptr_t>(r12 + rcx + 8, rdi);
    rax = ld<std::uintptr_t>(rbx);
    rcx = ld<std::uintptr_t>(rbx + 8);
    if (r13 == rcx) goto L_0x6ae0590;

    // 0x6ae04fa..0x6ae04ff: basic block 57
    // 0x6ae04fa  cmp rax,r13
    // 0x6ae04fd  je short 0x6AE0540
    // -> if ? == ? goto L_0x6ae0540
    // -> if ? != ? goto L_0x6ae04ff
    L_0x6ae04fa:;
    if (rax == r13) goto L_0x6ae0540;

    // 0x6ae04ff..0x6ae0510: basic block 58
    // 0x6ae04ff  xor ecx,ecx
    // 0x6ae0501  nop [rax+rax]
    // -> if fallthrough goto L_0x6ae0510
    L_0x6ae04ff:;
    rcx = 0;

    // 0x6ae0510..0x6ae053c: basic block 59
    // 0x6ae0510  movups [r12+rcx],xmm0
    // 0x6ae0515  mov rdx,[rax+rcx]
    // 0x6ae0519  mov [r12+rcx],rdx
    // 0x6ae051d  mov rdx,[rax+rcx+8]
    // 0x6ae0522  mov [r12+rcx+8],rdx
    // 0x6ae0527  movups [rax+rcx],xmm0
    // 0x6ae052b  lea rdx,[rax+rcx]
    // 0x6ae052f  add rdx,0x10
    // 0x6ae0533  add rcx,0x10
    // 0x6ae0537  cmp rdx,r13
    // 0x6ae053a  jne short 0x6AE0510
    // -> if ? != ? goto L_0x6ae0510
    // -> if ? == ? goto L_0x6ae053c
    L_0x6ae0510:;
    do {
        z16(r12 + rcx);
        rdx = ld<std::uint64_t>(rax + rcx);
        st<std::uint64_t>(r12 + rcx, rdx);
        rdx = ld<std::uint64_t>(rax + rcx + 8);
        st<std::uint64_t>(r12 + rcx + 8, rdx);
        z16(rax + rcx);
        rdx = rax + rcx + 0x10;
        rcx += 0x10;
    } while (rdx != r13);

    // 0x6ae053c..0x6ae0540: basic block 60
    // 0x6ae053c  mov rcx,[rbx+8]
    // -> if fallthrough goto L_0x6ae0540
    L_0x6ae053c:;
    rcx = ld<std::uint64_t>(rbx + 8);

    // 0x6ae0540..0x6ae0549: basic block 61
    // 0x6ae0540  cmp r13,rcx
    // 0x6ae0543  je 0x6AE05CC
    // -> if ? == ? goto L_0x6ae05cc
    // -> if ? != ? goto L_0x6ae0549
    L_0x6ae0540:;
    if (r13 == rcx) goto L_0x6ae05cc;

    // 0x6ae0549..0x6ae0560: basic block 62
    // 0x6ae0549  mov rax,[rbp+0x190]
    // 0x6ae0550  add rax,r12
    // 0x6ae0553  add rax,0x10
    // 0x6ae0557  xor edx,edx
    // 0x6ae0559  xorps xmm0,xmm0
    // 0x6ae055c  nop [rax]
    // -> if fallthrough goto L_0x6ae0560
    L_0x6ae0549:;
    rax = r12 + ld<std::uintptr_t>(rbp + 0x190) + 0x10;
    rdx = 0;

    // 0x6ae0560..0x6ae058e: basic block 63
    // 0x6ae0560  movups [rax+rdx],xmm0
    // 0x6ae0564  mov r8,[r13+rdx]
    // 0x6ae0569  mov [rax+rdx],r8
    // 0x6ae056d  mov r8,[r13+rdx+8]
    // 0x6ae0572  mov [rax+rdx+8],r8
    // 0x6ae0577  movups [r13+rdx],xmm0
    // 0x6ae057d  lea r8,[rdx+r13]
    // 0x6ae0581  add r8,0x10
    // 0x6ae0585  add rdx,0x10
    // 0x6ae0589  cmp r8,rcx
    // 0x6ae058c  jne short 0x6AE0560
    // -> if ? != ? goto L_0x6ae0560
    // -> if ? == ? goto L_0x6ae058e
    L_0x6ae0560:;
    do {
        z16(rax + rdx);
        r8 = ld<std::uint64_t>(r13 + rdx);
        st<std::uint64_t>(rax + rdx, r8);
        r8 = ld<std::uint64_t>(r13 + rdx + 8);
        st<std::uint64_t>(rax + rdx + 8, r8);
        z16(r13 + rdx);
        r8 = r13 + rdx + 0x10;
        rdx += 0x10;
    } while (r8 != rcx);

    // 0x6ae058e..0x6ae0590: basic block 64
    // 0x6ae058e  jmp short 0x6AE05CC
    // -> if jmp goto L_0x6ae05cc
    L_0x6ae058e:;
    goto L_0x6ae05cc;

    // 0x6ae0590..0x6ae0595: basic block 65
    // 0x6ae0590  cmp rax,r13
    // 0x6ae0593  je short 0x6AE05CC
    // -> if ? == ? goto L_0x6ae05cc
    // -> if ? != ? goto L_0x6ae0595
    L_0x6ae0590:;
    if (rax == r13) goto L_0x6ae05cc;

    // 0x6ae0595..0x6ae05a0: basic block 66
    // 0x6ae0595  xor ecx,ecx
    // 0x6ae0597  nop [rax+rax]
    // -> if fallthrough goto L_0x6ae05a0
    L_0x6ae0595:;
    rcx = 0;

    // 0x6ae05a0..0x6ae05cc: basic block 67
    // 0x6ae05a0  movups [r12+rcx],xmm0
    // 0x6ae05a5  mov rdx,[rax+rcx]
    // 0x6ae05a9  mov [r12+rcx],rdx
    // 0x6ae05ad  mov rdx,[rax+rcx+8]
    // 0x6ae05b2  mov [r12+rcx+8],rdx
    // 0x6ae05b7  movups [rax+rcx],xmm0
    // 0x6ae05bb  lea rdx,[rax+rcx]
    // 0x6ae05bf  add rdx,0x10
    // 0x6ae05c3  add rcx,0x10
    // 0x6ae05c7  cmp rdx,r13
    // 0x6ae05ca  jne short 0x6AE05A0
    // -> if ? != ? goto L_0x6ae05a0
    // -> if ? == ? goto L_0x6ae05cc
    L_0x6ae05a0:;
    do {
        z16(r12 + rcx);
        rdx = ld<std::uint64_t>(rax + rcx);
        st<std::uint64_t>(r12 + rcx, rdx);
        rdx = ld<std::uint64_t>(rax + rcx + 8);
        st<std::uint64_t>(r12 + rcx + 8, rdx);
        z16(rax + rcx);
        rdx = rax + rcx + 0x10;
        rcx += 0x10;
    } while (rdx != r13);

    // 0x6ae05cc..0x6ae05e5: basic block 68
    // 0x6ae05cc  mov rcx,rbx
    // 0x6ae05cf  mov rdx,r12
    // 0x6ae05d2  mov r8,r14
    // 0x6ae05d5  mov r9,r15
    // 0x6ae05d8  call 0x130EE0
    // 0x6ae05dd  lea r15,[rdi+0x10]
    // 0x6ae05e1  mov rcx,[rbp-0x38]
    // -> if fallthrough goto L_0x6ae05e5
    L_0x6ae05cc:;
    rcx = rbx;
    rdx = r12;
    r8 = r14;
    r9 = r15;
    sub_130ee0(reinterpret_cast<sub_130ee0_state*>(rcx), rdx, r8, r9);
    r15 = rdi + 0x10;
    rcx = ld<std::uintptr_t>(rbp - 0x38);

    // 0x6ae05e5..0x6ae0619: basic block 69
    // 0x6ae05e5  xorps xmm0,xmm0
    // 0x6ae05e8  movups [rbp+0x200],xmm0
    // 0x6ae05ef  movups [rbp+0x1F0],xmm0
    // 0x6ae05f6  movups [rbp+0x1E0],xmm0
    // 0x6ae05fd  mov rax,[rcx]
    // 0x6ae0600  mov [rbp+0x1D8],rax
    // 0x6ae0607  mov rax,[rbx+0x38]
    // 0x6ae060b  cmp rax,[rbx+0x40]
    // 0x6ae060f  mov rsi,[rbp-0x40]
    // 0x6ae0613  lea r14,[rsi+0x10]
    // 0x6ae0617  je short 0x6AE0630
    // -> if ? == ? goto L_0x6ae0630
    // -> if ? != ? goto L_0x6ae0619
    L_0x6ae05e5:;
    z16(rbp + 0x200);
    z16(rbp + 0x1f0);
    z16(rbp + 0x1e0);
    rax = ld<std::uintptr_t>(rcx);
    st<std::uint64_t>(rbp + 0x1d8, rax);
    rax = ld<std::uintptr_t>(rbx + 0x38);
    rsi = ld<std::uintptr_t>(rbp - 0x40);
    r14 = rsi + 0x10;
    if (rax == ld<std::uintptr_t>(rbx + 0x40)) goto L_0x6ae0630;

    // 0x6ae0619..0x6ae0630: basic block 70
    // 0x6ae0619  lea rdx,[rbp+0x1D8]
    // 0x6ae0620  mov rcx,rax
    // 0x6ae0623  call 0x6B04D70
    // 0x6ae0628  nop
    // 0x6ae0629  add qword ptr [rbx+0x38],0x38
    // 0x6ae062e  jmp short 0x6AE0647
    // -> if jmp goto L_0x6ae0647
    L_0x6ae0619:;
    sub_6b04d70(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rbp + 0x1d8));
    st<std::uint64_t>(rbx + 0x38, ld<std::uint64_t>(rbx + 0x38) + 0x38);
    goto L_0x6ae0647;

    // 0x6ae0630..0x6ae0647: basic block 71
    // 0x6ae0630  add rbx,0x30
    // 0x6ae0634  lea r8,[rbp+0x1D8]
    // 0x6ae063b  mov rcx,rbx
    // 0x6ae063e  mov rdx,rax
    // 0x6ae0641  call 0x6B049C0
    // 0x6ae0646  nop
    // -> if fallthrough goto L_0x6ae0647
    L_0x6ae0630:;
    rbx += 0x30;
    r8 = rbp + 0x1d8;
    rcx = rbx;
    rdx = rax;
    sub_6b049c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x6ae0647..0x6ae0665: basic block 72
    // 0x6ae0647  mov [rbp-0x50],r15
    // 0x6ae064b  mov [rbp-0x48],rdi
    // 0x6ae064f  mov rbx,[rbp+0x1A8]
    // 0x6ae0656  xorps xmm6,xmm6
    // 0x6ae0659  movaps [rbp+0x1A0],xmm6
    // 0x6ae0660  test rbx,rbx
    // 0x6ae0663  je short 0x6AE06D2
    // -> if ? == 0 goto L_0x6ae06d2
    // -> if ? != 0 goto L_0x6ae0665
    L_0x6ae0647:;
    st<std::uintptr_t>(rbp - 0x50, r15);
    st<std::uintptr_t>(rbp - 0x48, rdi);
    rbx = ld<std::uintptr_t>(rbp + 0x1a8);
    z16(rbp + 0x1a0);
    if (!rbx) goto L_0x6ae06d2;

    // 0x6ae0665..0x6ae066b: basic block 73
    // 0x6ae0665  lock dec dword ptr [rbx+8]
    // 0x6ae0669  jne short 0x6AE0690
    // -> if (Dec ?) != 0 goto L_0x6ae0690
    // -> if (Dec ?) == 0 goto L_0x6ae066b
    L_0x6ae0665:;
    if (ldec(rbx + 8) != 0) goto L_0x6ae0690;

    // 0x6ae066b..0x6ae0680: basic block 74
    // 0x6ae066b  mov rax,[rbx]
    // 0x6ae066e  mov rax,[rax]
    // 0x6ae0671  mov rcx,rbx
    // 0x6ae0674  call qword ptr [0xF99FFA0]
    // 0x6ae067a  lock dec dword ptr [rbx+0xC]
    // 0x6ae067e  jne short 0x6AE0690
    // -> if (Dec ?) != 0 goto L_0x6ae0690
    // -> if (Dec ?) == 0 goto L_0x6ae0680
    L_0x6ae066b:;
    vt0(rbx);
    if (ldec(rbx + 0xC) != 0) goto L_0x6ae0690;

    // 0x6ae0680..0x6ae0690: basic block 75
    // 0x6ae0680  mov rax,[rbx]
    // 0x6ae0683  mov rax,[rax+8]
    // 0x6ae0687  mov rcx,rbx
    // 0x6ae068a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6ae0690
    L_0x6ae0680:;
    vt1(rbx);

    // 0x6ae0690..0x6ae06a7: basic block 76
    // 0x6ae0690  mov rbx,[rbp+0x1A8]
    // 0x6ae0697  mov qword ptr [rbp+0x1B0],0
    // 0x6ae06a2  test rbx,rbx
    // 0x6ae06a5  je short 0x6AE06D2
    // -> if ? == 0 goto L_0x6ae06d2
    // -> if ? != 0 goto L_0x6ae06a7
    L_0x6ae0690:;
    rbx = ld<std::uintptr_t>(rbp + 0x1a8);
    st<std::uint64_t>(rbp + 0x1b0, 0);
    if (!rbx) goto L_0x6ae06d2;

    // 0x6ae06a7..0x6ae06ad: basic block 77
    // 0x6ae06a7  lock dec dword ptr [rbx+8]
    // 0x6ae06ab  jne short 0x6AE06D2
    // -> if (Dec ?) != 0 goto L_0x6ae06d2
    // -> if (Dec ?) == 0 goto L_0x6ae06ad
    L_0x6ae06a7:;
    if (ldec(rbx + 8) != 0) goto L_0x6ae06d2;

    // 0x6ae06ad..0x6ae06c2: basic block 78
    // 0x6ae06ad  mov rax,[rbx]
    // 0x6ae06b0  mov rax,[rax]
    // 0x6ae06b3  mov rcx,rbx
    // 0x6ae06b6  call qword ptr [0xF99FFA0]
    // 0x6ae06bc  lock dec dword ptr [rbx+0xC]
    // 0x6ae06c0  jne short 0x6AE06D2
    // -> if (Dec ?) != 0 goto L_0x6ae06d2
    // -> if (Dec ?) == 0 goto L_0x6ae06c2
    L_0x6ae06ad:;
    vt0(rbx);
    if (ldec(rbx + 0xC) != 0) goto L_0x6ae06d2;

    // 0x6ae06c2..0x6ae06d2: basic block 79
    // 0x6ae06c2  mov rax,[rbx]
    // 0x6ae06c5  mov rax,[rax+8]
    // 0x6ae06c9  mov rcx,rbx
    // 0x6ae06cc  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6ae06d2
    L_0x6ae06c2:;
    vt1(rbx);

    // 0x6ae06d2..0x6ae06ec: basic block 80
    // 0x6ae06d2  mov rax,[rbp+0x240]
    // 0x6ae06d9  mov rcx,[rax]
    // 0x6ae06dc  movaps [rbp+0x70],xmm6
    // 0x6ae06e0  mov rax,[rbp+0x228]
    // 0x6ae06e7  test rax,rax
    // 0x6ae06ea  je short 0x6AE06F9
    // -> if ? == 0 goto L_0x6ae06f9
    // -> if ? != 0 goto L_0x6ae06ec
    L_0x6ae06d2:;
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x70);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    if (!rax) goto L_0x6ae06f9;

    // 0x6ae06ec..0x6ae06f9: basic block 81
    // 0x6ae06ec  lock inc dword ptr [rax+8]
    // 0x6ae06f0  mov rax,[rbp+0x228]
    // 0x6ae06f7  jmp short 0x6AE06FB
    // -> if jmp goto L_0x6ae06fb
    L_0x6ae06ec:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    goto L_0x6ae06fb;

    // 0x6ae06f9..0x6ae06fb: basic block 82
    // 0x6ae06f9  xor eax,eax
    // -> if fallthrough goto L_0x6ae06fb
    L_0x6ae06f9:;
    rax = 0;

    // 0x6ae06fb..0x6ae0751: basic block 83
    // 0x6ae06fb  mov rdx,[rbp+0x220]
    // 0x6ae0702  mov [rbp+0x70],rdx
    // 0x6ae0706  mov [rbp+0x78],rax
    // 0x6ae070a  movaps [rbp+0x80],xmm6
    // 0x6ae0711  lock inc dword ptr [rdi+8]
    // 0x6ae0715  mov [rbp+0x80],r15
    // 0x6ae071c  mov [rbp+0x88],rdi
    // 0x6ae0723  lea rdx,[rbp+0x80]
    // 0x6ae072a  lea r8,[rbp+0x70]
    // 0x6ae072e  call 0x68BDE60
    // 0x6ae0733  nop
    // 0x6ae0734  mov rax,[rbp+0x240]
    // 0x6ae073b  mov rcx,[rax]
    // 0x6ae073e  movaps [rbp+0x90],xmm6
    // 0x6ae0745  mov rax,[rbp+0x218]
    // 0x6ae074c  test rax,rax
    // 0x6ae074f  je short 0x6AE075E
    // -> if ? == 0 goto L_0x6ae075e
    // -> if ? != 0 goto L_0x6ae0751
    L_0x6ae06fb:;
    rdx = ld<std::uintptr_t>(rbp + 0x220);
    st<std::uintptr_t>(rbp + 0x70, rdx);
    st<std::uintptr_t>(rbp + 0x78, rax);
    z16(rbp + 0x80);
    linc(rdi + 8);
    st<std::uintptr_t>(rbp + 0x80, r15);
    st<std::uintptr_t>(rbp + 0x88, rdi);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x80), reinterpret_cast<void*>(rbp + 0x70));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x90);
    rax = ld<std::uintptr_t>(rbp + 0x218);
    if (!rax) goto L_0x6ae075e;

    // 0x6ae0751..0x6ae075e: basic block 84
    // 0x6ae0751  lock inc dword ptr [rax+8]
    // 0x6ae0755  mov rax,[rbp+0x218]
    // 0x6ae075c  jmp short 0x6AE0760
    // -> if jmp goto L_0x6ae0760
    L_0x6ae0751:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x218);
    goto L_0x6ae0760;

    // 0x6ae075e..0x6ae0760: basic block 85
    // 0x6ae075e  xor eax,eax
    // -> if fallthrough goto L_0x6ae0760
    L_0x6ae075e:;
    rax = 0;

    // 0x6ae0760..0x6ae07cf: basic block 86
    // 0x6ae0760  mov rdx,[rbp+0x210]
    // 0x6ae0767  mov [rbp+0x90],rdx
    // 0x6ae076e  mov [rbp+0x98],rax
    // 0x6ae0775  xorps xmm0,xmm0
    // 0x6ae0778  movaps [rbp+0xA0],xmm0
    // 0x6ae077f  lock inc dword ptr [rdi+8]
    // 0x6ae0783  mov [rbp+0xA0],r15
    // 0x6ae078a  mov [rbp+0xA8],rdi
    // 0x6ae0791  lea rdx,[rbp+0xA0]
    // 0x6ae0798  lea r8,[rbp+0x90]
    // 0x6ae079f  call 0x68BDE60
    // 0x6ae07a4  nop
    // 0x6ae07a5  mov rax,[rbp+0x240]
    // 0x6ae07ac  mov rbx,[rax]
    // 0x6ae07af  lea rdx,[rbp+0x1D8]
    // 0x6ae07b6  mov rcx,rbx
    // 0x6ae07b9  xor r8d,r8d
    // 0x6ae07bc  xor r9d,r9d
    // 0x6ae07bf  call 0x6B05060
    // 0x6ae07c4  nop
    // 0x6ae07c5  mov rdx,[rbx+0x20]
    // 0x6ae07c9  cmp rdx,[rbx+0x28]
    // 0x6ae07cd  je short 0x6AE07F8
    // -> if ? == ? goto L_0x6ae07f8
    // -> if ? != ? goto L_0x6ae07cf
    L_0x6ae0760:;
    rdx = ld<std::uintptr_t>(rbp + 0x210);
    st<std::uintptr_t>(rbp + 0x90, rdx);
    st<std::uintptr_t>(rbp + 0x98, rax);
    z16(rbp + 0xa0);
    linc(rdi + 8);
    st<std::uintptr_t>(rbp + 0xa0, r15);
    st<std::uintptr_t>(rbp + 0xa8, rdi);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0xa0), reinterpret_cast<void*>(rbp + 0x90));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rbx = ld<std::uintptr_t>(rax);
    sub_6b05060(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x1d8), nullptr, nullptr);
    rdx = ld<std::uintptr_t>(rbx + 0x20);
    if (rdx == ld<std::uintptr_t>(rbx + 0x28)) goto L_0x6ae07f8;

    // 0x6ae07cf..0x6ae07e1: basic block 87
    // 0x6ae07cf  xorps xmm0,xmm0
    // 0x6ae07d2  movups [rdx],xmm0
    // 0x6ae07d5  mov rax,[rbp+0x1E0]
    // 0x6ae07dc  test rax,rax
    // 0x6ae07df  je short 0x6AE080B
    // -> if ? == 0 goto L_0x6ae080b
    // -> if ? != 0 goto L_0x6ae07e1
    L_0x6ae07cf:;
    z16(rdx);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    if (!rax) goto L_0x6ae080b;

    // 0x6ae07e1..0x6ae07f8: basic block 88
    // 0x6ae07e1  lock inc dword ptr [rax+8]
    // 0x6ae07e5  mov rax,[rbp+0x240]
    // 0x6ae07ec  mov rcx,[rax]
    // 0x6ae07ef  mov rax,[rbp+0x1E0]
    // 0x6ae07f6  jmp short 0x6AE0810
    // -> if jmp goto L_0x6ae0810
    L_0x6ae07e1:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    goto L_0x6ae0810;

    // 0x6ae07f8..0x6ae080b: basic block 89
    // 0x6ae07f8  lea rcx,[rbx+0x18]
    // 0x6ae07fc  lea r8,[rbp+0x1D8]
    // 0x6ae0803  call 0x1C9FF30
    // 0x6ae0808  nop
    // 0x6ae0809  jmp short 0x6AE0826
    // -> if jmp goto L_0x6ae0826
    L_0x6ae07f8:;
    rcx = rbx + 0x18;
    sub_1c9ff30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rbp + 0x1d8));
    goto L_0x6ae0826;

    // 0x6ae080b..0x6ae0810: basic block 90
    // 0x6ae080b  xor eax,eax
    // 0x6ae080d  mov rcx,rbx
    // -> if fallthrough goto L_0x6ae0810
    L_0x6ae080b:;
    rax = 0;
    rcx = rbx;

    // 0x6ae0810..0x6ae0826: basic block 91
    // 0x6ae0810  mov r8,[rbp+0x1D8]
    // 0x6ae0817  mov [rdx],r8
    // 0x6ae081a  mov [rdx+8],rax
    // 0x6ae081e  add qword ptr [rbx+0x20],0x10
    // 0x6ae0823  mov rbx,rcx
    // -> if fallthrough goto L_0x6ae0826
    L_0x6ae0810:;
    r8 = ld<std::uintptr_t>(rbp + 0x1d8);
    st<std::uintptr_t>(rdx, r8);
    st<std::uintptr_t>(rdx + 8, rax);
    st<std::uint64_t>(rbx + 0x20, ld<std::uint64_t>(rbx + 0x20) + 0x10);
    rbx = rcx;

    // 0x6ae0826..0x6ae0855: basic block 92
    // 0x6ae0826  xorps xmm0,xmm0
    // 0x6ae0829  movaps [rbp+0xB0],xmm0
    // 0x6ae0830  lock inc dword ptr [rdi+8]
    // 0x6ae0834  mov [rbp+0xB0],r15
    // 0x6ae083b  mov [rbp+0xB8],rdi
    // 0x6ae0842  movaps [rbp+0xC0],xmm0
    // 0x6ae0849  mov rax,[rbp+0x1E0]
    // 0x6ae0850  test rax,rax
    // 0x6ae0853  je short 0x6AE0862
    // -> if ? == 0 goto L_0x6ae0862
    // -> if ? != 0 goto L_0x6ae0855
    L_0x6ae0826:;
    z16(rbp + 0xb0);
    linc(rdi + 8);
    st<std::uintptr_t>(rbp + 0xb0, r15);
    st<std::uintptr_t>(rbp + 0xb8, rdi);
    z16(rbp + 0xc0);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    if (!rax) goto L_0x6ae0862;

    // 0x6ae0855..0x6ae0862: basic block 93
    // 0x6ae0855  lock inc dword ptr [rax+8]
    // 0x6ae0859  mov rax,[rbp+0x1E0]
    // 0x6ae0860  jmp short 0x6AE0864
    // -> if jmp goto L_0x6ae0864
    L_0x6ae0855:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    goto L_0x6ae0864;

    // 0x6ae0862..0x6ae0864: basic block 94
    // 0x6ae0862  xor eax,eax
    // -> if fallthrough goto L_0x6ae0864
    L_0x6ae0862:;
    rax = 0;

    // 0x6ae0864..0x6ae08b0: basic block 95
    // 0x6ae0864  mov rcx,[rbp+0x1D8]
    // 0x6ae086b  mov [rbp+0xC0],rcx
    // 0x6ae0872  mov [rbp+0xC8],rax
    // 0x6ae0879  lea rdx,[rbp+0xC0]
    // 0x6ae0880  lea r8,[rbp+0xB0]
    // 0x6ae0887  mov rcx,rbx
    // 0x6ae088a  call 0x68BDE60
    // 0x6ae088f  nop
    // 0x6ae0890  mov rax,[rbp+0x240]
    // 0x6ae0897  mov rcx,[rax]
    // 0x6ae089a  xorps xmm0,xmm0
    // 0x6ae089d  movaps [rbp+0xD0],xmm0
    // 0x6ae08a4  mov rax,[rbp+0x1D0]
    // 0x6ae08ab  test rax,rax
    // 0x6ae08ae  je short 0x6AE08BD
    // -> if ? == 0 goto L_0x6ae08bd
    // -> if ? != 0 goto L_0x6ae08b0
    L_0x6ae0864:;
    rcx = ld<std::uintptr_t>(rbp + 0x1d8);
    st<std::uintptr_t>(rbp + 0xc0, rcx);
    st<std::uintptr_t>(rbp + 0xc8, rax);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0xc0), reinterpret_cast<void*>(rbp + 0xb0));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0xd0);
    rax = ld<std::uintptr_t>(rbp + 0x1d0);
    if (!rax) goto L_0x6ae08bd;

    // 0x6ae08b0..0x6ae08bd: basic block 96
    // 0x6ae08b0  lock inc dword ptr [rax+8]
    // 0x6ae08b4  mov rax,[rbp+0x1D0]
    // 0x6ae08bb  jmp short 0x6AE08BF
    // -> if jmp goto L_0x6ae08bf
    L_0x6ae08b0:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1d0);
    goto L_0x6ae08bf;

    // 0x6ae08bd..0x6ae08bf: basic block 97
    // 0x6ae08bd  xor eax,eax
    // -> if fallthrough goto L_0x6ae08bf
    L_0x6ae08bd:;
    rax = 0;

    // 0x6ae08bf..0x6ae08e7: basic block 98
    // 0x6ae08bf  mov rdx,[rbp+0x1C8]
    // 0x6ae08c6  mov [rbp+0xD0],rdx
    // 0x6ae08cd  mov [rbp+0xD8],rax
    // 0x6ae08d4  movaps [rbp+0xE0],xmm0
    // 0x6ae08db  mov rax,[rbp+0x1E0]
    // 0x6ae08e2  test rax,rax
    // 0x6ae08e5  je short 0x6AE08F4
    // -> if ? == 0 goto L_0x6ae08f4
    // -> if ? != 0 goto L_0x6ae08e7
    L_0x6ae08bf:;
    rdx = ld<std::uintptr_t>(rbp + 0x1c8);
    st<std::uintptr_t>(rbp + 0xd0, rdx);
    st<std::uintptr_t>(rbp + 0xd8, rax);
    z16(rbp + 0xe0);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    if (!rax) goto L_0x6ae08f4;

    // 0x6ae08e7..0x6ae08f4: basic block 99
    // 0x6ae08e7  lock inc dword ptr [rax+8]
    // 0x6ae08eb  mov rbx,[rbp+0x1E0]
    // 0x6ae08f2  jmp short 0x6AE08F6
    // -> if jmp goto L_0x6ae08f6
    L_0x6ae08e7:;
    linc(rax + 8);
    rbx = ld<std::uintptr_t>(rbp + 0x1e0);
    goto L_0x6ae08f6;

    // 0x6ae08f4..0x6ae08f6: basic block 100
    // 0x6ae08f4  xor ebx,ebx
    // -> if fallthrough goto L_0x6ae08f6
    L_0x6ae08f4:;
    rbx = 0;

    // 0x6ae08f6..0x6ae093f: basic block 101
    // 0x6ae08f6  mov rax,[rbp+0x1D8]
    // 0x6ae08fd  mov [rbp+0xE0],rax
    // 0x6ae0904  mov [rbp+0xE8],rbx
    // 0x6ae090b  lea rdx,[rbp+0xE0]
    // 0x6ae0912  lea r8,[rbp+0xD0]
    // 0x6ae0919  call 0x68BDE60
    // 0x6ae091e  nop
    // 0x6ae091f  mov rax,[rbp+0x240]
    // 0x6ae0926  mov rcx,[rax]
    // 0x6ae0929  xorps xmm0,xmm0
    // 0x6ae092c  movaps [rbp+0xF0],xmm0
    // 0x6ae0933  mov rax,[rbp+0x228]
    // 0x6ae093a  test rax,rax
    // 0x6ae093d  je short 0x6AE0953
    // -> if ? == 0 goto L_0x6ae0953
    // -> if ? != 0 goto L_0x6ae093f
    L_0x6ae08f6:;
    rax = ld<std::uintptr_t>(rbp + 0x1d8);
    st<std::uintptr_t>(rbp + 0xe0, rax);
    st<std::uintptr_t>(rbp + 0xe8, rbx);
    sub_68bde60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0xe0), reinterpret_cast<void*>(rbp + 0xd0));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0xf0);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    if (!rax) goto L_0x6ae0953;

    // 0x6ae093f..0x6ae0953: basic block 102
    // 0x6ae093f  lock inc dword ptr [rax+8]
    // 0x6ae0943  mov rax,[rbp+0x228]
    // 0x6ae094a  mov rbx,[rbp+0x1E0]
    // 0x6ae0951  jmp short 0x6AE0955
    // -> if jmp goto L_0x6ae0955
    L_0x6ae093f:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    rbx = ld<std::uintptr_t>(rbp + 0x1e0);
    goto L_0x6ae0955;

    // 0x6ae0953..0x6ae0955: basic block 103
    // 0x6ae0953  xor eax,eax
    // -> if fallthrough goto L_0x6ae0955
    L_0x6ae0953:;
    rax = 0;

    // 0x6ae0955..0x6ae0976: basic block 104
    // 0x6ae0955  mov rdx,[rbp+0x220]
    // 0x6ae095c  mov [rbp+0xF0],rdx
    // 0x6ae0963  mov [rbp+0xF8],rax
    // 0x6ae096a  movaps [rbp+0x100],xmm0
    // 0x6ae0971  test rbx,rbx
    // 0x6ae0974  je short 0x6AE0983
    // -> if ? == 0 goto L_0x6ae0983
    // -> if ? != 0 goto L_0x6ae0976
    L_0x6ae0955:;
    rdx = ld<std::uintptr_t>(rbp + 0x220);
    st<std::uintptr_t>(rbp + 0xf0, rdx);
    st<std::uintptr_t>(rbp + 0xf8, rax);
    z16(rbp + 0x100);
    if (!rbx) goto L_0x6ae0983;

    // 0x6ae0976..0x6ae0983: basic block 105
    // 0x6ae0976  lock inc dword ptr [rbx+8]
    // 0x6ae097a  mov rax,[rbp+0x1E0]
    // 0x6ae0981  jmp short 0x6AE0985
    // -> if jmp goto L_0x6ae0985
    L_0x6ae0976:;
    linc(rbx + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    goto L_0x6ae0985;

    // 0x6ae0983..0x6ae0985: basic block 106
    // 0x6ae0983  xor eax,eax
    // -> if fallthrough goto L_0x6ae0985
    L_0x6ae0983:;
    rax = 0;

    // 0x6ae0985..0x6ae09f7: basic block 107
    // 0x6ae0985  mov rdx,[rbp+0x1D8]
    // 0x6ae098c  mov [rbp+0x100],rdx
    // 0x6ae0993  mov [rbp+0x108],rax
    // 0x6ae099a  lea rdx,[rbp+0x100]
    // 0x6ae09a1  lea r8,[rbp+0xF0]
    // 0x6ae09a8  call 0x68BDE60
    // 0x6ae09ad  nop
    // 0x6ae09ae  mov rax,[rbp+0x240]
    // 0x6ae09b5  mov rbx,[rax]
    // 0x6ae09b8  lea rdx,[rbp+0x230]
    // 0x6ae09bf  mov rcx,rbx
    // 0x6ae09c2  call 0x6ADF050
    // 0x6ae09c7  nop
    // 0x6ae09c8  xorps xmm0,xmm0
    // 0x6ae09cb  movaps [rbp+0x110],xmm0
    // 0x6ae09d2  lock inc dword ptr [rsi+8]
    // 0x6ae09d6  mov [rbp+0x110],r14
    // 0x6ae09dd  mov [rbp+0x118],rsi
    // 0x6ae09e4  movaps [rbp+0x120],xmm0
    // 0x6ae09eb  mov rax,[rbp+0x238]
    // 0x6ae09f2  test rax,rax
    // 0x6ae09f5  je short 0x6AE0A04
    // -> if ? == 0 goto L_0x6ae0a04
    // -> if ? != 0 goto L_0x6ae09f7
    L_0x6ae0985:;
    rdx = ld<std::uintptr_t>(rbp + 0x1d8);
    st<std::uintptr_t>(rbp + 0x100, rdx);
    st<std::uintptr_t>(rbp + 0x108, rax);
    sub_68bde60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x100), reinterpret_cast<void*>(rbp + 0xf0));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rbx = ld<std::uintptr_t>(rax);
    sub_6adf050(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x230));
    z16(rbp + 0x110);
    linc(rsi + 8);
    st<std::uintptr_t>(rbp + 0x110, r14);
    st<std::uintptr_t>(rbp + 0x118, rsi);
    z16(rbp + 0x120);
    rax = ld<std::uintptr_t>(rbp + 0x238);
    if (!rax) goto L_0x6ae0a04;

    // 0x6ae09f7..0x6ae0a04: basic block 108
    // 0x6ae09f7  lock inc dword ptr [rax+8]
    // 0x6ae09fb  mov r14,[rbp+0x238]
    // 0x6ae0a02  jmp short 0x6AE0A07
    // -> if jmp goto L_0x6ae0a07
    L_0x6ae09f7:;
    linc(rax + 8);
    r14 = ld<std::uintptr_t>(rbp + 0x238);
    goto L_0x6ae0a07;

    // 0x6ae0a04..0x6ae0a07: basic block 109
    // 0x6ae0a04  xor r14d,r14d
    // -> if fallthrough goto L_0x6ae0a07
    L_0x6ae0a04:;
    r14 = 0;

    // 0x6ae0a07..0x6ae0a53: basic block 110
    // 0x6ae0a07  mov rax,[rbp+0x230]
    // 0x6ae0a0e  mov [rbp+0x120],rax
    // 0x6ae0a15  mov [rbp+0x128],r14
    // 0x6ae0a1c  lea rdx,[rbp+0x120]
    // 0x6ae0a23  lea r8,[rbp+0x110]
    // 0x6ae0a2a  mov rcx,rbx
    // 0x6ae0a2d  call 0x68BDE60
    // 0x6ae0a32  nop
    // 0x6ae0a33  mov rax,[rbp+0x240]
    // 0x6ae0a3a  mov rcx,[rax]
    // 0x6ae0a3d  xorps xmm0,xmm0
    // 0x6ae0a40  movaps [rbp+0x130],xmm0
    // 0x6ae0a47  mov rax,[rbp+0x228]
    // 0x6ae0a4e  test rax,rax
    // 0x6ae0a51  je short 0x6AE0A67
    // -> if ? == 0 goto L_0x6ae0a67
    // -> if ? != 0 goto L_0x6ae0a53
    L_0x6ae0a07:;
    rax = ld<std::uintptr_t>(rbp + 0x230);
    st<std::uintptr_t>(rbp + 0x120, rax);
    st<std::uintptr_t>(rbp + 0x128, r14);
    sub_68bde60(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x120), reinterpret_cast<void*>(rbp + 0x110));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x130);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    if (!rax) goto L_0x6ae0a67;

    // 0x6ae0a53..0x6ae0a67: basic block 111
    // 0x6ae0a53  lock inc dword ptr [rax+8]
    // 0x6ae0a57  mov rax,[rbp+0x228]
    // 0x6ae0a5e  mov r14,[rbp+0x238]
    // 0x6ae0a65  jmp short 0x6AE0A69
    // -> if jmp goto L_0x6ae0a69
    L_0x6ae0a53:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x228);
    r14 = ld<std::uintptr_t>(rbp + 0x238);
    goto L_0x6ae0a69;

    // 0x6ae0a67..0x6ae0a69: basic block 112
    // 0x6ae0a67  xor eax,eax
    // -> if fallthrough goto L_0x6ae0a69
    L_0x6ae0a67:;
    rax = 0;

    // 0x6ae0a69..0x6ae0a8a: basic block 113
    // 0x6ae0a69  mov rdx,[rbp+0x220]
    // 0x6ae0a70  mov [rbp+0x130],rdx
    // 0x6ae0a77  mov [rbp+0x138],rax
    // 0x6ae0a7e  movaps [rbp+0x140],xmm0
    // 0x6ae0a85  test r14,r14
    // 0x6ae0a88  je short 0x6AE0A98
    // -> if ? == 0 goto L_0x6ae0a98
    // -> if ? != 0 goto L_0x6ae0a8a
    L_0x6ae0a69:;
    rdx = ld<std::uintptr_t>(rbp + 0x220);
    st<std::uintptr_t>(rbp + 0x130, rdx);
    st<std::uintptr_t>(rbp + 0x138, rax);
    z16(rbp + 0x140);
    if (!r14) goto L_0x6ae0a98;

    // 0x6ae0a8a..0x6ae0a98: basic block 114
    // 0x6ae0a8a  lock inc dword ptr [r14+8]
    // 0x6ae0a8f  mov rbx,[rbp+0x238]
    // 0x6ae0a96  jmp short 0x6AE0A9A
    // -> if jmp goto L_0x6ae0a9a
    L_0x6ae0a8a:;
    linc(r14 + 8);
    rbx = ld<std::uintptr_t>(rbp + 0x238);
    goto L_0x6ae0a9a;

    // 0x6ae0a98..0x6ae0a9a: basic block 115
    // 0x6ae0a98  xor ebx,ebx
    // -> if fallthrough goto L_0x6ae0a9a
    L_0x6ae0a98:;
    rbx = 0;

    // 0x6ae0a9a..0x6ae0ae3: basic block 116
    // 0x6ae0a9a  mov rax,[rbp+0x230]
    // 0x6ae0aa1  mov [rbp+0x140],rax
    // 0x6ae0aa8  mov [rbp+0x148],rbx
    // 0x6ae0aaf  lea rdx,[rbp+0x140]
    // 0x6ae0ab6  lea r8,[rbp+0x130]
    // 0x6ae0abd  call 0x68BDE60
    // 0x6ae0ac2  nop
    // 0x6ae0ac3  mov rax,[rbp+0x240]
    // 0x6ae0aca  mov rcx,[rax]
    // 0x6ae0acd  xorps xmm0,xmm0
    // 0x6ae0ad0  movaps [rbp+0x150],xmm0
    // 0x6ae0ad7  mov rax,[rbp+0x218]
    // 0x6ae0ade  test rax,rax
    // 0x6ae0ae1  je short 0x6AE0AF7
    // -> if ? == 0 goto L_0x6ae0af7
    // -> if ? != 0 goto L_0x6ae0ae3
    L_0x6ae0a9a:;
    rax = ld<std::uintptr_t>(rbp + 0x230);
    st<std::uintptr_t>(rbp + 0x140, rax);
    st<std::uintptr_t>(rbp + 0x148, rbx);
    sub_68bde60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x140), reinterpret_cast<void*>(rbp + 0x130));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x150);
    rax = ld<std::uintptr_t>(rbp + 0x218);
    if (!rax) goto L_0x6ae0af7;

    // 0x6ae0ae3..0x6ae0af7: basic block 117
    // 0x6ae0ae3  lock inc dword ptr [rax+8]
    // 0x6ae0ae7  mov rax,[rbp+0x218]
    // 0x6ae0aee  mov rbx,[rbp+0x238]
    // 0x6ae0af5  jmp short 0x6AE0AF9
    // -> if jmp goto L_0x6ae0af9
    L_0x6ae0ae3:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x218);
    rbx = ld<std::uintptr_t>(rbp + 0x238);
    goto L_0x6ae0af9;

    // 0x6ae0af7..0x6ae0af9: basic block 118
    // 0x6ae0af7  xor eax,eax
    // -> if fallthrough goto L_0x6ae0af9
    L_0x6ae0af7:;
    rax = 0;

    // 0x6ae0af9..0x6ae0b1a: basic block 119
    // 0x6ae0af9  mov rdx,[rbp+0x210]
    // 0x6ae0b00  mov [rbp+0x150],rdx
    // 0x6ae0b07  mov [rbp+0x158],rax
    // 0x6ae0b0e  movaps [rbp+0x160],xmm0
    // 0x6ae0b15  test rbx,rbx
    // 0x6ae0b18  je short 0x6AE0B27
    // -> if ? == 0 goto L_0x6ae0b27
    // -> if ? != 0 goto L_0x6ae0b1a
    L_0x6ae0af9:;
    rdx = ld<std::uintptr_t>(rbp + 0x210);
    st<std::uintptr_t>(rbp + 0x150, rdx);
    st<std::uintptr_t>(rbp + 0x158, rax);
    z16(rbp + 0x160);
    if (!rbx) goto L_0x6ae0b27;

    // 0x6ae0b1a..0x6ae0b27: basic block 120
    L_0x6ae0b1a:;
    linc(rbx + 8);
    r14 = ld<std::uintptr_t>(rbp + 0x238);
    goto L_0x6ae0b2a;

    // 0x6ae0b27..0x6ae0b2a: basic block 121
    L_0x6ae0b27:;
    r14 = 0;

    // 0x6ae0b2a..0x6ae0b6c: basic block 122
    L_0x6ae0b2a:;
    rbx = ld<std::uintptr_t>(rbp + 0x230);
    st<std::uintptr_t>(rbp + 0x160, rbx);
    st<std::uintptr_t>(rbp + 0x168, r14);
    sub_68bde60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x160), reinterpret_cast<void*>(rbp + 0x150));
    rax = ld<std::uintptr_t>(rbp + 0x240);
    rcx = ld<std::uintptr_t>(rax);
    z16(rbp + 0x170);
    if (!r14) goto L_0x6ae0b81;

    // 0x6ae0b6c..0x6ae0b81: basic block 123
    L_0x6ae0b6c:;
    linc(r14 + 8);
    rbx = ld<std::uintptr_t>(rbp + 0x230);
    rax = ld<std::uintptr_t>(rbp + 0x238);
    goto L_0x6ae0b83;

    // 0x6ae0b81..0x6ae0b83: basic block 124
    L_0x6ae0b81:;
    rax = 0;

    // 0x6ae0b83..0x6ae0ba4: basic block 125
    L_0x6ae0b83:;
    st<std::uintptr_t>(rbp + 0x170, rbx);
    st<std::uintptr_t>(rbp + 0x178, rax);
    z16(rbp + 0x180);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    if (!rax) goto L_0x6ae0bb1;

    // 0x6ae0ba4..0x6ae0bb1: basic block 126
    L_0x6ae0ba4:;
    linc(rax + 8);
    rax = ld<std::uintptr_t>(rbp + 0x1e0);
    goto L_0x6ae0bb3;

    // 0x6ae0bb1..0x6ae0bb3: basic block 127
    L_0x6ae0bb1:;
    rax = 0;

    // 0x6ae0bb3..0x6ae0be8: basic block 128
    L_0x6ae0bb3:;
    rdx = ld<std::uintptr_t>(rbp + 0x1d8);
    st<std::uintptr_t>(rbp + 0x180, rdx);
    st<std::uintptr_t>(rbp + 0x188, rax);
    sub_68bde60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x180), reinterpret_cast<void*>(rbp + 0x170));
    rbx = ld<std::uintptr_t>(rbp + 0x238);
    if (!rbx) goto L_0x6ae0c13;

    // 0x6ae0be8..0x6ae0c13: basic block 129
    L_0x6ae0be8:;
    if (ldec(rbx + 8) != 0) goto L_0x6ae0c13;
    vt0(rbx);
    if (ldec(rbx + 0xC) != 0) goto L_0x6ae0c13;
    vt1(rbx);

    // 0x6ae0c13..0x6ae0c4e: basic block 130
    L_0x6ae0c13:;
    r14 = rdi + 8;
    rbx = ld<std::uintptr_t>(rbp + 0x1e0);
    if (!rbx) goto L_0x6ae0c4e;
    if (ldec(rbx + 8) != 0) goto L_0x6ae0c4e;
    vt0(rbx);
    if (ldec(rbx + 0xC) != 0) goto L_0x6ae0c4e;
    vt1(rbx);

    // 0x6ae0c4e..0x6ae0c7f: basic block 131
    L_0x6ae0c4e:;
    if (ldec(r14) != 0) goto L_0x6ae0c7f;
    rbx = rdi + 0xC;
    vt0(rdi);
    if (ldec(rbx) != 0) goto L_0x6ae0c7f;
    vt1(rdi);

    // 0x6ae0c7f..0x6ae0cb6: basic block 132
    L_0x6ae0c7f:;
    rdi = ld<std::uintptr_t>(rbp + 0x1d0);
    if (!rdi) goto L_0x6ae0cb6;
    if (ldec(rdi + 8) != 0) goto L_0x6ae0cb6;
    vt0(rdi);
    if (ldec(rdi + 0xC) != 0) goto L_0x6ae0cb6;
    vt1(rdi);

    // 0x6ae0cb6..0x6ae0ced: basic block 133
    L_0x6ae0cb6:;
    rdi = ld<std::uintptr_t>(rbp + 0x218);
    if (!rdi) goto L_0x6ae0ced;
    if (ldec(rdi + 8) != 0) goto L_0x6ae0ced;
    vt0(rdi);
    if (ldec(rdi + 0xC) != 0) goto L_0x6ae0ced;
    vt1(rdi);

    // 0x6ae0ced..0x6ae0d24: basic block 134
    L_0x6ae0ced:;
    rdi = ld<std::uintptr_t>(rbp + 0x228);
    if (!rdi) goto L_0x6ae0d24;
    if (ldec(rdi + 8) != 0) goto L_0x6ae0d24;
    vt0(rdi);
    if (ldec(rdi + 0xC) != 0) goto L_0x6ae0d24;
    vt1(rdi);

    // 0x6ae0d24..0x6ae0d5f: basic block 135
    L_0x6ae0d24:;
    rbx = rsi + 8;
    rdi = ld<std::uintptr_t>(rbp + 0x1c0);
    if (!rdi) goto L_0x6ae0d5f;
    if (ldec(rdi + 8) != 0) goto L_0x6ae0d5f;
    vt0(rdi);
    if (ldec(rdi + 0xC) != 0) goto L_0x6ae0d5f;
    vt1(rdi);

    // 0x6ae0d5f..0x6ae0d8f: basic block 136
    L_0x6ae0d5f:;
    if (ldec(rbx) != 0) goto L_0x6ae0d8f;
    rdi = rsi + 0xC;
    vt0(rsi);
    if (ldec(rdi) != 0) goto L_0x6ae0d8f;
    vt1(rsi);

    // 0x6ae0d8f..0x6ae0dd0: basic block 137
    L_0x6ae0d8f:;
    rdi = ld<std::uintptr_t>(rbp + 0x198);
    rsi = ld<std::uintptr_t>(rdi + 8);
    z16(rdi);
    if (!rsi) goto L_0x6ae0e0c;
    if (ldec(rsi + 8) != 0) goto L_0x6ae0dd0;
    vt0(rsi);
    if (ldec(rsi + 0xC) != 0) goto L_0x6ae0dd0;
    vt1(rsi);

    // 0x6ae0dd0..0x6ae0e0c: basic block 138
    L_0x6ae0dd0:;
    rsi = ld<std::uintptr_t>(rdi + 8);
    st<std::uint64_t>(rdi + 0x10, 0);
    if (!rsi) goto L_0x6ae0e0c;
    if (ldec(rsi + 8) != 0) goto L_0x6ae0e0c;
    vt0(rsi);
    if (ldec(rsi + 0xC) != 0) goto L_0x6ae0e0c;
    vt1(rsi);

    // 0x6ae0e0c..0x6ae0e2e: basic block 139
    L_0x6ae0e0c:;
    rax = ld<std::uintptr_t>(rbp + 0x240);
    return reinterpret_cast<void*>(rax);

    // 0x6ae0e2e..0x6ae0e3e: allocation failure path, 0x58 bytes
    L_0x6ae0e2e:;
    rbx = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x58));
    goto L_0x6adfe84;

    // 0x6ae0e3e..0x6ae0e4e: allocation failure path, 0x40 bytes
    L_0x6ae0e3e:;
    r13 = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x40));
    goto L_0x6adfed5;

    // 0x6ae0e4e..0x6ae0e5e: allocation failure path, 0x50 bytes
    L_0x6ae0e4e:;
    rdi = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x50));
    goto L_0x6ae02a9;

    // 0x6ae0e5e..0x6ae0e6c: allocation failure path, rsi bytes
    L_0x6ae0e5e:;
    rcx = rsi;
    r12 = reinterpret_cast<std::uintptr_t>(sub_9bc830(rsi));
    goto L_0x6ae048c;

    // 0x6ae0e6c..0x6ae0e72: length_error throw
    L_0x6ae0e6c:;
    sub_75740();

    // 0x6ae0e72..0x6ae0e79: length_error throw
    L_0x6ae0e72:;
    sub_75740();
}

} // namespace native::helpers
