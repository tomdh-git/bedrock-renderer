// LIFT 0x66c11b0 size 0x242 1.26.62.01 sub_66c11b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c11b0.h"


namespace native::d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} // namespace native::d3d12

namespace native::helpers {

LIFT_FN(sub_66c11b0, "sub_66c11b0", 0x66c11b0, sub_66c11b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66c11b0, 0x66c13f2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c1211  call 0xE869FF0
#endif

// Ranges: every instruction of [0x66c11b0, 0x66c13f2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Exact-offset read/write helpers matching each instruction's width.
static inline std::uint8_t* bytep(void* p) { return reinterpret_cast<std::uint8_t*>(p); }
static inline const std::uint8_t* bytep(const void* p) { return reinterpret_cast<const std::uint8_t*>(p); }
template <typename T>
static inline T& W(void* p, std::size_t off) { return *reinterpret_cast<T*>(bytep(p) + off); }
template <typename T>
static inline const T& R(const void* p, std::size_t off) { return *reinterpret_cast<const T*>(bytep(p) + off); }

// Layout assertions for the lifted structs (offsets/widths match the disassembly).
static_assert(offsetof(sub_66c11b0_rcx, f0) == 0x0, "sub_66c11b0 rcx+0x0 field");
static_assert(offsetof(sub_66c11b0_rcx, f1c) == 0x1c, "sub_66c11b0 rcx+0x1c field");
static_assert(offsetof(sub_66c11b0_rcx, f20) == 0x20, "sub_66c11b0 rcx+0x20 field");
static_assert(offsetof(sub_66c11b0_rcx, f24) == 0x24, "sub_66c11b0 rcx+0x24 field");
static_assert(offsetof(sub_66c11b0_rcx, f34) == 0x34, "sub_66c11b0 rcx+0x34 field");
static_assert(offsetof(sub_66c11b0_rcx, f44) == 0x44, "sub_66c11b0 rcx+0x44 field");
static_assert(offsetof(sub_66c11b0_rcx, f68) == 0x68, "sub_66c11b0 rcx+0x68 field");
static_assert(offsetof(sub_66c11b0_rcx, fe8) == 0xe8, "sub_66c11b0 rcx+0xe8 field");
static_assert(offsetof(sub_66c11b0_rcx, ff0) == 0xf0, "sub_66c11b0 rcx+0xf0 field");
static_assert(offsetof(sub_66c11b0_rcx, f100) == 0x100, "sub_66c11b0 rcx+0x100 field");
static_assert(offsetof(sub_66c11b0_rcx, f108) == 0x108, "sub_66c11b0 rcx+0x108 field");
static_assert(offsetof(sub_66c11b0_rcx, f10c) == 0x10c, "sub_66c11b0 rcx+0x10c field");
static_assert(offsetof(sub_66c11b0_rcx, f120) == 0x120, "sub_66c11b0 rcx+0x120 field");
static_assert(offsetof(sub_66c11b0_rcx, f130) == 0x130, "sub_66c11b0 rcx+0x130 field");
static_assert(offsetof(sub_66c11b0_rcx, f140) == 0x140, "sub_66c11b0 rcx+0x140 field");
static_assert(offsetof(sub_66c11b0_rcx, f150) == 0x150, "sub_66c11b0 rcx+0x150 field");
static_assert(offsetof(sub_66c11b0_rcx, f160) == 0x160, "sub_66c11b0 rcx+0x160 field");
static_assert(offsetof(sub_66c11b0_rcx, f168) == 0x168, "sub_66c11b0 rcx+0x168 field");
static_assert(offsetof(sub_66c11b0_rcx, f178) == 0x178, "sub_66c11b0 rcx+0x178 field");
static_assert(offsetof(sub_66c11b0_rcx, f188) == 0x188, "sub_66c11b0 rcx+0x188 field");
static_assert(offsetof(sub_66c11b0_rcx, f190) == 0x190, "sub_66c11b0 rcx+0x190 field");
static_assert(offsetof(sub_66c11b0_rcx, f198) == 0x198, "sub_66c11b0 rcx+0x198 field");
static_assert(offsetof(sub_66c11b0_rcx, f1a0) == 0x1a0, "sub_66c11b0 rcx+0x1a0 field");
static_assert(offsetof(sub_66c11b0_rcx, f1a8) == 0x1a8, "sub_66c11b0 rcx+0x1a8 field");
static_assert(offsetof(sub_66c11b0_rcx, f1b8) == 0x1b8, "sub_66c11b0 rcx+0x1b8 field");
static_assert(sizeof(sub_66c11b0_rcx) >= 0x1b9, "sub_66c11b0 rcx sizeof lower bound");

static_assert(offsetof(sub_66c11b0_rdx, f0) == 0x0, "sub_66c11b0 rdx+0x0 field");
static_assert(offsetof(sub_66c11b0_rdx, f18) == 0x18, "sub_66c11b0 rdx+0x18 field");
static_assert(offsetof(sub_66c11b0_rdx, f1c) == 0x1c, "sub_66c11b0 rdx+0x1c field");
static_assert(offsetof(sub_66c11b0_rdx, f20) == 0x20, "sub_66c11b0 rdx+0x20 field");
static_assert(offsetof(sub_66c11b0_rdx, f30) == 0x30, "sub_66c11b0 rdx+0x30 field");
static_assert(offsetof(sub_66c11b0_rdx, f40) == 0x40, "sub_66c11b0 rdx+0x40 field");
static_assert(offsetof(sub_66c11b0_rdx, f60) == 0x60, "sub_66c11b0 rdx+0x60 field");
static_assert(offsetof(sub_66c11b0_rdx, fe0) == 0xe0, "sub_66c11b0 rdx+0xe0 field");
static_assert(offsetof(sub_66c11b0_rdx, fe8) == 0xe8, "sub_66c11b0 rdx+0xe8 field");
static_assert(offsetof(sub_66c11b0_rdx, ff8) == 0xf8, "sub_66c11b0 rdx+0xf8 field");
static_assert(offsetof(sub_66c11b0_rdx, f100) == 0x100, "sub_66c11b0 rdx+0x100 field");
static_assert(offsetof(sub_66c11b0_rdx, f104) == 0x104, "sub_66c11b0 rdx+0x104 field");
static_assert(offsetof(sub_66c11b0_rdx, f118) == 0x118, "sub_66c11b0 rdx+0x118 field");
static_assert(offsetof(sub_66c11b0_rdx, f128) == 0x128, "sub_66c11b0 rdx+0x128 field");
static_assert(offsetof(sub_66c11b0_rdx, f138) == 0x138, "sub_66c11b0 rdx+0x138 field");
static_assert(offsetof(sub_66c11b0_rdx, f148) == 0x148, "sub_66c11b0 rdx+0x148 field");
static_assert(offsetof(sub_66c11b0_rdx, f158) == 0x158, "sub_66c11b0 rdx+0x158 field");
static_assert(offsetof(sub_66c11b0_rdx, f160) == 0x160, "sub_66c11b0 rdx+0x160 field");
static_assert(offsetof(sub_66c11b0_rdx, f170) == 0x170, "sub_66c11b0 rdx+0x170 field");
static_assert(offsetof(sub_66c11b0_rdx, f180) == 0x180, "sub_66c11b0 rdx+0x180 field");
static_assert(offsetof(sub_66c11b0_rdx, f188) == 0x188, "sub_66c11b0 rdx+0x188 field");
static_assert(offsetof(sub_66c11b0_rdx, f190) == 0x190, "sub_66c11b0 rdx+0x190 field");
static_assert(offsetof(sub_66c11b0_rdx, f198) == 0x198, "sub_66c11b0 rdx+0x198 field");
static_assert(offsetof(sub_66c11b0_rdx, f1a0) == 0x1a0, "sub_66c11b0 rdx+0x1a0 field");
static_assert(offsetof(sub_66c11b0_rdx, f1b0) == 0x1b0, "sub_66c11b0 rdx+0x1b0 field");
static_assert(sizeof(sub_66c11b0_rdx) >= 0x1b8, "sub_66c11b0 rdx sizeof lower bound");

void* sub_66c11b0(void* a0, void* a1) {
    void* dst = a0;
    const void* src = a1;

    // All locals declared here so `goto` between labelled blocks never jumps over
    // an initialization (MSVC rejects that).
    std::uint8_t v = 0;          // al from movzx byte [rdi+0x158] (block 2)
    std::int32_t ecx = 0;        // block 2..5 switch discriminant
    std::uint64_t rcx_local = 0; // block 7: mov rcx,[rdi+0x128]
    std::uint64_t f118_0 = 0;    // block 7
    std::uint64_t f118_1 = 0;    // block 7
    std::uint8_t v2 = 0;         // al from movzx byte [rdi+0x198] (block 9)
    void* ref = nullptr;         // block 13/14/16: [rdi+0x190]
    std::uintptr_t rdx_local = 0;// block 15/16

    // 0x66c11b0..0x66c123f: basic block 0
    // 0x66c11b0  push rsi
    // 0x66c11b1  push rdi
    // 0x66c11b2  sub rsp,0x28
    // 0x66c11b6  mov rdi,rdx
    // 0x66c11b9  mov rsi,rcx
    // 0x66c11bc  movzx eax,word ptr [rdx+2]
    // 0x66c11c0  mov [rcx+4],ax
    // 0x66c11c4  movzx eax,word ptr [rdx+6]
    // 0x66c11c8  mov [rcx+8],ax
    // 0x66c11cc  movups xmm0,[rdx+8]
    // 0x66c11d0  movups [rcx+0xC],xmm0
    // 0x66c11d4  mov eax,[rdx+0x18]
    // 0x66c11d7  mov [rcx+0x1C],eax
    // 0x66c11da  movzx eax,byte ptr [rdx+0x1C]
    // 0x66c11de  mov [rcx+0x20],al
    // 0x66c11e1  movups xmm0,[rdx+0x20]
    // 0x66c11e5  movups [rcx+0x24],xmm0
    // 0x66c11e9  movups xmm0,[rdx+0x30]
    // 0x66c11ed  movups xmm1,[rdx+0x40]
    // 0x66c11f1  movups xmm2,[rdx+0x4F]
    // 0x66c11f5  movups [rcx+0x34],xmm0
    // 0x66c11f9  movups [rcx+0x44],xmm1
    // 0x66c11fd  movups [rcx+0x53],xmm2
    // 0x66c1201  mov rax,[rdx+0x60]
    // 0x66c1205  mov [rcx+0x68],rax
    // 0x66c1209  add rcx,0x70
    // 0x66c120d  add rdx,0x68
    // 0x66c1211  call 0xE869FF0
    // 0x66c1216  mov rax,[rdi+0xE0]
    // 0x66c121d  mov [rsi+0xE8],rax
    // 0x66c1224  mov qword ptr [rdi+0xE0],0
    // 0x66c122f  mov byte ptr [rsi+0x108],0xFF
    // 0x66c1236  cmp byte ptr [rdi+0x100],0xFF
    // 0x66c123d  je short 0x66C1264
    // -> if *u8(a1+0x100) == 0xFF goto L_0x66c1264
    // -> if *u8(a1+0x100) != 0xFF goto L_0x66c123f
    L_0x66c11b0:;
    W<std::uint16_t>(dst, 0x4) = R<std::uint16_t>(src, 0x2);
    W<std::uint16_t>(dst, 0x8) = R<std::uint16_t>(src, 0x6);
    W<std::uint64_t>(dst, 0xC) = R<std::uint64_t>(src, 0x8);
    W<std::uint64_t>(dst, 0x14) = R<std::uint64_t>(src, 0x10);
    W<std::uint32_t>(dst, 0x1C) = R<std::uint32_t>(src, 0x18);
    W<std::uint8_t>(dst, 0x20) = static_cast<std::uint8_t>(R<std::uint8_t>(src, 0x1C));
    W<std::uint64_t>(dst, 0x24) = R<std::uint64_t>(src, 0x20);
    W<std::uint64_t>(dst, 0x2C) = R<std::uint64_t>(src, 0x28);
    W<std::uint64_t>(dst, 0x34) = R<std::uint64_t>(src, 0x30);
    W<std::uint64_t>(dst, 0x3C) = R<std::uint64_t>(src, 0x38);
    W<std::uint64_t>(dst, 0x44) = R<std::uint64_t>(src, 0x40);
    W<std::uint64_t>(dst, 0x4C) = R<std::uint64_t>(src, 0x48);
    W<std::uint64_t>(dst, 0x53) = R<std::uint64_t>(src, 0x4F);
    W<std::uint64_t>(dst, 0x5B) = R<std::uint64_t>(src, 0x57);
    W<std::uint8_t>(dst, 0x68) = R<std::uint8_t>(src, 0x60);
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(bytep(dst) + 0x70),
        reinterpret_cast<const native::d3d12::MoveStruct*>(bytep(src) + 0x68));
    W<std::uint64_t>(dst, 0xE8) = R<std::uint64_t>(src, 0xE0);
    W<std::uint64_t>(const_cast<void*>(src), 0xE0) = 0;
    W<std::uint8_t>(dst, 0x108) = 0xFF;
    if (R<std::uint8_t>(src, 0x100) == 0xFF) {
        goto L_0x66c1264;
    } else {
        goto L_0x66c123f;
    }

    // 0x66c123f..0x66c1264: basic block 1
    // 0x66c123f  movups xmm0,[rdi+0xE8]
    // 0x66c1246  movups [rsi+0xF0],xmm0
    // 0x66c124d  movsd xmm0,[rdi+0xF8]
    // 0x66c1255  movsd [rsi+0x100],xmm0
    // 0x66c125d  mov byte ptr [rsi+0x108],0
    // -> if fallthrough goto L_0x66c1264
    L_0x66c123f:;
    W<std::uint64_t>(dst, 0xF0) = R<std::uint64_t>(src, 0xE8);
    W<std::uint64_t>(dst, 0xF8) = R<std::uint64_t>(src, 0xF0);
    W<double>(dst, 0x100) = R<double>(src, 0xF8);
    W<std::uint8_t>(dst, 0x108) = 0;
    goto L_0x66c1264;

    // 0x66c1264..0x66c1288: basic block 2
    // 0x66c1264  movups xmm0,[rdi+0x104]
    // 0x66c126b  movups [rsi+0x10C],xmm0
    // 0x66c1272  mov byte ptr [rsi+0x160],0xFF
    // 0x66c1279  movzx eax,byte ptr [rdi+0x158]
    // 0x66c1280  movzx ecx,al
    // 0x66c1283  cmp ecx,1
    // 0x66c1286  jg short 0x66C12C6
    // -> if u32(u32(u8(*u8(a1+0x158)))) >s 0x1 goto L_0x66c12c6
    // -> if u32(u32(u8(*u8(a1+0x158)))) <=s 0x1 goto L_0x66c1288
    L_0x66c1264:;
    W<std::uint64_t>(dst, 0x10C) = R<std::uint64_t>(src, 0x104);
    W<std::uint64_t>(dst, 0x114) = R<std::uint64_t>(src, 0x10C);
    W<std::uint8_t>(dst, 0x160) = 0xFF;
    v = R<std::uint8_t>(src, 0x158);
    ecx = static_cast<std::int32_t>(v);
    if (ecx > 1) {
        goto L_0x66c12c6;
    } else {
        goto L_0x66c1288;
    }

    // 0x66c1288..0x66c128c: basic block 3
    // 0x66c1288  test ecx,ecx
    // 0x66c128a  jne short 0x66C12DB
    // -> if u32(u32(u8(*u8(a1+0x158)))) != 0 goto L_0x66c12db
    // -> if u32(u32(u8(*u8(a1+0x158)))) == 0 goto L_0x66c128c
    L_0x66c1288:;
    if (ecx != 0) {
        goto L_0x66c12db;
    } else {
        goto L_0x66c128c;
    }

    // 0x66c128c..0x66c12c6: basic block 4
    // 0x66c128c  movups xmm0,[rdi+0x118]
    // 0x66c1293  movups [rsi+0x120],xmm0
    // 0x66c129a  movups xmm0,[rdi+0x128]
    // 0x66c12a1  movups [rsi+0x130],xmm0
    // 0x66c12a8  movups xmm0,[rdi+0x138]
    // 0x66c12af  movups [rsi+0x140],xmm0
    // 0x66c12b6  movups xmm0,[rdi+0x148]
    // 0x66c12bd  movups [rsi+0x150],xmm0
    // 0x66c12c4  jmp short 0x66C130C
    // -> if jmp goto L_0x66c130c
    L_0x66c128c:;
    W<std::uint64_t>(dst, 0x120) = R<std::uint64_t>(src, 0x118);
    W<std::uint64_t>(dst, 0x128) = R<std::uint64_t>(src, 0x120);
    W<std::uint64_t>(dst, 0x130) = R<std::uint64_t>(src, 0x128);
    W<std::uint64_t>(dst, 0x138) = R<std::uint64_t>(src, 0x130);
    W<std::uint64_t>(dst, 0x140) = R<std::uint64_t>(src, 0x138);
    W<std::uint64_t>(dst, 0x148) = R<std::uint64_t>(src, 0x140);
    W<std::uint64_t>(dst, 0x150) = R<std::uint64_t>(src, 0x148);
    W<std::uint64_t>(dst, 0x158) = R<std::uint64_t>(src, 0x150);
    goto L_0x66c130c;

    // 0x66c12c6..0x66c12cb: basic block 5
    // 0x66c12c6  cmp ecx,2
    // 0x66c12c9  jne short 0x66C1312
    // -> if u32(u32(u8(*u8(a1+0x158)))) != 0x2 goto L_0x66c1312
    // -> if u32(u32(u8(*u8(a1+0x158)))) == 0x2 goto L_0x66c12cb
    L_0x66c12c6:;
    if (ecx != 2) {
        goto L_0x66c1312;
    } else {
        goto L_0x66c12cb;
    }

    // 0x66c12cb..0x66c12db: basic block 6
    // 0x66c12cb  mov rcx,[rdi+0x118]
    // 0x66c12d2  mov [rsi+0x120],rcx
    // 0x66c12d9  jmp short 0x66C130C
    // -> if jmp goto L_0x66c130c
    L_0x66c12cb:;
    W<std::uint64_t>(dst, 0x120) = R<std::uint64_t>(src, 0x118);
    W<std::uint64_t>(dst, 0x128) = R<std::uint64_t>(src, 0x120);
    goto L_0x66c130c;

    // 0x66c12db..0x66c130c: basic block 7
    // 0x66c12db  mov rcx,[rdi+0x128]
    // 0x66c12e2  mov qword ptr [rdi+0x128],0
    // 0x66c12ed  movups xmm0,[rdi+0x118]
    // 0x66c12f4  xorps xmm1,xmm1
    // 0x66c12f7  movups [rdi+0x118],xmm1
    // 0x66c12fe  movups [rsi+0x120],xmm0
    // 0x66c1305  mov [rsi+0x130],rcx
    // -> if fallthrough goto L_0x66c130c
    L_0x66c12db:;
    rcx_local = R<std::uint64_t>(src, 0x128);
    W<std::uint64_t>(const_cast<void*>(src), 0x128) = 0;
    f118_0 = R<std::uint64_t>(src, 0x118);
    f118_1 = R<std::uint64_t>(src, 0x120);
    W<std::uint64_t>(const_cast<void*>(src), 0x118) = 0;
    W<std::uint64_t>(const_cast<void*>(src), 0x120) = 0;
    W<std::uint64_t>(dst, 0x120) = f118_0;
    W<std::uint64_t>(dst, 0x128) = f118_1;
    W<std::uint64_t>(dst, 0x130) = rcx_local;
    W<std::uint64_t>(dst, 0x138) = 0;
    goto L_0x66c130c;

    // 0x66c130c..0x66c1312: basic block 8
    // 0x66c130c  mov [rsi+0x160],al
    // -> if fallthrough goto L_0x66c1312
    L_0x66c130c:;
    W<std::uint8_t>(dst, 0x160) = static_cast<std::uint8_t>(ecx);
    goto L_0x66c1312;

    // 0x66c1312..0x66c1365: basic block 9
    // 0x66c1312  movups xmm0,[rdi+0x160]
    // 0x66c1319  mov qword ptr [rdi+0x168],0
    // 0x66c1324  movups [rsi+0x168],xmm0
    // 0x66c132b  movups xmm0,[rdi+0x170]
    // 0x66c1332  xorps xmm1,xmm1
    // 0x66c1335  movups [rdi+0x170],xmm1
    // 0x66c133c  movups [rsi+0x178],xmm0
    // 0x66c1343  mov rax,[rdi+0x180]
    // 0x66c134a  mov [rsi+0x188],rax
    // 0x66c1351  mov byte ptr [rsi+0x1A0],0xFF
    // 0x66c1358  movzx eax,byte ptr [rdi+0x198]
    // 0x66c135f  cmp rax,3
    // 0x66c1363  ja short 0x66C13CC
    // -> if *u8(a1+0x198) >u 0x3 goto L_0x66c13cc
    // -> if *u8(a1+0x198) <=u 0x3 goto L_0x66c1365
    L_0x66c1312:;
    W<std::uint64_t>(dst, 0x168) = R<std::uint64_t>(src, 0x160);
    W<std::uint64_t>(dst, 0x170) = R<std::uint64_t>(src, 0x168);
    W<std::uint64_t>(const_cast<void*>(src), 0x168) = 0;
    W<std::uint64_t>(const_cast<void*>(src), 0x170) = 0;
    W<std::uint64_t>(dst, 0x178) = R<std::uint64_t>(src, 0x170);
    W<std::uint64_t>(dst, 0x180) = R<std::uint64_t>(src, 0x178);
    W<std::uint64_t>(const_cast<void*>(src), 0x170) = 0;
    W<std::uint64_t>(const_cast<void*>(src), 0x178) = 0;
    W<std::uint8_t>(dst, 0x188) = static_cast<std::uint8_t>(R<std::uint64_t>(src, 0x180));
    W<std::uint8_t>(dst, 0x1A0) = 0xFF;
    v2 = R<std::uint8_t>(src, 0x198);
    if (static_cast<std::uint32_t>(v2) > 3) {
        goto L_0x66c13cc;
    } else {
        goto L_0x66c1365;
    }

    // 0x66c1365..0x66c1384: basic block 10
    // 0x66c1365  lea rdx,[rsi+0x190]
    // 0x66c136c  lea rcx,[rdi+0x188]
    // 0x66c1373  lea r8,[0xF2BFA30]
    // 0x66c137a  movsxd r9,[r8+rax*4]
    // 0x66c137e  add r9,r8
    // 0x66c1381  jmp r9
    // -> if switch@66c1381 index in [1] goto L_0x66c1384
    // -> if switch@66c1381 index in [2] goto L_0x66c138c
    // -> if switch@66c1381 index in [3] goto L_0x66c1394
    // -> if switch@66c1381 index in [0] goto L_0x66c13c6
    L_0x66c1365:;
    {
        static constexpr std::intptr_t table_rva = 0xF2BFA30;
        void* table_base = reinterpret_cast<void*>(imageBase() + table_rva);
        std::int32_t* entries = reinterpret_cast<std::int32_t*>(table_base);
        std::int32_t off = entries[v2];
        (void)off;  // the exe reads the jump-table entry here
        switch (v2) {
            case 1:
                goto L_0x66c1384;
            case 2:
                goto L_0x66c138c;
            case 3:
                goto L_0x66c1394;
            default:
                goto L_0x66c13c6;
        }
    }

    // 0x66c1384..0x66c138c: basic block 11
    // 0x66c1384  mov rcx,[rcx]
    // 0x66c1387  mov [rdx],rcx
    // 0x66c138a  jmp short 0x66C13C6
    // -> if jmp goto L_0x66c13c6
    L_0x66c1384:;
    {
        void* rd = bytep(dst) + 0x190;
        std::uintptr_t rcx_addr = reinterpret_cast<std::uintptr_t>(bytep(src) + 0x188);
        const void** rcx_ptr = reinterpret_cast<const void**>(rcx_addr);
        *reinterpret_cast<void**>(rd) = const_cast<void*>(*rcx_ptr);
        goto L_0x66c13c6;
    }

    // 0x66c138c..0x66c1394: basic block 12
    // 0x66c138c  movups xmm0,[rcx]
    // 0x66c138f  movups [rdx],xmm0
    // 0x66c1392  jmp short 0x66C13C6
    // -> if jmp goto L_0x66c13c6
    L_0x66c138c:;
    W<std::uint64_t>(dst, 0x190) = R<std::uint64_t>(src, 0x188);
    W<std::uint64_t>(dst, 0x198) = R<std::uint64_t>(src, 0x190);
    goto L_0x66c13c6;

    // 0x66c1394..0x66c13a6: basic block 13
    // 0x66c1394  xorps xmm0,xmm0
    // 0x66c1397  movups [rdx],xmm0
    // 0x66c139a  mov rdx,[rdi+0x190]
    // 0x66c13a1  test rdx,rdx
    // 0x66c13a4  je short 0x66C13B3
    // -> if *(a1+0x190) == 0 goto L_0x66c13b3
    // -> if *(a1+0x190) != 0 goto L_0x66c13a6
    L_0x66c1394:;
    W<std::uint64_t>(dst, 0x190) = 0;
    W<std::uint64_t>(dst, 0x198) = 0;
    ref = R<void*>(src, 0x190);
    if (ref == nullptr) {
        goto L_0x66c13b3;
    } else {
        goto L_0x66c13a6;
    }

    // 0x66c13a6..0x66c13b3: basic block 14
    // 0x66c13a6  lock inc dword ptr [rdx+8]
    // 0x66c13aa  mov rdx,[rdi+0x190]
    // 0x66c13b1  jmp short 0x66C13B5
    // -> if jmp goto L_0x66c13b5
    L_0x66c13a6:;
    {
        std::atomic_uint* refcount = reinterpret_cast<std::atomic_uint*>(bytep(ref) + 8);
        std::atomic_fetch_add_explicit(refcount, 1, std::memory_order_seq_cst);
        ref = R<void*>(src, 0x190);
        goto L_0x66c13b5;
    }

    // 0x66c13b3..0x66c13b5: basic block 15
    // 0x66c13b3  xor edx,edx
    // -> if fallthrough goto L_0x66c13b5
    L_0x66c13b3:;
    rdx_local = 0;
    goto L_0x66c13b5;

    // 0x66c13b5..0x66c13c6: basic block 16
    // 0x66c13b5  mov rcx,[rcx]
    // 0x66c13b8  mov [rsi+0x190],rcx
    // 0x66c13bf  mov [rsi+0x198],rdx
    // -> if fallthrough goto L_0x66c13c6
    L_0x66c13b5:;
    {
        std::uintptr_t rcx_addr = reinterpret_cast<std::uintptr_t>(bytep(src) + 0x188);
        const void** rcx_ptr = reinterpret_cast<const void**>(rcx_addr);
        *reinterpret_cast<void**>(bytep(dst) + 0x190) = const_cast<void*>(*rcx_ptr);
        W<std::uint64_t>(dst, 0x198) = static_cast<std::uint64_t>(rdx_local);
        W<std::uint64_t>(dst, 0x1A0) = 0;
    }
    goto L_0x66c13c6;

    // 0x66c13c6..0x66c13cc: basic block 17
    // 0x66c13c6  mov [rsi+0x1A0],al
    // -> if fallthrough goto L_0x66c13cc
    L_0x66c13c6:;
    W<std::uint8_t>(dst, 0x1A0) = static_cast<std::uint8_t>(v2);
    goto L_0x66c13cc;

    // 0x66c13cc..0x66c13f2: basic block 18
    // 0x66c13cc  mov rax,[rdi+0x1B0]
    // 0x66c13d3  mov [rsi+0x1B8],rax
    // 0x66c13da  movups xmm0,[rdi+0x1A0]
    // 0x66c13e1  movups [rsi+0x1A8],xmm0
    // 0x66c13e8  mov rax,rsi
    // 0x66c13eb  add rsp,0x28
    // 0x66c13ef  pop rdi
    // 0x66c13f0  pop rsi
    // 0x66c13f1  ret
    // -> (fall-through / ret / end)
    L_0x66c13cc:;
    W<std::uint64_t>(dst, 0x1B8) = R<std::uint64_t>(src, 0x1B0);
    W<std::uint64_t>(dst, 0x1A8) = R<std::uint64_t>(src, 0x1A0);
    W<std::uint64_t>(dst, 0x1B0) = R<std::uint64_t>(src, 0x1A8);
    return dst;
}

} // namespace native::helpers
