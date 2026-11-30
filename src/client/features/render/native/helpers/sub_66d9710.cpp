// LIFT 0x66d9710 size 0x343 1.26.62.01 sub_66d9710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66d9710.h"


namespace native::d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

namespace native::helpers {

namespace {

inline __m128i load128(const std::uint8_t* p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}
inline void store128(std::uint8_t* p, __m128i v) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v);
}

} // namespace

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(sub_66d9710_rcx, f0) == 0x0, "sub_0x66d9710 rcx+0x0 field");
static_assert(offsetof(sub_66d9710_rcx, f10) == 0x10, "sub_0x66d9710 rcx+0x10 field");
static_assert(offsetof(sub_66d9710_rcx, f18) == 0x18, "sub_0x66d9710 rcx+0x18 field");
static_assert(offsetof(sub_66d9710_rcx, f20) == 0x20, "sub_0x66d9710 rcx+0x20 field");
static_assert(offsetof(sub_66d9710_rcx, f28) == 0x28, "sub_0x66d9710 rcx+0x28 field");
static_assert(offsetof(sub_66d9710_rcx, f30) == 0x30, "sub_0x66d9710 rcx+0x30 field");
static_assert(sizeof(sub_66d9710_rcx) >= 0x38, "sub_0x66d9710 rcx sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdx, f18) == 0x18, "sub_0x66d9710 rdx+0x18 field");
static_assert(offsetof(sub_66d9710_rdx, f1c) == 0x1c, "sub_0x66d9710 rdx+0x1c field");
static_assert(offsetof(sub_66d9710_rdx, f20) == 0x20, "sub_0x66d9710 rdx+0x20 field");
static_assert(offsetof(sub_66d9710_rdx, f24) == 0x24, "sub_0x66d9710 rdx+0x24 field");
static_assert(offsetof(sub_66d9710_rdx, f28) == 0x28, "sub_0x66d9710 rdx+0x28 field");
static_assert(offsetof(sub_66d9710_rdx, f2c) == 0x2c, "sub_0x66d9710 rdx+0x2c field");
static_assert(offsetof(sub_66d9710_rdx, f30) == 0x30, "sub_0x66d9710 rdx+0x30 field");
static_assert(offsetof(sub_66d9710_rdx, f40) == 0x40, "sub_0x66d9710 rdx+0x40 field");
static_assert(offsetof(sub_66d9710_rdx, f60) == 0x60, "sub_0x66d9710 rdx+0x60 field");
static_assert(offsetof(sub_66d9710_rdx, f68) == 0x68, "sub_0x66d9710 rdx+0x68 field");
static_assert(offsetof(sub_66d9710_rdx, fe0) == 0xe0, "sub_0x66d9710 rdx+0xe0 field");
static_assert(offsetof(sub_66d9710_rdx, fe8) == 0xe8, "sub_0x66d9710 rdx+0xe8 field");
static_assert(offsetof(sub_66d9710_rdx, ff8) == 0xf8, "sub_0x66d9710 rdx+0xf8 field");
static_assert(offsetof(sub_66d9710_rdx, f100) == 0x100, "sub_0x66d9710 rdx+0x100 field");
static_assert(offsetof(sub_66d9710_rdx, f104) == 0x104, "sub_0x66d9710 rdx+0x104 field");
static_assert(offsetof(sub_66d9710_rdx, f118) == 0x118, "sub_0x66d9710 rdx+0x118 field");
static_assert(offsetof(sub_66d9710_rdx, f128) == 0x128, "sub_0x66d9710 rdx+0x128 field");
static_assert(offsetof(sub_66d9710_rdx, f138) == 0x138, "sub_0x66d9710 rdx+0x138 field");
static_assert(offsetof(sub_66d9710_rdx, f148) == 0x148, "sub_0x66d9710 rdx+0x148 field");
static_assert(offsetof(sub_66d9710_rdx, f158) == 0x158, "sub_0x66d9710 rdx+0x158 field");
static_assert(offsetof(sub_66d9710_rdx, f160) == 0x160, "sub_0x66d9710 rdx+0x160 field");
static_assert(offsetof(sub_66d9710_rdx, f170) == 0x170, "sub_0x66d9710 rdx+0x170 field");
static_assert(offsetof(sub_66d9710_rdx, f180) == 0x180, "sub_0x66d9710 rdx+0x180 field");
static_assert(offsetof(sub_66d9710_rdx, f188) == 0x188, "sub_0x66d9710 rdx+0x188 field");
static_assert(offsetof(sub_66d9710_rdx, f198) == 0x198, "sub_0x66d9710 rdx+0x198 field");
static_assert(offsetof(sub_66d9710_rdx, f1a0) == 0x1a0, "sub_0x66d9710 rdx+0x1a0 field");
static_assert(offsetof(sub_66d9710_rdx, f1b0) == 0x1b0, "sub_0x66d9710 rdx+0x1b0 field");
static_assert(sizeof(sub_66d9710_rdx) >= 0x1b1, "sub_0x66d9710 rdx sizeof lower bound");

static_assert(offsetof(sub_66d9710_r14, f0) == 0x0, "sub_0x66d9710 r14+0x0 field");
static_assert(offsetof(sub_66d9710_r14, f80) == 0x80, "sub_0x66d9710 r14+0x80 field");
static_assert(sizeof(sub_66d9710_r14) >= 0x88, "sub_0x66d9710 r14 sizeof lower bound");

static_assert(offsetof(sub_66d9710_rdi, f0) == 0x0, "sub_0x66d9710 rdi+0x0 field");
static_assert(offsetof(sub_66d9710_rdi, f10) == 0x10, "sub_0x66d9710 rdi+0x10 field");
static_assert(offsetof(sub_66d9710_rdi, f20) == 0x20, "sub_0x66d9710 rdi+0x20 field");
static_assert(offsetof(sub_66d9710_rdi, f28) == 0x28, "sub_0x66d9710 rdi+0x28 field");
static_assert(offsetof(sub_66d9710_rdi, f38) == 0x38, "sub_0x66d9710 rdi+0x38 field");
static_assert(offsetof(sub_66d9710_rdi, f40) == 0x40, "sub_0x66d9710 rdi+0x40 field");
static_assert(offsetof(sub_66d9710_rdi, f50) == 0x50, "sub_0x66d9710 rdi+0x50 field");
static_assert(sizeof(sub_66d9710_rdi) >= 0x58, "sub_0x66d9710 rdi sizeof lower bound");

// sub_66d9910 (0x66d9710, size 0x343, 1.26.62.01, "BatchActor extractor").
//
//   RCX = self (this object; +0x0 vtable/object ptr, +0x8..+0x30 pointer fields)
//   RDX = out   (output buffer; all writes below)
//   Return in RAX = *(std::uint64_t*)(*(void**)(self) + 0x50)
//
// One direct callee: native::d3d12::sub_e869ff0 (lift set), copies a 0x78-byte MoveStruct.
// One indirect call via data slot 0xF9A8C78 exists only in unreachable dead code
// (stack flag [rbp-0x10] is hardcoded 0 so the branch to it is never taken).
//
// Verbatim call instructions of [0x66d9710, 0x66d9a53) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66d9827  call 0xE869FF0
0x66d9a4c  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66d9710(void* self, void* out) {
    // 0x66d9710..0x66d9777: basic block 0 (prologue + argument setup)
    // 0x66d9710  push rbp
    // 0x66d9711  push r14
    // 0x66d9713  push rsi
    // 0x66d9714  push rdi
    // 0x66d9715  push rbx
    // 0x66d9716  sub rsp,0xF0
    // 0x66d971d  lea rbp,[rsp+0x80]
    // 0x66d9725  movaps [rbp+0x60],xmm12
    // 0x66d972a  movaps [rbp+0x50],xmm11
    // 0x66d972f  movaps [rbp+0x40],xmm10
    // 0x66d9734  movaps [rbp+0x30],xmm9
    // 0x66d9739  movaps [rbp+0x20],xmm8
    // 0x66d973e  movaps [rbp+0x10],xmm7
    // 0x66d9742  movaps [rbp],xmm6
    // 0x66d9746  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x66d974e  mov rsi,rdx
    // 0x66d9751  mov rax,[rcx+0x30]
    // 0x66d9755  movzx edx,word ptr [rax]
    // 0x66d9758  mov rax,[rcx+0x28]
    // 0x66d975c  movzx r8d,word ptr [rax+0x1C]
    // 0x66d9761  mov rax,[rcx+0x20]
    // 0x66d9765  mov r9,[rcx+0x10]
    // 0x66d9769  mov r14,[rcx+0x18]
    // 0x66d976d  movzx ebx,byte ptr [r9+0x34]
    // 0x66d9772  cmp bl,0xFF
    // 0x66d9775  je short 0x66D9784
    // -> if u8(*u8(*(a0+0x10)+0x34)) == 0xFF goto L_0x66d9784
    // -> if u8(*u8(*(a0+0x10)+0x34)) != 0xFF goto L_0x66d9777
    std::uint8_t* const o = reinterpret_cast<std::uint8_t*>(out);          // rsi = out (rdx)
    const sub_66d9710_rcx* const s = static_cast<const sub_66d9710_rcx*>(self);  // rcx = self
    const std::uint8_t* const d = reinterpret_cast<const std::uint8_t*>(s->f10); // self+0x10 -> object D
    const std::uint8_t bl = d[0x34];                                        // *(u8*)(self+0x10+0x34)

    __m128i xmm6 = _mm_setzero_si128();   // only written if bl != 0xFF
    __m128d xmm7d = _mm_setzero_pd();     // only written if bl != 0xFF (movsd loads low64)
    __m128i xmm7 = _mm_setzero_si128();

    // 0x66d9777..0x66d9784: basic block 1
    // 0x66d9777  movups xmm6,[r9+0x1C]
    // 0x66d977c  movsd xmm7,[r9+0x2C]
    // 0x66d9782  jmp short 0x66D9784
    // -> if jmp goto L_0x66d9784
    if (bl != 0xFF) {
        xmm6 = load128(d + 0x1C);                      // *(u128*)(self+0x10+0x1C)
        xmm7d = _mm_load_sd(reinterpret_cast<const double*>(d + 0x2C));  // *(double*)(self+0x10+0x2C)
        xmm7 = _mm_castpd_si128(xmm7d);
    }

L_0x66d9784:
    // 0x66d9784..0x66d9852: basic block 2
    // 0x66d9784  movups xmm8,[r9+0x38]
    // 0x66d9789  mov r9,[rcx+8]
    // 0x66d978d  movups xmm9,[r9]
    // 0x66d9791  movaps [rbp-0x50],xmm9
    // 0x66d9796  movups xmm10,[r9+0x10]
    // 0x66d979b  movaps [rbp-0x40],xmm10
    // 0x66d97a0  movups xmm11,[r9+0x20]
    // 0x66d97a5  movaps [rbp-0x30],xmm11
    // 0x66d97aa  movups xmm12,[r9+0x30]
    // 0x66d97af  movaps [rbp-0x20],xmm12
    // 0x66d97b4  mov byte ptr [rbp-0x10],0
    // 0x66d97b8  mov rdi,[rcx]
    // 0x66d97bb  mov [rsi+2],dx
    // 0x66d97bf  mov [rsi+6],r8w
    // 0x66d97c4  movups xmm0,[rax]
    // 0x66d97c7  movups [rsi+8],xmm0
    // 0x66d97cb  mov ecx,[rax+0x10]
    // 0x66d97ce  mov [rsi+0x18],ecx
    // 0x66d97d1  movzx ecx,byte ptr [rax+0x14]
    // 0x66d97d5  mov [rsi+0x1C],cl
    // 0x66d97d8  movss xmm0,[rax+0x18]
    // 0x66d97dd  movss [rsi+0x20],xmm0
    // 0x66d97e2  movss xmm0,[rax+0x1C]
    // 0x66d97e7  movss [rsi+0x24],xmm0
    // 0x66d97ec  movss xmm0,[rax+0x20]
    // 0x66d97f1  movss [rsi+0x28],xmm0
    // 0x66d97f6  movss xmm0,[rax+0x24]
    // 0x66d97fb  movss [rsi+0x2C],xmm0
    // 0x66d9800  movups xmm0,[rax+0x28]
    // 0x66d9804  movups xmm1,[rax+0x38]
    // 0x66d9808  movups xmm2,[rax+0x47]
    // 0x66d980c  movups [rsi+0x30],xmm0
    // 0x66d9810  movups [rsi+0x40],xmm1
    // 0x66d9814  movups [rsi+0x4F],xmm2
    // 0x66d9818  mov rax,[r14]
    // 0x66d981b  mov [rsi+0x60],rax
    // 0x66d981f  lea rcx,[rsi+0x68]
    // 0x66d9823  lea rdx,[r14+8]
    // 0x66d9827  call 0xE869FF0
    // 0x66d982c  nop
    // 0x66d982d  mov rax,[r14+0x80]
    // 0x66d9834  mov [rsi+0xE0],rax
    // 0x66d983b  mov qword ptr [r14+0x80],0
    // 0x66d9846  mov byte ptr [rsi+0x100],0xFF
    // 0x66d984d  cmp bl,0xFF
    // 0x66d9850  je short 0x66D9867
    // -> if u8(*u8(*(a0+0x10)+0x34)) == 0xFF goto L_0x66d9867
    // -> if u8(*u8(*(a0+0x10)+0x34)) != 0xFF goto L_0x66d9852
    const __m128i xmm8 = load128(d + 0x38);                                        // *(u128*)(self+0x10+0x38)
    const std::uint8_t* const r9b = reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s) + 8);  // self+8
    const __m128i xmm9 = load128(r9b + 0x00);                                      // *(u128*)(self+8+0)
    const __m128i xmm10 = load128(r9b + 0x10);                                     // *(u128*)(self+8+0x10)
    const __m128i xmm11 = load128(r9b + 0x20);                                     // *(u128*)(self+8+0x20)
    const __m128i xmm12 = load128(r9b + 0x30);                                     // *(u128*)(self+8+0x30)

    // stack locals [rbp-0x50..-0x20] = copies of xmm9-12 (read only by dead code)
    std::uint8_t stack_50[16], stack_40[16], stack_30[16], stack_20[16];
    store128(stack_50, xmm9);
    store128(stack_40, xmm10);
    store128(stack_30, xmm11);
    store128(stack_20, xmm12);
    std::uint8_t stack_10 = 0;   // [rbp-0x10] = 0

    const std::uint8_t* const rdi = reinterpret_cast<const std::uint8_t*>(s->f0);  // *self -> rdi_obj

    *reinterpret_cast<std::uint16_t*>(o + 0x2) = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(s->f30) + 0x0);   // out+2 = *(u16*)(self+0x30+0)
    *reinterpret_cast<std::uint16_t*>(o + 0x6) = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(s->f28) + 0x1C);  // out+6 = *(u16*)(self+0x28+0x1C)

    const std::uint8_t* const c = reinterpret_cast<const std::uint8_t*>(s->f20);  // self+0x20 -> object C
    store128(o + 0x08, load128(c + 0x00));                                       // out+8 = *(u128*)(self+0x20+0)
    *reinterpret_cast<std::uint32_t*>(o + 0x18) = *reinterpret_cast<const std::uint32_t*>(c + 0x10);   // out+0x18 = *(u32*)(self+0x20+0x10)
    o[0x1C] = c[0x14];                                                           // out+0x1C = *(u8*)(self+0x20+0x14)
    *reinterpret_cast<float*>(o + 0x20) = *reinterpret_cast<const float*>(c + 0x18);   // out+0x20
    *reinterpret_cast<float*>(o + 0x24) = *reinterpret_cast<const float*>(c + 0x1C);   // out+0x24
    *reinterpret_cast<float*>(o + 0x28) = *reinterpret_cast<const float*>(c + 0x20);   // out+0x28
    *reinterpret_cast<float*>(o + 0x2C) = *reinterpret_cast<const float*>(c + 0x24);   // out+0x2C
    store128(o + 0x30, load128(c + 0x28));                                       // out+0x30
    store128(o + 0x40, load128(c + 0x38));                                       // out+0x40
    store128(o + 0x4F, load128(c + 0x47));                                       // out+0x4F

    const std::uint8_t* const e = reinterpret_cast<const std::uint8_t*>(s->f18); // self+0x18 -> object E
    *reinterpret_cast<std::uint64_t*>(o + 0x60) = *reinterpret_cast<const std::uint64_t*>(e + 0x00);  // out+0x60 = *(u64*)(self+0x18+0)

    // 0x66d981f  lea rcx,[rsi+0x68]
    // 0x66d9823  lea rdx,[r14+8]
    // 0x66d9827  call 0xE869FF0   sub_e869ff0(&out+0x68, &r14+8)  (MoveStruct copy, 0x78 bytes)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(o + 0x68),
        reinterpret_cast<const native::d3d12::MoveStruct*>(e + 0x08));

    *reinterpret_cast<std::uint64_t*>(o + 0xE0) = *reinterpret_cast<const std::uint64_t*>(e + 0x80);  // out+0xE0 = *(u64*)(self+0x18+0x80)
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(e) + 0x80) = 0;                     // *(u64*)(self+0x18+0x80) = 0
    o[0x100] = 0xFF;                                                                                // out+0x100 = 0xFF

    // 0x66d9852..0x66d9867: basic block 3
    // 0x66d9852  movups [rsi+0xE8],xmm6
    // 0x66d9859  movlps [rsi+0xF8],xmm7
    // 0x66d9860  mov byte ptr [rsi+0x100],0
    // -> if fallthrough goto L_0x66d9867
    if (bl != 0xFF) {
        store128(o + 0xE8, xmm6);                                                               // out+0xE8 = xmm6
        _mm_storel_epi64(reinterpret_cast<__m128i*>(o + 0xF8), xmm7);                          // movlps out+0xF8 = low64(xmm7)
        o[0x100] = 0;                                                                           // out+0x100 = 0
    }

