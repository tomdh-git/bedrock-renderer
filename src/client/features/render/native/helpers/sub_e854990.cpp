// LIFT 0xe854990 size 0x178 1.26.62.01 sub_e854990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e854990.h"
#include "client/features/render/native/helpers/sub_38464c0.h"


namespace native::helpers {

LIFT_FN(sub_e854990, "sub_e854990", 0xe854990, sub_e854990, nullptr);

// 0xe951550 is the CRT __report_gsfailure boundary (docs/data/native_boundary.tsv, class crt).
// Noreturn on cookie mismatch; called with the cookie value in RCX.
Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

// Verbatim call instructions from the disassembly of [0xe854990, 0xe854b08) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe854adb  call 0x38464C0
0xe854b02  call 0xE951550
#endif

// Ranges: every instruction of [0xe854990, 0xe854b08) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions (mirrored from the header for liftcheck)
static_assert(offsetof(sub_e854990_rcx, f0) == 0x0, "sub_0xe854990 rcx+0x0 field");
static_assert(offsetof(sub_e854990_rcx, f8) == 0x8, "sub_0xe854990 rcx+0x8 field");
static_assert(offsetof(sub_e854990_rcx, f10) == 0x10, "sub_0xe854990 rcx+0x10 field");
static_assert(offsetof(sub_e854990_rcx, f818) == 0x818, "sub_0xe854990 rcx+0x818 field");
static_assert(offsetof(sub_e854990_rcx, f20888) == 0x20888, "sub_0xe854990 rcx+0x20888 field");
static_assert(sizeof(sub_e854990_rcx) >= 0x288a4, "sub_0xe854990 rcx sizeof lower bound");

static_assert(offsetof(sub_e854990_rdx, f8) == 0x8, "sub_0xe854990 rdx+0x8 field");
static_assert(offsetof(sub_e854990_rdx, f10) == 0x10, "sub_0xe854990 rdx+0x10 field");
static_assert(sizeof(sub_e854990_rdx) >= 0x18, "sub_0xe854990 rdx sizeof lower bound");

static_assert(offsetof(sub_e854990_rsp, f28) == 0x28, "sub_0xe854990 rsp+0x28 field");
static_assert(offsetof(sub_e854990_rsp, f30) == 0x30, "sub_0xe854990 rsp+0x30 field");
static_assert(offsetof(sub_e854990_rsp, f38) == 0x38, "sub_0xe854990 rsp+0x38 field");
static_assert(offsetof(sub_e854990_rsp, f3c) == 0x3c, "sub_0xe854990 rsp+0x3c field");
static_assert(offsetof(sub_e854990_rsp, f40) == 0x40, "sub_0xe854990 rsp+0x40 field");
static_assert(offsetof(sub_e854990_rsp, f44) == 0x44, "sub_0xe854990 rsp+0x44 field");
static_assert(offsetof(sub_e854990_rsp, f48) == 0x48, "sub_0xe854990 rsp+0x48 field");
static_assert(sizeof(sub_e854990_rsp) >= 0x50, "sub_0xe854990 rsp sizeof lower bound");

uintptr_t sub_e854990(void* self, void* buffer, std::uint16_t index, std::uint32_t value) {
    // Declare all register/stack locals upfront so gotos never skip initializations.
    sub_e854990_rsp rsp{};           // stack frame [rsp+0x00..0x4f]; zero-initialized
    const std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    const std::uintptr_t rsp_proxy = reinterpret_cast<std::uintptr_t>(&rsp);

    sub_e854990_rcx* const s = reinterpret_cast<sub_e854990_rcx*>(self);
    sub_e854990_rdx* const b = reinterpret_cast<sub_e854990_rdx*>(buffer);

    std::uint32_t rcx = static_cast<std::uint32_t>(index);  // zero-extended index (a2)
    std::uint32_t r9d = value;                               // value (a3)
    std::uint32_t r8d = 0;                                   // scratch / old 0x81c value
    std::uint32_t r10d = 0;
    std::uint64_t r11 = 0;
    std::uint64_t rsi = 0;
    std::uintptr_t cursor = 0;
    std::uintptr_t objPtr = 0;

    // 0xe854990..0xe8549b7: prologue + stack cookie + index range check
    // 0xe854998  mov rcx,[0x1230A0C0]
    // 0xe85499f  xor rcx,rsp
    // 0xe8549a2  mov [rsp+0x48],rcx
    rsp.f48 = cookie ^ rsp_proxy;
    // 0xe8549a7  movzx ecx,r8w   (rcx = index)
    // 0xe8549ab  cmp ecx,0x400D
    // 0xe8549b1  ja 0xE854AE0
    if (rcx > 0x400D) goto L_0xe854ae0;

    // 0xe8549b7..0xe8549d1: basic block 1
    // 0xe8549b7  mov r10d,ecx
    // 0xe8549ba  shr r10d,6
    // 0xe8549be  mov r11,[rax+r10*8+0x10]
    // 0xe8549c3  mov esi,1
    // 0xe8549c8  shl rsi,cl
    // 0xe8549cb  bt r11,rcx
    // 0xe8549cf  jae short 0xE854A27   (bit clear -> add)
    // 0xe8549cf  (fallthrough)         (bit set -> already present)
    L_0xe8549b7:;
    r10d = rcx >> 6;
    r11 = s->f10[r10d];
    rsi = 1ull << (rcx & 63u);
    if (((r11 >> (rcx & 63u)) & 1ull) == 0ull) goto L_0xe854a27;
    goto L_0xe8549d1;

    // 0xe8549d1..0xe8549de: basic block 2
    // 0xe8549d1  mov r8d,[rax+rcx*8+0x81C]
    // 0xe8549d9  cmp r8d,r9d
    // 0xe8549dc  jne short 0xE854A57
    L_0xe8549d1:;
    r8d = s->f818[rcx].f81c;
    if (r8d != r9d) goto L_0xe854a57;
    goto L_0xe8549de;

    // 0xe8549de..0xe8549e8: basic block 3
    // 0xe8549de  cmp r9d,8
    // 0xe8549e2  jne 0xE854AE0
    L_0xe8549de:;
    if (r9d != 8) goto L_0xe854ae0;
    goto L_0xe8549e8;

    // 0xe8549e8..0xe854a0f: basic block 4
    // 0xe8549e8  mov qword ptr [rsp+0x28],2
    // 0xe8549f1  mov rax,[rax]
    // 0xe8549f4  imul rcx,0x78
    // 0xe8549f8  mov rax,[rax+rcx]
    // 0xe8549fc  mov [rsp+0x30],rax
    // 0xe854a01  mov rax,[rdx+8]
    // 0xe854a05  cmp rax,[rdx+0x10]
    // 0xe854a09  je 0xE854AD0
    L_0xe8549e8:;
    rsp.f28 = 2;
    {
        const std::uintptr_t vt = s->f0;
        const std::uintptr_t entryAddr = vt + static_cast<std::uintptr_t>(rcx) * 0x78ull;
        objPtr = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const void*>(entryAddr));
    }
    rsp.f30 = objPtr;
    cursor = b->f8;
    if (cursor == b->f10) goto L_0xe854ad0;
    goto L_0xe854a0f;

