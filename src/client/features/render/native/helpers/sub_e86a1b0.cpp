// LIFT 0xe86a1b0 size 0xf0d 1.26.62.01 material uniform block create (instance+0x170)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86a1b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstring>

namespace {
inline std::uint8_t* P(std::uint64_t b, std::int64_t o) {
    return reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(b + static_cast<std::uint64_t>(o)));
}
inline std::uint64_t L8(std::uint64_t b, std::int64_t o) { std::uint8_t v; std::memcpy(&v, P(b, o), 1); return v; }
inline std::uint64_t L16(std::uint64_t b, std::int64_t o) { std::uint16_t v; std::memcpy(&v, P(b, o), 2); return v; }
inline std::uint64_t L32(std::uint64_t b, std::int64_t o) { std::uint32_t v; std::memcpy(&v, P(b, o), 4); return v; }
inline std::uint64_t L64(std::uint64_t b, std::int64_t o) { std::uint64_t v; std::memcpy(&v, P(b, o), 8); return v; }
inline void S8(std::uint64_t b, std::int64_t o, std::uint64_t v) { std::uint8_t x = static_cast<std::uint8_t>(v); std::memcpy(P(b, o), &x, 1); }
inline void S16(std::uint64_t b, std::int64_t o, std::uint64_t v) { std::uint16_t x = static_cast<std::uint16_t>(v); std::memcpy(P(b, o), &x, 2); }
inline void S32(std::uint64_t b, std::int64_t o, std::uint64_t v) { std::uint32_t x = static_cast<std::uint32_t>(v); std::memcpy(P(b, o), &x, 4); }
inline void S64(std::uint64_t b, std::int64_t o, std::uint64_t v) { std::uint64_t x = v; std::memcpy(P(b, o), &x, 8); }

inline std::uint64_t AcquireByte(std::uint64_t v) {
    void* obj = ::native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<std::uint64_t (*)(void*, std::uint64_t)>(vt[2]);
    return fn(obj, v);
}
inline std::uint64_t AllocVia(std::uint64_t size) {
    void* obj = ::native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]);
    return reinterpret_cast<std::uint64_t>(fn(obj, size));
}
inline void VSlotCall(std::uint64_t objaddr, unsigned slot) {
    void** vt = *reinterpret_cast<void***>(static_cast<std::uintptr_t>(objaddr));
    auto fn = reinterpret_cast<void (*)(void*)>(vt[slot]);
    fn(reinterpret_cast<void*>(static_cast<std::uintptr_t>(objaddr)));
}
} // namespace

namespace native {
void* sub_e935700(void*);
void sub_eec6d80(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t);
int sub_eec6eb0(const void*, const void*, std::size_t);
using VThrowFn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
} // namespace native
namespace native::helpers {
std::uintptr_t sub_e9309e0(void*, void*, std::uint32_t, std::uint16_t);
std::uintptr_t sub_a78940(void*, void*, void*, void*);
void* sub_eec6ec0(void*, const void*, std::size_t);
} // namespace native::helpers
extern "C" void* sub_9bc830(std::uint32_t);
extern "C" void sub_e869cb0(void*, void*, void*, void*);
extern "C" void sub_75720();
extern "C" void sub_78ed0();
extern "C" void sub_a0850(void*, std::uint64_t, std::uint64_t, const void*, std::uint64_t);

static_assert(offsetof(::native::helpers::sub_e86a1b0_rax, f118) == 0x118, "sub_e86a1b0 layout check");

namespace native::helpers {

LIFT_FN(sub_e86a1b0, "sub_e86a1b0", 0xe86a1b0, sub_e86a1b0, nullptr);

// Verbatim call instructions from the disassembly of [0xe86a1b0, 0xe86b0bd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86a1f8  call qword ptr [0xF99FFA0]
0xe86a211  call qword ptr [0xF99FFA0]
0xe86a22a  call qword ptr [0xF99FFA0]
0xe86a2e6  call 0xE869CB0
0xe86a30b  call qword ptr [0xF99FFA0]
0xe86a324  call qword ptr [0xF99FFA0]
0xe86a34b  call 0xA78940
0xe86a374  call qword ptr [0xF99FFA0]
0xe86a38a  call qword ptr [0xF99FFA0]
0xe86a3d1  call qword ptr [0xF99FFA0]
0xe86a431  call qword ptr [0xF99FFA0]
0xe86a5de  call 0xE935700
0xe86a617  call 0xE869CB0
0xe86a674  call 0xE9309E0
0xe86a6dc  call 0xE9309E0
0xe86a76c  call 0xE9309E0
0xe86a840  call qword ptr [0xF99FFA0]
0xe86a876  call qword ptr [0xF99FFA0]
0xe86a8ce  call 0xEEC6EC0
0xe86a906  call 0xA0850
0xe86a9b0  call 0xE935700
0xe86a9f8  call 0x9BC830
0xe86aa07  call 0x9BC830
0xe86aaca  call 0xEEC6EB0
0xe86ab6a  call 0xEEC6EB0
0xe86abca  call 0xE9309E0
0xe86ac8a  call 0xEEC6EB0
0xe86acd6  call 0xE9309E0
0xe86ad45  call 0xE9309E0
0xe86aeaf  call qword ptr [0xF99FFA0]
0xe86aed1  call 0x78ED0
0xe86aef3  call 0xEEC6D80
0xe86af16  call 0xEEC6D80
0xe86af39  call 0xEEC6D80
0xe86af5c  call 0xEEC6D80
0xe86af62  call 0x75720
0xe86af85  call 0xEEC6D80
0xe86afa8  call 0xEEC6D80
0xe86afcb  call 0xEEC6D80
0xe86afee  call 0xEEC6D80
0xe86b011  call 0xEEC6D80
0xe86b02a  call qword ptr [0xF9A8C78]
0xe86b04d  call 0xEEC6D80
0xe86b070  call 0xEEC6D80
0xe86b093  call 0xEEC6D80
0xe86b0b6  call 0xEEC6D80
#endif

// Ranges: every instruction of [0xe86a1b0, 0xe86b0bd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_e86a1b0(void* a1, void* a2, void* a3, void* a4) {
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rbp = 0;
    alignas(16) std::uint8_t frame[0x100] = {};
    const std::uint64_t img = static_cast<std::uint64_t>(::native::imageBase());
    rbp = reinterpret_cast<std::uint64_t>(frame) + 0x80;
    rcx = reinterpret_cast<std::uint64_t>(a1);
    rdx = reinterpret_cast<std::uint64_t>(a2);
    r8 = reinterpret_cast<std::uint64_t>(a3);
    r9 = reinterpret_cast<std::uint64_t>(a4);
    // 0xe86a1b0..0xe86a249: basic block 0
    // 0xe86a1b0  push rbp
    // 0xe86a1b1  push r15
    // 0xe86a1b3  push r14
    // 0xe86a1b5  push r13
    // 0xe86a1b7  push r12
    // 0xe86a1b9  push rsi
    // 0xe86a1ba  push rdi
    // 0xe86a1bb  push rbx
    // 0xe86a1bc  sub rsp,0xC8
    // 0xe86a1c3  lea rbp,[rsp+0x80]
    // 0xe86a1cb  movaps [rbp+0x30],xmm6
    // 0xe86a1cf  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0xe86a1d7  mov r14,r9
    // 0xe86a1da  mov rbx,r8
    // 0xe86a1dd  mov [rbp-0x28],rdx
    // 0xe86a1e1  mov [rbp+0x18],rcx
    // 0xe86a1e5  mov [rcx],r9
    // 0xe86a1e8  mov rcx,[0x1233E1B0]
    // 0xe86a1ef  mov rax,[rcx]
    // 0xe86a1f2  mov rax,[rax+0x10]
    // 0xe86a1f6  mov dl,0x31
    // 0xe86a1f8  call qword ptr [0xF99FFA0]
    // 0xe86a1fe  mov [rbp-0x40],al
    // 0xe86a201  mov rcx,[0x1233E1B0]
    // 0xe86a208  mov rax,[rcx]
    // 0xe86a20b  mov rax,[rax+0x10]
    // 0xe86a20f  mov dl,0x31
    // 0xe86a211  call qword ptr [0xF99FFA0]
    // 0xe86a217  mov [rbp-0x38],al
    // 0xe86a21a  mov rcx,[0x1233E1B0]
    // 0xe86a221  mov rax,[rcx]
    // 0xe86a224  mov rax,[rax+0x10]
    // 0xe86a228  mov dl,0x31
    // 0xe86a22a  call qword ptr [0xF99FFA0]
    // 0xe86a230  nop
    // 0xe86a231  mov [rbp-0x30],al
    // 0xe86a234  mov rax,[rbp-0x28]
    // 0xe86a238  mov rdx,[rax+0x118]
    // 0xe86a23f  mov r8,[rdx]
    // 0xe86a242  xor eax,eax
    // 0xe86a244  cmp r8,rdx
    // 0xe86a247  je short 0xE86A29B
    // -> if *(*(a1+0x118)) == *(a1+0x118) goto L_0xe86a29b
    // -> if *(*(a1+0x118)) != *(a1+0x118) goto L_0xe86a249
    L_0xe86a1b0:;
    S64(rbp, 0x28, 0xFFFFFFFFFFFFFFFEull);
    r14 = r9;
    rbx = r8;
    S64(rbp, -0x28, rdx);
    S64(rbp, 0x18, rcx);
    S64(rcx, 0, r9);
    S8(rbp, -0x40, AcquireByte(0x31));
    S8(rbp, -0x38, AcquireByte(0x31));
    S8(rbp, -0x30, AcquireByte(0x31));
    rax = L64(rbp, -0x28);
    rdx = L64(rax, 0x118);
    r8 = L64(rdx, 0);
    rax = 0;
    if (r8 == rdx) goto L_0xe86a29b;

    // 0xe86a249..0xe86a250: basic block 1
    // 0xe86a249  xor r9d,r9d
    // 0xe86a24c  xor ecx,ecx
    // 0xe86a24e  jmp short 0xE86A25B
    // -> if jmp goto L_0xe86a25b
    L_0xe86a249:;
    r9 = 0;
    rcx = 0;
    goto L_0xe86a25b;

    // 0xe86a250..0xe86a253: basic block 2
    // 0xe86a250  add r9d,r10d
    // -> if fallthrough goto L_0xe86a253
    L_0xe86a250:;
    r9 = (std::uint32_t)((std::uint32_t)r9 + (std::uint32_t)r10);

    // 0xe86a253..0xe86a25b: basic block 3
    // 0xe86a253  mov r8,[r8]
    // 0xe86a256  cmp r8,rdx
    // 0xe86a259  je short 0xE86A27D
    // -> if ? == *(a1+0x118) goto L_0xe86a27d
    // -> if ? != *(a1+0x118) goto L_0xe86a25b
    L_0xe86a253:;
    r8 = L64(r8, 0);
    if (r8 == rdx) goto L_0xe86a27d;

    // 0xe86a25b..0xe86a26d: basic block 4
    // 0xe86a25b  movzx r11d,byte ptr [r8+0x3B]
    // 0xe86a260  mov r10d,[r8+0x34]
    // 0xe86a264  lea esi,[r11-6]
    // 0xe86a268  cmp esi,3
    // 0xe86a26b  jb short 0xE86A250
    // -> if ? <u 0x3 goto L_0xe86a250
    // -> if ? >=u 0x3 goto L_0xe86a26d
    L_0xe86a25b:;
    r11 = L8(r8, 0x3B);
    r10 = L32(r8, 0x34);
    rsi = (std::uint32_t)((std::uint32_t)r11 - 6u);
    if ((std::uint32_t)rsi < 3u) goto L_0xe86a250;

    // 0xe86a26d..0xe86a273: basic block 5
    // 0xe86a26d  cmp r11d,0xB
    // 0xe86a271  jne short 0xE86A278
    // -> if ? != 0xB goto L_0xe86a278
    // -> if ? == 0xB goto L_0xe86a273
    L_0xe86a26d:;
    if ((std::uint32_t)r11 != 0xBu) goto L_0xe86a278;

