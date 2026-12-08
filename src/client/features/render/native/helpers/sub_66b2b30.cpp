// LIFT 0x66b2b30 size 0x2a8 1.26.62.01 sub_66b2b30
#include <cstring>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66b2b30.h"


namespace native::helpers {

// Layout assertions (the lift framework scans the .cpp for layout static_asserts).
// Offsets/widths are proven from the instruction operands; these static_asserts pin
// them so any future drift is caught at compile time.
static_assert(offsetof(sub_66b2b30_rcx, f0) == 0x0, "sub_66b2b30 rcx+0x0 field");
static_assert(offsetof(sub_66b2b30_rcx, f4) == 0x4, "sub_66b2b30 rcx+0x4 field");
static_assert(offsetof(sub_66b2b30_rcx, f8) == 0x8, "sub_66b2b30 rcx+0x8 field");
static_assert(offsetof(sub_66b2b30_rcx, fc) == 0xc, "sub_66b2b30 rcx+0xc field");
static_assert(offsetof(sub_66b2b30_rcx, fd) == 0xd, "sub_66b2b30 rcx+0xd field");
static_assert(offsetof(sub_66b2b30_rcx, fe) == 0xe, "sub_66b2b30 rcx+0xe field");
static_assert(offsetof(sub_66b2b30_rcx, f10) == 0x10, "sub_66b2b30 rcx+0x10 field");
static_assert(offsetof(sub_66b2b30_rcx, f14) == 0x14, "sub_66b2b30 rcx+0x14 field");
static_assert(offsetof(sub_66b2b30_rcx, f18) == 0x18, "sub_66b2b30 rcx+0x18 field");
static_assert(offsetof(sub_66b2b30_rcx, f34) == 0x34, "sub_66b2b30 rcx+0x34 field");
static_assert(offsetof(sub_66b2b30_rcx, f38) == 0x38, "sub_66b2b30 rcx+0x38 field");
static_assert(offsetof(sub_66b2b30_rcx, f3c) == 0x3c, "sub_66b2b30 rcx+0x3c field");
static_assert(offsetof(sub_66b2b30_rcx, f40) == 0x40, "sub_66b2b30 rcx+0x40 field");
static_assert(offsetof(sub_66b2b30_rcx, f44) == 0x44, "sub_66b2b30 rcx+0x44 field");
static_assert(offsetof(sub_66b2b30_rcx, f48) == 0x48, "sub_66b2b30 rcx+0x48 field");
static_assert(offsetof(sub_66b2b30_rcx, f4c) == 0x4c, "sub_66b2b30 rcx+0x4c field");
static_assert(offsetof(sub_66b2b30_rcx, f50) == 0x50, "sub_66b2b30 rcx+0x50 field");
static_assert(offsetof(sub_66b2b30_rcx, f54) == 0x54, "sub_66b2b30 rcx+0x54 field");
static_assert(offsetof(sub_66b2b30_rcx, f56) == 0x56, "sub_66b2b30 rcx+0x56 field");
static_assert(sizeof(sub_66b2b30_rcx) >= 0x57, "sub_66b2b30 rcx sizeof lower bound");

static_assert(offsetof(sub_66b2b30_rdx, f0) == 0x0, "sub_66b2b30 rdx+0x0 field");
static_assert(offsetof(sub_66b2b30_rdx, f180) == 0x180, "sub_66b2b30 rdx+0x180 field");
static_assert(offsetof(sub_66b2b30_rdx, f181) == 0x181, "sub_66b2b30 rdx+0x181 field");
static_assert(offsetof(sub_66b2b30_rdx, f184) == 0x184, "sub_66b2b30 rdx+0x184 field");
static_assert(offsetof(sub_66b2b30_rdx, f185) == 0x185, "sub_66b2b30 rdx+0x185 field");
static_assert(offsetof(sub_66b2b30_rdx, f188) == 0x188, "sub_66b2b30 rdx+0x188 field");
static_assert(offsetof(sub_66b2b30_rdx, f189) == 0x189, "sub_66b2b30 rdx+0x189 field");
static_assert(offsetof(sub_66b2b30_rdx, f18a) == 0x18a, "sub_66b2b30 rdx+0x18a field");
static_assert(offsetof(sub_66b2b30_rdx, f18b) == 0x18b, "sub_66b2b30 rdx+0x18b field");
static_assert(offsetof(sub_66b2b30_rdx, f18c) == 0x18c, "sub_66b2b30 rdx+0x18c field");
static_assert(offsetof(sub_66b2b30_rdx, f18d) == 0x18d, "sub_66b2b30 rdx+0x18d field");
static_assert(offsetof(sub_66b2b30_rdx, f18e) == 0x18e, "sub_66b2b30 rdx+0x18e field");
static_assert(offsetof(sub_66b2b30_rdx, f18f) == 0x18f, "sub_66b2b30 rdx+0x18f field");
static_assert(offsetof(sub_66b2b30_rdx, f190) == 0x190, "sub_66b2b30 rdx+0x190 field");
static_assert(offsetof(sub_66b2b30_rdx, f191) == 0x191, "sub_66b2b30 rdx+0x191 field");
static_assert(offsetof(sub_66b2b30_rdx, f192) == 0x192, "sub_66b2b30 rdx+0x192 field");
static_assert(offsetof(sub_66b2b30_rdx, f193) == 0x193, "sub_66b2b30 rdx+0x193 field");
static_assert(offsetof(sub_66b2b30_rdx, f194) == 0x194, "sub_66b2b30 rdx+0x194 field");
static_assert(offsetof(sub_66b2b30_rdx, f19c) == 0x19c, "sub_66b2b30 rdx+0x19c field");
static_assert(offsetof(sub_66b2b30_rdx, f1a8) == 0x1a8, "sub_66b2b30 rdx+0x1a8 field");
static_assert(sizeof(sub_66b2b30_rdx) >= 0x1a9, "sub_66b2b30 rdx sizeof lower bound");

LIFT_FN(sub_66b2b30, "sub_66b2b30", 0x66b2b30, sub_66b2b30, nullptr);

// Verbatim call instructions from the disassembly of [0x66b2b30, 0x66b2dd8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66b2dd2  call 0x1A2800
#endif

// RIP-relative data tables referenced by the listing as absolute addresses
// 0xF2BF190 / 0xF2BF1A4; the image is ASLR'd so they are read as imageBase() + RVA.
static const std::int32_t* table_190() {
    return reinterpret_cast<const std::int32_t*>(native::imageBase() + 0xF2BF190);
}
static const std::int32_t* table_1a4() {
    return reinterpret_cast<const std::int32_t*>(native::imageBase() + 0xF2BF1A4);
}

void* sub_66b2b30(void* rcx_arg, void* rdx_arg, std::uint8_t r8b_arg) {
    auto* out = static_cast<sub_66b2b30_rcx*>(rcx_arg);
    auto* arg = static_cast<const sub_66b2b30_rdx*>(rdx_arg);   // argument object: arg->f0 = vtable ptr
    void* vtable = arg->f0;                                     // mov rcx,[rdx]
    auto* flags = static_cast<const sub_66b2b30_rdx*>(          // mov rdx,[rcx+0x40] -> flags object
        *reinterpret_cast<void* const*>(static_cast<const char*>(vtable) + 0x40));

    // Cross-block state carried by fallthrough labels.
    std::uint32_t r11d_state = 0;
    std::uint8_t r8b_state = r8b_arg;
    std::int32_t esi_state = 0;
    std::int32_t edi_state = 0;
    std::uint8_t cl_state = 0;
    std::uint32_t r10d_state = 0;   // r10d set in block 16 (f190 table lookup), used for f48 in block 22

    // 0x66b2b30..0x66b2b72: basic block 0
    // 0x66b2b30  push rsi
    // 0x66b2b31  push rdi
    // 0x66b2b32  push rbp
    // 0x66b2b33  push rbx
    // 0x66b2b34  sub rsp,0x28
    // 0x66b2b38  mov rax,rcx
    // 0x66b2b3b  mov byte ptr [rcx+0xE],2
    // 0x66b2b3f  mov dword ptr [rcx+0x10],0
    // 0x66b2b46  mov byte ptr [rcx+0x14],0
    // 0x66b2b4a  xorps xmm0,xmm0
    // 0x66b2b4d  movups [rcx+0x18],xmm0
    // 0x66b2b51  movups [rcx+0x24],xmm0
    // 0x66b2b55  mov word ptr [rcx+0x54],0
    // 0x66b2b5b  mov rcx,[rdx]
    // 0x66b2b5e  mov rdx,[rcx+0x40]
    // 0x66b2b62  xor r11d,r11d
    // 0x66b2b65  cmp byte ptr [rdx+0x185],1
    // 0x66b2b6c  jne 0x66B2C11
    // -> if *u8(*(*(a1)+0x40)+0x185) != 0x1 goto L_0x66b2c11
    // -> if *u8(*(*(a1)+0x40)+0x185) == 0x1 goto L_0x66b2b72
    L_0x66b2b30:;
    out->fe = 2;
    out->f10 = 0;
    out->f14 = 0;
    std::memset(out->f18, 0, sizeof(out->f18));  // movups [rcx+0x18] and [rcx+0x24] -> bytes 0x18-0x33 = 0
    out->f54 = 0;
    if (flags->f185 != 1) goto L_0x66b2c11;

    // 0x66b2b72..0x66b2b9a: basic block 1
    // 0x66b2b72  movzx ecx,byte ptr [rdx+0x180]
    // 0x66b2b79  movzx r9d,byte ptr [rdx+0x181]
    // 0x66b2b81  mov ebx,ecx
    // 0x66b2b83  xor bl,3
    // 0x66b2b86  mov r10d,r9d
    // 0x66b2b89  xor r10b,2
    // 0x66b2b8d  mov r11d,1
    // 0x66b2b93  mov esi,ebx
    // 0x66b2b95  or sil,r10b
    // 0x66b2b98  je short 0x66B2C11
    // -> if (Or ?, ?) == 0 goto L_0x66b2c11
    // -> if (Or ?, ?) != 0 goto L_0x66b2b9a
    L_0x66b2b72:;
    {
        std::uint8_t ebx = static_cast<std::uint8_t>(flags->f180 ^ 3);
        std::uint8_t r10b = static_cast<std::uint8_t>(flags->f181 ^ 2);
        if ((ebx | r10b) == 0) goto L_0x66b2c11;
        goto L_0x66b2b9a;
    }

    // 0x66b2b9a..0x66b2bb4: basic block 2
    // 0x66b2b9a  mov esi,ecx
    // 0x66b2b9c  xor sil,6
    // 0x66b2ba0  mov edi,r9d
    // 0x66b2ba3  xor dil,8
    // 0x66b2ba7  mov r11d,3
    // 0x66b2bad  mov ebp,esi
    // 0x66b2baf  or bpl,dil
    // 0x66b2bb2  je short 0x66B2C11
    // -> if (Or ?, ?) == 0 goto L_0x66b2c11
    // -> if (Or ?, ?) != 0 goto L_0x66b2bb4
    L_0x66b2b9a:;
    {
        std::uint8_t esi = static_cast<std::uint8_t>(flags->f180 ^ 6);
        std::uint8_t dil = static_cast<std::uint8_t>(flags->f181 ^ 8);
        if ((esi | dil) == 0) goto L_0x66b2c11;
        goto L_0x66b2bb4;
    }

    // 0x66b2bb4..0x66b2bbf: basic block 3
    // 0x66b2bb4  mov r11d,4
    // 0x66b2bba  or dil,bl
    // 0x66b2bbd  je short 0x66B2C11
    // -> if (Or ?, ?) == 0 goto L_0x66b2c11
    // -> if (Or ?, ?) != 0 goto L_0x66b2bbf
    L_0x66b2bb4:;
    {
        std::uint8_t dil = static_cast<std::uint8_t>((flags->f181 ^ 8) | (flags->f180 ^ 3));
        if (dil == 0) goto L_0x66b2c11;
        goto L_0x66b2bbf;
    }

    // 0x66b2bbf..0x66b2bd7: basic block 4
    // 0x66b2bbf  mov edi,ecx
    // 0x66b2bc1  xor dil,4
    // 0x66b2bc5  mov ebp,r9d
    // 0x66b2bc8  xor bpl,5
    // 0x66b2bcc  mov r11d,5
    // 0x66b2bd2  or bpl,dil
    // 0x66b2bd5  je short 0x66B2C11
    // -> if (Or ?, ?) == 0 goto L_0x66b2c11
    // -> if (Or ?, ?) != 0 goto L_0x66b2bd7
    L_0x66b2bbf:;
    {
        std::uint8_t dil = static_cast<std::uint8_t>(flags->f180 ^ 4);
        std::uint8_t bpl = static_cast<std::uint8_t>(flags->f181 ^ 5);
        if ((bpl | dil) == 0) goto L_0x66b2c11;
        goto L_0x66b2bd7;
    }

    // 0x66b2bd7..0x66b2be9: basic block 5
    // 0x66b2bd7  mov edi,r9d
    // 0x66b2bda  xor dil,3
    // 0x66b2bde  mov r11d,6
    // 0x66b2be4  or bl,dil
    // 0x66b2be7  je short 0x66B2C11
    // -> if (Or ?, ?) == 0 goto L_0x66b2c11
    // -> if (Or ?, ?) != 0 goto L_0x66b2be9
    L_0x66b2bd7:;
    {
        std::uint8_t bl = static_cast<std::uint8_t>(flags->f180 ^ 3);
        std::uint8_t dil = static_cast<std::uint8_t>(flags->f181 ^ 3);
        if ((bl | dil) == 0) goto L_0x66b2c11;
        goto L_0x66b2be9;
    }

    // 0x66b2be9..0x66b2bf4: basic block 6
    // 0x66b2be9  mov r11d,7
    // 0x66b2bef  or sil,dil
    // 0x66b2bf2  je short 0x66B2C11
    // -> if (Or ?, ?) == 0 goto L_0x66b2c11
    // -> if (Or ?, ?) != 0 goto L_0x66b2bf4
    L_0x66b2be9:;
    {
        std::uint8_t sil = static_cast<std::uint8_t>(flags->f180 ^ 6);
        std::uint8_t dil = static_cast<std::uint8_t>(flags->f181 ^ 3);
        if ((sil | dil) == 0) goto L_0x66b2c11;
        goto L_0x66b2bf4;
    }

    // 0x66b2bf4..0x66b2bff: basic block 7
    // 0x66b2bf4  mov r11d,8
    // 0x66b2bfa  or r10b,cl
    // 0x66b2bfd  je short 0x66B2C11
    // -> if (Or ?, u8(*u8(*(*(a1)+0x40)+0x180))) == 0 goto L_0x66b2c11
    // -> if (Or ?, u8(*u8(*(*(a1)+0x40)+0x180))) != 0 goto L_0x66b2bff
    L_0x66b2bf4:;
    {
        std::uint8_t r10b = static_cast<std::uint8_t>(flags->f181 ^ 2);
        if ((r10b | flags->f180) == 0) goto L_0x66b2c11;
        goto L_0x66b2bff;
    }

    // 0x66b2bff..0x66b2c11: basic block 8
    // 0x66b2bff  xor r9b,1
    // 0x66b2c03  xor r10d,r10d
    // 0x66b2c06  or cl,r9b
    // 0x66b2c09  sete r10b
    // 0x66b2c0d  lea r11d,[r10+r10*8]
    // -> if fallthrough goto L_0x66b2c11
    L_0x66b2bff:;
    {
        std::uint8_t r9b = static_cast<std::uint8_t>(flags->f181 ^ 1);
        std::uint8_t cl = static_cast<std::uint8_t>(flags->f180 | r9b);
        r11d_state = static_cast<std::uint32_t>((cl == 0) ? 1u : 0u) * 9u;
        goto L_0x66b2c11;
    }

    // 0x66b2c11..0x66b2c44: basic block 9
    // 0x66b2c11  mov [rax],r11d
    // 0x66b2c14  movzx ecx,byte ptr [rdx+0x1A8]
    // 0x66b2c1b  xor r9d,r9d
    // 0x66b2c1e  cmp cl,1
    // 0x66b2c21  sete r9b
    // 0x66b2c25  add r9d,r9d
    // 0x66b2c28  cmp cl,2
    // 0x66b2c2b  mov ecx,1
    // 0x66b2c30  cmovne ecx,r9d
    // 0x66b2c34  mov [rax+8],ecx
    // 0x66b2c37  dec r8b
    // 0x66b2c3a  cmp r8b,5
    // 0x66b2c3e  jae 0x66B2DD2
    // -> if ? >=u 0x5 goto L_0x66b2dd2
    // -> if ? <u 0x5 goto L_0x66b2c44
    L_0x66b2c11:;
    {
        out->f0 = r11d_state;
        std::uint8_t f1a8 = flags->f1a8;
        std::uint32_t ecx = (f1a8 == 1u) ? 2u : ((f1a8 == 2u) ? 1u : 0u);
        out->f8 = ecx;  // dword store at 0x66b2c34: mov [rax+8],ecx (bytes 0x08-0x0b)
        r8b_state = static_cast<std::uint8_t>(r8b_state - 1u);
        if (r8b_state >= 5u) goto L_0x66b2dd2;
        goto L_0x66b2c44;
    }

    // 0x66b2c44..0x66b2cb5: basic block 10
    // 0x66b2c44  mov r9,0x104070502080603
    // 0x66b2c4e  movzx ecx,r8b
    // 0x66b2c52  lea r8,[0xF2BF190]
    // 0x66b2c59  mov ecx,[r8+rcx*4]
    // 0x66b2c5d  mov [rax+0x10],ecx
    // 0x66b2c60  movzx ecx,byte ptr [rdx+0x189]
    // 0x66b2c67  mov [rax+0x54],cl
    // 0x66b2c6a  movzx ecx,byte ptr [rdx+0x19C]
    // 0x66b2c71  mov [rax+0x55],cl
    // 0x66b2c74  movzx ecx,byte ptr [rdx+0x18B]
    // 0x66b2c7b  mov r8d,ecx
    // 0x66b2c7e  shl ecx,3
    // 0x66b2c81  mov r10,r9
    // 0x66b2c84  shr r10,cl
    // 0x66b2c87  cmp r8b,8
    // 0x66b2c8b  mov ecx,2
    // 0x66b2c90  cmovb ecx,r10d
    // 0x66b2c94  movzx r10d,byte ptr [rdx+0x18C]
    // 0x66b2c9c  add r10b,0xFE
    // 0x66b2ca0  xor r11d,r11d
    // 0x66b2ca3  lea r8,[0xF2BF1A4]
    // 0x66b2caa  mov esi,0
    // 0x66b2caf  cmp r10b,8
    // 0x66b2cb3  ja short 0x66b2cbd
    // -> if ? >u 0x8 goto L_0x66b2cbd
    // -> if ? <=u 0x8 goto L_0x66b2cb5
    L_0x66b2c44:;
    {
        std::uint64_t r9 = 0x104070502080603ull;
        std::uint32_t ecx = static_cast<std::uint32_t>(table_190()[r8b_state]);
        out->f10 = ecx;
        std::uint8_t f189 = flags->f189;
        std::uint8_t f19c = flags->f19c;
        out->f54 = static_cast<std::uint16_t>(f189) | (static_cast<std::uint16_t>(f19c) << 8);
        std::uint8_t f18b = flags->f18b;
        std::uint32_t shl = f18b << 3;
        std::uint64_t r10 = r9 >> shl;
        std::uint32_t ecx2 = (f18b < 8u) ? static_cast<std::uint32_t>(r10) : 2u;
        std::uint8_t f18c = flags->f18c;
        std::uint8_t r10b = static_cast<std::uint8_t>(f18c + 0xFEu);
        std::uint32_t r11d = 0;
        const std::int32_t* r8 = table_1a4();
        std::int32_t esi = 0;
        if (r10b <= 8u) esi = r8[r10b];
        esi_state = esi;
        r11d_state = r11d;
        cl_state = ecx2;
        goto L_0x66b2cbd;
    }

    // 0x66b2cb5..0x66b2cbd: basic block 11
    // 0x66b2cb5  movzx r10d,r10b
    // 0x66b2cb9  mov esi,[r8+r10*4]
    // -> if fallthrough goto L_0x66b2cbd
    L_0x66b2cb5:;
    goto L_0x66b2cbd;

    // 0x66b2cbd..0x66b2ccf: basic block 12
    // 0x66b2cbd  movzx r10d,byte ptr [rdx+0x18E]
    // 0x66b2cc5  add r10b,0xFE
    // 0x66b2cc9  cmp r10b,8
    // 0x66b2ccd  ja short 0x66b2cd7
    // -> if ? >u 0x8 goto L_0x66b2cd7
    // -> if ? <=u 0x8 goto L_0x66b2ccf
    L_0x66b2cbd:;
    {
        std::uint8_t r10b = static_cast<std::uint8_t>(flags->f18e + 0xFEu);
        std::uint32_t r11d = 0;
        const std::int32_t* r8 = table_1a4();
        if (r10b <= 8u) r11d = static_cast<std::uint32_t>(r8[r10b]);
        r11d_state = r11d;
        goto L_0x66b2cd7;
    }

    // 0x66b2ccf..0x66b2cd7: basic block 13
    // 0x66b2ccf  movzx r10d,r10b
    // 0x66b2cd3  mov r11d,[r8+r10*4]
    // -> if fallthrough goto L_0x66b2cd7
    L_0x66b2ccf:;
    goto L_0x66b2cd7;

    // 0x66b2cd7..0x66b2cee: basic block 14
    // 0x66b2cd7  movzx ebx,byte ptr [rdx+0x18D]
    // 0x66b2cde  add bl,0xFE
    // 0x66b2ce1  xor r10d,r10d
    // 0x66b2ce4  mov edi,0
    // 0x66b2ce9  cmp bl,8
    // 0x66b2cec  ja short 0x66b2cf5
    // -> if ? >u 0x8 goto L_0x66b2cf5
    // -> if ? <=u 0x8 goto L_0x66b2cee
    L_0x66b2cd7:;
    {
        std::uint8_t bl = static_cast<std::uint8_t>(flags->f18d + 0xFEu);
        std::int32_t edi = 0;
        const std::int32_t* r8 = table_1a4();
        if (bl <= 8u) edi = r8[bl];
        edi_state = edi;
        goto L_0x66b2cf5;
    }

    // 0x66b2cee..0x66b2cf5: basic block 15
    // 0x66b2cee  movzx edi,bl
    // 0x66b2cf1  mov edi,[r8+rdi*4]
    // -> if fallthrough goto L_0x66b2cf5
    L_0x66b2cee:;
    goto L_0x66b2cf5;

    // 0x66b2cf5..0x66b2d11: basic block 16
    // 0x66b2cf5  mov [rax+0x34],cl
    // 0x66b2cf8  mov [rax+0x38],esi
    // 0x66b2cfb  mov [rax+0x3C],edi
    // 0x66b2cfe  mov [rax+0x40],r11d
    // 0x66b2d02  movzx ecx,byte ptr [rdx+0x190]
    // 0x66b2d09  add cl,0xFE
    // 0x66b2d0c  cmp cl,8
    // 0x66b2d0f  ja short 0x66b2d18
    // -> if ? >u 0x8 goto L_0x66b2d18
    // -> if ? <=u 0x8 goto L_0x66b2d11
    L_0x66b2cf5:;
    {
        out->f34 = static_cast<std::uint8_t>(cl_state);  // byte store at 0x66b2cf5: mov [rax+0x34],cl
        out->f38 = esi_state;
        out->f3c = edi_state;
        out->f40 = r11d_state;
        std::uint8_t f190 = flags->f190;
        std::uint8_t cl = static_cast<std::uint8_t>(f190 + 0xFEu);
        std::uint32_t r10d = 0;
        const std::int32_t* r8 = table_1a4();
        if (cl <= 8u) r10d = static_cast<std::uint32_t>(r8[cl]);
        cl_state = cl;
        r10d_state = r10d;
        r11d_state = r10d;
        goto L_0x66b2d18;
    }

    // 0x66b2d11..0x66b2d18: basic block 17
    // 0x66b2d11  movzx ecx,cl
    // 0x66b2d14  mov r10d,[r8+rcx*4]
    // -> if fallthrough goto L_0x66b2d18
    L_0x66b2d11:;
    goto L_0x66b2d18;

    // 0x66b2d18..0x66b2d36: basic block 18
    // 0x66b2d18  movzx ecx,byte ptr [rdx+0x18F]
    // 0x66b2d1f  movzx ebx,byte ptr [rdx+0x192]
    // 0x66b2d26  add bl,0xFE
    // 0x66b2d29  xor r11d,r11d
    // 0x66b2d2c  mov esi,0
    // 0x66b2d31  cmp bl,8
    // 0x66b2d34  ja short 0x66b2d3d
    // -> if ? >u 0x8 goto L_0x66b2d3d
    // -> if ? <=u 0x8 goto L_0x66b2d36
    L_0x66b2d18:;
    {
        std::uint8_t f18f = flags->f18f;
        std::uint8_t f192 = flags->f192;
        std::uint8_t bl = static_cast<std::uint8_t>(f192 + 0xFEu);
        std::uint32_t r11d = 0;
        std::int32_t esi = 0;
        const std::int32_t* r8 = table_1a4();
        if (bl <= 8u) esi = r8[bl];
        esi_state = esi;
        r11d_state = r11d;
        cl_state = f18f;
        goto L_0x66b2d3d;
    }

    // 0x66b2d36..0x66b2d3d: basic block 19
    // 0x66b2d36  movzx esi,bl
    // 0x66b2d39  mov esi,[r8+rsi*4]
    // -> if fallthrough goto L_0x66b2d3d
    L_0x66b2d36:;
    goto L_0x66b2d3d;

    // 0x66b2d3d..0x66b2d4c: basic block 20
    // 0x66b2d3d  movzx ebx,byte ptr [rdx+0x191]
    // 0x66b2d44  add bl,0xFE
    // 0x66b2d47  cmp bl,8
    // 0x66b2d4a  ja short 0x66b2d54
    // -> if ? >u 0x8 goto L_0x66b2d54
    // -> if ? <=u 0x8 goto L_0x66b2d4c
    L_0x66b2d3d:;
    {
        std::uint8_t f191 = flags->f191;
        std::uint8_t bl = static_cast<std::uint8_t>(f191 + 0xFEu);
        std::uint32_t r11d = 0;
        const std::int32_t* r8 = table_1a4();
        if (bl <= 8u) r11d = static_cast<std::uint32_t>(r8[bl]);
        r11d_state = r11d;
        goto L_0x66b2d54;
    }

    // 0x66b2d4c..0x66b2d54: basic block 21
    // 0x66b2d4c  movzx r11d,bl
    // 0x66b2d50  mov r11d,[r8+r11*4]
    // -> if fallthrough goto L_0x66b2d54
    L_0x66b2d4c:;
    goto L_0x66b2d54;

    // 0x66b2d54..0x66b2dd2: basic block 22
    // 0x66b2d54  mov r8d,ecx
    // 0x66b2d57  shl ecx,3
    // 0x66b2d5a  mov rdi,r9
    // 0x66b2d5d  shr rdi,cl
    // 0x66b2d60  cmp r8b,8
    // 0x66b2d64  mov r8d,2
    // 0x66b2d6a  cmovae edi,r8d
    // 0x66b2d6e  mov [rax+0x44],dil
    // 0x66b2d72  mov [rax+0x48],r10d
    // 0x66b2d76  mov [rax+0x4C],r11d
    // 0x66b2d7a  mov [rax+0x50],esi
    // 0x66b2d7d  movzx ecx,byte ptr [rdx+0x184]
    // 0x66b2d84  mov [rax+4],cl
    // 0x66b2d87  movzx ecx,byte ptr [rdx+0x188]
    // 0x66b2d8e  mov [rax+0xC],cl
    // 0x66b2d91  cmp byte ptr [rdx+0x193],0
    // 0x66b2d98  setne r10b
    // 0x66b2d9c  and r10b,cl
    // 0x66b2d9f  mov [rax+0xD],r10b
    // 0x66b2da3  movzx ecx,byte ptr [rdx+0x18A]
    // 0x66b2daa  mov r10d,ecx
    // 0x66b2dad  shl ecx,3
    // 0x66b2db0  shr r9,cl
    // 0x66b2db3  cmp r10b,8
    // 0x66b2db7  cmovae r9d,r8d
    // 0x66b2dbb  mov [rax+0xE],r9b
    // 0x66b2dbf  movzx ecx,byte ptr [rdx+0x194]
    // 0x66b2dc6  mov [rax+0x56],cl
    // 0x66b2dc9  add rsp,0x28
    // 0x66b2dcd  pop rbx
    // 0x66b2dce  pop rbp
    // 0x66b2dcf  pop rdi
    // 0x66b2dd0  pop rsi
    // 0x66b2dd1  ret
    // -> (fall-through / ret / end)
    L_0x66b2d54:;
    {
        std::uint32_t cl = cl_state;          // original cl (cmp r8b,8 uses r8d = ecx before shl)
        std::uint32_t shift = cl << 3;        // shl ecx,3 at 0x66b2d57
        std::uint64_t r9 = 0x104070502080603ull;
        std::uint64_t rdi = r9 >> shift;      // shr rdi,cl
        std::int32_t edi = (cl >= 8u) ? 2 : static_cast<std::int32_t>(rdi); // cmovae edi,r8d
        out->f44 = static_cast<std::uint8_t>(edi);
        out->f48 = r10d_state;
        out->f4c = r11d_state;
        out->f50 = esi_state;
        std::uint8_t f184 = flags->f184;
        out->f4 = f184;
        std::uint8_t f188 = flags->f188;
        out->fc = f188;
        std::uint8_t f193 = flags->f193;
        std::uint8_t r10b = (f193 != 0) ? 1u : 0u;
        r10b = static_cast<std::uint8_t>(r10b & f188);
        out->fd = r10b;
        std::uint8_t f18a = flags->f18a;
        std::uint32_t shl2 = f18a << 3;
        std::uint64_t r9b = r9 >> shl2;
        std::uint32_t r9d = (f18a >= 8u) ? 2u : static_cast<std::uint32_t>(r9b);
        out->fe = static_cast<std::uint8_t>(r9d);
        std::uint8_t f194 = flags->f194;
        out->f56 = f194;
        return rcx_arg;
    }

    // 0x66b2dd2..0x66b2dd8: basic block 23
    // 0x66b2dd2  call 0x1A2800
    // 0x66b2dd7  int3
    // -> (fall-through / ret / end)
    L_0x66b2dd2:;
    {
        reinterpret_cast<void(*)()>(native::imageBase() + 0x1A2800)();
        return rcx_arg; // the called routine does not return; unreachable in the original
    }

    return rcx_arg;
}

} // namespace native::helpers