L_0x66d9867:
    // 0x66d9867..0x66d98da: basic block 4
    // 0x66d9867  movups [rsi+0x104],xmm8
    // 0x66d986f  movups [rsi+0x118],xmm9
    // 0x66d9877  movups [rsi+0x128],xmm10
    // 0x66d987f  movups [rsi+0x138],xmm11
    // 0x66d9887  movups [rsi+0x148],xmm12
    // 0x66d988f  mov byte ptr [rsi+0x158],0
    // 0x66d9896  movups xmm0,[rdi]
    // 0x66d9899  mov qword ptr [rdi+8],0
    // 0x66d98a1  movups [rsi+0x160],xmm0
    // 0x66d98a8  movups xmm0,[rdi+0x10]
    // 0x66d98ac  xorps xmm1,xmm1
    // 0x66d98af  movups [rdi+0x10],xmm1
    // 0x66d98b3  movups [rsi+0x170],xmm0
    // 0x66d98ba  mov rax,[rdi+0x20]
    // 0x66d98be  mov [rsi+0x180],rax
    // 0x66d98c5  mov byte ptr [rsi+0x198],0xFF
    // 0x66d98cc  movzx eax,byte ptr [rdi+0x38]
    // 0x66d98d0  cmp rax,3
    // 0x66d98d4  ja 0x66D99D2
    // -> if *u8(*(a0)+0x38) >u 0x3 goto L_0x66d99d2
    // -> if *u8(*(a0)+0x38) <=u 0x3 goto L_0x66d98da
    store128(o + 0x104, xmm8);   // out+0x104
    store128(o + 0x118, xmm9);   // out+0x118
    store128(o + 0x128, xmm10);  // out+0x128
    store128(o + 0x138, xmm11);  // out+0x138
    store128(o + 0x148, xmm12);  // out+0x148
    o[0x158] = 0;                // out+0x158 = 0

    store128(o + 0x160, load128(rdi + 0x00));  // out+0x160 = *(u128*)(rdi+0)
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(rdi) + 0x08) = 0;   // *(u64*)(rdi+8) = 0
    store128(o + 0x170, load128(rdi + 0x10));  // out+0x170 = *(u128*)(rdi+0x10)
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(rdi) + 0x10) = 0;   // *(u64*)(rdi+0x10) = 0 (upper qword zeroed via xorps)
    *reinterpret_cast<std::uint64_t*>(o + 0x180) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x20);  // out+0x180 = *(u64*)(rdi+0x20)
    o[0x198] = 0xFF;                      // out+0x198 = 0xFF

    const std::uint8_t idx = rdi[0x38];   // *(u8*)(rdi+0x38)
    if (idx > 3) {
        goto L_0x66d99d2;                 // switch default -> 0x66d99d2
    }

    // 0x66d98da..0x66d98f6: basic block 5 (switch dispatch)
    // 0x66d98da  lea rcx,[rsi+0x188]
    // 0x66d98e1  lea rdx,[rdi+0x28]
    // 0x66d98e5  lea r8,[0xF2BFB10]
    // 0x66d98ec  movsxd r9,[r8+rax*4]
    // 0x66d98f0  add r9,r8
    // 0x66d98f3  jmp r9
    // Jump table at 0xF2BFB10 (4 entries, int32 relative):
    //   index 0 -> 0x66d9904 (just set al)
    //   index 1 -> 0x66d98f6 (u64 copy)
    //   index 2 -> 0x66d98fe (u128 copy)
    //   index 3 -> 0x66d9925 (zero + refcount)
    switch (idx) {
        case 1: {  // 0x66d98f6
            // 0x66d98f6  mov rdx,[rdx]
            // 0x66d98f9  mov [rcx],rdx
            *reinterpret_cast<std::uint64_t*>(o + 0x188) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x28);  // u64 copy
            o[0x198] = idx;
            goto L_0x66d990a;
        }
        case 2: {  // 0x66d98fe
            // 0x66d98fe  movups xmm0,[rdx]
            // 0x66d9901  movups [rcx],xmm0
            store128(o + 0x188, load128(rdi + 0x28));  // u128 copy
            o[0x198] = idx;
            goto L_0x66d990a;
        }
        case 0: {  // 0x66d9904
            // 0x66d9904  mov [rsi+0x198],al
            o[0x198] = idx;
            goto L_0x66d990a;
        }
        case 3: {  // 0x66d9925
            // 0x66d9925  xorps xmm0,xmm0
            // 0x66d9928  movups [rcx],xmm0
            store128(o + 0x188, _mm_setzero_si128());  // zero out+0x188
            // 0x66d992b  mov rax,[rdi+0x30]
            // 0x66d992f  test rax,rax
            // 0x66d9932  je 0x66D9A17
            const std::uint64_t rax = *reinterpret_cast<const std::uint64_t*>(rdi + 0x30);  // *(u64*)(rdi+0x30)
            if (rax == 0) {
                goto L_0x66d9a17;
            }
            // 0x66d9938  lock inc dword ptr [rax+8]
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(rax) + 8)));
            // 0x66d993c  cmp byte ptr [rbp-0x10],1   -> stack_10 is 0, so jne always taken
            // 0x66d9968  jne short 0x66D99E8
            goto L_0x66d99e8;
        }
    }
    __assume(0);