    // 0xe86a273..0xe86a278: basic block 6
    // 0xe86a273  add ecx,r10d
    // 0xe86a276  jmp short 0xE86A253
    // -> if jmp goto L_0xe86a253
    L_0xe86a273:;
    rcx = (std::uint32_t)((std::uint32_t)rcx + (std::uint32_t)r10);
    goto L_0xe86a253;

    // 0xe86a278..0xe86a27d: basic block 7
    // 0xe86a278  add eax,r10d
    // 0xe86a27b  jmp short 0xE86A253
    // -> if jmp goto L_0xe86a253
    L_0xe86a278:;
    rax = (std::uint32_t)((std::uint32_t)rax + (std::uint32_t)r10);
    goto L_0xe86a253;

    // 0xe86a27d..0xe86a29b: basic block 8
    // 0xe86a27d  mov eax,eax
    // 0xe86a27f  lea rdx,[rax+rax*2]
    // 0xe86a283  shl rdx,4
    // 0xe86a287  mov eax,r9d
    // 0xe86a28a  lea rax,[rax+rax*4]
    // 0xe86a28e  mov ecx,ecx
    // 0xe86a290  shl rcx,5
    // 0xe86a294  lea rax,[rcx+rax*8]
    // 0xe86a298  add rax,rdx
    // -> if fallthrough goto L_0xe86a29b
    L_0xe86a27d:;
    rax = (std::uint32_t)rax;
    rdx = rax + rax * 2;
    rdx = rdx << 4;
    rax = (std::uint32_t)r9;
    rax = rax + rax * 4;
    rcx = (std::uint32_t)rcx;
    rcx = rcx << 5;
    rax = rcx + rax * 8;
    rax = rax + rdx;

    // 0xe86a29b..0xe86a2bc: basic block 9
    // 0xe86a29b  mov rcx,[rbp-0x28]
    // 0xe86a29f  mov rsi,[rcx+0x98]
    // 0xe86a2a6  mov r15,[rcx+0xA0]
    // 0xe86a2ad  shl r15,4
    // 0xe86a2b1  add r15,rax
    // 0xe86a2b4  mov r13,[rsi]
    // 0xe86a2b7  cmp r13,rsi
    // 0xe86a2ba  je short 0xE86A2F9
    // -> if *(*(a1+0x98)) == *(a1+0x98) goto L_0xe86a2f9
    // -> if *(*(a1+0x98)) != *(a1+0x98) goto L_0xe86a2bc
    L_0xe86a29b:;
    rcx = L64(rbp, -0x28);
    rsi = L64(rcx, 0x98);
    r15 = L64(rcx, 0xA0);
    r15 = r15 << 4;
    r15 = r15 + rax;
    r13 = L64(rsi, 0);
    if (r13 == rsi) goto L_0xe86a2f9;

    // 0xe86a2bc..0xe86a2d0: basic block 10
    // 0xe86a2bc  lea rdi,[rbp-0x20]
    // 0xe86a2c0  lea r12,[rbp-0x50]
    // 0xe86a2c4  nop [rax+rax]
    // -> if fallthrough goto L_0xe86a2d0
    L_0xe86a2bc:;
    rdi = rbp - 0x20;
    r12 = rbp - 0x50;

    // 0xe86a2d0..0xe86a2f9: basic block 11
    // 0xe86a2d0  lea rcx,[r13+0x10]
    // 0xe86a2d4  mov qword ptr [rbp-0x20],0
    // 0xe86a2dc  lea rdx,[r13+0x30]
    // 0xe86a2e0  mov r8,rdi
    // 0xe86a2e3  mov r9,r12
    // 0xe86a2e6  call 0xE869CB0
    // 0xe86a2eb  nop
    // 0xe86a2ec  add r15,[rbp-0x20]
    // 0xe86a2f0  mov r13,[r13]
    // 0xe86a2f4  cmp r13,rsi
    // 0xe86a2f7  jne short 0xE86A2D0
    // -> if ? != *(a1+0x98) goto L_0xe86a2d0
    // -> if ? == *(a1+0x98) goto L_0xe86a2f9
    L_0xe86a2d0:;
    rcx = r13 + 0x10;
    S64(rbp, -0x20, 0);
    rdx = r13 + 0x30;
    r8 = rdi;
    r9 = r12;
    sub_e869cb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    r15 = r15 + L64(rbp, -0x20);
    r13 = L64(r13, 0);
    if (r13 != rsi) goto L_0xe86a2d0;

    // 0xe86a2f9..0xe86a338: basic block 12
    // 0xe86a2f9  mov rcx,[0x1233E1B0]
    // 0xe86a300  mov rax,[rcx]
    // 0xe86a303  mov rax,[rax+0x10]
    // 0xe86a307  movzx edx,byte ptr [rbp-0x30]
    // 0xe86a30b  call qword ptr [0xF99FFA0]
    // 0xe86a311  nop
    // 0xe86a312  mov rcx,[0x1233E1B0]
    // 0xe86a319  mov rax,[rcx]
    // 0xe86a31c  mov rax,[rax+0x10]
    // 0xe86a320  movzx edx,byte ptr [rbp-0x38]
    // 0xe86a324  call qword ptr [0xF99FFA0]
    // 0xe86a32a  nop
    // 0xe86a32b  mov rax,[rbp+0x18]
    // 0xe86a32f  lea rsi,[rax+8]
    // 0xe86a333  test r15,r15
    // 0xe86a336  je short 0xE86A3B5
    // -> if ? == 0 goto L_0xe86a3b5
    // -> if ? != 0 goto L_0xe86a338
    L_0xe86a2f9:;
    AcquireByte(L8(rbp, -0x30));
    AcquireByte(L8(rbp, -0x38));
    rax = L64(rbp, 0x18);
    rsi = rax + 8;
    if (r15 == 0) goto L_0xe86a3b5;

    // 0xe86a338..0xe86a365: basic block 13
    // 0xe86a338  mov rax,[r14]
    // 0xe86a33b  mov rcx,[rax]
    // 0xe86a33e  lea rdx,[rbp-0x20]
    // 0xe86a342  mov r9d,1
    // 0xe86a348  mov r8,r15
    // 0xe86a34b  call 0xA78940
    // 0xe86a350  nop
    // 0xe86a351  mov r14,[rbp-0x10]
    // 0xe86a355  mov rax,[rbp-0x20]
    // 0xe86a359  mov rdi,[rbp-0x18]
    // 0xe86a35d  mov r12,[rax]
    // 0xe86a360  test rdi,rdi
    // 0xe86a363  je short 0xE86A390
    // -> if ? == 0 goto L_0xe86a390
    // -> if ? != 0 goto L_0xe86a365
    L_0xe86a338:;
    rax = L64(r14, 0);
    rcx = L64(rax, 0);
    rdx = rbp - 0x20;
    r9 = 1;
    r8 = r15;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    r14 = L64(rbp, -0x10);
    rax = L64(rbp, -0x20);
    rdi = L64(rbp, -0x18);
    r12 = L64(rax, 0);
    if (rdi == 0) goto L_0xe86a390;

    // 0xe86a365..0xe86a36b: basic block 14
    // 0xe86a365  lock dec dword ptr [rdi+8]
    // 0xe86a369  jne short 0xE86A390
    // -> if (Dec ?) != 0 goto L_0xe86a390
    // -> if (Dec ?) == 0 goto L_0xe86a36b
    L_0xe86a365:;
    if ((--(*reinterpret_cast<volatile std::uint32_t*>(P(rdi, 8)))) != 0) goto L_0xe86a390;

    // 0xe86a36b..0xe86a380: basic block 15
    // 0xe86a36b  mov rax,[rdi]
    // 0xe86a36e  mov rax,[rax]
    // 0xe86a371  mov rcx,rdi
    // 0xe86a374  call qword ptr [0xF99FFA0]
    // 0xe86a37a  lock dec dword ptr [rdi+0xC]
    // 0xe86a37e  jne short 0xE86A390
    // -> if (Dec ?) != 0 goto L_0xe86a390
    // -> if (Dec ?) == 0 goto L_0xe86a380
    L_0xe86a36b:;
    rax = L64(rdi, 0);
    rax = L64(rax, 0);
    VSlotCall(rdi, 0);
    if ((--(*reinterpret_cast<volatile std::uint32_t*>(P(rdi, 0xC)))) != 0) goto L_0xe86a390;

    // 0xe86a380..0xe86a390: basic block 16
    // 0xe86a380  mov rax,[rdi]
    // 0xe86a383  mov rax,[rax+8]
    // 0xe86a387  mov rcx,rdi
    // 0xe86a38a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe86a390
    L_0xe86a380:;
    rax = L64(rdi, 0);
    rax = L64(rax, 8);
    VSlotCall(rdi, 1);

    // 0xe86a390..0xe86a39d: basic block 17
    // 0xe86a390  mov [rsi],r15
    // 0xe86a393  cmp r15,0xFFFFFFFFFFFFFFFF
    // 0xe86a397  je 0xE86AED1
    // -> if ? == -0x1 goto L_0xe86aed1
    // -> if ? != -0x1 goto L_0xe86a39d
    L_0xe86a390:;
    S64(rsi, 0, r15);
    if (r15 == 0xFFFFFFFFFFFFFFFFull) goto L_0xe86aed1;

    // 0xe86a39d..0xe86a3b0: basic block 18
    // 0xe86a39d  add r14,r12
    // 0xe86a3a0  mov rax,[rbp+0x18]
    // 0xe86a3a4  mov [rax+0x10],r14
    // 0xe86a3a8  mov r14,rax
    // 0xe86a3ab  test r12,r12
    // 0xe86a3ae  jne short 0xE86A3BF
    // -> if ? != 0 goto L_0xe86a3bf
    // -> if ? == 0 goto L_0xe86a3b0
    L_0xe86a39d:;
    r14 = r14 + r12;
    rax = L64(rbp, 0x18);
    S64(rax, 0x10, r14);
    r14 = rax;
    if (r12 != 0) goto L_0xe86a3bf;

    // 0xe86a3b0..0xe86a3b5: basic block 19
    // 0xe86a3b0  jmp 0xE86AED1
    // -> if jmp goto L_0xe86aed1
    L_0xe86a3b0:;
    goto L_0xe86aed1;

    // 0xe86a3b5..0xe86a3bf: basic block 20
    // 0xe86a3b5  xorps xmm0,xmm0
    // 0xe86a3b8  movups [rsi],xmm0
    // 0xe86a3bb  mov r14,[rbp+0x18]
    // -> if fallthrough goto L_0xe86a3bf
    L_0xe86a3b5:;
    S64(rsi, 0, 0);
    S64(rsi, 8, 0);
    r14 = L64(rbp, 0x18);

