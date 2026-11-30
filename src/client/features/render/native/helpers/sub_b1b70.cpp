// LIFT 0xb1b70 size 0x380 1.26.62.01 sub_b1b70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_b1b70.h"


namespace native::helpers {

LIFT_FN(sub_b1b70, "sub_b1b70", 0xb1b70, sub_b1b70, nullptr);

// Verbatim call instructions from the disassembly of [0xb1b70, 0xb1ef0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xb1bb3  call 0xEEC6ED0
0xb1c5a  call 0x3E8BB0
0xb1c7e  call 0x3E8BB0
0xb1eea  call 0xE951550
#endif

// 0xEEC6ED0 is the CRT memset (boundary crt): std::memset.
// 0xE951550 is the CRT stack-cookie failure handler (boundary crt), noreturn.
// 0x3E8BB0 is a codepoint decoder outside the lift set and boundary table; it is
// invoked through its image address and recorded in the result file.
// The pand/por masks at 0xEFC6DC0 / 0xEFC6DD0 are read from the image at run time.

static_assert(offsetof(PathBuf, len) == 0x400, "sub_0xb1b70 a0 length cursor");
static_assert(sizeof(Elem) >= 0x10, "sub_0xb1b70 a1 element stride");

void* sub_b1b70(void* a0, const Elem* a1, std::uint64_t a2, std::uint8_t a3) {
    PathBuf* out = reinterpret_cast<PathBuf*>(a0);
    const Elem* arr = a1;
    const std::uint64_t count = a2;
    const std::uint8_t sep = a3;

    using DecodeFn = std::int64_t (*)(const std::uint8_t*, std::uint64_t, std::uint32_t*);
    const DecodeFn decode = reinterpret_cast<DecodeFn>(native::imageBase() + 0x3e8bb0);

    native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

    // 0xb1b9a..0xb1ba4: load the image security cookie and mangle it with the frame.
    std::uint64_t frameAnchor = 0;
    const std::uint64_t cookie0 = native::gameData<std::uint64_t>(0x1230A0C0);
    const std::uint64_t savedCookie = cookie0 ^ reinterpret_cast<std::uint64_t>(&frameAnchor);

    // 0xb1bcb..0xb1bd3: 32-bit masks used by the four-byte encoder.
    std::uint32_t mask6 = 0;
    std::uint32_t mask7 = 0;

    int comp = 0;                       // ebp
    std::uint64_t i = 0;                // rdi
    const std::uint8_t* src = nullptr;  // r13
    std::uint64_t rem = 0;              // r12
    std::int64_t used = 0;              // rax (bytes consumed by the decoder)
    std::uint32_t ch = 0;               // ecx (decoded codepoint / outChar)
    std::uint32_t outChar = 0;          // [rsp+0x44]
    bool r14b = false;                  // r14b
    bool bl = false;                    // bl / ebx
    bool dl = false;                    // dl: stop after first byte
    bool r8b = false;                   // r8b: stop after second byte
    bool r9b = false;                   // r9b: stop after third byte

    auto putByte = [&](std::uint8_t v) {
        const std::uint64_t n = out->len;
        if (n <= 0x3FE) {
            out->buf[n] = static_cast<char>(v);
            out->len = n + 1;
            out->buf[n + 1] = 0;
        }
    };

    // 0xb1b70..0xb1bc6: basic block 0
    // 0xb1b70  push r15
    // 0xb1b72  push r14
    // 0xb1b74  push r13
    // 0xb1b76  push r12
    // 0xb1b78  push rsi
    // 0xb1b79  push rdi
    // 0xb1b7a  push rbp
    // 0xb1b7b  push rbx
    // 0xb1b7c  sub rsp,0x78
    // 0xb1b80  movdqa [rsp+0x60],xmm7
    // 0xb1b86  movdqa [rsp+0x50],xmm6
    // 0xb1b8c  mov [rsp+0x2F],r9b
    // 0xb1b91  mov rdi,r8
    // 0xb1b94  mov rbx,rdx
    // 0xb1b97  mov rsi,rcx
    // 0xb1b9a  mov rax,[0x1230A0C0]
    // 0xb1ba1  xor rax,rsp
    // 0xb1ba4  mov [rsp+0x48],rax
    // 0xb1ba9  xor ebp,ebp
    // 0xb1bab  mov r8d,0x408
    // 0xb1bb1  xor edx,edx
    // 0xb1bb3  call 0xEEC6ED0
    // 0xb1bb8  mov [rsp+0x38],rdi
    // 0xb1bbd  test rdi,rdi
    // 0xb1bc0  je 0xB1EB0
    L_0xb1b70:;
    std::memset(out, 0, 0x408);
    if (count == 0) goto L_0xb1eb0;
    goto L_0xb1bc6;

    // 0xb1bc6..0xb1be4: basic block 1
    // 0xb1bc6  lea r15,[rsp+0x44]
    // 0xb1bcb  movd xmm6,[0xEFC6DC0]
    // 0xb1bd3  movd xmm7,[0xEFC6DD0]
    // 0xb1bdb  xor edi,edi
    // 0xb1bdd  mov [rsp+0x30],rbx
    // 0xb1be2  jmp short 0xB1C05
    L_0xb1bc6:;
    mask6 = native::gameData<std::uint32_t>(0xEFC6DC0);
    mask7 = native::gameData<std::uint32_t>(0xEFC6DD0);
    i = 0;
    goto L_0xb1c05;

    // 0xb1be4..0xb1bf0: basic block 2
    // 0xb1be4  nop [rax+rax]
    L_0xb1be4:;
    goto L_0xb1bf0;

    // 0xb1bf0..0xb1bf7: basic block 3
    // 0xb1bf0  inc ebp
    // 0xb1bf2  mov rbx,[rsp+0x30]
    L_0xb1bf0:;
    comp++;
    goto L_0xb1bf7;

    // 0xb1bf7..0xb1c05: basic block 4
    // 0xb1bf7  inc rdi
    // 0xb1bfa  cmp rdi,[rsp+0x38]
    // 0xb1bff  je 0xB1EB0
    L_0xb1bf7:;
    i++;
    if (i == count) goto L_0xb1eb0;
    goto L_0xb1c05;

    // 0xb1c05..0xb1c16: basic block 5
    // 0xb1c05  mov rax,rdi
    // 0xb1c08  shl rax,4
    // 0xb1c0c  mov r12,[rbx+rax+8]
    // 0xb1c11  test r12,r12
    // 0xb1c14  je short 0xB1BF7
    L_0xb1c05:;
    rem = (arr + i)->remaining;
    if (rem == 0) goto L_0xb1bf7;
    goto L_0xb1c16;

    // 0xb1c16..0xb1c1e: basic block 6
    // 0xb1c16  test ebp,ebp
    // 0xb1c18  setne r14b
    // 0xb1c1c  je short 0xB1C4D
    L_0xb1c16:;
    r14b = (comp != 0);
    if (comp == 0) goto L_0xb1c4d;
    goto L_0xb1c1e;

    // 0xb1c1e..0xb1c2e: basic block 7
    // 0xb1c1e  mov rcx,[rsi+0x400]
    // 0xb1c25  cmp rcx,0x3FE
    // 0xb1c2c  ja short 0xB1C4D
    L_0xb1c1e:;
    if (out->len > 0x3FE) goto L_0xb1c4d;
    goto L_0xb1c2e;

    // 0xb1c2e..0xb1c4d: basic block 8
    // 0xb1c2e  movzx edx,byte ptr [rsp+0x2F]
    // 0xb1c33  mov [rsi+rcx],dl
    // 0xb1c36  mov rcx,[rsi+0x400]
    // 0xb1c3d  lea rdx,[rcx+1]
    // 0xb1c41  mov [rsi+0x400],rdx
    // 0xb1c48  mov byte ptr [rsi+rcx+1],0
    L_0xb1c2e:;
    putByte(sep);
    goto L_0xb1c4d;

    // 0xb1c4d..0xb1c61: basic block 9
    // 0xb1c4d  mov r13,[rbx+rax]
    // 0xb1c51  mov rcx,r13
    // 0xb1c54  mov rdx,r12
    // 0xb1c57  mov r8,r15
    // 0xb1c5a  call 0x3E8BB0
    // 0xb1c5f  jmp short 0xB1C86
    L_0xb1c4d:;
    src = (arr + i)->p0;
    used = decode(src, rem, &outChar);
    goto L_0xb1c86;

    // 0xb1c61..0xb1c70: basic block 10
    // 0xb1c61  nop [rax+rax]
    L_0xb1c61:;
    goto L_0xb1c70;

    // 0xb1c70..0xb1c72: basic block 11
    // 0xb1c70  xor ebx,ebx
    L_0xb1c70:;
    bl = false;
    goto L_0xb1c72;

    // 0xb1c72..0xb1c86: basic block 12
    // 0xb1c72  add r13,rax
    // 0xb1c75  mov rcx,r13
    // 0xb1c78  mov rdx,r12
    // 0xb1c7b  mov r8,r15
    // 0xb1c7e  call 0x3E8BB0
    // 0xb1c83  mov r14d,ebx
    L_0xb1c72:;
    src += used;
    used = decode(src, rem, &outChar);
    r14b = bl;
    goto L_0xb1c86;

    // 0xb1c86..0xb1c8f: basic block 13
    // 0xb1c86  test rax,rax
    // 0xb1c89  jle 0xB1BF0
    L_0xb1c86:;
    if (used <= 0) goto L_0xb1bf0;
    goto L_0xb1c8f;

    // 0xb1c8f..0xb1c9b: basic block 14
    // 0xb1c8f  sub r12,rax
    // 0xb1c92  mov ecx,[rsp+0x44]
    // 0xb1c96  cmp ecx,0x5C
    // 0xb1c99  je short 0xB1CA0
    L_0xb1c8f:;
    rem -= used;
    ch = outChar;
    if (ch == 0x5C) goto L_0xb1ca0;
    goto L_0xb1c9b;

    // 0xb1c9b..0xb1ca0: basic block 15
    // 0xb1c9b  cmp ecx,0x2F
    // 0xb1c9e  jne short 0xB1CF0
    L_0xb1c9b:;
    if (ch != 0x2F) goto L_0xb1cf0;
    goto L_0xb1ca0;

    // 0xb1ca0..0xb1ca9: basic block 16
    // 0xb1ca0  test r12,r12
    // 0xb1ca3  je 0xB1BF0
    L_0xb1ca0:;
    if (rem == 0) goto L_0xb1bf0;
    goto L_0xb1ca9;

    // 0xb1ca9..0xb1cb1: basic block 17
    // 0xb1ca9  mov bl,1
    // 0xb1cab  test r14b,1
    // 0xb1caf  jne short 0xB1C72
    L_0xb1ca9:;
    bl = true;
    if (r14b) goto L_0xb1c72;
    goto L_0xb1cb1;

    // 0xb1cb1..0xb1cc1: basic block 18
    // 0xb1cb1  mov rcx,[rsi+0x400]
    // 0xb1cb8  cmp rcx,0x3FE
    // 0xb1cbf  ja short 0xB1C72
    L_0xb1cb1:;
    if (out->len > 0x3FE) goto L_0xb1c72;
    goto L_0xb1cc1;

    // 0xb1cc1..0xb1ce2: basic block 19
    // 0xb1cc1  movzx edx,byte ptr [rsp+0x2F]
    // 0xb1cc6  mov [rsi+rcx],dl
    // 0xb1cc9  mov rcx,[rsi+0x400]
    // 0xb1cd0  lea rdx,[rcx+1]
    // 0xb1cd4  mov [rsi+0x400],rdx
    // 0xb1cdb  mov byte ptr [rsi+rcx+1],0
    // 0xb1ce0  jmp short 0xB1C72
    L_0xb1cc1:;
    putByte(sep);
    goto L_0xb1c72;

    // 0xb1ce2..0xb1cf0: basic block 20
    // 0xb1ce2  nop [rax+rax]
    L_0xb1ce2:;
    goto L_0xb1cf0;

    // 0xb1cf0..0xb1cf8: basic block 21
    // 0xb1cf0  test ecx,ecx
    // 0xb1cf2  js 0xB1C70
    L_0xb1cf0:;
    if (static_cast<std::int32_t>(ch) < 0) goto L_0xb1c70;
    goto L_0xb1cf8;

    // 0xb1cf8..0xb1d02: basic block 22
    // 0xb1cf8  mov dl,1
    // 0xb1cfa  cmp ecx,0x80
    // 0xb1d00  jae short 0xB1D07
    L_0xb1cf8:;
    dl = true;
    if (ch >= 0x80) goto L_0xb1d07;
    goto L_0xb1d02;

    // 0xb1d02..0xb1d07: basic block 23
    // 0xb1d02  xor r8d,r8d
    // 0xb1d05  jmp short 0xB1D2B
    L_0xb1d02:;
    r8b = false;
    goto L_0xb1d2b;

    // 0xb1d07..0xb1d13: basic block 24
    // 0xb1d07  cmp ecx,0x7FF
    // 0xb1d0d  ja 0xB1E0A
    L_0xb1d07:;
    if (ch > 0x7FF) goto L_0xb1e0a;
    goto L_0xb1d13;

    // 0xb1d13..0xb1d2b: basic block 25
    // 0xb1d13  mov edx,ecx
    // 0xb1d15  shr edx,6
    // 0xb1d18  and ecx,0x3F
    // 0xb1d1b  shl ecx,8
    // 0xb1d1e  add ecx,edx
    // 0xb1d20  add ecx,0x80C0
    // 0xb1d26  mov r8b,1
    // 0xb1d29  xor edx,edx
    L_0xb1d13:;
    ch = 0x80C0u + (ch >> 6) + ((ch & 0x3F) << 8);
    r8b = true;
    dl = false;
    goto L_0xb1d2b;

    // 0xb1d2b..0xb1d2e: basic block 26
    // 0xb1d2b  xor r9d,r9d
    L_0xb1d2b:;
    r9b = false;
    goto L_0xb1d2e;

    // 0xb1d2e..0xb1d42: basic block 27
    // 0xb1d2e  mov r10,[rsi+0x400]
    // 0xb1d35  cmp r10,0x3FF
    // 0xb1d3c  jae 0xB1C70
    L_0xb1d2e:;
    if (out->len >= 0x3FF) goto L_0xb1c70;
    goto L_0xb1d42;

    // 0xb1d42..0xb1d66: basic block 28
    // 0xb1d42  mov [rsi+r10],cl
    // 0xb1d46  mov r10,[rsi+0x400]
    // 0xb1d4d  lea r11,[r10+1]
    // 0xb1d51  mov [rsi+0x400],r11
    // 0xb1d58  mov byte ptr [rsi+r10+1],0
    // 0xb1d5e  test dl,dl
    // 0xb1d60  jne 0xB1C70
    L_0xb1d42:;
    putByte(static_cast<std::uint8_t>(ch));
    if (dl) goto L_0xb1c70;
    goto L_0xb1d66;

    // 0xb1d66..0xb1d76: basic block 29
    // 0xb1d66  mov rdx,[rsi+0x400]
    // 0xb1d6d  cmp rdx,0x3FE
    // 0xb1d74  ja short 0xB1D90
    L_0xb1d66:;
    if (out->len > 0x3FE) goto L_0xb1d90;
    goto L_0xb1d76;

    // 0xb1d76..0xb1d90: basic block 30
    // 0xb1d76  mov [rsi+rdx],ch
    // 0xb1d79  mov rdx,[rsi+0x400]
    // 0xb1d80  lea r10,[rdx+1]
    // 0xb1d84  mov [rsi+0x400],r10
    // 0xb1d8b  mov byte ptr [rsi+rdx+1],0
    L_0xb1d76:;
    putByte(static_cast<std::uint8_t>(ch >> 8));
    goto L_0xb1d90;

    // 0xb1d90..0xb1d99: basic block 31
    // 0xb1d90  test r8b,r8b
    // 0xb1d93  jne 0xB1C70
    L_0xb1d90:;
    if (r8b) goto L_0xb1c70;
    goto L_0xb1d99;

    // 0xb1d99..0xb1da9: basic block 32
    // 0xb1d99  mov rdx,[rsi+0x400]
    // 0xb1da0  cmp rdx,0x3FE
    // 0xb1da7  ja short 0xB1DCB
    L_0xb1d99:;
    if (out->len > 0x3FE) goto L_0xb1dcb;
    goto L_0xb1da9;

    // 0xb1da9..0xb1dcb: basic block 33
    // 0xb1da9  mov r8d,ecx
    // 0xb1dac  shr r8d,0x10
    // 0xb1db0  mov [rsi+rdx],r8b
    // 0xb1db4  mov rdx,[rsi+0x400]
    // 0xb1dbb  lea r8,[rdx+1]
    // 0xb1dbf  mov [rsi+0x400],r8
    // 0xb1dc6  mov byte ptr [rsi+rdx+1],0
    L_0xb1da9:;
    putByte(static_cast<std::uint8_t>(ch >> 16));
    goto L_0xb1dcb;

    // 0xb1dcb..0xb1dd4: basic block 34
    // 0xb1dcb  test r9b,r9b
    // 0xb1dce  jne 0xB1C70
    L_0xb1dcb:;
    if (r9b) goto L_0xb1c70;
    goto L_0xb1dd4;

    // 0xb1dd4..0xb1de8: basic block 35
    // 0xb1dd4  mov rdx,[rsi+0x400]
    // 0xb1ddb  cmp rdx,0x3FE
    // 0xb1de2  ja 0xB1C70
    L_0xb1dd4:;
    if (out->len > 0x3FE) goto L_0xb1c70;
    goto L_0xb1de8;

    // 0xb1de8..0xb1e0a: basic block 36
    // 0xb1de8  shr ecx,0x18
    // 0xb1deb  mov [rsi+rdx],cl
    // 0xb1dee  mov rcx,[rsi+0x400]
    // 0xb1df5  lea rdx,[rcx+1]
    // 0xb1df9  mov [rsi+0x400],rdx
    // 0xb1e00  mov byte ptr [rsi+rcx+1],0
    // 0xb1e05  jmp 0xB1C70
    L_0xb1de8:;
    putByte(static_cast<std::uint8_t>(ch >> 24));
    goto L_0xb1c70;

    // 0xb1e0a..0xb1e12: basic block 37
    // 0xb1e0a  cmp ecx,0xFFFF
    // 0xb1e10  je short 0xB1E24
    L_0xb1e0a:;
    if (ch == 0xFFFF) goto L_0xb1e24;
    goto L_0xb1e12;

    // 0xb1e12..0xb1e1a: basic block 38
    // 0xb1e12  cmp ecx,0xFFFE
    // 0xb1e18  jne short 0xB1E2E
    L_0xb1e12:;
    if (ch != 0xFFFE) goto L_0xb1e2e;
    goto L_0xb1e1a;

    // 0xb1e1a..0xb1e24: basic block 39
    // 0xb1e1a  mov ecx,0xFE
    // 0xb1e1f  jmp 0xB1D02
    L_0xb1e1a:;
    ch = 0xFE;
    goto L_0xb1d02;

    // 0xb1e24..0xb1e2e: basic block 40
    // 0xb1e24  mov ecx,0xFF
    // 0xb1e29  jmp 0xB1D02
    L_0xb1e24:;
    ch = 0xFF;
    goto L_0xb1d02;

    // 0xb1e2e..0xb1e36: basic block 41
    // 0xb1e2e  cmp ecx,0xFFFF
    // 0xb1e34  ja short 0xB1E64
    L_0xb1e2e:;
    if (ch > 0xFFFF) goto L_0xb1e64;
    goto L_0xb1e36;

    // 0xb1e36..0xb1e64: basic block 42
    // 0xb1e36  mov edx,ecx
    // 0xb1e38  shr edx,0xC
    // 0xb1e3b  mov r8d,ecx
    // 0xb1e3e  and r8d,0xFC0
    // 0xb1e45  lea edx,[rdx+r8*4]
    // 0xb1e49  and ecx,0x3F
    // 0xb1e4c  shl ecx,0x10
    // 0xb1e4f  add ecx,edx
    // 0xb1e51  add ecx,0x8080E0
    // 0xb1e57  mov r9b,1
    // 0xb1e5a  xor edx,edx
    // 0xb1e5c  xor r8d,r8d
    // 0xb1e5f  jmp 0xB1D2E
    L_0xb1e36:;
    ch = 0x8080E0u + ((ch & 0x3F) << 0x10) + (ch >> 0xC) + ((ch & 0xFC0) * 4);
    r9b = true;
    dl = false;
    r8b = false;
    goto L_0xb1d2e;

    // 0xb1e64..0xb1e70: basic block 43
    // 0xb1e64  cmp ecx,0x10FFFF
    // 0xb1e6a  ja 0xB1C70
    L_0xb1e64:;
    if (ch > 0x10FFFF) goto L_0xb1c70;
    goto L_0xb1e70;

    // 0xb1e70..0xb1eb0: basic block 44
    // 0xb1e70  mov edx,ecx
    // 0xb1e72  shr edx,0x12
    // 0xb1e75  mov r8d,ecx
    // 0xb1e78  shr r8d,4
    // 0xb1e7c  and r8d,0xFF00
    // 0xb1e83  or r8d,edx
    // 0xb1e86  mov edx,ecx
    // 0xb1e88  shl edx,0xA
    // 0xb1e8b  and edx,0xFF0000
    // 0xb1e91  or edx,r8d
    // 0xb1e94  shl ecx,0x18
    // 0xb1e97  or ecx,edx
    // 0xb1e99  movd xmm0,ecx
    // 0xb1e9d  pand xmm0,xmm6
    // 0xb1ea1  por xmm0,xmm7
    // 0xb1ea5  movd ecx,xmm0
    // 0xb1ea9  xor edx,edx
    // 0xb1eab  jmp 0xB1D02
    L_0xb1e70:;
    ch = (ch << 0x18) | (((ch << 0xA) & 0xFF0000) | (((ch >> 4) & 0xFF00) | (ch >> 0x12)));
    ch = (ch & mask6) | mask7;
    dl = false;
    goto L_0xb1d02;

    // 0xb1eb0..0xb1ec4: basic block 45
    // 0xb1eb0  mov rax,[rsp+0x48]
    // 0xb1eb5  xor rax,rsp
    // 0xb1eb8  mov rcx,[0x1230A0C0]
    // 0xb1ebf  cmp rcx,rax
    // 0xb1ec2  jne short 0xB1EE2
    L_0xb1eb0:;
    {
        const std::uint64_t cookie1 = native::gameData<std::uint64_t>(0x1230A0C0);
        const std::uint64_t check = savedCookie ^ reinterpret_cast<std::uint64_t>(&frameAnchor);
        if (cookie1 != check) goto L_0xb1ee2;
    }
    goto L_0xb1ec4;

    // 0xb1ec4..0xb1ee2: basic block 46
    // 0xb1ec4  mov rax,rsi
    // 0xb1ec7  movaps xmm6,[rsp+0x50]
    // 0xb1ecc  movaps xmm7,[rsp+0x60]
    // 0xb1ed1  add rsp,0x78
    // 0xb1ed5  pop rbx
    // 0xb1ed6  pop rbp
    // 0xb1ed7  pop rdi
    // 0xb1ed8  pop rsi
    // 0xb1ed9  pop r12
    // 0xb1edb  pop r13
    // 0xb1edd  pop r14
    // 0xb1edf  pop r15
    // 0xb1ee1  ret
    L_0xb1ec4:;
    return out;

    // 0xb1ee2..0xb1ef0: basic block 47
    // 0xb1ee2  mov rcx,[rsp+0x48]
    // 0xb1ee7  xor rcx,rsp
    // 0xb1eea  call 0xE951550
    // 0xb1eef  int3
    L_0xb1ee2:;
    {
        const std::uint64_t check = savedCookie ^ reinterpret_cast<std::uint64_t>(&frameAnchor);
        sub_e951550(check);
    }
    return out;   // unreachable; original terminates via sub_e951550 then int3
}

} // namespace native::helpers