L_0x66d990a:
    // 0x66d990a..0x66d9925: basic block 9
    // 0x66d990a  movups xmm0,[rdi+0x40]
    // 0x66d990e  movups [rsi+0x1A0],xmm0
    // 0x66d9915  mov rax,[rdi+0x50]
    // 0x66d9919  mov [rsi+0x1B0],rax
    // 0x66d9920  jmp 0x66D99E8
    // -> if jmp goto L_0x66d99e8
    store128(o + 0x1A0, load128(rdi + 0x40));                                      // out+0x1A0
    *reinterpret_cast<std::uint64_t*>(o + 0x1B0) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);  // out+0x1B0
    goto L_0x66d99e8;

L_0x66d99d2:
    // 0x66d99d2..0x66d99e8: basic block 17
    // 0x66d99d2  mov rax,[rdi+0x50]
    // 0x66d99d6  mov [rsi+0x1B0],rax
    // 0x66d99dd  movups xmm0,[rdi+0x40]
    // 0x66d99e1  movups [rsi+0x1A0],xmm0
    // -> if fallthrough goto L_0x66d99e8
    *reinterpret_cast<std::uint64_t*>(o + 0x1B0) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);
    store128(o + 0x1A0, load128(rdi + 0x40));
    goto L_0x66d99e8;