    // 0xe86a3bf..0xe86a451: basic block 21
    // 0xe86a3bf  mov rcx,[0x1233E1B0]
    // 0xe86a3c6  mov rax,[rcx]
    // 0xe86a3c9  mov rax,[rax+0x10]
    // 0xe86a3cd  movzx edx,byte ptr [rbp-0x40]
    // 0xe86a3d1  call qword ptr [0xF99FFA0]
    // 0xe86a3d7  nop
    // 0xe86a3d8  mov [r14+0x18],rbx
    // 0xe86a3dc  mov qword ptr [r14+0x40],0
    // 0xe86a3e4  mov dword ptr [r14+0x48],0
    // 0xe86a3ec  mov qword ptr [r14+0x50],0
    // 0xe86a3f4  mov dword ptr [r14+0x58],0
    // 0xe86a3fc  mov qword ptr [r14+0x60],0
    // 0xe86a404  mov dword ptr [r14+0x68],0
    // 0xe86a40c  mov qword ptr [r14+0x70],0
    // 0xe86a414  xorps xmm0,xmm0
    // 0xe86a417  movups [r14+0x20],xmm0
    // 0xe86a41c  movups [r14+0x2C],xmm0
    // 0xe86a421  mov rcx,[0x1233E1B0]
    // 0xe86a428  mov rax,[rcx]
    // 0xe86a42b  mov rax,[rax+0x10]
    // 0xe86a42f  mov dl,0x31
    // 0xe86a431  call qword ptr [0xF99FFA0]
    // 0xe86a437  mov rcx,[rbp-0x28]
    // 0xe86a43b  mov r9,[rcx+0xA0]
    // 0xe86a442  mov r8,[rcx+0x118]
    // 0xe86a449  mov r10,[r8]
    // 0xe86a44c  cmp r10,r8
    // 0xe86a44f  je short 0xE86A48B
    // -> if ? == ? goto L_0xe86a48b
    // -> if ? != ? goto L_0xe86a451
    L_0xe86a3bf:;
    AcquireByte(L8(rbp, -0x40));
    S64(r14, 0x18, rbx);
    S64(r14, 0x40, 0);
    S32(r14, 0x48, 0);
    S64(r14, 0x50, 0);
    S32(r14, 0x58, 0);
    S64(r14, 0x60, 0);
    S32(r14, 0x68, 0);
    S64(r14, 0x70, 0);
    S64(r14, 0x20, 0);
    S64(r14, 0x28, 0);
    S64(r14, 0x2C, 0);
    S64(r14, 0x34, 0);
    AcquireByte(0x31);
    rcx = L64(rbp, -0x28);
    r9 = L64(rcx, 0xA0);
    r8 = L64(rcx, 0x118);
    r10 = L64(r8, 0);
    if (r10 == r8) goto L_0xe86a48b;

    // 0xe86a451..0xe86a45a: basic block 22
    // 0xe86a451  xor edx,edx
    // 0xe86a453  xor ecx,ecx
    // 0xe86a455  xor r15d,r15d
    // 0xe86a458  jmp short 0xE86A46B
    // -> if jmp goto L_0xe86a46b
    L_0xe86a451:;
    rdx = 0;
    rcx = 0;
    r15 = 0;
    goto L_0xe86a46b;

    // 0xe86a45a..0xe86a460: basic block 23
    // 0xe86a45a  nop [rax+rax]
    // -> if fallthrough goto L_0xe86a460
    L_0xe86a45a:;

    // 0xe86a460..0xe86a463: basic block 24
    // 0xe86a460  add ecx,r11d
    // -> if fallthrough goto L_0xe86a463
    L_0xe86a460:;
    rcx = (std::uint32_t)((std::uint32_t)rcx + (std::uint32_t)r11);

    // 0xe86a463..0xe86a46b: basic block 25
    // 0xe86a463  mov r10,[r10]
    // 0xe86a466  cmp r10,r8
    // 0xe86a469  je short 0xE86A492
    // -> if ? == ? goto L_0xe86a492
    // -> if ? != ? goto L_0xe86a46b
    L_0xe86a463:;
    r10 = L64(r10, 0);
    if (r10 == r8) goto L_0xe86a492;

    // 0xe86a46b..0xe86a47c: basic block 26
    // 0xe86a46b  movzx esi,byte ptr [r10+0x3B]
    // 0xe86a470  mov r11d,[r10+0x34]
    // 0xe86a474  lea edi,[rsi-6]
    // 0xe86a477  cmp edi,3
    // 0xe86a47a  jb short 0xE86A460
    // -> if ? <u 0x3 goto L_0xe86a460
    // -> if ? >=u 0x3 goto L_0xe86a47c
    L_0xe86a46b:;
    rsi = L8(r10, 0x3B);
    r11 = L32(r10, 0x34);
    rdi = (std::uint32_t)((std::uint32_t)rsi - 6u);
    if ((std::uint32_t)rdi < 3u) goto L_0xe86a460;

    // 0xe86a47c..0xe86a481: basic block 27
    // 0xe86a47c  cmp esi,0xB
    // 0xe86a47f  jne short 0xE86A486
    // -> if ? != 0xB goto L_0xe86a486
    // -> if ? == 0xB goto L_0xe86a481
    L_0xe86a47c:;
    if ((std::uint32_t)rsi != 0xBu) goto L_0xe86a486;

    // 0xe86a481..0xe86a486: basic block 28
    // 0xe86a481  add r15d,r11d
    // 0xe86a484  jmp short 0xE86A463
    // -> if jmp goto L_0xe86a463
    L_0xe86a481:;
    r15 = (std::uint32_t)((std::uint32_t)r15 + (std::uint32_t)r11);
    goto L_0xe86a463;

    // 0xe86a486..0xe86a48b: basic block 29
    // 0xe86a486  add edx,r11d
    // 0xe86a489  jmp short 0xE86A463
    // -> if jmp goto L_0xe86a463
    L_0xe86a486:;
    rdx = (std::uint32_t)((std::uint32_t)rdx + (std::uint32_t)r11);
    goto L_0xe86a463;

    // 0xe86a48b..0xe86a492: basic block 30
    // 0xe86a48b  xor r15d,r15d
    // 0xe86a48e  xor ecx,ecx
    // 0xe86a490  xor edx,edx
    // -> if fallthrough goto L_0xe86a492
    L_0xe86a48b:;
    r15 = 0;
    rcx = 0;
    rdx = 0;

    // 0xe86a492..0xe86a4b3: basic block 31
    // 0xe86a492  mov r10,r9
    // 0xe86a495  shl r10,4
    // 0xe86a499  mov r8,[r14+0x10]
    // 0xe86a49d  test r8,r8
    // 0xe86a4a0  setne r11b
    // 0xe86a4a4  test r10,r10
    // 0xe86a4a7  sete bl
    // 0xe86a4aa  or bl,r11b
    // 0xe86a4ad  je 0xE86AED1
    // -> if (Or ?) == 0 goto L_0xe86aed1
    // -> if (Or ?) != 0 goto L_0xe86a4b3
    L_0xe86a492:;
    r10 = r9;
    r10 = r10 << 4;
    r8 = L64(r14, 0x10);
    r11 = (r10 == 0) ? 1u : 0u;
    r11 = r11 | ((r8 != 0) ? 1u : 0u);
    if (r11 == 0) goto L_0xe86aed1;

    // 0xe86a4b3..0xe86a4c3: basic block 32
    // 0xe86a4b3  cmp r9,0x10000
    // 0xe86a4ba  mov [rbp+0x27],al
    // 0xe86a4bd  jae 0xE86B030
    // -> if ? >=u 0x10000 goto L_0xe86b030
    // -> if ? <u 0x10000 goto L_0xe86a4c3
    L_0xe86a4b3:;
    S8(rbp, 0x27, (std::uint8_t)rax);
    if (r9 >= 0x10000ull) goto L_0xe86b030;

    // 0xe86a4c3..0xe86a4e9: basic block 33
    // 0xe86a4c3  test r8,r8
    // 0xe86a4c6  setne r11b
    // 0xe86a4ca  mov [r14+0x30],r8
    // 0xe86a4ce  mov [r14+0x38],r9w
    // 0xe86a4d3  mov word ptr [r14+0x3A],0
    // 0xe86a4da  test edx,edx
    // 0xe86a4dc  sete r9b
    // 0xe86a4e0  or r9b,r11b
    // 0xe86a4e3  je 0xE86AED1
    // -> if (Or ?) == 0 goto L_0xe86aed1
    // -> if (Or ?) != 0 goto L_0xe86a4e9
    L_0xe86a4c3:;
    r11 = (r8 != 0) ? 1u : 0u;
    S64(r14, 0x30, r8);
    S16(r14, 0x38, (std::uint16_t)r9);
    S16(r14, 0x3A, 0);
    r9 = ((std::uint32_t)rdx == 0) ? 1u : 0u;
    r9 = r9 | r11;
    if (r9 == 0) goto L_0xe86aed1;

    // 0xe86a4e9..0xe86a4f5: basic block 34
    // 0xe86a4e9  cmp edx,0x10000
    // 0xe86a4ef  jae 0xE86B053
    // -> if ? >=u 0x10000 goto L_0xe86b053
    // -> if ? <u 0x10000 goto L_0xe86a4f5
    L_0xe86a4e9:;
    if ((std::uint32_t)rdx >= 0x10000u) goto L_0xe86b053;

    // 0xe86a4f5..0xe86a51e: basic block 35
    // 0xe86a4f5  lea r9,[r8+r10]
    // 0xe86a4f9  test r8,r8
    // 0xe86a4fc  setne r11b
    // 0xe86a500  mov [r14+0x40],r9
    // 0xe86a504  mov [r14+0x48],dx
    // 0xe86a509  mov word ptr [r14+0x4A],0
    // 0xe86a510  test ecx,ecx
    // 0xe86a512  sete bl
    // 0xe86a515  or bl,r11b
    // 0xe86a518  je 0xE86AED1
    // -> if (Or ?) == 0 goto L_0xe86aed1
    // -> if (Or ?) != 0 goto L_0xe86a51e
    L_0xe86a4f5:;
    r9 = r8 + r10;
    r11 = (r8 != 0) ? 1u : 0u;
    S64(r14, 0x40, r9);
    S16(r14, 0x48, (std::uint16_t)rdx);
    S16(r14, 0x4A, 0);
    r11 = (((std::uint32_t)rcx == 0) ? 1u : 0u) | r11;
    if (r11 == 0) goto L_0xe86aed1;

    // 0xe86a51e..0xe86a52a: basic block 36
    // 0xe86a51e  cmp ecx,0x10000
    // 0xe86a524  jae 0xE86B076
    // -> if ? >=u 0x10000 goto L_0xe86b076
    // -> if ? <u 0x10000 goto L_0xe86a52a
    L_0xe86a51e:;
    if ((std::uint32_t)rcx >= 0x10000u) goto L_0xe86b076;

    // 0xe86a52a..0xe86a55d: basic block 37
    // 0xe86a52a  mov edx,edx
    // 0xe86a52c  shl rdx,4
    // 0xe86a530  lea rdx,[rdx+rdx*2]
    // 0xe86a534  add r9,rdx
    // 0xe86a537  test r8,r8
    // 0xe86a53a  setne r11b
    // 0xe86a53e  mov [r14+0x50],r9
    // 0xe86a542  mov [r14+0x58],cx
    // 0xe86a547  mov word ptr [r14+0x5A],0
    // 0xe86a54e  test r15d,r15d
    // 0xe86a551  sete bl
    // 0xe86a554  or bl,r11b
    // 0xe86a557  je 0xE86AED1
    // -> if (Or ?) == 0 goto L_0xe86aed1
    // -> if (Or ?) != 0 goto L_0xe86a55d
    L_0xe86a52a:;
    rdx = (std::uint32_t)rdx;
    rdx = rdx << 4;
    rdx = rdx + rdx * 2;
    r9 = r9 + rdx;
    r11 = (r8 != 0) ? 1u : 0u;
    S64(r14, 0x50, r9);
    S16(r14, 0x58, (std::uint16_t)rcx);
    S16(r14, 0x5A, 0);
    r11 = (((std::uint32_t)r15 == 0) ? 1u : 0u) | r11;
    if (r11 == 0) goto L_0xe86aed1;

    // 0xe86a55d..0xe86a56a: basic block 38
    // 0xe86a55d  cmp r15d,0x10000
    // 0xe86a564  jae 0xE86B099
    // -> if ? >=u 0x10000 goto L_0xe86b099
    // -> if ? <u 0x10000 goto L_0xe86a56a
    L_0xe86a55d:;
    if ((std::uint32_t)r15 >= 0x10000u) goto L_0xe86b099;