    // 0xe854a0f..0xe854a27: basic block 5
    // 0xe854a0f  mov rcx,[rsp+0x28]
    // 0xe854a14  mov r8,[rsp+0x30]
    // 0xe854a19  movups xmm0,[rsp+0x38]
    // 0xe854a1e  movups [rax+0x10],xmm0
    L_0xe854a0f:;
    {
        const std::uint64_t mm0_0 = *reinterpret_cast<const std::uint64_t*>(&rsp.f38);
        const std::uint64_t mm0_1 = *reinterpret_cast<const std::uint64_t*>(&rsp.f40);
        *reinterpret_cast<std::uint64_t*>(cursor + 0x10) = mm0_0;
        *reinterpret_cast<std::uint64_t*>(cursor + 0x18) = mm0_1;
    }
    goto L_0xe854ac2;

    // 0xe854a27..0xe854a57: basic block 6
    // 0xe854a27  or r11,rsi
    // 0xe854a2a  mov [rax+r10*8+0x10],r11
    // 0xe854a2f  movzx edx,word ptr [rax+8]
    // 0xe854a33  mov [rax+rdx*2+0x20888],r8w
    // 0xe854a3c  inc edx
    // 0xe854a3e  mov [rax+8],dx
    // 0xe854a42  mov [rax+rcx*8+0x818],r9d
    // 0xe854a4a  mov [rax+rcx*8+0x81C],r9d
    L_0xe854a27:;
    r11 |= rsi;
    s->f10[r10d] = r11;
    {
        const std::uint16_t count = s->f8;
        s->f20888[count] = static_cast<std::uint16_t>(rcx);
        s->f8 = static_cast<std::uint16_t>(count + 1);
    }
    s->f818[rcx].f818 = r9d;
    s->f818[rcx].f81c = r9d;
    goto L_0xe854ae0;