L_0x66d9a17:
    // 0x66d9a17..0x66d9a39: basic block 19 (switch case 3 with rax==0)
    // 0x66d9a17  mov rax,[rdi+0x28]
    // 0x66d9a1b  mov [rsi+0x188],rax
    // 0x66d9a22  mov qword ptr [rsi+0x190],0
    // 0x66d9a2d  mov byte ptr [rsi+0x198],3
    // 0x66d9a34  jmp 0x66D990A
    // -> if jmp goto L_0x66d990a
    *reinterpret_cast<std::uint64_t*>(o + 0x188) = *reinterpret_cast<const std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(o + 0x190) = 0;
    o[0x198] = 3;
    goto L_0x66d990a;

L_0x66d99e8:
    // 0x66d99e8..0x66d9a17: basic block 18 (epilogue + ret)
    // 0x66d99e8  movaps xmm6,[rbp]
    // ... restore xmm6-12, add rsp,0xF0, pop rbx/rdi/rsi/r14/rbp
    // 0x66d9a16  ret
    // Return value in RAX = *(std::uint64_t*)(rdi+0x50)
    return *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);

L_0x66d999f:
    // 0x66d999f..0x66d99d2: basic block 16 (DEAD CODE: only reached if stack_10==1, never)
    // 0x66d999f  movaps xmm6,[rbp]
    // ... (restore epilogue)
    // 0x66d99cd  jmp 0xE935700   -> sub_e935700 (tail call)
    return *reinterpret_cast<const std::uint64_t*>(rdi + 0x50);

L_0x66d9a39:
    // 0x66d9a39..0x66d9a53: basic block 20 (DEAD CODE: only reached if stack_10==1, never)
    // 0x66d9a39  mov qword ptr [rsp+0x20],0
    // 0x66d9a42  xor ecx,ecx
    // 0x66d9a44  xor edx,edx
    // 0x66d9a46  xor r8d,r8d
    // 0x66d9a49  xor r9d,r9d
    // 0x66d9a4c  call qword ptr [0xF9A8C78]   -> data-slot indirect call
    // 0x66d9a52  int3
    {
        using Fn20 = uintptr_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fn20 = native::gameData<Fn20>(0xF9A8C78);
        fn20(0, 0, 0, 0);
    }
    return 0;  // unreachable (original hits int3 here)
}

LIFT_FN(sub_66d9710, "sub_66d9710", 0x66d9710, sub_66d9710, nullptr);

} // namespace native::helpers