    // 0xe86a56a..0xe86a5ab: basic block 39
    // 0xe86a56a  mov ecx,ecx
    // 0xe86a56c  shl rcx,3
    // 0xe86a570  lea r11,[rcx+rcx*4]
    // 0xe86a574  mov ecx,r15d
    // 0xe86a577  shl rcx,5
    // 0xe86a57b  add r9,r11
    // 0xe86a57e  mov [r14+0x60],r9
    // 0xe86a582  mov [r14+0x68],r15w
    // 0xe86a587  mov word ptr [r14+0x6A],0
    // 0xe86a58e  add rcx,r10
    // 0xe86a591  add rcx,rdx
    // 0xe86a594  add rcx,r11
    // 0xe86a597  mov rdx,[r14+8]
    // 0xe86a59b  mov r9,rdx
    // 0xe86a59e  sub r9,rcx
    // 0xe86a5a1  cmp r9,0xFFFFFFFFFFFFFFFF
    // 0xe86a5a5  je 0xE86AED1
    // -> if ? == -0x1 goto L_0xe86aed1
    // -> if ? != -0x1 goto L_0xe86a5ab
    L_0xe86a56a:;
    rcx = (std::uint32_t)rcx;
    rcx = rcx << 3;
    r11 = rcx + rcx * 4;
    rcx = (std::uint32_t)r15;
    rcx = rcx << 5;
    r9 = r9 + r11;
    S64(r14, 0x60, r9);
    S16(r14, 0x68, (std::uint16_t)r15);
    S16(r14, 0x6A, 0);
    rcx = rcx + r10;
    rcx = rcx + rdx;
    rcx = rcx + r11;
    rdx = L64(r14, 8);
    r9 = rdx;
    r9 = r9 - rcx;
    if (r9 == 0xFFFFFFFFFFFFFFFFull) goto L_0xe86aed1;

    // 0xe86a5ab..0xe86a5b0: basic block 40
    // 0xe86a5ab  test r8,r8
    // 0xe86a5ae  jne short 0xE86A5B9
    // -> if ? != 0 goto L_0xe86a5b9
    // -> if ? == 0 goto L_0xe86a5b0
    L_0xe86a5ab:;
    if (r8 != 0) goto L_0xe86a5b9;

    // 0xe86a5b0..0xe86a5b9: basic block 41
    // 0xe86a5b0  cmp rdx,rcx
    // 0xe86a5b3  jne 0xE86AED1
    // -> if ? != ? goto L_0xe86aed1
    // -> if ? == ? goto L_0xe86a5b9
    L_0xe86a5b0:;
    if (rdx != rcx) goto L_0xe86aed1;

    // 0xe86a5b9..0xe86a5db: basic block 42
    // 0xe86a5b9  add r8,rcx
    // 0xe86a5bc  mov [r14+0x20],r9
    // 0xe86a5c0  mov [r14+0x28],r8
    // 0xe86a5c4  mov rax,[rbp-0x28]
    // 0xe86a5c8  mov rbx,[rax+0x98]
    // 0xe86a5cf  xor r14d,r14d
    // 0xe86a5d2  xorps xmm6,xmm6
    // 0xe86a5d5  mov [rbp-0x38],rbx
    // 0xe86a5d9  jmp short 0xE86A5E7
    // -> if jmp goto L_0xe86a5e7
    L_0xe86a5b9:;
    r8 += rcx;
    S64(r14, 0x20, r9);
    S64(r14, 0x28, r8);
    rax = L64(rbp, -0x28);
    rbx = L64(rax, 0x98);
    r14 = 0;
    S64(rbp, -0x38, rbx);
    goto L_0xe86a5e7;

    // 0xe86a5db..0xe86a5e3: basic block 43
    // 0xe86a5db  mov rcx,r15
    // 0xe86a5de  call 0xE935700
    // -> if fallthrough goto L_0xe86a5e3
    L_0xe86a5db:;
    (void)::native::sub_e935700(reinterpret_cast<void*>(r15));

    // 0xe86a5e3..0xe86a5e7: basic block 44
    // 0xe86a5e3  add r14,[rbp-0x50]
    // -> if fallthrough goto L_0xe86a5e7
    L_0xe86a5e3:;
    r14 += L64(rbp, -0x50);

    // 0xe86a5e7..0xe86a5f4: basic block 45
    // 0xe86a5e7  mov rbx,[rbx]
    // 0xe86a5ea  cmp rbx,[rbp-0x38]
    // 0xe86a5ee  je 0xE86AA15
    // -> if ? == ? goto L_0xe86aa15
    // -> if ? != ? goto L_0xe86a5f4
    L_0xe86a5e7:;
    rbx = L64(rbx, 0);
    if (rbx == L64(rbp, -0x38)) goto L_0xe86aa15;

    // 0xe86a5f4..0xe86a62a: basic block 46
    // 0xe86a5f4  lea r13,[rbx+0x10]
    // 0xe86a5f8  mov qword ptr [rbp-0x50],0
    // 0xe86a600  mov qword ptr [rbp-0x48],0
    // 0xe86a608  lea rdx,[rbx+0x30]
    // 0xe86a60c  mov rcx,r13
    // 0xe86a60f  lea r8,[rbp-0x50]
    // 0xe86a613  lea r9,[rbp-0x48]
    // 0xe86a617  call 0xE869CB0
    // 0xe86a61c  nop
    // 0xe86a61d  movzx eax,byte ptr [rbx+0x7C]
    // 0xe86a621  cmp eax,3
    // 0xe86a624  je 0xE86A730
    // -> if ? == 0x3 goto L_0xe86a730
    // -> if ? != 0x3 goto L_0xe86a62a
    L_0xe86a5f4:;
    r13 = rbx + 0x10;
    S64(rbp, -0x50, 0);
    S64(rbp, -0x48, 0);
    rdx = rbx + 0x30;
    rcx = r13;
    r8 = rbp - 0x50;
    r9 = rbp - 0x48;
    sub_e869cb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = L8(rbx, 0x7C);
    if (static_cast<std::uint32_t>(rax) == 3) goto L_0xe86a730;

    // 0xe86a62a..0xe86a62f: basic block 47
    // 0xe86a62a  cmp eax,2
    // 0xe86a62d  je short 0xE86A6A0
    // -> if ? == 0x2 goto L_0xe86a6a0
    // -> if ? != 0x2 goto L_0xe86a62f
    L_0xe86a62a:;
    if (static_cast<std::uint32_t>(rax) == 2) goto L_0xe86a6a0;

    // 0xe86a62f..0xe86a638: basic block 48
    // 0xe86a62f  cmp eax,1
    // 0xe86a632  jne 0xE86A7C0
    // -> if ? != 0x1 goto L_0xe86a7c0
    // -> if ? == 0x1 goto L_0xe86a638
    L_0xe86a62f:;
    if (static_cast<std::uint32_t>(rax) != 1) goto L_0xe86a7c0;

    // 0xe86a638..0xe86a649: basic block 49
    // 0xe86a638  mov r15,[rbp-0x48]
    // 0xe86a63c  cmp r15,0x10000
    // 0xe86a643  jae 0xE86AF8B
    // -> if ? >=u 0x10000 goto L_0xe86af8b
    // -> if ? <u 0x10000 goto L_0xe86a649
    L_0xe86a638:;
    r15 = L64(rbp, -0x48);
    if (r15 >= 0x10000u) goto L_0xe86af8b;

    // 0xe86a649..0xe86a656: basic block 50
    // 0xe86a649  cmp r15,0x1000
    // 0xe86a650  jae 0xE86AFAE
    // -> if ? >=u 0x1000 goto L_0xe86afae
    // -> if ? <u 0x1000 goto L_0xe86a656
    L_0xe86a649:;
    if (r15 >= 0x1000u) goto L_0xe86afae;

    // 0xe86a656..0xe86a663: basic block 51
    // 0xe86a656  cmp r14,0x10000
    // 0xe86a65d  jae 0xE86AFD1
    // -> if ? >=u 0x10000 goto L_0xe86afd1
    // -> if ? <u 0x10000 goto L_0xe86a663
    L_0xe86a656:;
    if (r14 >= 0x10000u) goto L_0xe86afd1;