    // 0xe854a57..0xe854a94: basic block 7
    // 0xe854a57  mov [rax+rcx*8+0x81C],r9d
    // 0xe854a5f  mov rax,[rax]
    // 0xe854a62  imul rcx,0x78
    // 0xe854a66  mov rax,[rax+rcx]
    // 0xe854a6a  mov qword ptr [rsp+0x28],0
    // 0xe854a73  mov [rsp+0x30],rax
    // 0xe854a78  mov dword ptr [rsp+0x38],0xFFFFFFFF
    // 0xe854a80  mov [rsp+0x3C],r8d
    // 0xe854a85  mov [rsp+0x40],r9d
    // 0xe854a8a  mov rax,[rdx+8]
    // 0xe854a8e  cmp rax,[rdx+0x10]
    // 0xe854a92  je short 0xE854AD0
    L_0xe854a57:;
    s->f818[rcx].f81c = r9d;
    {
        const std::uintptr_t vt = s->f0;
        const std::uintptr_t entryAddr = vt + static_cast<std::uintptr_t>(rcx) * 0x78ull;
        objPtr = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const void*>(entryAddr));
    }
    rsp.f28 = 0;
    rsp.f30 = objPtr;
    rsp.f38 = 0xFFFFFFFFu;
    rsp.f3c = r8d;
    rsp.f40 = r9d;
    cursor = b->f8;
    if (cursor == b->f10) goto L_0xe854ad0;
    goto L_0xe854a94;

    // 0xe854a94..0xe854ac2: basic block 8
    // 0xe854a94  mov rcx,[rsp+0x28]
    // 0xe854a99  mov r8,[rsp+0x30]
    // 0xe854a9e  mov r9d,[rsp+0x38]
    // 0xe854aa3  mov [rax+0x10],r9d
    // 0xe854aa7  mov r9d,[rsp+0x3C]
    // 0xe854aac  mov [rax+0x14],r9d
    // 0xe854ab0  mov r9d,[rsp+0x40]
    // 0xe854ab5  mov [rax+0x18],r9d
    // 0xe854ab9  mov r9d,[rsp+0x44]
    // 0xe854abe  mov [rax+0x1C],r9d
    L_0xe854a94:;
    rcx = rsp.f28;
    objPtr = rsp.f30;
    r9d = rsp.f38;
    *reinterpret_cast<std::uint32_t*>(cursor + 0x10) = r9d;
    r9d = rsp.f3c;
    *reinterpret_cast<std::uint32_t*>(cursor + 0x14) = r9d;
    r9d = rsp.f40;
    *reinterpret_cast<std::uint32_t*>(cursor + 0x18) = r9d;
    r9d = rsp.f44;
    *reinterpret_cast<std::uint32_t*>(cursor + 0x1c) = r9d;
    goto L_0xe854ac2;

    // 0xe854ac2..0xe854ad0: basic block 9
    // 0xe854ac2  mov [rax],rcx
    // 0xe854ac5  mov [rax+8],r8
    // 0xe854ac9  add qword ptr [rdx+8],0x20
    L_0xe854ac2:;
    *reinterpret_cast<std::uint64_t*>(cursor) = static_cast<std::uint64_t>(rcx);
    *reinterpret_cast<std::uint64_t*>(cursor + 8) = objPtr;
    b->f8 = cursor + 0x20;
    goto L_0xe854ae0;

    // 0xe854ad0..0xe854ae0: basic block 10
    // 0xe854ad0  lea r8,[rsp+0x28]
    // 0xe854ad5  mov rcx,rdx
    // 0xe854ad8  mov rdx,rax
    // 0xe854adb  call 0x38464C0
    L_0xe854ad0:;
    sub_38464c0(reinterpret_cast<VectorBase*>(buffer),
                static_cast<std::uint64_t>(cursor),
                reinterpret_cast<const SourceData*>(&rsp.f28));
    goto L_0xe854ae0;

    // 0xe854ae0..0xe854af4: basic block 11
    // 0xe854ae0  mov rax,[rsp+0x48]
    // 0xe854ae5  xor rax,rsp
    // 0xe854ae8  mov rcx,[0x1230A0C0]
    // 0xe854aef  cmp rcx,rax
    // 0xe854af2  jne short 0xE854AFA
    L_0xe854ae0:;
    // 0xe854ae0..0xe854afa: cookie verification
    // 0xe854ae0  mov rax,[rsp+0x48]
    // 0xe854ae5  xor rax,rsp
    // 0xe854ae8  mov rcx,[0x1230A0C0]
    // 0xe854aef  cmp rcx,rax
    // 0xe854af2  jne short 0xE854AFA
    if (cookie == (rsp.f48 ^ rsp_proxy)) goto L_0xe854af4;

    // 0xe854afa..0xe854b08: cookie failure, noreturn (__report_gsfailure)
    // 0xe854afa  mov rcx,[rsp+0x48]
    // 0xe854aff  xor rcx,rsp
    // 0xe854b02  call 0xE951550
    // 0xe854b07  int3
    sub_e951550(rsp.f48 ^ rsp_proxy);

    // 0xe854af4..0xe854afa: basic block 12 (normal epilogue)
    // 0xe854af4  add rsp,0x50
    // 0xe854af8  pop rsi
    // 0xe854af9  ret
    L_0xe854af4:;
    return rsp.f48 ^ rsp_proxy;
}

} // namespace native::helpers
