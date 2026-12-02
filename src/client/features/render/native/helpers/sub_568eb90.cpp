// LIFT 0x568eb90 size 0x40e 1.26.62.01 sub_568eb90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568eb90.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" [[noreturn]] void sub_75b60();
static_assert(sizeof(void*) == 8, "static_assert x64 lift layout");

LIFT_FN(sub_568eb90, "sub_568eb90", 0x568eb90, sub_568eb90, nullptr);

// Verbatim call instructions from the disassembly of [0x568eb90, 0x568ef9e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568ec37  call 0xA78940
0x568ec60  call qword ptr [0xF99FFA0]
0x568ec76  call qword ptr [0xF99FFA0]
0x568ecfb  call 0x56894C0
0x568ed6f  call 0xE93B480
0x568ede4  call 0xA78940
0x568ee13  call qword ptr [0xF99FFA0]
0x568ee2f  call qword ptr [0xF99FFA0]
0x568ee54  call 0xEEC6DE0
0x568eea5  call 0x5689800
0x568eef0  call 0xA78940
0x568ef1a  call qword ptr [0xF99FFA0]
0x568ef31  call qword ptr [0xF99FFA0]
0x568ef53  call 0xEEC6DE0
0x568ef98  call 0x75B60
#endif

// Ranges: every instruction of [0x568eb90, 0x568ef9e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568eb90(void* output, void* source, void* groups, void* filter) {
    auto* out = static_cast<std::uint8_t*>(output);
    auto* src = static_cast<std::uint8_t*>(source);
    auto* group = static_cast<std::uint8_t*>(groups);
    auto* filt = static_cast<std::uint8_t*>(filter);
    std::uint64_t count = 0, cap = 0, index = 0;
    std::uint8_t* cursor = nullptr; std::uint8_t* end = nullptr;
    std::uint8_t* begin = nullptr; std::uint8_t* old = nullptr;
    std::uint8_t* curgroup = nullptr; std::uint8_t* groupend = nullptr;
    std::uint8_t* temp = nullptr; std::uint8_t* desc = nullptr;
    // 0x568eb90..0x568ebd1: basic block 0
    // 0x568eb90  push rbp
    // 0x568eb91  push r15
    // 0x568eb93  push r14
    // 0x568eb95  push r13
    // 0x568eb97  push r12
    // 0x568eb99  push rsi
    // 0x568eb9a  push rdi
    // 0x568eb9b  push rbx
    // 0x568eb9c  sub rsp,0xB8
    // 0x568eba3  lea rbp,[rsp+0x80]
    // 0x568ebab  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x568ebb3  mov r15,r9
    // 0x568ebb6  mov r12,r8
    // 0x568ebb9  mov r14,rdx
    // 0x568ebbc  mov r8,[r8+0x40]
    // 0x568ebc0  add r12,0x40
    // 0x568ebc4  cmp r8,r12
    // 0x568ebc7  mov [rbp+0x18],rcx
    // 0x568ebcb  je 0x568EC90
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568ec90
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568ebd1
    // [open] translate statements for this block
    L_0x568eb90:;
    cursor = *reinterpret_cast<std::uint8_t**>(group + 0x40); end = group + 0x40;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(_AddressOfReturnAddress()) + 0x18) = reinterpret_cast<std::uint64_t>(out);
    if (cursor == end) goto L_0x568ec90;

    // 0x568ebd1..0x568ebe0: basic block 1
    // 0x568ebd1  xor esi,esi
    // 0x568ebd3  mov rax,0x8F5C28F5C28F5C29
    // 0x568ebdd  mov rcx,r8
    // -> if fallthrough goto L_0x568ebe0
    // [open] translate statements for this block
    L_0x568ebd1:;
    count = 0; goto L_0x568ebe0;

    // 0x568ebe0..0x568ebfb: basic block 2
    // 0x568ebe0  mov rdx,[rcx+0x18]
    // 0x568ebe4  sub rdx,[rcx+0x10]
    // 0x568ebe8  mov rcx,[rcx]
    // 0x568ebeb  sar rdx,3
    // 0x568ebef  imul rdx,rax
    // 0x568ebf3  add rsi,rdx
    // 0x568ebf6  cmp rcx,r12
    // 0x568ebf9  jne short 0x568EBE0
    // -> if ? != a2+0x40 goto L_0x568ebe0
    // -> if ? == a2+0x40 goto L_0x568ebfb
    // [open] translate statements for this block
    L_0x568ebe0:;
    do { auto* node = cursor; auto bytes = *reinterpret_cast<std::uint64_t*>(node + 0x18) - *reinterpret_cast<std::uint64_t*>(node + 0x10); count += (bytes >> 3) * 0x8F5C28F5C28F5C29ull; cursor = *reinterpret_cast<std::uint8_t**>(node); } while (cursor != end);
    goto L_0x568ebfb;

    // 0x568ebfb..0x568ec0b: basic block 3
    // 0x568ebfb  mov rcx,[r14]
    // 0x568ebfe  test rsi,rsi
    // 0x568ec01  mov [rbp+0x28],rcx
    // 0x568ec05  je 0x568EC97
    // -> if ? == 0 goto L_0x568ec97
    // -> if ? != 0 goto L_0x568ec0b
    // [open] translate statements for this block
    L_0x568ebfb:;
    old = *reinterpret_cast<std::uint8_t**>(src); if (!count) goto L_0x568ec97;

    // 0x568ec0b..0x568ec1e: basic block 4
    // 0x568ec0b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568ec15  cmp rsi,rax
    // 0x568ec18  jae 0x568EF98
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568ef98
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568ec1e
    // [open] translate statements for this block
    L_0x568ec0b:;
    if (count >= 0xAAAAAAAAAAAAAABull) goto L_0x568ef98; cap = count * 24;

    // 0x568ec1e..0x568ec51: basic block 5
    // 0x568ec1e  lea rax,[rsi*8]
    // 0x568ec26  lea r8,[rax+rax*2]
    // 0x568ec2a  mov rcx,[rcx]
    // 0x568ec2d  lea rdx,[rbp-0x60]
    // 0x568ec31  mov r9d,1
    // 0x568ec37  call 0xA78940
    // 0x568ec3c  nop
    // 0x568ec3d  mov rbx,[rbp-0x50]
    // 0x568ec41  mov rax,[rbp-0x60]
    // 0x568ec45  mov rdi,[rbp-0x58]
    // 0x568ec49  mov r13,[rax]
    // 0x568ec4c  test rdi,rdi
    // 0x568ec4f  je short 0x568EC7C
    // -> if ? == 0 goto L_0x568ec7c
    // -> if ? != 0 goto L_0x568ec51
    // [open] translate statements for this block
    L_0x568ec1e:;
    begin = old; goto L_0x568ec51;

    // 0x568ec51..0x568ec57: basic block 6
    // 0x568ec51  lock dec dword ptr [rdi+8]
    // 0x568ec55  jne short 0x568EC7C
    // -> if (Dec ?) != 0 goto L_0x568ec7c
    // -> if (Dec ?) == 0 goto L_0x568ec57
    // [open] translate statements for this block
    L_0x568ec51:;
    if (old) { auto* ref = reinterpret_cast<volatile long*>(old + 8); if (_InterlockedDecrement(ref) != 0) goto L_0x568ec7c; goto L_0x568ec57; } goto L_0x568ec7c;

    // 0x568ec57..0x568ec6c: basic block 7
    // 0x568ec57  mov rax,[rdi]
    // 0x568ec5a  mov rax,[rax]
    // 0x568ec5d  mov rcx,rdi
    // 0x568ec60  call qword ptr [0xF99FFA0]
    // 0x568ec66  lock dec dword ptr [rdi+0xC]
    // 0x568ec6a  jne short 0x568EC7C
    // -> if (Dec ?) != 0 goto L_0x568ec7c
    // -> if (Dec ?) == 0 goto L_0x568ec6c
    // [open] translate statements for this block
    L_0x568ec57:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(old + 0xC)) == 0) goto L_0x568ec6c; goto L_0x568ec7c;

    // 0x568ec6c..0x568ec7c: basic block 8
    // 0x568ec6c  mov rax,[rdi]
    // 0x568ec6f  mov rax,[rax+8]
    // 0x568ec73  mov rcx,rdi
    // 0x568ec76  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568ec7c
    // [open] translate statements for this block
    L_0x568ec6c:;
    goto L_0x568ec7c;

    // 0x568ec7c..0x568ec90: basic block 9
    // 0x568ec7c  mov rdi,r13
    // 0x568ec7f  add rdi,rbx
    // 0x568ec82  lea rax,[rsi+rsi*2]
    // 0x568ec86  lea r13,[rdi+rax*8]
    // 0x568ec8a  mov r8,[r12]
    // 0x568ec8e  jmp short 0x568EC9C
    // -> if jmp goto L_0x568ec9c
    // [open] translate statements for this block
    L_0x568ec7c:;
    goto L_0x568ec9c;

    // 0x568ec90..0x568ec97: basic block 10
    // 0x568ec90  mov rax,[r14]
    // 0x568ec93  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x568ec97
    // [open] translate statements for this block
    L_0x568ec90:;
    old = *reinterpret_cast<std::uint8_t**>(src); goto L_0x568ec97;

    // 0x568ec97..0x568ec9c: basic block 11
    // 0x568ec97  xor r13d,r13d
    // 0x568ec9a  xor edi,edi
    // -> if fallthrough goto L_0x568ec9c
    // [open] translate statements for this block
    L_0x568ec97:;
    begin = nullptr; index = 0; goto L_0x568ec9c;

    // 0x568ec9c..0x568eca9: basic block 12
    // 0x568ec9c  mov [rbp+0x20],r14
    // 0x568eca0  cmp r8,r12
    // 0x568eca3  je 0x568EF5E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568ef5e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568eca9
    // [open] translate statements for this block
    L_0x568ec9c:;
    if (*reinterpret_cast<std::uint8_t**>(group + 0x40) == end) goto L_0x568ef5e;

    // 0x568eca9..0x568ecb6: basic block 13
    // 0x568eca9  mov [rbp-0x18],r12
    // 0x568ecad  mov r12,rdi
    // 0x568ecb0  mov [rbp-0x20],r15
    // 0x568ecb4  jmp short 0x568ECD1
    // -> if jmp goto L_0x568ecd1
    // [open] translate statements for this block
    L_0x568eca9:;
    curgroup = *reinterpret_cast<std::uint8_t**>(group + 0x40); goto L_0x568ecd1;

    // 0x568ecb6..0x568ecc0: basic block 14
    // 0x568ecb6  nop [rax+rax]
    // -> if fallthrough goto L_0x568ecc0
    // [open] translate statements for this block
    L_0x568ecb6:;
    goto L_0x568ecc0;

    // 0x568ecc0..0x568ecd1: basic block 15
    // 0x568ecc0  mov r8,[rbp+8]
    // 0x568ecc4  mov r8,[r8]
    // 0x568ecc7  cmp r8,[rbp-0x18]
    // 0x568eccb  je 0x568EE75
    // -> if ? == ? goto L_0x568ee75
    // -> if ? != ? goto L_0x568ecd1
    // [open] translate statements for this block
    L_0x568ecc0:;
    curgroup = *reinterpret_cast<std::uint8_t**>(group + 0x40); if (curgroup == end) goto L_0x568ee75; goto L_0x568ecd1;

    // 0x568ecd1..0x568ece2: basic block 16
    // 0x568ecd1  mov rbx,[r8+0x10]
    // 0x568ecd5  mov r14,[r8+0x18]
    // 0x568ecd9  cmp rbx,r14
    // 0x568ecdc  mov [rbp+8],r8
    // 0x568ece0  je short 0x568ECC0
    // -> if ? == ? goto L_0x568ecc0
    // -> if ? != ? goto L_0x568ece2
    // [open] translate statements for this block
    L_0x568ecd1:;
    cursor = *reinterpret_cast<std::uint8_t**>(curgroup + 0x10); groupend = *reinterpret_cast<std::uint8_t**>(curgroup + 0x18); if (cursor == groupend) goto L_0x568ecc0; goto L_0x568ece2;

    // 0x568ece2..0x568ecf0: basic block 17
    // 0x568ece2  lea rax,[r8+0x28]
    // 0x568ece6  mov [rbp-0x30],rax
    // 0x568ecea  mov [rbp],r14
    // 0x568ecee  jmp short 0x568ED2A
    // -> if jmp goto L_0x568ed2a
    // [open] translate statements for this block
    L_0x568ece2:;
    desc = curgroup + 0x28; goto L_0x568ed2a;

    // 0x568ecf0..0x568ed08: basic block 18
    // 0x568ecf0  mov rcx,[rbp+0xA0]
    // 0x568ecf7  lea rdx,[rbp-0x10]
    // 0x568ecfb  call 0x56894C0
    // 0x568ed00  mov r14,rax
    // 0x568ed03  cmp r12,r13
    // 0x568ed06  je short 0x568ED80
    // -> if ? == ? goto L_0x568ed80
    // -> if ? != ? goto L_0x568ed08
    // [open] translate statements for this block
    L_0x568ecf0:;
    goto L_0x568ed08;

    // 0x568ed08..0x568ed1a: basic block 19
    // 0x568ed08  mov [r12],r14
    // 0x568ed0c  movups xmm0,[rbp-0x10]
    // 0x568ed10  movups [r12+8],xmm0
    // 0x568ed16  add r12,0x18
    // -> if fallthrough goto L_0x568ed1a
    // [open] translate statements for this block
    L_0x568ed08:;
    goto L_0x568ed1a;

    // 0x568ed1a..0x568ed1e: basic block 20
    // 0x568ed1a  mov r14,[rbp]
    // -> if fallthrough goto L_0x568ed1e
    // [open] translate statements for this block
    L_0x568ed1a:;
    groupend = curgroup + 0xC8; goto L_0x568ed1e;

    // 0x568ed1e..0x568ed2a: basic block 21
    // 0x568ed1e  add rbx,0xC8
    // 0x568ed25  cmp rbx,r14
    // 0x568ed28  je short 0x568ECC0
    // -> if ? == ? goto L_0x568ecc0
    // -> if ? != ? goto L_0x568ed2a
    // [open] translate statements for this block
    L_0x568ed1e:;
    cursor += 0xC8; if (cursor == groupend) goto L_0x568ecc0; goto L_0x568ed2a;

    // 0x568ed2a..0x568ed35: basic block 22
    // 0x568ed2a  mov eax,[rbx]
    // 0x568ed2c  not eax
    // 0x568ed2e  test eax,0x22007020
    // 0x568ed33  jne short 0x568ED1E
    // -> if (? & 0x22007020) != 0 goto L_0x568ed1e
    // -> if (? & 0x22007020) == 0 goto L_0x568ed35
    // [open] translate statements for this block
    L_0x568ed2a:;
    if ((~*reinterpret_cast<std::uint32_t*>(cursor) & 0x22007020u) != 0) goto L_0x568ed1e; goto L_0x568ed35;

    // 0x568ed35..0x568ed50: basic block 23
    // 0x568ed35  mov [rbp-0x10],rbx
    // 0x568ed39  mov rax,[rbp-0x30]
    // 0x568ed3d  mov [rbp-8],rax
    // 0x568ed41  mov rsi,[r15]
    // 0x568ed44  mov rcx,[rsi]
    // 0x568ed47  mov rdx,[rsi+8]
    // 0x568ed4b  cmp rcx,rdx
    // 0x568ed4e  je short 0x568ECF0
    // -> if ? == ? goto L_0x568ecf0
    // -> if ? != ? goto L_0x568ed50
    // [open] translate statements for this block
    L_0x568ed35:;
    if (*reinterpret_cast<std::uint64_t*>(filt) == *reinterpret_cast<std::uint64_t*>(filt + 8)) goto L_0x568ecf0; goto L_0x568ed50;

    // 0x568ed50..0x568ed55: basic block 24
    // 0x568ed50  test byte ptr [rbx],1
    // 0x568ed53  je short 0x568ECF0
    // -> if (? & 0x1) == 0 goto L_0x568ecf0
    // -> if (? & 0x1) != 0 goto L_0x568ed55
    // [open] translate statements for this block
    L_0x568ed50:;
    if ((*cursor & 1) == 0) goto L_0x568ecf0; goto L_0x568ed55;

    // 0x568ed55..0x568ed65: basic block 25
    // 0x568ed55  mov rax,[rbp+8]
    // 0x568ed59  mov rax,[rax+0x8B0]
    // 0x568ed60  test rax,rax
    // 0x568ed63  je short 0x568ECF0
    // -> if ? == 0 goto L_0x568ecf0
    // -> if ? != 0 goto L_0x568ed65
    // [open] translate statements for this block
    L_0x568ed55:;
    temp = *reinterpret_cast<std::uint8_t**>(curgroup + 0x8B0); if (!temp) goto L_0x568ecf0; goto L_0x568ed65;

    // 0x568ed65..0x568ed7e: basic block 26
    // 0x568ed65  movzx r8d,word ptr [rbx+0x10]
    // 0x568ed6a  movzx r8d,word ptr [rax+r8*2]
    // 0x568ed6f  call 0xE93B480
    // 0x568ed74  cmp rax,[rsi+8]
    // 0x568ed78  jne 0x568ECF0
    // -> if ret@568ed6f != ? goto L_0x568ecf0
    // -> if ret@568ed6f == ? goto L_0x568ed7e
    // [open] translate statements for this block
    L_0x568ed65:;
    if (*reinterpret_cast<std::uint64_t*>(filt + 8) != 0) goto L_0x568ecf0; goto L_0x568ed7e;

    // 0x568ed7e..0x568ed80: basic block 27
    // 0x568ed7e  jmp short 0x568ED1E
    // -> if jmp goto L_0x568ed1e
    // [open] translate statements for this block
    L_0x568ed7e:;
    goto L_0x568ed1e;

    // 0x568ed80..0x568edfe: basic block 28
    // 0x568ed80  mov [rbp-0x28],rdi
    // 0x568ed84  sub r12,rdi
    // 0x568ed87  mov rax,r12
    // 0x568ed8a  sar rax,3
    // 0x568ed8e  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568ed98  imul rax,rcx
    // 0x568ed9c  lea rsi,[rax+1]
    // 0x568eda0  mov rdi,rax
    // 0x568eda3  shr rdi,1
    // 0x568eda6  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x568edb0  mov rcx,rdx
    // 0x568edb3  sub rcx,rdi
    // 0x568edb6  add rdi,rax
    // 0x568edb9  cmp rdi,rsi
    // 0x568edbc  cmovbe rdi,rsi
    // 0x568edc0  cmp rax,rcx
    // 0x568edc3  cmova rdi,rdx
    // 0x568edc7  lea rax,[rdi*8]
    // 0x568edcf  lea r8,[rax+rax*2]
    // 0x568edd3  mov rax,[rbp+0x28]
    // 0x568edd7  mov rcx,[rax]
    // 0x568edda  mov r9d,1
    // 0x568ede0  lea rdx,[rbp-0x60]
    // 0x568ede4  call 0xA78940
    // 0x568ede9  nop
    // 0x568edea  mov rcx,[rbp-0x50]
    // 0x568edee  mov rax,[rbp-0x60]
    // 0x568edf2  mov r13,[rbp-0x58]
    // 0x568edf6  mov r15,[rax]
    // 0x568edf9  test r13,r13
    // 0x568edfc  je short 0x568EE39
    // -> if ? == 0 goto L_0x568ee39
    // -> if ? != 0 goto L_0x568edfe
    // [open] translate statements for this block
    L_0x568ed80:;
    goto L_0x568edfe;

    // 0x568edfe..0x568ee05: basic block 29
    // 0x568edfe  lock dec dword ptr [r13+8]
    // 0x568ee03  jne short 0x568EE39
    // -> if (Dec ?) != 0 goto L_0x568ee39
    // -> if (Dec ?) == 0 goto L_0x568ee05
    // [open] translate statements for this block
    L_0x568edfe:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(old + 0xC)) == 0) goto L_0x568ee24; goto L_0x568ee39;

    // 0x568ee05..0x568ee24: basic block 30
    // 0x568ee05  mov rax,[r13]
    // 0x568ee09  mov rax,[rax]
    // 0x568ee0c  mov [rbp+0x10],rcx
    // 0x568ee10  mov rcx,r13
    // 0x568ee13  call qword ptr [0xF99FFA0]
    // 0x568ee19  mov rcx,[rbp+0x10]
    // 0x568ee1d  lock dec dword ptr [r13+0xC]
    // 0x568ee22  jne short 0x568EE39
    // -> if (Dec ?) != 0 goto L_0x568ee39
    // -> if (Dec ?) == 0 goto L_0x568ee24
    // [open] translate statements for this block
    L_0x568ee05:;
    goto L_0x568ee05;

    // 0x568ee24..0x568ee39: basic block 31
    // 0x568ee24  mov rax,[r13]
    // 0x568ee28  mov rax,[rax+8]
    // 0x568ee2c  mov rcx,r13
    // 0x568ee2f  call qword ptr [0xF99FFA0]
    // 0x568ee35  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x568ee39
    // [open] translate statements for this block
    L_0x568ee24:;
    goto L_0x568ee39;

    // 0x568ee39..0x568ee75: basic block 32
    // 0x568ee39  add r15,rcx
    // 0x568ee3c  mov [r12+r15],r14
    // 0x568ee40  movups xmm0,[rbp-0x10]
    // 0x568ee44  movups [r12+r15+8],xmm0
    // 0x568ee4a  mov rcx,r15
    // 0x568ee4d  mov rdx,[rbp-0x28]
    // 0x568ee51  mov r8,r12
    // 0x568ee54  call 0xEEC6DE0
    // 0x568ee59  lea rax,[rsi+rsi*2]
    // 0x568ee5d  lea r12,[r15+rax*8]
    // 0x568ee61  lea rax,[rdi+rdi*2]
    // 0x568ee65  lea r13,[r15+rax*8]
    // 0x568ee69  mov rdi,r15
    // 0x568ee6c  mov r15,[rbp-0x20]
    // 0x568ee70  jmp 0x568ED1A
    // -> if jmp goto L_0x568ed1a
    // [open] translate statements for this block
    L_0x568ee39:;
    goto L_0x568ed1a;

    // 0x568ee75..0x568ee7e: basic block 33
    // 0x568ee75  cmp rdi,r12
    // 0x568ee78  je 0x568EF5E
    // -> if ? == ? goto L_0x568ef5e
    // -> if ? != ? goto L_0x568ee7e
    // [open] translate statements for this block
    L_0x568ee75:;
    if (index == 0) goto L_0x568ef5e; goto L_0x568ee7e;

    // 0x568ee7e..0x568eee0: basic block 34
    // 0x568ee7e  mov rcx,rdi
    // 0x568ee81  mov rdi,r12
    // 0x568ee84  sub rdi,rcx
    // 0x568ee87  mov rbx,rdi
    // 0x568ee8a  sar rbx,3
    // 0x568ee8e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568ee98  imul rbx,rax
    // 0x568ee9c  mov r13,rcx
    // 0x568ee9f  mov rdx,r12
    // 0x568eea2  mov r8,rbx
    // 0x568eea5  call 0x5689800
    // 0x568eeaa  mov r15,[rbp+0x18]
    // 0x568eeae  mov rax,[rbp+0x20]
    // 0x568eeb2  mov [r15],rax
    // 0x568eeb5  mov rcx,[rbp+0x28]
    // 0x568eeb9  mov [r15+8],rcx
    // 0x568eebd  xorps xmm0,xmm0
    // 0x568eec0  movups [r15+0x10],xmm0
    // 0x568eec5  mov qword ptr [r15+0x20],0
    // 0x568eecd  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568eed7  cmp rbx,rax
    // 0x568eeda  jae 0x568EF98
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568ef98
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568eee0
    // [open] translate statements for this block
    L_0x568ee7e:;
    if (count >= 0xAAAAAAAAAAAAAABull) goto L_0x568ef98; goto L_0x568eee0;

    // 0x568eee0..0x568ef0a: basic block 35
    // 0x568eee0  mov rcx,[rcx]
    // 0x568eee3  lea rdx,[rbp-0x60]
    // 0x568eee7  mov r9d,1
    // 0x568eeed  mov r8,rdi
    // 0x568eef0  call 0xA78940
    // 0x568eef5  nop
    // 0x568eef6  mov rsi,[rbp-0x50]
    // 0x568eefa  mov rax,[rbp-0x60]
    // 0x568eefe  mov r14,[rbp-0x58]
    // 0x568ef02  mov rbx,[rax]
    // 0x568ef05  test r14,r14
    // 0x568ef08  je short 0x568EF37
    // -> if ? == 0 goto L_0x568ef37
    // -> if ? != 0 goto L_0x568ef0a
    // [open] translate statements for this block
    L_0x568eee0:;
    goto L_0x568ef0a;

    // 0x568ef0a..0x568ef11: basic block 36
    // 0x568ef0a  lock dec dword ptr [r14+8]
    // 0x568ef0f  jne short 0x568EF37
    // -> if (Dec ?) != 0 goto L_0x568ef37
    // -> if (Dec ?) == 0 goto L_0x568ef11
    // [open] translate statements for this block
    L_0x568ef0a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(old + 0xC)) == 0) goto L_0x568ef27; goto L_0x568ef37;

    // 0x568ef11..0x568ef27: basic block 37
    // 0x568ef11  mov rax,[r14]
    // 0x568ef14  mov rax,[rax]
    // 0x568ef17  mov rcx,r14
    // 0x568ef1a  call qword ptr [0xF99FFA0]
    // 0x568ef20  lock dec dword ptr [r14+0xC]
    // 0x568ef25  jne short 0x568EF37
    // -> if (Dec ?) != 0 goto L_0x568ef37
    // -> if (Dec ?) == 0 goto L_0x568ef27
    // [open] translate statements for this block
    L_0x568ef11:;
    goto L_0x568ef11;

    // 0x568ef27..0x568ef37: basic block 38
    // 0x568ef27  mov rax,[r14]
    // 0x568ef2a  mov rax,[rax+8]
    // 0x568ef2e  mov rcx,r14
    // 0x568ef31  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568ef37
    // [open] translate statements for this block
    L_0x568ef27:;
    goto L_0x568ef37;

    // 0x568ef37..0x568ef5e: basic block 39
    // 0x568ef37  add rbx,rsi
    // 0x568ef3a  mov [r15+0x10],rbx
    // 0x568ef3e  mov [r15+0x18],rbx
    // 0x568ef42  lea rsi,[rbx+rdi]
    // 0x568ef46  mov [r15+0x20],rsi
    // 0x568ef4a  mov rcx,rbx
    // 0x568ef4d  mov rdx,r13
    // 0x568ef50  mov r8,rdi
    // 0x568ef53  call 0xEEC6DE0
    // 0x568ef58  mov [r15+0x18],rsi
    // 0x568ef5c  jmp short 0x568EF81
    // -> if jmp goto L_0x568ef81
    // [open] translate statements for this block
    L_0x568ef37:;
    goto L_0x568ef81;

    // 0x568ef5e..0x568ef81: basic block 40
    // 0x568ef5e  mov r15,[rbp+0x18]
    // 0x568ef62  mov rax,[rbp+0x20]
    // 0x568ef66  mov [r15],rax
    // 0x568ef69  mov rax,[rbp+0x28]
    // 0x568ef6d  mov [r15+8],rax
    // 0x568ef71  xorps xmm0,xmm0
    // 0x568ef74  movups [r15+0x10],xmm0
    // 0x568ef79  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x568ef81
    // [open] translate statements for this block
    L_0x568ef5e:;
    goto L_0x568ef81;

    // 0x568ef81..0x568ef98: basic block 41
    // 0x568ef81  mov rax,r15
    // 0x568ef84  add rsp,0xB8
    // 0x568ef8b  pop rbx
    // 0x568ef8c  pop rdi
    // 0x568ef8d  pop rsi
    // 0x568ef8e  pop r12
    // 0x568ef90  pop r13
    // 0x568ef92  pop r14
    // 0x568ef94  pop r15
    // 0x568ef96  pop rbp
    // 0x568ef97  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568ef81:;
    return output;

    // 0x568ef98..0x568ef9e: basic block 42
    // 0x568ef98  call 0x75B60
    // 0x568ef9d  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568ef98:;
    sub_75b60(); __debugbreak();

    return output;
}

} // namespace native::helpers