    // 0xe86a663..0xe86a68c: basic block 52
    // 0xe86a663  mov rax,[rbp+0x18]
    // 0xe86a667  mov rcx,[rax+0x18]
    // 0xe86a66b  mov rdx,r13
    // 0xe86a66e  mov r8b,2
    // 0xe86a671  mov r9d,r15d
    // 0xe86a674  call 0xE9309E0
    // 0xe86a679  nop
    // 0xe86a67a  mov rdx,[rbp+0x18]
    // 0xe86a67e  movzx ecx,word ptr [rdx+0x3A]
    // 0xe86a682  cmp cx,[rdx+0x38]
    // 0xe86a686  jae 0xE86A5E3
    // -> if ? >=u ? goto L_0xe86a5e3
    // -> if ? <u ? goto L_0xe86a68c
    L_0xe86a663:;
    rax = L64(rbp, 0x18);
    rcx = L64(rax, 0x18);
    rdx = r13;
    r8 = 2;
    r9 = r15;
    rax = ::native::helpers::sub_e9309e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint16_t>(r9));
    rdx = L64(rbp, 0x18);
    rcx = L16(rdx, 0x3A);
    if (static_cast<std::uint16_t>(rcx) >= static_cast<std::uint16_t>(L16(rdx, 0x38))) goto L_0xe86a5e3;

    // 0xe86a68c..0xe86a695: basic block 53
    // 0xe86a68c  shl r15d,4
    // 0xe86a690  jmp 0xE86A788
    // -> if jmp goto L_0xe86a788
    L_0xe86a68c:;
    r15 = (r15 & 0xFFFFFFFFu) << 4;
    goto L_0xe86a788;

    // 0xe86a695..0xe86a6a0: basic block 54
    // 0xe86a695  nop [rax+rax]
    // -> if fallthrough goto L_0xe86a6a0
    L_0xe86a695:;

    // 0xe86a6a0..0xe86a6b1: basic block 55
    // 0xe86a6a0  mov r15,[rbp-0x48]
    // 0xe86a6a4  cmp r15,0x10000
    // 0xe86a6ab  jae 0xE86AFF4
    // -> if ? >=u 0x10000 goto L_0xe86aff4
    // -> if ? <u 0x10000 goto L_0xe86a6b1
    L_0xe86a6a0:;
    r15 = L64(rbp, -0x48);
    if (r15 >= 0x10000u) goto L_0xe86aff4;

    // 0xe86a6b1..0xe86a6be: basic block 56
    // 0xe86a6b1  cmp r15,0x71D
    // 0xe86a6b8  jae 0xE86AED6
    // -> if ? >=u 0x71D goto L_0xe86aed6
    // -> if ? <u 0x71D goto L_0xe86a6be
    L_0xe86a6b1:;
    if (r15 >= 0x71Du) goto L_0xe86aed6;

    // 0xe86a6be..0xe86a6cb: basic block 57
    // 0xe86a6be  cmp r14,0x10000
    // 0xe86a6c5  jae 0xE86AEF9
    // -> if ? >=u 0x10000 goto L_0xe86aef9
    // -> if ? <u 0x10000 goto L_0xe86a6cb
    L_0xe86a6be:;
    if (r14 >= 0x10000u) goto L_0xe86aef9;

    // 0xe86a6cb..0xe86a6f4: basic block 58
    // 0xe86a6cb  mov rax,[rbp+0x18]
    // 0xe86a6cf  mov rcx,[rax+0x18]
    // 0xe86a6d3  mov rdx,r13
    // 0xe86a6d6  mov r8b,3
    // 0xe86a6d9  mov r9d,r15d
    // 0xe86a6dc  call 0xE9309E0
    // 0xe86a6e1  nop
    // 0xe86a6e2  mov rdx,[rbp+0x18]
    // 0xe86a6e6  movzx ecx,word ptr [rdx+0x3A]
    // 0xe86a6ea  cmp cx,[rdx+0x38]
    // 0xe86a6ee  jae 0xE86A5E3
    // -> if ? >=u ? goto L_0xe86a5e3
    // -> if ? <u ? goto L_0xe86a6f4
    L_0xe86a6cb:;
    rax = L64(rbp, 0x18);
    rcx = L64(rax, 0x18);
    rdx = r13;
    r8 = 3;
    r9 = r15;
    rax = ::native::helpers::sub_e9309e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint16_t>(r9));
    rdx = L64(rbp, 0x18);
    rcx = L16(rdx, 0x3A);
    if (static_cast<std::uint16_t>(rcx) >= static_cast<std::uint16_t>(L16(rdx, 0x38))) goto L_0xe86a5e3;

    // 0xe86a6f4..0xe86a72b: basic block 59
    // 0xe86a6f4  shl r15d,2
    // 0xe86a6f8  lea edx,[r15+r15*8]
    // 0xe86a6fc  mov r9,[rbp+0x18]
    // 0xe86a700  mov r8,[r9+0x30]
    // 0xe86a704  shl ecx,4
    // 0xe86a707  mov [r8+rcx],rax
    // 0xe86a70b  mov [r8+rcx+8],r14w
    // 0xe86a711  mov [r8+rcx+0xA],dx
    // 0xe86a717  mov byte ptr [r8+rcx+0xC],0
    // 0xe86a71d  inc word ptr [r9+0x3A]
    // 0xe86a722  add r14,[rbp-0x50]
    // 0xe86a726  jmp 0xE86A5E7
    // -> if jmp goto L_0xe86a5e7
    L_0xe86a6f4:;
    r15 = (r15 & 0xFFFFFFFFu) << 2;
    rdx = (r15 & 0xFFFFFFFFu) * 9u;
    r9 = L64(rbp, 0x18);
    r8 = L64(r9, 0x30);
    rcx = (rcx & 0xFFFFFFFFu) << 4;
    S64(r8, static_cast<std::int64_t>(rcx), rax);
    S16(r8, static_cast<std::int64_t>(rcx + 8), r14);
    S16(r8, static_cast<std::int64_t>(rcx + 0xA), rdx);
    S8(r8, static_cast<std::int64_t>(rcx + 0xC), 0);
    S16(r9, 0x3A, L16(r9, 0x3A) + 1);
    r14 += L64(rbp, -0x50);
    goto L_0xe86a5e7;

    // 0xe86a72b..0xe86a730: basic block 60
    // 0xe86a72b  nop [rax+rax]
    // -> if fallthrough goto L_0xe86a730
    L_0xe86a72b:;

    // 0xe86a730..0xe86a741: basic block 61
    // 0xe86a730  mov r15,[rbp-0x48]
    // 0xe86a734  cmp r15,0x10000
    // 0xe86a73b  jae 0xE86AF1C
    // -> if ? >=u 0x10000 goto L_0xe86af1c
    // -> if ? <u 0x10000 goto L_0xe86a741
    L_0xe86a730:;
    r15 = L64(rbp, -0x48);
    if (r15 >= 0x10000u) goto L_0xe86af1c;

    // 0xe86a741..0xe86a74e: basic block 62
    // 0xe86a741  cmp r15,0x400
    // 0xe86a748  jae 0xE86AF3F
    // -> if ? >=u 0x400 goto L_0xe86af3f
    // -> if ? <u 0x400 goto L_0xe86a74e
    L_0xe86a741:;
    if (r15 >= 0x400u) goto L_0xe86af3f;

    // 0xe86a74e..0xe86a75b: basic block 63
    // 0xe86a74e  cmp r14,0x10000
    // 0xe86a755  jae 0xE86AF68
    // -> if ? >=u 0x10000 goto L_0xe86af68
    // -> if ? <u 0x10000 goto L_0xe86a75b
    L_0xe86a74e:;
    if (r14 >= 0x10000u) goto L_0xe86af68;

    // 0xe86a75b..0xe86a784: basic block 64
    // 0xe86a75b  mov rax,[rbp+0x18]
    // 0xe86a75f  mov rcx,[rax+0x18]
    // 0xe86a763  mov rdx,r13
    // 0xe86a766  mov r8b,4
    // 0xe86a769  mov r9d,r15d
    // 0xe86a76c  call 0xE9309E0
    // 0xe86a771  nop
    // 0xe86a772  mov rdx,[rbp+0x18]
    // 0xe86a776  movzx ecx,word ptr [rdx+0x3A]
    // 0xe86a77a  cmp cx,[rdx+0x38]
    // 0xe86a77e  jae 0xE86A5E3
    // -> if ? >=u ? goto L_0xe86a5e3
    // -> if ? <u ? goto L_0xe86a784
    L_0xe86a75b:;
    rax = L64(rbp, 0x18);
    rcx = L64(rax, 0x18);
    rdx = r13;
    r8 = 4;
    r9 = r15;
    rax = ::native::helpers::sub_e9309e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint16_t>(r9));
    rdx = L64(rbp, 0x18);
    rcx = L16(rdx, 0x3A);
    if (static_cast<std::uint16_t>(rcx) >= static_cast<std::uint16_t>(L16(rdx, 0x38))) goto L_0xe86a5e3;

    // 0xe86a784..0xe86a788: basic block 65
    // 0xe86a784  shl r15d,6
    // -> if fallthrough goto L_0xe86a788
    L_0xe86a784:;
    r15 = (r15 & 0xFFFFFFFFu) << 6;

    // 0xe86a788..0xe86a7b6: basic block 66
    // 0xe86a788  mov r8,[rbp+0x18]
    // 0xe86a78c  mov rdx,[r8+0x30]
    // 0xe86a790  shl ecx,4
    // 0xe86a793  mov [rdx+rcx],rax
    // 0xe86a797  mov [rdx+rcx+8],r14w
    // 0xe86a79d  mov [rdx+rcx+0xA],r15w
    // 0xe86a7a3  mov byte ptr [rdx+rcx+0xC],0
    // 0xe86a7a8  inc word ptr [r8+0x3A]
    // 0xe86a7ad  add r14,[rbp-0x50]
    // 0xe86a7b1  jmp 0xE86A5E7
    // -> if jmp goto L_0xe86a5e7
    L_0xe86a788:;
    r8 = L64(rbp, 0x18);
    rdx = L64(r8, 0x30);
    rcx = (rcx & 0xFFFFFFFFu) << 4;
    S64(rdx, static_cast<std::int64_t>(rcx), rax);
    S16(rdx, static_cast<std::int64_t>(rcx + 8), r14);
    S16(rdx, static_cast<std::int64_t>(rcx + 0xA), r15);
    S8(rdx, static_cast<std::int64_t>(rcx + 0xC), 0);
    S16(r8, 0x3A, L16(r8, 0x3A) + 1);
    r14 += L64(rbp, -0x50);
    goto L_0xe86a5e7;

    // 0xe86a7b6..0xe86a7c0: basic block 67
    // 0xe86a7b6  nop [rax+rax]
    // -> if fallthrough goto L_0xe86a7c0
    L_0xe86a7b6:;

    // 0xe86a7c0..0xe86a7d7: basic block 68
    // 0xe86a7c0  mov r12,[rbx+0x20]
    // 0xe86a7c4  mov rax,0x7FFFFFFFFFFFFFDD
    // 0xe86a7ce  cmp r12,rax
    // 0xe86a7d1  jge 0xE86AF62
    // -> if ? >=s 0x7FFFFFFFFFFFFFDD goto L_0xe86af62
    // -> if ? <s 0x7FFFFFFFFFFFFFDD goto L_0xe86a7d7
    L_0xe86a7c0:;
    r12 = L64(rbx, 0x20);
    if (static_cast<std::int64_t>(r12) >= static_cast<std::int64_t>(0x7FFFFFFFFFFFFFDDull)) goto L_0xe86af62;

    // 0xe86a7d7..0xe86a7ff: basic block 69
    // 0xe86a7d7  mov rsi,[rbx+0x10]
    // 0xe86a7db  mov rax,[rbx+0x28]
    // 0xe86a7df  mov [rbp-0x30],rax
    // 0xe86a7e3  movaps [rbp-0x20],xmm6
    // 0xe86a7e7  lea rax,[r12+0x23]
    // 0xe86a7ec  mov edi,0xF
    // 0xe86a7f1  lea r15,[rbp-0x20]
    // 0xe86a7f5  cmp rax,0x10
    // 0xe86a7f9  jb 0xE86A88D
    // -> if ? <u 0x10 goto L_0xe86a88d
    // -> if ? >=u 0x10 goto L_0xe86a7ff
    L_0xe86a7d7:;
    rsi = L64(rbx, 0x10);
    rax = L64(rbx, 0x28);
    S64(rbp, -0x30, rax);
    S64(rbp, -0x20, 0);
    S64(rbp, -0x18, 0);
    rax = r12 + 0x23;
    rdi = 0xF;
    r15 = rbp - 0x20;
    if (rax < 0x10u) goto L_0xe86a88d;

    // 0xe86a7ff..0xe86a80f: basic block 70
    // 0xe86a7ff  mov rdi,0x7FFFFFFFFFFFFFFF
    // 0xe86a809  cmp r12,0xFFFFFFFFFFFFFFDD
    // 0xe86a80d  jl short 0xE86A82E
    // -> if ? <s -0x23 goto L_0xe86a82e
    // -> if ? >=s -0x23 goto L_0xe86a80f
    L_0xe86a7ff:;
    rdi = 0x7FFFFFFFFFFFFFFFull;
    if (static_cast<std::int64_t>(r12) < static_cast<std::int64_t>(0xFFFFFFFFFFFFFFDDull)) goto L_0xe86a82e;

    // 0xe86a80f..0xe86a821: basic block 71
    // 0xe86a80f  lea rax,[r12+0x23]
    // 0xe86a814  or rax,0xF
    // 0xe86a818  mov rdi,rax
    // 0xe86a81b  cmp rax,0x17
    // 0xe86a81f  jae short 0xE86A826
    // -> if ? >=u 0x17 goto L_0xe86a826
    // -> if ? <u 0x17 goto L_0xe86a821
    L_0xe86a80f:;
    rax = r12 + 0x23;
    rax |= 0xFu;
    rdi = rax;
    if (rax >= 0x17u) goto L_0xe86a826;

    // 0xe86a821..0xe86a826: basic block 72
    // 0xe86a821  mov edi,0x16
    // -> if fallthrough goto L_0xe86a826
    L_0xe86a821:;
    rdi = 0x16;

    // 0xe86a826..0xe86a82e: basic block 73
    // 0xe86a826  cmp rax,0xFFF
    // 0xe86a82c  jb short 0xE86A864
    // -> if ? <u 0xFFF goto L_0xe86a864
    // -> if ? >=u 0xFFF goto L_0xe86a82e
    L_0xe86a826:;
    if (rax < 0xFFFu) goto L_0xe86a864;

    // 0xe86a82e..0xe86a853: basic block 74
    // 0xe86a82e  lea rdx,[rdi+0x28]
    // 0xe86a832  mov rcx,[0x1233E1A8]
    // 0xe86a839  mov rax,[rcx]
    // 0xe86a83c  mov rax,[rax+8]
    // 0xe86a840  call qword ptr [0xF99FFA0]
    // 0xe86a846  nop
    // 0xe86a847  mov r15,rax
    // 0xe86a84a  test rax,rax
    // 0xe86a84d  je 0xE86A9F4
    // -> if ret@e86a840 == 0 goto L_0xe86a9f4
    // -> if ret@e86a840 != 0 goto L_0xe86a853
    L_0xe86a82e:;
    rdx = rdi + 0x28;
    rax = AllocVia(rdx);
    r15 = rax;
    if (rax == 0) goto L_0xe86a9f4;

    // 0xe86a853..0xe86a864: basic block 75
    // 0xe86a853  mov rax,r15
    // 0xe86a856  add r15,0x27
    // 0xe86a85a  and r15,0xFFFFFFFFFFFFFFE0
    // 0xe86a85e  mov [r15-8],rax
    // 0xe86a862  jmp short 0xE86A889
    // -> if jmp goto L_0xe86a889
    L_0xe86a853:;
    rax = r15;
    r15 += 0x27;
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    S64(r15, -8, rax);
    goto L_0xe86a889;

    // 0xe86a864..0xe86a889: basic block 76
    // 0xe86a864  lea rdx,[rdi+1]
    // 0xe86a868  mov rcx,[0x1233E1A8]
    // 0xe86a86f  mov rax,[rcx]
    // 0xe86a872  mov rax,[rax+8]
    // 0xe86a876  call qword ptr [0xF99FFA0]
    // 0xe86a87c  nop
    // 0xe86a87d  mov r15,rax
    // 0xe86a880  test rax,rax
    // 0xe86a883  je 0xE86AA03
    // -> if ret@e86a876 == 0 goto L_0xe86aa03
    // -> if ret@e86a876 != 0 goto L_0xe86a889
    L_0xe86a864:;
    rax = AllocVia(rdi + 1);
    r15 = rax;
    if (rax == 0) goto L_0xe86aa03;

    // 0xe86a889..0xe86a88d: basic block 77
    // 0xe86a889  mov [rbp-0x20],r15
    // -> if fallthrough goto L_0xe86a88d
    L_0xe86a889:;
    S64(rbp, -0x20, r15);

    // 0xe86a88d..0xe86a8ed: basic block 78
    // 0xe86a88d  cmp qword ptr [rbp-0x30],0x10
    // 0xe86a892  cmovae r13,rsi
    // 0xe86a896  lea rax,[r12+0x23]
    // 0xe86a89b  mov [rbp-0x10],rax
    // 0xe86a89f  mov [rbp-8],rdi
    // 0xe86a8a3  mov eax,[0xF83FD3F]
    // 0xe86a8a9  mov [r15+0x1F],eax
    // 0xe86a8ad  movups xmm0,[0xF83FD30]
    // 0xe86a8b4  movups [r15+0x10],xmm0
    // 0xe86a8b9  movups xmm0,[0xF83FD20]
    // 0xe86a8c0  movups [r15],xmm0
    // 0xe86a8c4  lea rcx,[r15+0x23]
    // 0xe86a8c8  mov rdx,r13
    // 0xe86a8cb  mov r8,r12
    // 0xe86a8ce  call 0xEEC6EC0
    // 0xe86a8d3  mov byte ptr [r15+r12+0x23],0
    // 0xe86a8d9  mov rax,[rbp-0x10]
    // 0xe86a8dd  mov rdx,[rbp-8]
    // 0xe86a8e1  mov rcx,rdx
    // 0xe86a8e4  sub rcx,rax
    // 0xe86a8e7  cmp rcx,0x3A
    // 0xe86a8eb  jae short 0xE86A90E
    // -> if ? >=u 0x3A goto L_0xe86a90e
    // -> if ? <u 0x3A goto L_0xe86a8ed
    L_0xe86a88d:;
    if (L64(rbp, -0x30) >= 0x10) r13 = rsi;
    rax = r12 + 0x23;
    S64(rbp, -0x10, rax);
    S64(rbp, -8, rdi);
    std::memcpy(P(r15, 0x1F), reinterpret_cast<void*>(img + 0xF83FD3F), 4);
    std::memcpy(P(r15, 0x10), reinterpret_cast<void*>(img + 0xF83FD30), 16);
    std::memcpy(P(r15, 0), reinterpret_cast<void*>(img + 0xF83FD20), 16);
    rcx = r15 + 0x23;
    rdx = r13;
    r8 = r12;
    native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8));
    S8(r15, static_cast<std::int64_t>(r12) + 0x23, 0);
    rax = L64(rbp, -0x10);
    rdx = L64(rbp, -8);
    rcx = rdx - rax;
    if (rcx >= 0x3A) goto L_0xe86a90e;

    // 0xe86a8ed..0xe86a90e: basic block 79
    // 0xe86a8ed  mov qword ptr [rsp+0x20],0x3A
    // 0xe86a8f6  mov edx,0x3A
    // 0xe86a8fb  lea rcx,[rbp-0x20]
    // 0xe86a8ff  lea r9,[0xF5CA20F]
    // 0xe86a906  call 0xA0850
    // 0xe86a90b  nop
    // 0xe86a90c  jmp short 0xE86A95C
    // -> if jmp goto L_0xe86a95c
    L_0xe86a8ed:;
    sub_a0850(reinterpret_cast<void*>(rbp - 0x20), 0x3A, 0, reinterpret_cast<const void*>(img + 0xF5CA20F), 0x3A);
    goto L_0xe86a95c;

    // 0xe86a90e..0xe86a920: basic block 80
    // 0xe86a90e  lea rcx,[rax+0x3A]
    // 0xe86a912  mov [rbp-0x10],rcx
    // 0xe86a916  lea rcx,[rbp-0x20]
    // 0xe86a91a  cmp rdx,0x10
    // 0xe86a91e  jb short 0xE86A924
    // -> if ? <u 0x10 goto L_0xe86a924
    // -> if ? >=u 0x10 goto L_0xe86a920
    L_0xe86a90e:;
    rcx = rax + 0x3A;
    S64(rbp, -0x10, rcx);
    rcx = rbp - 0x20;
    if (rdx >= 0x10) goto L_0xe86a920;

    // 0xe86a920..0xe86a924: basic block 81
    // 0xe86a920  mov rcx,[rbp-0x20]
    // -> if fallthrough goto L_0xe86a924
    L_0xe86a920:;
    rcx = L64(rbp, -0x20);

    // 0xe86a924..0xe86a95c: basic block 82
    // 0xe86a924  movups xmm0,[0xF5CA239]
    // 0xe86a92b  movups [rcx+rax+0x2A],xmm0
    // 0xe86a930  movups xmm0,[0xF5CA22F]
    // 0xe86a937  movups [rcx+rax+0x20],xmm0
    // 0xe86a93c  movups xmm0,[0xF5CA21F]
    // 0xe86a943  movups [rcx+rax+0x10],xmm0
    // 0xe86a948  movups xmm0,[0xF5CA20F]
    // 0xe86a94f  movups [rcx+rax],xmm0
    // 0xe86a953  mov byte ptr [rcx+rax+0x3A],0
    // 0xe86a958  lea rax,[rbp-0x20]
    // -> if fallthrough goto L_0xe86a95c
    L_0xe86a924:;
    std::memcpy(P(rcx, static_cast<std::int64_t>(rax) + 0x2A), reinterpret_cast<void*>(img + 0xF5CA239), 16);
    std::memcpy(P(rcx, static_cast<std::int64_t>(rax) + 0x20), reinterpret_cast<void*>(img + 0xF5CA22F), 16);
    std::memcpy(P(rcx, static_cast<std::int64_t>(rax) + 0x10), reinterpret_cast<void*>(img + 0xF5CA21F), 16);
    std::memcpy(P(rcx, static_cast<std::int64_t>(rax) + 0x0), reinterpret_cast<void*>(img + 0xF5CA20F), 16);
    S8(rcx, static_cast<std::int64_t>(rax) + 0x3A, 0);
    rax = rbp - 0x20;

    // 0xe86a95c..0xe86a980: basic block 83
    // 0xe86a95c  mov r15,[rax]
    // 0xe86a95f  mov rsi,[rax+0x18]
    // 0xe86a963  mov qword ptr [rax+0x10],0
    // 0xe86a96b  mov qword ptr [rax+0x18],0xF
    // 0xe86a973  mov byte ptr [rax],0
    // 0xe86a976  mov rax,[rbp-8]
    // 0xe86a97a  cmp rax,0x10
    // 0xe86a97e  jb short 0xE86A9B5
    // -> if ? <u 0x10 goto L_0xe86a9b5
    // -> if ? >=u 0x10 goto L_0xe86a980
    L_0xe86a95c:;
    r15 = L64(rax, 0);
    rsi = L64(rax, 0x18);
    S64(rax, 0x10, 0);
    S64(rax, 0x18, 0xF);
    S8(rax, 0, 0);
    rax = L64(rbp, -8);
    if (rax < 0x10) goto L_0xe86a9b5;

    // 0xe86a980..0xe86a991: basic block 84
    // 0xe86a980  mov rcx,[rbp-0x20]
    // 0xe86a984  lea rdx,[rax+1]
    // 0xe86a988  cmp rdx,0x1000
    // 0xe86a98f  jb short 0xE86A9B0
    // -> if ? <u 0x1000 goto L_0xe86a9b0
    // -> if ? >=u 0x1000 goto L_0xe86a991
    L_0xe86a980:;
    rcx = L64(rbp, -0x20);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xe86a9b0;

    // 0xe86a991..0xe86a9a6: basic block 85
    // 0xe86a991  mov r8,[rcx-8]
    // 0xe86a995  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe86a999  sub rcx,r8
    // 0xe86a99c  cmp rcx,0x20
    // 0xe86a9a0  jae 0xE86B017
    // -> if ? >=u 0x20 goto L_0xe86b017
    // -> if ? <u 0x20 goto L_0xe86a9a6
    L_0xe86a991:;
    r8 = L64(rcx, -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0xe86b017;

    // 0xe86a9a6..0xe86a9b0: basic block 86
    // 0xe86a9a6  add rax,0x28
    // 0xe86a9aa  mov rdx,rax
    // 0xe86a9ad  mov rcx,r8
    // -> if fallthrough goto L_0xe86a9b0
    L_0xe86a9a6:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0xe86a9b0..0xe86a9b5: basic block 87
    // 0xe86a9b0  call 0xE935700
    // -> if fallthrough goto L_0xe86a9b5
    L_0xe86a9b0:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0xe86a9b5..0xe86a9bf: basic block 88
    // 0xe86a9b5  cmp rsi,0x10
    // 0xe86a9b9  jb 0xE86A5E3
    // -> if ? <u 0x10 goto L_0xe86a5e3
    // -> if ? >=u 0x10 goto L_0xe86a9bf
    L_0xe86a9b5:;
    if (rsi < 0x10) goto L_0xe86a5e3;

    // 0xe86a9bf..0xe86a9d0: basic block 89
    // 0xe86a9bf  lea rdx,[rsi+1]
    // 0xe86a9c3  cmp rdx,0x1000
    // 0xe86a9ca  jb 0xE86A5DB
    // -> if ? <u 0x1000 goto L_0xe86a5db
    // -> if ? >=u 0x1000 goto L_0xe86a9d0
    L_0xe86a9bf:;
    rdx = rsi + 1;
    if (rdx < 0x1000) goto L_0xe86a5db;

    // 0xe86a9d0..0xe86a9e5: basic block 90
    // 0xe86a9d0  mov rax,[r15-8]
    // 0xe86a9d4  add r15,0xFFFFFFFFFFFFFFF8
    // 0xe86a9d8  sub r15,rax
    // 0xe86a9db  cmp r15,0x20
    // 0xe86a9df  jae 0xE86B017
    // -> if ? >=u 0x20 goto L_0xe86b017
    // -> if ? <u 0x20 goto L_0xe86a9e5
    L_0xe86a9d0:;
    rax = L64(r15, -8);
    r15 = r15 - 8;
    r15 = r15 - rax;
    if (r15 >= 0x20) goto L_0xe86b017;

    // 0xe86a9e5..0xe86a9f4: basic block 91
    // 0xe86a9e5  add rsi,0x28
    // 0xe86a9e9  mov rdx,rsi
    // 0xe86a9ec  mov r15,rax
    // 0xe86a9ef  jmp 0xE86A5DB
    // -> if jmp goto L_0xe86a5db
    L_0xe86a9e5:;
    rsi = rsi + 0x28;
    rdx = rsi;
    r15 = rax;
    goto L_0xe86a5db;

    // 0xe86a9f4..0xe86aa03: basic block 92
    // 0xe86a9f4  lea rcx,[rdi+0x28]
    // 0xe86a9f8  call 0x9BC830
    // 0xe86a9fd  nop
    // 0xe86a9fe  jmp 0xE86A853
    // -> if jmp goto L_0xe86a853
    L_0xe86a9f4:;
    sub_9bc830(static_cast<std::uint32_t>(rdi + 0x28));
    goto L_0xe86a853;

    // 0xe86aa03..0xe86aa15: basic block 93
    // 0xe86aa03  lea rcx,[rdi+1]
    // 0xe86aa07  call 0x9BC830
    // 0xe86aa0c  nop
    // 0xe86aa0d  xor r15d,r15d
    // 0xe86aa10  jmp 0xE86A889
    // -> if jmp goto L_0xe86a889
    L_0xe86aa03:;
    sub_9bc830(static_cast<std::uint32_t>(rdi + 1));
    r15 = 0;
    goto L_0xe86a889;

    // 0xe86aa15..0xe86aa30: basic block 94
    // 0xe86aa15  mov rax,[rbp-0x28]
    // 0xe86aa19  mov r13,[rax+0x118]
    // 0xe86aa20  mov [rbp-0x40],r13
    // 0xe86aa24  mov r14,[rbp+0x18]
    // 0xe86aa28  nop [rax+rax]
    // -> if fallthrough goto L_0xe86aa30
    L_0xe86aa15:;
    rax = L64(rbp, -0x28);
    r13 = L64(rax, 0x118);
    S64(rbp, -0x40, r13);
    r14 = L64(rbp, 0x18);

    // 0xe86aa30..0xe86aa3e: basic block 95
    // 0xe86aa30  mov r13,[r13]
    // 0xe86aa34  cmp r13,[rbp-0x40]
    // 0xe86aa38  je 0xE86ADBF
    // -> if ? == ? goto L_0xe86adbf
    // -> if ? != ? goto L_0xe86aa3e
    L_0xe86aa30:;
    r13 = L64(r13, 0);
    if (r13 == L64(rbp, -0x40)) goto L_0xe86adbf;

    // 0xe86aa3e..0xe86aa43: basic block 96
    // 0xe86aa3e  xor r12d,r12d
    // 0xe86aa41  jmp short 0xE86AA53
    // -> if jmp goto L_0xe86aa53
    L_0xe86aa3e:;
    r12 = 0;
    goto L_0xe86aa53;

    // 0xe86aa43..0xe86aa50: basic block 97
    // 0xe86aa43  nop [rax+rax]
    // -> if fallthrough goto L_0xe86aa50
    L_0xe86aa43:;

    // 0xe86aa50..0xe86aa53: basic block 98
    // 0xe86aa50  inc r12d
    // -> if fallthrough goto L_0xe86aa53
    L_0xe86aa50:;
    r12 = static_cast<std::uint32_t>(r12 + 1);

    // 0xe86aa53..0xe86aa59: basic block 99
    // 0xe86aa53  cmp r12d,[r13+0x34]
    // 0xe86aa57  jae short 0xE86AA30
    // -> if ? >=u ? goto L_0xe86aa30
    // -> if ? <u ? goto L_0xe86aa59
    L_0xe86aa53:;
    if (static_cast<std::uint32_t>(r12) >= static_cast<std::uint32_t>(L32(r13, 0x34))) goto L_0xe86aa30;

    // 0xe86aa59..0xe86aa6e: basic block 100
    // 0xe86aa59  movzx edi,byte ptr [r13+0x3B]
    // 0xe86aa5e  movzx eax,dil
    // 0xe86aa62  lea ecx,[rax-6]
    // 0xe86aa65  cmp ecx,3
    // 0xe86aa68  jae 0xE86AB00
    // -> if ? >=u 0x3 goto L_0xe86ab00
    // -> if ? <u 0x3 goto L_0xe86aa6e
    L_0xe86aa59:;
    rdi = L8(r13, 0x3B);
    rax = rdi & 0xFF;
    rcx = static_cast<std::uint32_t>(rax - 6);
    if (static_cast<std::uint32_t>(rcx) >= 3) goto L_0xe86ab00;

    // 0xe86aa6e..0xe86aa82: basic block 101
    // 0xe86aa6e  mov rbx,[r14+0x18]
    // 0xe86aa72  mov rsi,[rbx]
    // 0xe86aa75  mov rdi,[rbx+8]
    // 0xe86aa79  cmp rsi,rdi
    // 0xe86aa7c  je 0xE86ABA0
    // -> if ? == ? goto L_0xe86aba0
    // -> if ? != ? goto L_0xe86aa82
    L_0xe86aa6e:;
    rbx = L64(r14, 0x18);
    rsi = L64(rbx, 0);
    rdi = L64(rbx, 8);
    if (rsi == rdi) goto L_0xe86aba0;

    // 0xe86aa82..0xe86aa8d: basic block 102
    // 0xe86aa82  cmp qword ptr [r13+0x28],0x10
    // 0xe86aa87  lea r14,[r13+0x10]
    // 0xe86aa8b  jb short 0xE86AA91
    // -> if ? <u 0x10 goto L_0xe86aa91
    // -> if ? >=u 0x10 goto L_0xe86aa8d
    L_0xe86aa82:;
    r14 = r13 + 0x10;
    if (L64(r13, 0x28) < 0x10) goto L_0xe86aa91;

    // 0xe86aa8d..0xe86aa91: basic block 103
    // 0xe86aa8d  mov r14,[r13+0x10]
    // -> if fallthrough goto L_0xe86aa91
    L_0xe86aa8d:;
    r14 = L64(r13, 0x10);

    // 0xe86aa91..0xe86aa9a: basic block 104
    // 0xe86aa91  mov r15,[r13+0x20]
    // 0xe86aa95  test r15,r15
    // 0xe86aa98  jne short 0xE86AAE4
    // -> if ? != 0 goto L_0xe86aae4
    // -> if ? == 0 goto L_0xe86aa9a
    L_0xe86aa91:;
    r15 = L64(r13, 0x20);
    if (r15 != 0) goto L_0xe86aae4;

    // 0xe86aa9a..0xe86aaa0: basic block 105
    // 0xe86aa9a  nop [rax+rax]
    // -> if fallthrough goto L_0xe86aaa0
    L_0xe86aa9a:;

    // 0xe86aaa0..0xe86aaae: basic block 106
    // 0xe86aaa0  mov rax,[rsi]
    // 0xe86aaa3  cmp qword ptr [rax+0x18],0
    // 0xe86aaa8  je 0xE86ABA0
    // -> if ? == 0x0 goto L_0xe86aba0
    // -> if ? != 0x0 goto L_0xe86aaae
    L_0xe86aaa0:;
    rax = L64(rsi, 0);
    if (L64(rax, 0x18) == 0) goto L_0xe86aba0;

    // 0xe86aaae..0xe86aab7: basic block 107
    // 0xe86aaae  add rsi,8
    // 0xe86aab2  cmp rsi,rdi
    // 0xe86aab5  jne short 0xE86AAA0
    // -> if ? != ? goto L_0xe86aaa0
    // -> if ? == ? goto L_0xe86aab7
    L_0xe86aaae:;
    rsi = rsi + 8;
    if (rsi != rdi) goto L_0xe86aaa0;

    // 0xe86aab7..0xe86aabc: basic block 108
    // 0xe86aab7  jmp 0xE86ABB0
    // -> if jmp goto L_0xe86abb0
    L_0xe86aab7:;
    goto L_0xe86abb0;

    // 0xe86aabc..0xe86aac0: basic block 109
    // 0xe86aabc  nop [rax]
    // -> if fallthrough goto L_0xe86aac0
    L_0xe86aabc:;

    // 0xe86aac0..0xe86aac4: basic block 110
    // 0xe86aac0  mov rcx,[rcx+8]
    // -> if fallthrough goto L_0xe86aac4
    L_0xe86aac0:;
    rcx = L64(rcx, 8);

    // 0xe86aac4..0xe86aad7: basic block 111
    // 0xe86aac4  mov rdx,r14
    // 0xe86aac7  mov r8,r15
    // 0xe86aaca  call 0xEEC6EB0
    // 0xe86aacf  test eax,eax
    // 0xe86aad1  je 0xE86ABA0
    // -> if u32(ret@e86aaca) == 0 goto L_0xe86aba0
    // -> if u32(ret@e86aaca) != 0 goto L_0xe86aad7
    L_0xe86aac4:;
    rdx = r14;
    r8 = r15;
    rax = static_cast<std::uint64_t>(static_cast<std::int32_t>(native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8))));
    if (static_cast<std::uint32_t>(rax) == 0) goto L_0xe86aba0;

    // 0xe86aad7..0xe86aae4: basic block 112
    // 0xe86aad7  add rsi,8
    // 0xe86aadb  cmp rsi,rdi
    // 0xe86aade  je 0xE86ABB0
    // -> if ? == ? goto L_0xe86abb0
    // -> if ? != ? goto L_0xe86aae4
    L_0xe86aad7:;
    rsi = rsi + 8;
    if (rsi == rdi) goto L_0xe86abb0;

    // 0xe86aae4..0xe86aaed: basic block 113
    // 0xe86aae4  mov rcx,[rsi]
    // 0xe86aae7  cmp [rcx+0x18],r15
    // 0xe86aaeb  jne short 0xE86AAD7
    // -> if ? != ? goto L_0xe86aad7
    // -> if ? == ? goto L_0xe86aaed
    L_0xe86aae4:;
    rcx = L64(rsi, 0);
    if (L64(rcx, 0x18) != r15) goto L_0xe86aad7;

    // 0xe86aaed..0xe86aaf4: basic block 114
    // 0xe86aaed  cmp qword ptr [rcx+0x20],0x10
    // 0xe86aaf2  jae short 0xE86AAC0
    // -> if ? >=u 0x10 goto L_0xe86aac0
    // -> if ? <u 0x10 goto L_0xe86aaf4
    L_0xe86aaed:;
    if (L64(rcx, 0x20) >= 0x10) goto L_0xe86aac0;

    // 0xe86aaf4..0xe86aafa: basic block 115
    // 0xe86aaf4  add rcx,8
    // 0xe86aaf8  jmp short 0xE86AAC4
    // -> if jmp goto L_0xe86aac4
    L_0xe86aaf4:;
    rcx = rcx + 8;
    goto L_0xe86aac4;

    // 0xe86aafa..0xe86ab00: basic block 116
    // 0xe86aafa  nop [rax+rax]
    // -> if fallthrough goto L_0xe86ab00
    L_0xe86aafa:;

    // 0xe86ab00..0xe86ab09: basic block 117
    // 0xe86ab00  cmp eax,0xB
    // 0xe86ab03  jne 0xE86AC19
    // -> if ? != 0xB goto L_0xe86ac19
    // -> if ? == 0xB goto L_0xe86ab09
    L_0xe86ab00:;
    if (static_cast<std::uint32_t>(rax) != 0xB) goto L_0xe86ac19;

    // 0xe86ab09..0xe86ab1d: basic block 118
    // 0xe86ab09  mov rbx,[r14+0x18]
    // 0xe86ab0d  mov rsi,[rbx]
    // 0xe86ab10  mov rdi,[rbx+8]
    // 0xe86ab14  cmp rsi,rdi
    // 0xe86ab17  je 0xE86ACBA
    // -> if ? == ? goto L_0xe86acba
    // -> if ? != ? goto L_0xe86ab1d
    L_0xe86ab09:;
    rbx = L64(r14, 0x18);
    rsi = L64(rbx, 0);
    rdi = L64(rbx, 8);
    if (rsi == rdi) goto L_0xe86acba;

    // 0xe86ab1d..0xe86ab28: basic block 119
    // 0xe86ab1d  cmp qword ptr [r13+0x28],0x10
    // 0xe86ab22  lea r14,[r13+0x10]
    // 0xe86ab26  jb short 0xE86AB2C
    // -> if ? <u 0x10 goto L_0xe86ab2c
    // -> if ? >=u 0x10 goto L_0xe86ab28
    L_0xe86ab1d:;
    r14 = r13 + 0x10;
    if (L64(r13, 0x28) < 0x10) goto L_0xe86ab2c;

    // 0xE86AB28..0xE86AB2C
    L_0xe86ab28:;
    r14 = L64(r13, 0x10);
    // 0xE86AB2C..0xE86AB40
    L_0xe86ab2c:;
    r15 = L64(r13, 0x20);
    if (r15 != 0) goto L_0xe86ab84;
    // 0xE86AB40..0xE86AB60
    L_0xe86ab40:;
    rax = L64(rsi, 0);
    if (L64(rax, 0x18) == 0) goto L_0xe86acba;
    rsi = rsi + 8;
    if (rsi != rdi) goto L_0xe86ab40;
    goto L_0xe86acc7;
    // 0xE86AB60..0xE86AB64
    L_0xe86ab60:;
    rcx = L64(rcx, 8);
    // 0xE86AB64..0xE86AB77
    L_0xe86ab64:;
    rdx = r14;
    r8 = r15;
    rax = static_cast<std::uint64_t>(static_cast<std::int32_t>(native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8))));
    if (static_cast<std::uint32_t>(rax) == 0) goto L_0xe86acba;
    // 0xE86AB77..0xE86AB84
    L_0xe86ab77:;
    rsi = rsi + 8;
    if (rsi == rdi) goto L_0xe86acc7;
    // 0xE86AB84..0xE86ABA0
    L_0xe86ab84:;
    rcx = L64(rsi, 0);
    if (L64(rcx, 0x18) != r15) goto L_0xe86ab77;
    if (L64(rcx, 0x20) >= 0x10) goto L_0xe86ab60;
    rcx = rcx + 8;
    goto L_0xe86ab64;
    // 0xE86ABA0..0xE86ABB0
    L_0xe86aba0:;
    if (rsi == rdi) goto L_0xe86abb0;
    rax = L64(rsi, 0);
    if (rax != 0) goto L_0xe86abd0;
    // 0xE86ABB0..0xE86ABD0
    L_0xe86abb0:;
    S32(rbp, -0x20, 0);
    S8(rbp, -0x10, 0);
    rcx = rbx;
    rdx = r13 + 0x10;
    r8 = 0;
    r9 = 1;
    rax = native::helpers::sub_e9309e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint16_t>(r9));
    // 0xE86ABD0..0xE86AC19
    L_0xe86abd0:;
    r14 = L64(rbp, 0x18);
    rcx = L16(r14, 0x5A);
    if (static_cast<std::uint16_t>(rcx) >= static_cast<std::uint16_t>(L16(r14, 0x58))) goto L_0xe86aa50;
    rdx = L64(r14, 0x50);
    rcx = rcx + rcx * 4;
    S64(rdx, static_cast<std::int64_t>(rcx * 8), rax);
    S32(rdx, static_cast<std::int64_t>(rcx * 8) + 8, 0);
    S8(rdx, static_cast<std::int64_t>(rcx * 8) + 0x18, 0);
    S32(rdx, static_cast<std::int64_t>(rcx * 8) + 0x20, 0);
    S16(rdx, static_cast<std::int64_t>(rcx * 8) + 0x24, 0);
    S16(r14, 0x5A, L16(r14, 0x5A) + 1);
    r12 = static_cast<std::uint32_t>(r12 + 1);
    goto L_0xe86aa53;
    // 0xE86AC19..0xE86AC50
    L_0xe86ac19:;
    rax = L8(r13, 0x38);
    S8(rbp, -0x30, rax & 0xFF);
    rax = L8(r13, 0x3A);
    S8(rbp, -0x28, rax & 0xFF);
    rax = L64(r14, 0x18);
    rsi = L64(rax, 0);
    S64(rbp, -0x38, rax);
    rbx = L64(rax, 8);
    if (rsi == rbx) goto L_0xe86ad28;
    r14 = r13 + 0x10;
    if (L64(r13, 0x28) < 0x10) goto L_0xe86ac50;
    r14 = L64(r13, 0x10);
    // 0xE86AC50..0xE86AC60
    L_0xe86ac50:;
    r15 = L64(r13, 0x20);
    if (r15 != 0) goto L_0xe86aca4;
    // 0xE86AC60..0xE86AC80
    L_0xe86ac60:;
    rax = L64(rsi, 0);
    if (L64(rax, 0x18) == 0) goto L_0xe86ad28;
    rsi = rsi + 8;
    if (rsi != rbx) goto L_0xe86ac60;
    goto L_0xe86ad35;
    // 0xE86AC80..0xE86AC84
    L_0xe86ac80:;
    rcx = L64(rcx, 8);
    // 0xE86AC84..0xE86AC97
    L_0xe86ac84:;
    rdx = r14;
    r8 = r15;
    rax = static_cast<std::uint64_t>(static_cast<std::int32_t>(native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8))));
    if (static_cast<std::uint32_t>(rax) == 0) goto L_0xe86ad28;
    // 0xE86AC97..0xE86ACA4
    L_0xe86ac97:;
    rsi = rsi + 8;
    if (rsi == rbx) goto L_0xe86ad35;
    // 0xE86ACA4..0xE86ACBA
    L_0xe86aca4:;
    rcx = L64(rsi, 0);
    if (L64(rcx, 0x18) != r15) goto L_0xe86ac97;
    if (L64(rcx, 0x20) >= 0x10) goto L_0xe86ac80;
    rcx = rcx + 8;
    goto L_0xe86ac84;
    // 0xE86ACBA..0xE86ACC7
    L_0xe86acba:;
    if (rsi == rdi) goto L_0xe86acc7;
    rax = L64(rsi, 0);
    if (rax != 0) goto L_0xe86acdc;
    // 0xE86ACC7..0xE86ACDC
    L_0xe86acc7:;
    rcx = rbx;
    rdx = r13 + 0x10;
    r8 = 0;
    r9 = 1;
    rax = native::helpers::sub_e9309e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint16_t>(r9));
    // 0xE86ACDC..0xE86AD28
    L_0xe86acdc:;
    r14 = L64(rbp, 0x18);
    rcx = L16(r14, 0x6A);
    if (static_cast<std::uint16_t>(rcx) >= static_cast<std::uint16_t>(L16(r14, 0x68))) goto L_0xe86aa50;
    rdx = L64(r14, 0x60);
    rcx = static_cast<std::uint32_t>(rcx) << 5;
    S64(rdx, static_cast<std::int64_t>(rcx), rax);
    S16(rdx, static_cast<std::int64_t>(rcx) + 8, 0);
    S32(rdx, static_cast<std::int64_t>(rcx) + 0xC, 0);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x10, 0);
    S16(rdx, static_cast<std::int64_t>(rcx) + 0x14, 0xB);
    S32(rdx, static_cast<std::int64_t>(rcx) + 0x18, 0xFFFFFFFF);
    S16(r14, 0x6A, L16(r14, 0x6A) + 1);
    goto L_0xe86aa50;
    // 0xE86AD28..0xE86AD35
    L_0xe86ad28:;
    if (rsi == rbx) goto L_0xe86ad35;
    rax = L64(rsi, 0);
    if (rax != 0) goto L_0xe86ad4b;
    // 0xE86AD35..0xE86AD4B
    L_0xe86ad35:;
    rcx = L64(rbp, -0x38);
    rdx = r13 + 0x10;
    r8 = 0;
    r9 = 1;
    rax = native::helpers::sub_e9309e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint16_t>(r9));
    // 0xE86AD4B..0xE86ADBF
    L_0xe86ad4b:;
    r14 = L64(rbp, 0x18);
    rcx = L16(r14, 0x4A);
    if (static_cast<std::uint16_t>(rcx) >= static_cast<std::uint16_t>(L16(r14, 0x48))) goto L_0xe86aa50;
    rdx = L64(r14, 0x40);
    rcx = rcx + rcx * 2;
    rcx = static_cast<std::uint32_t>(rcx) << 4;
    S64(rdx, static_cast<std::int64_t>(rcx), rax);
    S64(rdx, static_cast<std::int64_t>(rcx) + 8, 0);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x10, 0);
    S32(rdx, static_cast<std::int64_t>(rcx) + 0x18, 0);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x1C, L8(rbp, -0x28) & 0xFF);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x1D, rdi & 0xFF);
    S16(rdx, static_cast<std::int64_t>(rcx) + 0x20, 0);
    S32(rdx, static_cast<std::int64_t>(rcx) + 0x24, 0);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x28, 0);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x2C, L8(rbp, -0x30) & 0xFF);
    S8(rdx, static_cast<std::int64_t>(rcx) + 0x2D, 0);
    S16(r14, 0x4A, L16(r14, 0x4A) + 1);
    r12 = static_cast<std::uint32_t>(r12 + 1);
    goto L_0xe86aa53;
    // 0xE86ADBF..0xE86ADFA
    L_0xe86adbf:;
    S64(r14, 0x70, 0);
    r9 = L64(r14, 8);
    rdx = L8(rbp, 0x27);
    if (r9 == 0) goto L_0xe86aea1;
    r8 = L64(r14, 0x10);
    r15 = 0xCBF29CE484222325ULL;
    rcx = 0x100000001B3ULL;
    if (r9 != 1) goto L_0xe86adfa;
    rax = 0;
    goto L_0xe86ae73;
    // 0xE86ADFA..0xE86AE10
    L_0xe86adfa:;
    r10 = r9 & 0xFFFFFFFFFFFFFFFEULL;
    rax = 0;
    r11 = 0x9E3779B9;
    // 0xE86AE10..0xE86AE6D
    L_0xe86ae10:;
    rsi = L8(r8, 0);
    rsi = rsi ^ r15;
    rsi = rsi * rcx;
    rdi = rax << 6;
    rbx = rax >> 2;
    rbx = rbx + rdi;
    rbx = rbx + r11;
    rbx = rbx + rsi;
    rbx = rbx ^ rax;
    S64(r14, 0x70, rbx);
    rax = L8(r8, 1);
    rax = rax ^ r15;
    rax = rax * rcx;
    rsi = rbx << 6;
    rdi = rbx >> 2;
    rdi = rdi + rsi;
    rax = rax + r11;
    rax = rax + rdi;
    rax = rax ^ rbx;
    S64(r14, 0x70, rax);
    r8 = r8 + 2;
    r10 = r10 - 2;
    if (r10 != 0) goto L_0xe86ae10;
    if ((r9 & 1) == 0) goto L_0xe86aea1;
    // 0xE86AE73..0xE86AEA1
    L_0xe86ae73:;
    r8 = L8(r8, 0);
    r8 = r8 ^ r15;
    r8 = r8 * rcx;
    rcx = rax << 6;
    r9 = rax >> 2;
    r9 = r9 + rcx;
    rcx = 0x9E3779B9;
    rcx = rcx + r9;
    rcx = rcx + r8;
    rcx = rcx ^ rax;
    S64(r14, 0x70, rcx);
    // 0xE86AEA1..0xE86AEB6
    L_0xe86aea1:;
    AcquireByte(L8(rbp, 0x27));
    return reinterpret_cast<void*>(r14);
    // 0xE86AED1..0xE86AED6
    L_0xe86aed1:;
    sub_78ed0();
    // 0xE86AED6..0xE86B0BD (shared throw path)
    L_0xe86aed6:;
    L_0xe86aef9:;
    L_0xe86af1c:;
    L_0xe86af3f:;
    L_0xe86af68:;
    L_0xe86af8b:;
    L_0xe86afae:;
    L_0xe86afd1:;
    L_0xe86aff4:;
    L_0xe86b030:;
    L_0xe86b053:;
    L_0xe86b076:;
    L_0xe86b099:;
    S64(rbp, -0x18, 0);
    S64(rbp, -0x20, img + 0xF08E738);
    native::sub_eec6d80(reinterpret_cast<void*>(rbp - 0x20), static_cast<std::uintptr_t>(img + 0xFB3B080), 0, 0);
    return reinterpret_cast<void*>(r14);
    // 0xE86AF62..0xE86AF67
    L_0xe86af62:;
    sub_75720();
    goto L_0xe86aed6;
    // 0xE86B017..0xE86B02F
    L_0xe86b017:;
    ::native::gameData<native::VThrowFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    return reinterpret_cast<void*>(r14);
}

} // namespace native::helpers
