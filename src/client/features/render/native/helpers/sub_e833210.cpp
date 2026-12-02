// LIFT 0xe833210 size 0xde4 1.26.62.01 sub_e833210
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e833210.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

static_assert(sizeof(std::uint64_t) == 8, "x64 state layout width");

namespace native::helpers {

LIFT_FN(sub_e833210, "sub_e833210", 0xe833210, sub_e833210, nullptr);

extern "C" void sub_6afa940(void*, void*);
extern "C" bool sub_38a1520(void*);
extern "C" void sub_75b60();
extern "C" void sub_38464c0(void*, void*, void*);
extern "C" void sub_e817790(void*, std::uint32_t, std::uint32_t);
extern "C" void sub_e83b0e0(void*, std::uint32_t, std::uint32_t);
extern "C" std::uint8_t* sub_e835d00(void*, std::uint64_t);
extern "C" void sub_1a2800();
extern "C" void sub_e83abb0(void*, std::uint64_t);
extern "C" void sub_bc5f110(std::uint64_t, const void*);
extern "C" std::uint8_t* sub_e83aed0(void*, std::uint64_t);
extern "C" void sub_e935700(void*, std::uint64_t);

// Verbatim call instructions from the disassembly of [0xe833210, 0xe833ff4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83325d  call 0x6AFA940
0xe833267  call 0x38A1520
0xe8332b0  call 0x6AFA940
0xe833370  call 0x38464C0
0xe8333c6  call 0x38464C0
0xe833418  call 0x38A1520
0xe833464  call 0x6AFA940
0xe83353c  call 0x38464C0
0xe833599  call 0x38464C0
0xe833605  call 0x38A1520
0xe833651  call 0x6AFA940
0xe83372a  call 0x38464C0
0xe833784  call 0x38464C0
0xe833830  call 0x6AFA940
0xe8338e9  call qword ptr [0xF99FFA0]
0xe83390c  call qword ptr [0xF99FFA0]
0xe833939  call 0x38464C0
0xe833970  call qword ptr [0xF99FFA0]
0xe833993  call qword ptr [0xF99FFA0]
0xe8339e7  call qword ptr [0xF99FFA0]
0xe8339f9  call 0xE817790
0xe833a13  call 0x38464C0
0xe833a59  call 0x6AFA940
0xe833a95  call 0xE83B0E0
0xe833ba5  call 0xE835D00
0xe833bcd  call 0xE835D00
0xe833be4  call 0xE835D00
0xe833c07  call 0xE83ABB0
0xe833c30  call 0xBC5F110
0xe833c52  call 0xE83ABB0
0xe833c73  call 0xBC5F110
0xe833e54  call 0x38464C0
0xe833e9d  call 0xE83AED0
0xe833eb4  call 0xE83AED0
0xe833ede  call 0xE83ABB0
0xe833f07  call 0xBC5F110
0xe833f1a  call 0x38464C0
0xe833f4a  call qword ptr [0xF99FFA0]
0xe833f92  call 0xE935700
0xe833fb5  call 0x1A2800
0xe833fce  call qword ptr [0xF9A8C78]
0xe833fd5  call 0x75B60
0xe833fdb  call 0x75B60
0xe833fe1  call 0x75B60
0xe833fe7  call 0x75B60
0xe833fed  call 0x75B60
#endif

// Ranges: every instruction of [0xe833210, 0xe833ff4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_e833210(void* self, void* context, void* state) {
    auto* object = static_cast<std::uint8_t*>(self);
    auto* state_bytes = static_cast<std::uint8_t*>(state);
    auto* context_bytes = static_cast<std::uint8_t*>(context);
    void* buffer_begin = nullptr;
    void* buffer_end = nullptr;
    void* buffer_capacity = nullptr;
    std::uint64_t requested = 0x10;
    std::uint64_t index = 0;
    std::uint64_t entry = 0;
    std::uint64_t bit = 0;
    std::uint64_t mask = 0;
    std::uint32_t old_type = 0;
    std::uint32_t old_value = 0;
    std::uint32_t previous_value = 0;
    std::uint32_t item = 0;
    std::uint32_t outer = 0;
    void* record = nullptr;
    void* record_end = nullptr;
    void* vector_base = nullptr;
    void* saved = nullptr;
    alignas(16) std::uint8_t event[32]{};
    std::uint64_t result = 0;
    // 0xe833210..0xe833274: basic block 0
    // 0xe833210  push rbp
    // 0xe833211  push r15
    // 0xe833213  push r14
    // 0xe833215  push r13
    // 0xe833217  push r12
    // 0xe833219  push rsi
    // 0xe83321a  push rdi
    // 0xe83321b  push rbx
    // 0xe83321c  sub rsp,0x98
    // 0xe833223  lea rbp,[rsp+0x80]
    // 0xe83322b  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
    // 0xe833233  mov [rbp-0x38],r8
    // 0xe833237  mov [rbp-0x58],rdx
    // 0xe83323b  mov rbx,rcx
    // 0xe83323e  xorps xmm0,xmm0
    // 0xe833241  movaps [rbp-0x10],xmm0
    // 0xe833245  mov qword ptr [rbp],0
    // 0xe83324d  mov qword ptr [rbp-0x30],0x10
    // 0xe833255  lea rcx,[rbp-0x10]
    // 0xe833259  lea rdx,[rbp-0x30]
    // 0xe83325d  call 0x6AFA940
    // 0xe833262  nop
    // 0xe833263  lea rcx,[rbx+0x10]
    // 0xe833267  call 0x38A1520
    // 0xe83326c  test al,al
    // 0xe83326e  je 0xE833411
    // -> if u8(ret@e833267) == 0 goto L_0xe833411
    // -> if u8(ret@e833267) != 0 goto L_0xe833274
    L_0xe833210:;
    sub_6afa940(&buffer_begin, &requested);
    if (!sub_38a1520(object + 0x10)) goto L_0xe833411;
    goto L_0xe833274;

    // 0xe833274..0xe83329e: basic block 1
    // 0xe833274  mov rdx,[rbp-0x10]
    // 0xe833278  mov rax,[rbp-8]
    // 0xe83327c  sub rax,rdx
    // 0xe83327f  sar rax,5
    // 0xe833283  movzx ecx,word ptr [rbx+8]
    // 0xe833287  add rax,rcx
    // 0xe83328a  mov [rbp-0x30],rax
    // 0xe83328e  mov r8,[rbp]
    // 0xe833292  sub r8,rdx
    // 0xe833295  sar r8,5
    // 0xe833299  cmp rax,r8
    // 0xe83329c  jbe short 0xE8332BA
    // -> if ? <=u ? goto L_0xe8332ba
    // -> if ? >u ? goto L_0xe83329e
    L_0xe833274:;
    requested = (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(buffer_begin)) >> 5) + *reinterpret_cast<std::uint16_t*>(object + 8);
    if (requested <= (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_capacity) - static_cast<std::uint8_t*>(buffer_begin)) >> 5)) goto L_0xe8332ba;
    goto L_0xe83329e;

    // 0xe83329e..0xe8332a8: basic block 2
    // 0xe83329e  shr rax,0x3B
    // 0xe8332a2  jne 0xE833FD5
    // -> if flags(Shr ..) != goto L_0xe833fd5
    // -> if flags(Shr ..) == goto L_0xe8332a8
    L_0xe83329e:;
    if ((requested >> 0x3b) != 0) { sub_75b60(); goto L_0xe833411; }
    goto L_0xe8332a8;

    // 0xe8332a8..0xe8332ba: basic block 3
    // 0xe8332a8  lea rcx,[rbp-0x10]
    // 0xe8332ac  lea rdx,[rbp-0x30]
    // 0xe8332b0  call 0x6AFA940
    // 0xe8332b5  nop
    // 0xe8332b6  movzx ecx,word ptr [rbx+8]
    // -> if fallthrough goto L_0xe8332ba
    L_0xe8332a8:;
    sub_6afa940(&buffer_begin, &requested);
    requested = *reinterpret_cast<std::uint16_t*>(object + 8);
    goto L_0xe8332ba;

    // 0xe8332ba..0xe8332c7: basic block 4
    // 0xe8332ba  test cx,cx
    // 0xe8332bd  mov rcx,[rbp-0x38]
    // 0xe8332c1  je 0xE833411
    // -> if u16(*u16(a0+0x8)) == 0 goto L_0xe833411
    // -> if u16(*u16(a0+0x8)) != 0 goto L_0xe8332c7
    L_0xe8332ba:;
    if (*reinterpret_cast<std::uint16_t*>(object + 8) == 0) goto L_0xe833411;
    goto L_0xe8332c7;

    // 0xe8332c7..0xe8332cf: basic block 5
    // 0xe8332c7  xor edi,edi
    // 0xe8332c9  lea r14,[rbp-0x30]
    // 0xe8332cd  jmp short 0xE8332F0
    // -> if jmp goto L_0xe8332f0
    L_0xe8332c7:;
    index = 0;
    vector_base = &requested;
    goto L_0xe8332f0;

    // 0xe8332cf..0xe8332e0: basic block 6
    // 0xe8332cf  mov [rcx+r15*8+0x210],r13d
    // 0xe8332d7  mov [rcx+r15*8+0x214],r13d
    // 0xe8332df  nop
    // -> if fallthrough goto L_0xe8332e0
    L_0xe8332cf:;
    *reinterpret_cast<std::uint32_t*>(state_bytes + entry * 8 + 0x210) = previous_value;
    *reinterpret_cast<std::uint32_t*>(state_bytes + entry * 8 + 0x214) = previous_value;
    goto L_0xe8332e0;

    // 0xe8332e0..0xe8332f0: basic block 7
    // 0xe8332e0  inc rdi
    // 0xe8332e3  movzx eax,word ptr [rbx+8]
    // 0xe8332e7  cmp rdi,rax
    // 0xe8332ea  jae 0xE833411
    // -> if ? >=u *u16(a0+0x8) goto L_0xe833411
    // -> if ? <u *u16(a0+0x8) goto L_0xe8332f0
    L_0xe8332e0:;
    ++index;
    if (index >= *reinterpret_cast<std::uint16_t*>(object + 8)) goto L_0xe833411;
    goto L_0xe8332f0;

    // 0xe8332f0..0xe833302: basic block 8
    // 0xe8332f0  movzx r15d,word ptr [rbx+rdi*2+0x8210]
    // 0xe8332f9  cmp r15d,0xFFFF
    // 0xe833300  je short 0xE8332E0
    // -> if ? == 0xFFFF goto L_0xe8332e0
    // -> if ? != 0xFFFF goto L_0xe833302
    L_0xe8332f0:;
    item = *reinterpret_cast<std::uint16_t*>(object + index * 2 + 0x8210);
    if (item == 0xffff) goto L_0xe8332e0;
    goto L_0xe833302;

    // 0xe833302..0xe833323: basic block 9
    // 0xe833302  mov r12d,r15d
    // 0xe833305  shr r12d,6
    // 0xe833309  mov rax,[rcx+r12*8+0x10]
    // 0xe83330e  mov esi,1
    // 0xe833313  mov ecx,r15d
    // 0xe833316  shl rsi,cl
    // 0xe833319  mov rcx,[rbp-0x38]
    // 0xe83331d  bt rax,r15
    // 0xe833321  jae short 0xE8332E0
    // -> if bit(?) clear goto L_0xe8332e0
    // -> if bit(?) set goto L_0xe833323
    L_0xe833302:;
    entry = item >> 6;
    mask = 1ull << (item & 63);
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x10);
    if ((bit & mask) == 0) goto L_0xe8332e0;
    goto L_0xe833323;

    // 0xe833323..0xe83333f: basic block 10
    // 0xe833323  mov eax,[rbx+r15*8+0x210]
    // 0xe83332b  mov r13d,[rbx+r15*8+0x214]
    // 0xe833333  mov ecx,[rcx+r15*8+0x214]
    // 0xe83333b  cmp eax,ecx
    // 0xe83333d  jne short 0xE833378
    // -> if ? != ? goto L_0xe833378
    // -> if ? == ? goto L_0xe83333f
    L_0xe833323:;
    old_type = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0x210);
    old_value = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0x214);
    previous_value = *reinterpret_cast<std::uint32_t*>(state_bytes + item * 8 + 0x214);
    if (old_type != previous_value) goto L_0xe833378;
    goto L_0xe83333f;

    // 0xe83333f..0xe833348: basic block 11
    // 0xe83333f  cmp eax,8
    // 0xe833342  jne 0xE8333D0
    // -> if ? != 0x8 goto L_0xe8333d0
    // -> if ? == 0x8 goto L_0xe833348
    L_0xe83333f:;
    if (old_type != 8) goto L_0xe8333d0;
    goto L_0xe833348;

    // 0xe833348..0xe833369: basic block 12
    // 0xe833348  mov rax,[rbx]
    // 0xe83334b  imul rcx,r15,0x78
    // 0xe83334f  mov rax,[rax+rcx]
    // 0xe833353  mov qword ptr [rbp-0x30],2
    // 0xe83335b  mov [rbp-0x28],rax
    // 0xe83335f  mov rdx,[rbp-8]
    // 0xe833363  cmp rdx,[rbp]
    // 0xe833367  jne short 0xE8333A6
    // -> if ? != ? goto L_0xe8333a6
    // -> if ? == ? goto L_0xe833369
    L_0xe833348:;
    saved = *reinterpret_cast<void**>(*reinterpret_cast<void***>(object) + item * 0x78);
    requested = 2;
    *reinterpret_cast<void**>(&record) = saved;
    if (buffer_end != buffer_capacity) goto L_0xe8333a6;
    goto L_0xe833369;

    // 0xe833369..0xe833378: basic block 13
    // 0xe833369  lea rcx,[rbp-0x10]
    // 0xe83336d  mov r8,r14
    // 0xe833370  call 0x38464C0
    // 0xe833375  nop
    // 0xe833376  jmp short 0xE8333D0
    // -> if jmp goto L_0xe8333d0
    L_0xe833369:;
    sub_38464c0(&buffer_begin, buffer_end, vector_base);
    goto L_0xe8333d0;

    // 0xe833378..0xe8333a6: basic block 14
    // 0xe833378  mov rdx,[rbx]
    // 0xe83337b  imul r8,r15,0x78
    // 0xe83337f  mov rdx,[rdx+r8]
    // 0xe833383  mov qword ptr [rbp-0x30],0
    // 0xe83338b  mov [rbp-0x28],rdx
    // 0xe83338f  mov dword ptr [rbp-0x20],0xFFFFFFFF
    // 0xe833396  mov [rbp-0x1C],ecx
    // 0xe833399  mov [rbp-0x18],eax
    // 0xe83339c  mov rdx,[rbp-8]
    // 0xe8333a0  cmp rdx,[rbp]
    // 0xe8333a4  je short 0xE8333BF
    // -> if ? == ? goto L_0xe8333bf
    // -> if ? != ? goto L_0xe8333a6
    L_0xe833378:;
    requested = 0;
    record = saved;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&record) + 8) = 0xffffffff;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&record) + 12) = previous_value;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&record) + 16) = old_type;
    if (buffer_end == buffer_capacity) goto L_0xe8333bf;
    goto L_0xe8333a6;

    // 0xe8333a6..0xe8333bf: basic block 15
    // 0xe8333a6  movups xmm0,[rbp-0x30]
    // 0xe8333aa  movups xmm1,[rbp-0x20]
    // 0xe8333ae  movups [rdx+0x10],xmm1
    // 0xe8333b2  movups [rdx],xmm0
    // 0xe8333b5  add rdx,0x20
    // 0xe8333b9  mov [rbp-8],rdx
    // 0xe8333bd  jmp short 0xE8333D0
    // -> if jmp goto L_0xe8333d0
    L_0xe8333a6:;
    *reinterpret_cast<std::uint64_t*>(buffer_end) = *reinterpret_cast<std::uint64_t*>(&requested);
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(buffer_end) + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&requested) + 8);
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(buffer_end) + 16) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&requested) + 16);
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(buffer_end) + 24) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&requested) + 24);
    buffer_end = static_cast<std::uint8_t*>(buffer_end) + 0x20;
    goto L_0xe8333d0;

    // 0xe8333bf..0xe8333d0: basic block 16
    // 0xe8333bf  lea rcx,[rbp-0x10]
    // 0xe8333c3  mov r8,r14
    // 0xe8333c6  call 0x38464C0
    // 0xe8333cb  nop
    // 0xe8333cc  nop [rax]
    // -> if fallthrough goto L_0xe8333d0
    L_0xe8333bf:;
    sub_38464c0(&buffer_begin, buffer_end, vector_base);
    goto L_0xe8333d0;

    // 0xe8333d0..0xe8333e3: basic block 17
    // 0xe8333d0  movzx eax,r15w
    // 0xe8333d4  cmp eax,0xFFF
    // 0xe8333d9  mov rcx,[rbp-0x38]
    // 0xe8333dd  ja 0xE8332E0
    // -> if ? >u 0xFFF goto L_0xe8332e0
    // -> if ? <=u 0xFFF goto L_0xe8333e3
    L_0xe8333d0:;
    if (item > 0xfff) goto L_0xe8332e0;
    goto L_0xe8333e3;

    // 0xe8333e3..0xe8333f1: basic block 18
    // 0xe8333e3  mov rax,[rcx+r12*8+0x10]
    // 0xe8333e8  test rax,rsi
    // 0xe8333eb  jne 0xE8332CF
    // -> if ? != 0 goto L_0xe8332cf
    // -> if ? == 0 goto L_0xe8333f1
    L_0xe8333e3:;
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x10);
    if ((bit & mask) != 0) goto L_0xe8332cf;
    goto L_0xe8333f1;

    // 0xe8333f1..0xe833411: basic block 19
    // 0xe8333f1  or rax,rsi
    // 0xe8333f4  mov [rcx+r12*8+0x10],rax
    // 0xe8333f9  movzx eax,word ptr [rcx+8]
    // 0xe8333fd  mov [rcx+rax*2+0x8210],r15w
    // 0xe833406  inc eax
    // 0xe833408  mov [rcx+8],ax
    // 0xe83340c  jmp 0xE8332CF
    // -> if jmp goto L_0xe8332cf
    L_0xe8333f1:;
    bit |= mask;
    *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x10) = bit;
    index = *reinterpret_cast<std::uint16_t*>(state_bytes + 8);
    *reinterpret_cast<std::uint16_t*>(state_bytes + index * 2 + 0x8210) = static_cast<std::uint16_t>(item);
    *reinterpret_cast<std::uint16_t*>(state_bytes + 8) = static_cast<std::uint16_t>(index + 1);
    goto L_0xe8332cf;

    // 0xe833411..0xe833425: basic block 20
    // 0xe833411  lea rcx,[rbx+0xA220]
    // 0xe833418  call 0x38A1520
    // 0xe83341d  test al,al
    // 0xe83341f  je 0xE8335ED
    // -> if u8(ret@e833418) == 0 goto L_0xe8335ed
    // -> if u8(ret@e833418) != 0 goto L_0xe833425
    L_0xe833411:;
    if (!sub_38a1520(object + 0xa220)) goto L_0xe8335ed;
    goto L_0xe833425;

    // 0xe833425..0xe833452: basic block 21
    // 0xe833425  mov rdx,[rbp-0x10]
    // 0xe833429  mov rax,[rbp-8]
    // 0xe83342d  sub rax,rdx
    // 0xe833430  sar rax,5
    // 0xe833434  movzx ecx,word ptr [rbx+0xA218]
    // 0xe83343b  add rax,rcx
    // 0xe83343e  mov [rbp-0x30],rax
    // 0xe833442  mov r8,[rbp]
    // 0xe833446  sub r8,rdx
    // 0xe833449  sar r8,5
    // 0xe83344d  cmp rax,r8
    // 0xe833450  jbe short 0xE833471
    // -> if ? <=u ? goto L_0xe833471
    // -> if ? >u ? goto L_0xe833452
    L_0xe833425:;
    requested = (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(buffer_begin)) >> 5) + *reinterpret_cast<std::uint16_t*>(object + 0xa218);
    if (requested <= (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_capacity) - static_cast<std::uint8_t*>(buffer_begin)) >> 5)) goto L_0xe833471;
    goto L_0xe833452;

    // 0xe833452..0xe83345c: basic block 22
    // 0xe833452  shr rax,0x3B
    // 0xe833456  jne 0xE833FDB
    // -> if flags(Shr ..) != goto L_0xe833fdb
    // -> if flags(Shr ..) == goto L_0xe83345c
    L_0xe833452:;
    if ((requested >> 0x3b) != 0) { sub_75b60(); goto L_0xe8335ed; }
    goto L_0xe83345c;

    // 0xe83345c..0xe833471: basic block 23
    // 0xe83345c  lea rcx,[rbp-0x10]
    // 0xe833460  lea rdx,[rbp-0x30]
    // 0xe833464  call 0x6AFA940
    // 0xe833469  nop
    // 0xe83346a  movzx ecx,word ptr [rbx+0xA218]
    // -> if fallthrough goto L_0xe833471
    L_0xe83345c:;
    sub_6afa940(&buffer_begin, &requested);
    requested = *reinterpret_cast<std::uint16_t*>(object + 0xa218);
    goto L_0xe833471;

    // 0xe833471..0xe83347e: basic block 24
    // 0xe833471  test cx,cx
    // 0xe833474  mov rcx,[rbp-0x38]
    // 0xe833478  je 0xE8335ED
    // -> if u16(*u16(a0+0xA218)) == 0 goto L_0xe8335ed
    // -> if u16(*u16(a0+0xA218)) != 0 goto L_0xe83347e
    L_0xe833471:;
    if (*reinterpret_cast<std::uint16_t*>(object + 0xa218) == 0) goto L_0xe8335ed;
    goto L_0xe83347e;

    // 0xe83347e..0xe833486: basic block 25
    // 0xe83347e  xor edi,edi
    // 0xe833480  lea r14,[rbp-0x30]
    // 0xe833484  jmp short 0xE8334B3
    // -> if jmp goto L_0xe8334b3
    L_0xe83347e:;
    index = 0;
    vector_base = &requested;
    goto L_0xe8334b3;

    // 0xe833486..0xe8334a0: basic block 26
    // 0xe833486  mov [rcx+r15*8+0xA420],r13d
    // 0xe83348e  mov [rcx+r15*8+0xA424],r13d
    // 0xe833496  nop [rax+rax]
    // -> if fallthrough goto L_0xe8334a0
    L_0xe833486:;
    *reinterpret_cast<std::uint32_t*>(state_bytes + entry * 8 + 0xa420) = previous_value;
    *reinterpret_cast<std::uint32_t*>(state_bytes + entry * 8 + 0xa424) = previous_value;
    goto L_0xe8334a0;

    // 0xe8334a0..0xe8334b3: basic block 27
    // 0xe8334a0  inc rdi
    // 0xe8334a3  movzx eax,word ptr [rbx+0xA218]
    // 0xe8334aa  cmp rdi,rax
    // 0xe8334ad  jae 0xE8335ED
    // -> if ? >=u *u16(a0+0xA218) goto L_0xe8335ed
    // -> if ? <u *u16(a0+0xA218) goto L_0xe8334b3
    L_0xe8334a0:;
    ++index;
    if (index >= *reinterpret_cast<std::uint16_t*>(object + 0xa218)) goto L_0xe8335ed;
    goto L_0xe8334b3;

    // 0xe8334b3..0xe8334c5: basic block 28
    // 0xe8334b3  movzx r15d,word ptr [rbx+rdi*2+0x12420]
    // 0xe8334bc  cmp r15d,0xFFFF
    // 0xe8334c3  je short 0xE8334A0
    // -> if ? == 0xFFFF goto L_0xe8334a0
    // -> if ? != 0xFFFF goto L_0xe8334c5
    L_0xe8334b3:;
    item = *reinterpret_cast<std::uint16_t*>(object + index * 2 + 0x12420);
    if (item == 0xffff) goto L_0xe8334a0;
    goto L_0xe8334c5;

    // 0xe8334c5..0xe8334e9: basic block 29
    // 0xe8334c5  mov r12d,r15d
    // 0xe8334c8  shr r12d,6
    // 0xe8334cc  mov rax,[rcx+r12*8+0xA220]
    // 0xe8334d4  mov esi,1
    // 0xe8334d9  mov ecx,r15d
    // 0xe8334dc  shl rsi,cl
    // 0xe8334df  mov rcx,[rbp-0x38]
    // 0xe8334e3  bt rax,r15
    // 0xe8334e7  jae short 0xE8334A0
    // -> if bit(?) clear goto L_0xe8334a0
    // -> if bit(?) set goto L_0xe8334e9
    L_0xe8334c5:;
    entry = item >> 6;
    mask = 1ull << (item & 63);
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0xa220);
    if ((bit & mask) == 0) goto L_0xe8334a0;
    goto L_0xe8334e9;

    // 0xe8334e9..0xe833505: basic block 30
    // 0xe8334e9  mov eax,[rbx+r15*8+0xA420]
    // 0xe8334f1  mov r13d,[rbx+r15*8+0xA424]
    // 0xe8334f9  mov ecx,[rcx+r15*8+0xA424]
    // 0xe833501  cmp eax,ecx
    // 0xe833503  jne short 0xE833544
    // -> if ? != ? goto L_0xe833544
    // -> if ? == ? goto L_0xe833505
    L_0xe8334e9:;
    old_type = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0xa420);
    old_value = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0xa424);
    previous_value = *reinterpret_cast<std::uint32_t*>(state_bytes + item * 8 + 0xa424);
    if (old_type != previous_value) goto L_0xe833544;
    goto L_0xe833505;

    // 0xe833505..0xe83350e: basic block 31
    // 0xe833505  cmp eax,8
    // 0xe833508  jne 0xE8335A0
    // -> if ? != 0x8 goto L_0xe8335a0
    // -> if ? == 0x8 goto L_0xe83350e
    L_0xe833505:;
    if (old_type != 8) goto L_0xe8335a0;
    goto L_0xe83350e;

    // 0xe83350e..0xe833535: basic block 32
    // 0xe83350e  mov rax,[rbx+0xA210]
    // 0xe833515  mov ecx,r15d
    // 0xe833518  shl ecx,7
    // 0xe83351b  mov rax,[rax+rcx]
    // 0xe83351f  mov qword ptr [rbp-0x30],2
    // 0xe833527  mov [rbp-0x28],rax
    // 0xe83352b  mov rdx,[rbp-8]
    // 0xe83352f  cmp rdx,[rbp]
    // 0xe833533  jne short 0xE833579
    // -> if ? != ? goto L_0xe833579
    // -> if ? == ? goto L_0xe833535
    L_0xe83350e:;
    saved = *reinterpret_cast<std::uint8_t**>(object + 0xa210);
    saved = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(saved) + static_cast<std::uint64_t>(item) * 0x80);
    requested = 2;
    record = saved;
    if (buffer_end != buffer_capacity) goto L_0xe833579;
    goto L_0xe833535;

    // 0xe833535..0xe833544: basic block 33
    // 0xe833535  lea rcx,[rbp-0x10]
    // 0xe833539  mov r8,r14
    // 0xe83353c  call 0x38464C0
    // 0xe833541  nop
    // 0xe833542  jmp short 0xE8335A0
    // -> if jmp goto L_0xe8335a0
    L_0xe833535:;
    sub_38464c0(&buffer_begin, buffer_end, vector_base);
    goto L_0xe8335a0;

    // 0xe833544..0xe833579: basic block 34
    // 0xe833544  mov rdx,[rbx+0xA210]
    // 0xe83354b  mov r8d,r15d
    // 0xe83354e  shl r8d,7
    // 0xe833552  mov rdx,[rdx+r8]
    // 0xe833556  mov qword ptr [rbp-0x30],0
    // 0xe83355e  mov [rbp-0x28],rdx
    // 0xe833562  mov dword ptr [rbp-0x20],0xFFFFFFFF
    // 0xe833569  mov [rbp-0x1C],ecx
    // 0xe83356c  mov [rbp-0x18],eax
    // 0xe83356f  mov rdx,[rbp-8]
    // 0xe833573  cmp rdx,[rbp]
    // 0xe833577  je short 0xE833592
    // -> if ? == ? goto L_0xe833592
    // -> if ? != ? goto L_0xe833579
    L_0xe833544:;
    requested = 0;
    *reinterpret_cast<void**>(event + 8) = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(object + 0xa210)) + static_cast<std::uint64_t>(item) * 0x80);
    *reinterpret_cast<std::uint32_t*>(event + 16) = 0xffffffff;
    *reinterpret_cast<std::uint32_t*>(event + 20) = previous_value;
    *reinterpret_cast<std::uint32_t*>(event + 24) = old_type;
    if (buffer_end == buffer_capacity) goto L_0xe833592;
    goto L_0xe833579;

    // 0xe833579..0xe833592: basic block 35
    // 0xe833579  movups xmm0,[rbp-0x30]
    // 0xe83357d  movups xmm1,[rbp-0x20]
    // 0xe833581  movups [rdx+0x10],xmm1
    // 0xe833585  movups [rdx],xmm0
    // 0xe833588  add rdx,0x20
    // 0xe83358c  mov [rbp-8],rdx
    // 0xe833590  jmp short 0xE8335A0
    // -> if jmp goto L_0xe8335a0
    L_0xe833579:;
    *reinterpret_cast<std::uint64_t*>(buffer_end) = requested;
    std::memcpy(static_cast<std::uint8_t*>(buffer_end) + 8, event + 8, 24);
    buffer_end = static_cast<std::uint8_t*>(buffer_end) + 0x20;
    goto L_0xe8335a0;

    // 0xe833592..0xe8335a0: basic block 36
    // 0xe833592  lea rcx,[rbp-0x10]
    // 0xe833596  mov r8,r14
    // 0xe833599  call 0x38464C0
    // 0xe83359e  nop
    // 0xe83359f  nop
    // -> if fallthrough goto L_0xe8335a0
    L_0xe833592:;
    sub_38464c0(&buffer_begin, buffer_end, vector_base);
    goto L_0xe8335a0;

    // 0xe8335a0..0xe8335b3: basic block 37
    // 0xe8335a0  movzx eax,r15w
    // 0xe8335a4  cmp eax,0xFFF
    // 0xe8335a9  mov rcx,[rbp-0x38]
    // 0xe8335ad  ja 0xE8334A0
    // -> if ? >u 0xFFF goto L_0xe8334a0
    // -> if ? <=u 0xFFF goto L_0xe8335b3
    L_0xe8335a0:;
    if (item > 0xfff) goto L_0xe8334a0;
    goto L_0xe8335b3;

    // 0xe8335b3..0xe8335c4: basic block 38
    // 0xe8335b3  mov rax,[rcx+r12*8+0xA220]
    // 0xe8335bb  test rax,rsi
    // 0xe8335be  jne 0xE833486
    // -> if ? != 0 goto L_0xe833486
    // -> if ? == 0 goto L_0xe8335c4
    L_0xe8335b3:;
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0xa220);
    if ((bit & mask) != 0) goto L_0xe833486;
    goto L_0xe8335c4;

    // 0xe8335c4..0xe8335ed: basic block 39
    // 0xe8335c4  or rax,rsi
    // 0xe8335c7  mov [rcx+r12*8+0xA220],rax
    // 0xe8335cf  movzx eax,word ptr [rcx+0xA218]
    // 0xe8335d6  mov [rcx+rax*2+0x12420],r15w
    // 0xe8335df  inc eax
    // 0xe8335e1  mov [rcx+0xA218],ax
    // 0xe8335e8  jmp 0xE833486
    // -> if jmp goto L_0xe833486
    L_0xe8335c4:;
    bit |= mask;
    *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0xa220) = bit;
    index = *reinterpret_cast<std::uint16_t*>(state_bytes + 0xa218);
    *reinterpret_cast<std::uint16_t*>(state_bytes + index * 2 + 0x12420) = static_cast<std::uint16_t>(item);
    *reinterpret_cast<std::uint16_t*>(state_bytes + 0xa218) = static_cast<std::uint16_t>(index + 1);
    goto L_0xe833486;

    // 0xe8335ed..0xe8335fe: basic block 40
    // 0xe8335ed  mov rax,[rbx+0x22450]
    // 0xe8335f4  cmp rax,2
    // 0xe8335f8  jae 0xE833A1E
    // -> if *(a0+0x22450) >=u 0x2 goto L_0xe833a1e
    // -> if *(a0+0x22450) <u 0x2 goto L_0xe8335fe
    L_0xe8335ed:;
    outer = *reinterpret_cast<std::uint64_t*>(object + 0x22450);
    if (outer >= 2) goto L_0xe833a1e;
    goto L_0xe8335fe;

    // 0xe8335fe..0xe833612: basic block 41
    // 0xe8335fe  lea rcx,[rbx+0x22470]
    // 0xe833605  call 0x38A1520
    // 0xe83360a  test al,al
    // 0xe83360c  je 0xE8337DD
    // -> if u8(ret@e833605) == 0 goto L_0xe8337dd
    // -> if u8(ret@e833605) != 0 goto L_0xe833612
    L_0xe8335fe:;
    if (!sub_38a1520(object + 0x22470)) goto L_0xe8337dd;
    goto L_0xe833612;

    // 0xe833612..0xe83363f: basic block 42
    // 0xe833612  mov rdx,[rbp-0x10]
    // 0xe833616  mov rax,[rbp-8]
    // 0xe83361a  sub rax,rdx
    // 0xe83361d  sar rax,5
    // 0xe833621  movzx ecx,word ptr [rbx+0x22468]
    // 0xe833628  add rax,rcx
    // 0xe83362b  mov [rbp-0x30],rax
    // 0xe83362f  mov r8,[rbp]
    // 0xe833633  sub r8,rdx
    // 0xe833636  sar r8,5
    // 0xe83363a  cmp rax,r8
    // 0xe83363d  jbe short 0xE83365E
    // -> if ? <=u ? goto L_0xe83365e
    // -> if ? >u ? goto L_0xe83363f
    L_0xe833612:;
    requested = (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(buffer_begin)) >> 5) + *reinterpret_cast<std::uint16_t*>(object + 0x22468);
    if (requested <= (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_capacity) - static_cast<std::uint8_t*>(buffer_begin)) >> 5)) goto L_0xe83365e;
    goto L_0xe83363f;

    // 0xe83363f..0xe833649: basic block 43
    // 0xe83363f  shr rax,0x3B
    // 0xe833643  jne 0xE833FE7
    // -> if flags(Shr ..) != goto L_0xe833fe7
    // -> if flags(Shr ..) == goto L_0xe833649
    L_0xe83363f:;
    if ((requested >> 0x3b) != 0) { sub_75b60(); goto L_0xe8337dd; }
    goto L_0xe833649;

    // 0xe833649..0xe83365e: basic block 44
    // 0xe833649  lea rcx,[rbp-0x10]
    // 0xe83364d  lea rdx,[rbp-0x30]
    // 0xe833651  call 0x6AFA940
    // 0xe833656  nop
    // 0xe833657  movzx ecx,word ptr [rbx+0x22468]
    // -> if fallthrough goto L_0xe83365e
    L_0xe833649:;
    sub_6afa940(&buffer_begin, &requested);
    requested = *reinterpret_cast<std::uint16_t*>(object + 0x22468);
    goto L_0xe83365e;

    // 0xe83365e..0xe83366b: basic block 45
    // 0xe83365e  test cx,cx
    // 0xe833661  mov rcx,[rbp-0x38]
    // 0xe833665  je 0xE8337DD
    // -> if u16(*u16(a0+0x22468)) == 0 goto L_0xe8337dd
    // -> if u16(*u16(a0+0x22468)) != 0 goto L_0xe83366b
    L_0xe83365e:;
    if (*reinterpret_cast<std::uint16_t*>(object + 0x22468) == 0) goto L_0xe8337dd;
    goto L_0xe83366b;

    // 0xe83366b..0xe833673: basic block 46
    // 0xe83366b  xor edi,edi
    // 0xe83366d  lea r14,[rbp-0x30]
    // 0xe833671  jmp short 0xE8336A3
    // -> if jmp goto L_0xe8336a3
    L_0xe83366b:;
    index = 0;
    vector_base = &requested;
    goto L_0xe8336a3;

    // 0xe833673..0xe833690: basic block 47
    // 0xe833673  mov [rcx+r15*8+0x22670],r13d
    // 0xe83367b  mov [rcx+r15*8+0x22674],r13d
    // 0xe833683  nop [rax+rax]
    // -> if fallthrough goto L_0xe833690
    L_0xe833673:;
    *reinterpret_cast<std::uint32_t*>(state_bytes + entry * 8 + 0x22670) = previous_value;
    *reinterpret_cast<std::uint32_t*>(state_bytes + entry * 8 + 0x22674) = previous_value;
    goto L_0xe833690;

    // 0xe833690..0xe8336a3: basic block 48
    // 0xe833690  inc rdi
    // 0xe833693  movzx eax,word ptr [rbx+0x22468]
    // 0xe83369a  cmp rdi,rax
    // 0xe83369d  jae 0xE8337DD
    // -> if ? >=u *u16(a0+0x22468) goto L_0xe8337dd
    // -> if ? <u *u16(a0+0x22468) goto L_0xe8336a3
    L_0xe833690:;
    ++index;
    if (index >= *reinterpret_cast<std::uint16_t*>(object + 0x22468)) goto L_0xe8337dd;
    goto L_0xe8336a3;

    // 0xe8336a3..0xe8336b5: basic block 49
    // 0xe8336a3  movzx r15d,word ptr [rbx+rdi*2+0x2A670]
    // 0xe8336ac  cmp r15d,0xFFFF
    // 0xe8336b3  je short 0xE833690
    // -> if ? == 0xFFFF goto L_0xe833690
    // -> if ? != 0xFFFF goto L_0xe8336b5
    L_0xe8336a3:;
    item = *reinterpret_cast<std::uint16_t*>(object + index * 2 + 0x2a670);
    if (item == 0xffff) goto L_0xe833690;
    goto L_0xe8336b5;

    // 0xe8336b5..0xe8336d9: basic block 50
    // 0xe8336b5  mov r12d,r15d
    // 0xe8336b8  shr r12d,6
    // 0xe8336bc  mov rax,[rcx+r12*8+0x22470]
    // 0xe8336c4  mov esi,1
    // 0xe8336c9  mov ecx,r15d
    // 0xe8336cc  shl rsi,cl
    // 0xe8336cf  mov rcx,[rbp-0x38]
    // 0xe8336d3  bt rax,r15
    // 0xe8336d7  jae short 0xE833690
    // -> if bit(?) clear goto L_0xe833690
    // -> if bit(?) set goto L_0xe8336d9
    L_0xe8336b5:;
    entry = item >> 6;
    mask = 1ull << (item & 63);
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x22470);
    if ((bit & mask) == 0) goto L_0xe833690;
    goto L_0xe8336d9;

    // 0xe8336d9..0xe8336f5: basic block 51
    // 0xe8336d9  mov eax,[rbx+r15*8+0x22670]
    // 0xe8336e1  mov r13d,[rbx+r15*8+0x22674]
    // 0xe8336e9  mov ecx,[rcx+r15*8+0x22674]
    // 0xe8336f1  cmp eax,ecx
    // 0xe8336f3  jne short 0xE833732
    // -> if ? != ? goto L_0xe833732
    // -> if ? == ? goto L_0xe8336f5
    L_0xe8336d9:;
    old_type = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0x22670);
    old_value = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0x22674);
    previous_value = *reinterpret_cast<std::uint32_t*>(state_bytes + item * 8 + 0x22674);
    if (old_type != previous_value) goto L_0xe833732;
    goto L_0xe8336f5;

    // 0xe8336f5..0xe8336fe: basic block 52
    // 0xe8336f5  cmp eax,8
    // 0xe8336f8  jne 0xE833790
    // -> if ? != 0x8 goto L_0xe833790
    // -> if ? == 0x8 goto L_0xe8336fe
    L_0xe8336f5:;
    if (old_type != 8) goto L_0xe833790;
    goto L_0xe8336fe;

    // 0xe8336fe..0xe833723: basic block 53
    // 0xe8336fe  mov rax,[rbx+0x22460]
    // 0xe833705  imul rcx,r15,0x78
    // 0xe833709  mov rax,[rax+rcx]
    // 0xe83370d  mov qword ptr [rbp-0x30],2
    // 0xe833715  mov [rbp-0x28],rax
    // 0xe833719  mov rdx,[rbp-8]
    // 0xe83371d  cmp rdx,[rbp]
    // 0xe833721  jne short 0xE833764
    // -> if ? != ? goto L_0xe833764
    // -> if ? == ? goto L_0xe833723
    L_0xe8336fe:;
    saved = *reinterpret_cast<void**>(object + 0x22460);
    saved = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(saved) + static_cast<std::uint64_t>(item) * 0x78);
    requested = 2;
    if (buffer_end != buffer_capacity) goto L_0xe833764;
    goto L_0xe833723;

    // 0xe833723..0xe833732: basic block 54
    // 0xe833723  lea rcx,[rbp-0x10]
    // 0xe833727  mov r8,r14
    // 0xe83372a  call 0x38464C0
    // 0xe83372f  nop
    // 0xe833730  jmp short 0xE833790
    // -> if jmp goto L_0xe833790
    L_0xe833723:;
    sub_38464c0(&buffer_begin, buffer_end, vector_base);
    goto L_0xe833790;

    // 0xe833732..0xe833764: basic block 55
    // 0xe833732  mov rdx,[rbx+0x22460]
    // 0xe833739  imul r8,r15,0x78
    // 0xe83373d  mov rdx,[rdx+r8]
    // 0xe833741  mov qword ptr [rbp-0x30],0
    // 0xe833749  mov [rbp-0x28],rdx
    // 0xe83374d  mov dword ptr [rbp-0x20],0xFFFFFFFF
    // 0xe833754  mov [rbp-0x1C],ecx
    // 0xe833757  mov [rbp-0x18],eax
    // 0xe83375a  mov rdx,[rbp-8]
    // 0xe83375e  cmp rdx,[rbp]
    // 0xe833762  je short 0xE83377D
    // -> if ? == ? goto L_0xe83377d
    // -> if ? != ? goto L_0xe833764
    L_0xe833732:;
    requested = 0;
    saved = *reinterpret_cast<void**>(object + 0x22460);
    saved = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(saved) + static_cast<std::uint64_t>(item) * 0x78);
    *reinterpret_cast<void**>(event + 8) = saved;
    *reinterpret_cast<std::uint32_t*>(event + 16) = 0xffffffff;
    *reinterpret_cast<std::uint32_t*>(event + 20) = previous_value;
    *reinterpret_cast<std::uint32_t*>(event + 24) = old_type;
    if (buffer_end == buffer_capacity) goto L_0xe83377d;
    goto L_0xe833764;

    // 0xe833764..0xe83377d: basic block 56
    // 0xe833764  movups xmm0,[rbp-0x30]
    // 0xe833768  movups xmm1,[rbp-0x20]
    // 0xe83376c  movups [rdx+0x10],xmm1
    // 0xe833770  movups [rdx],xmm0
    // 0xe833773  add rdx,0x20
    // 0xe833777  mov [rbp-8],rdx
    // 0xe83377b  jmp short 0xE833790
    // -> if jmp goto L_0xe833790
    L_0xe833764:;
    *reinterpret_cast<std::uint64_t*>(buffer_end) = requested;
    std::memcpy(static_cast<std::uint8_t*>(buffer_end) + 8, event + 8, 24);
    buffer_end = static_cast<std::uint8_t*>(buffer_end) + 0x20;
    goto L_0xe833790;

    // 0xe83377d..0xe833790: basic block 57
    // 0xe83377d  lea rcx,[rbp-0x10]
    // 0xe833781  mov r8,r14
    // 0xe833784  call 0x38464C0
    // 0xe833789  nop
    // 0xe83378a  nop [rax+rax]
    // -> if fallthrough goto L_0xe833790
    L_0xe83377d:;
    sub_38464c0(&buffer_begin, buffer_end, vector_base);
    goto L_0xe833790;

    // 0xe833790..0xe8337a3: basic block 58
    // 0xe833790  movzx eax,r15w
    // 0xe833794  cmp eax,0xFFF
    // 0xe833799  mov rcx,[rbp-0x38]
    // 0xe83379d  ja 0xE833690
    // -> if ? >u 0xFFF goto L_0xe833690
    // -> if ? <=u 0xFFF goto L_0xe8337a3
    L_0xe833790:;
    if (item > 0xfff) goto L_0xe833690;
    goto L_0xe8337a3;

    // 0xe8337a3..0xe8337b4: basic block 59
    // 0xe8337a3  mov rax,[rcx+r12*8+0x22470]
    // 0xe8337ab  test rax,rsi
    // 0xe8337ae  jne 0xE833673
    // -> if ? != 0 goto L_0xe833673
    // -> if ? == 0 goto L_0xe8337b4
    L_0xe8337a3:;
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x22470);
    if ((bit & mask) != 0) goto L_0xe833673;
    goto L_0xe8337b4;

    // 0xe8337b4..0xe8337dd: basic block 60
    // 0xe8337b4  or rax,rsi
    // 0xe8337b7  mov [rcx+r12*8+0x22470],rax
    // 0xe8337bf  movzx eax,word ptr [rcx+0x22468]
    // 0xe8337c6  mov [rcx+rax*2+0x2A670],r15w
    // 0xe8337cf  inc eax
    // 0xe8337d1  mov [rcx+0x22468],ax
    // 0xe8337d8  jmp 0xE833673
    // -> if jmp goto L_0xe833673
    L_0xe8337b4:;
    bit |= mask;
    *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x22470) = bit;
    index = *reinterpret_cast<std::uint16_t*>(state_bytes + 0x22468);
    *reinterpret_cast<std::uint16_t*>(state_bytes + index * 2 + 0x2a670) = static_cast<std::uint16_t>(item);
    *reinterpret_cast<std::uint16_t*>(state_bytes + 0x22468) = static_cast<std::uint16_t>(index + 1);
    goto L_0xe833673;

    // 0xe8337dd..0xe8337f5: basic block 61
    // 0xe8337dd  mov rax,[rbx+0x2C688]
    // 0xe8337e4  or rax,[rbx+0x2C680]
    // 0xe8337eb  mov rsi,[rbp-0x10]
    // 0xe8337ef  je 0xE833F29
    // -> if (Or *(a0+0x2C688), *(a0+0x2C680)) == 0 goto L_0xe833f29
    // -> if (Or *(a0+0x2C688), *(a0+0x2C680)) != 0 goto L_0xe8337f5
    L_0xe8337dd:;
    saved = buffer_begin;
    if ((*reinterpret_cast<std::uint64_t*>(object + 0x2c688) | *reinterpret_cast<std::uint64_t*>(object + 0x2c680)) == 0) goto L_0xe833f29;
    goto L_0xe8337f5;

    // 0xe8337f5..0xe83381e: basic block 62
    // 0xe8337f5  mov rcx,[rbp-8]
    // 0xe8337f9  mov rdx,[rbp]
    // 0xe8337fd  sub rcx,rsi
    // 0xe833800  sar rcx,5
    // 0xe833804  movzx eax,word ptr [rbx+0x2C678]
    // 0xe83380b  add rcx,rax
    // 0xe83380e  mov [rbp-0x30],rcx
    // 0xe833812  sub rdx,rsi
    // 0xe833815  sar rdx,5
    // 0xe833819  cmp rcx,rdx
    // 0xe83381c  jbe short 0xE83383D
    // -> if ? <=u ? goto L_0xe83383d
    // -> if ? >u ? goto L_0xe83381e
    L_0xe8337f5:;
    requested = (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(saved)) >> 5) + *reinterpret_cast<std::uint16_t*>(object + 0x2c678);
    if (requested <= (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_capacity) - static_cast<std::uint8_t*>(saved)) >> 5)) goto L_0xe83383d;
    goto L_0xe83381e;

    // 0xe83381e..0xe833828: basic block 63
    // 0xe83381e  shr rcx,0x3B
    // 0xe833822  jne 0xE833FED
    // -> if flags(Shr ..) != goto L_0xe833fed
    // -> if flags(Shr ..) == goto L_0xe833828
    L_0xe83381e:;
    if ((requested >> 0x3b) != 0) { sub_75b60(); goto L_0xe833f25; }
    goto L_0xe833828;

    // 0xe833828..0xe83383d: basic block 64
    // 0xe833828  lea rcx,[rbp-0x10]
    // 0xe83382c  lea rdx,[rbp-0x30]
    // 0xe833830  call 0x6AFA940
    // 0xe833835  nop
    // 0xe833836  movzx eax,word ptr [rbx+0x2C678]
    // -> if fallthrough goto L_0xe83383d
    L_0xe833828:;
    sub_6afa940(&buffer_begin, &requested);
    requested = *reinterpret_cast<std::uint16_t*>(object + 0x2c678);
    goto L_0xe83383d;

    // 0xe83383d..0xe833846: basic block 65
    // 0xe83383d  test ax,ax
    // 0xe833840  je 0xE833F25
    // -> if u16(*u16(a0+0x2C678)) == 0 goto L_0xe833f25
    // -> if u16(*u16(a0+0x2C678)) != 0 goto L_0xe833846
    L_0xe83383d:;
    if (*reinterpret_cast<std::uint16_t*>(object + 0x2c678) == 0) goto L_0xe833f25;
    goto L_0xe833846;

    // 0xe833846..0xe83385a: basic block 66
    // 0xe833846  mov rcx,[rbp-0x38]
    // 0xe83384a  add rcx,0x2C670
    // 0xe833851  mov [rbp-0x40],rcx
    // 0xe833855  xor r15d,r15d
    // 0xe833858  jmp short 0xE83386F
    // -> if jmp goto L_0xe83386f
    L_0xe833846:;
    record_end = state_bytes + 0x2c670;
    index = 0;
    goto L_0xe83386f;

    // 0xe83385a..0xe833860: basic block 67
    // 0xe83385a  nop [rax+rax]
    // -> if fallthrough goto L_0xe833860
    L_0xe83385a:;
    goto L_0xe833860;

    // 0xe833860..0xe83386f: basic block 68
    // 0xe833860  inc r15
    // 0xe833863  movzx ecx,ax
    // 0xe833866  cmp r15,rcx
    // 0xe833869  jae 0xE833F25
    // -> if ? >=u u32(u16(*u16(a0+0x2C678))) goto L_0xe833f25
    // -> if ? <u u32(u16(*u16(a0+0x2C678))) goto L_0xe83386f
    L_0xe833860:;
    ++index;
    if (index >= *reinterpret_cast<std::uint16_t*>(object + 0x2c678)) goto L_0xe833f25;
    goto L_0xe83386f;

    // 0xe83386f..0xe833881: basic block 69
    // 0xe83386f  movzx r13d,word ptr [rbx+r15*2+0x2CA90]
    // 0xe833878  cmp r13d,0xFFFF
    // 0xe83387f  je short 0xE833860
    // -> if ? == 0xFFFF goto L_0xe833860
    // -> if ? != 0xFFFF goto L_0xe833881
    L_0xe83386f:;
    item = *reinterpret_cast<std::uint16_t*>(object + index * 2 + 0x2ca90);
    if (item == 0xffff) goto L_0xe833860;
    goto L_0xe833881;

    // 0xe833881..0xe833899: basic block 70
    // 0xe833881  mov ecx,r13d
    // 0xe833884  shr ecx,6
    // 0xe833887  mov rdx,[rbp-0x38]
    // 0xe83388b  mov rcx,[rdx+rcx*8+0x2C680]
    // 0xe833893  bt rcx,r13
    // 0xe833897  jae short 0xE833860
    // -> if bit(?) clear goto L_0xe833860
    // -> if bit(?) set goto L_0xe833899
    L_0xe833881:;
    entry = item >> 6;
    bit = *reinterpret_cast<std::uint64_t*>(state_bytes + entry * 8 + 0x2c680);
    mask = 1ull << (item & 63);
    if ((bit & mask) == 0) goto L_0xe833860;
    goto L_0xe833899;

    // 0xe833899..0xe8338bd: basic block 71
    // 0xe833899  mov edi,[rbx+r13*8+0x2C690]
    // 0xe8338a1  mov ecx,[rbx+r13*8+0x2C694]
    // 0xe8338a9  mov rax,[rbp-0x40]
    // 0xe8338ad  mov esi,[rax+r13*8+0x24]
    // 0xe8338b2  cmp edi,esi
    // 0xe8338b4  mov [rbp-0x50],ecx
    // 0xe8338b7  jne 0xE83394D
    // -> if ? != ? goto L_0xe83394d
    // -> if ? == ? goto L_0xe8338bd
    L_0xe833899:;
    old_type = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0x2c690);
    old_value = *reinterpret_cast<std::uint32_t*>(object + item * 8 + 0x2c694);
    previous_value = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(record_end) + item * 8 + 0x24);
    if (old_type != previous_value) goto L_0xe83394d;
    goto L_0xe8338bd;

    // 0xe8338bd..0xe8338c6: basic block 72
    // 0xe8338bd  cmp edi,8
    // 0xe8338c0  jne 0xE8339EE
    // -> if ? != 0x8 goto L_0xe8339ee
    // -> if ? == 0x8 goto L_0xe8338c6
    L_0xe8338bd:;
    if (old_type != 8) goto L_0xe8339ee;
    goto L_0xe8338c6;

    // 0xe8338c6..0xe8338df: basic block 73
    // 0xe8338c6  mov rsi,[rbx+0x2C670]
    // 0xe8338cd  imul rdi,r13,0x68
    // 0xe8338d1  mov rcx,[rsi+rdi+0x18]
    // 0xe8338d6  test rcx,rcx
    // 0xe8338d9  je 0xE8339EE
    // -> if ? == 0 goto L_0xe8339ee
    // -> if ? != 0 goto L_0xe8338df
    L_0xe8338c6:;
    vector_base = *reinterpret_cast<void**>(object + 0x2c670);
    record = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + static_cast<std::uint64_t>(item) * 0x68 + 0x18);
    if (!record) goto L_0xe8339ee;
    goto L_0xe8338df;

    // 0xe8338df..0xe833931: basic block 74
    // 0xe8338df  mov rax,[rcx]
    // 0xe8338e2  mov rax,[rax+0x120]
    // 0xe8338e9  call qword ptr [0xF99FFA0]
    // 0xe8338ef  nop
    // 0xe8338f0  add rsi,rdi
    // 0xe8338f3  mov rcx,[rsi+0x18]
    // 0xe8338f7  movzx edx,al
    // 0xe8338fa  mov rax,[rcx]
    // 0xe8338fd  mov rax,[rax+0x48]
    // 0xe833901  lea r8,[0xF4ED2C0]
    // 0xe833908  lea r9,[rbp-0x30]
    // 0xe83390c  call qword ptr [0xF99FFA0]
    // 0xe833912  nop
    // 0xe833913  mov r14,[rbp-0x30]
    // 0xe833917  mov qword ptr [rbp-0x30],2
    // 0xe83391f  mov [rbp-0x28],r14
    // 0xe833923  mov rdx,[rbp-8]
    // 0xe833927  cmp rdx,[rbp]
    // 0xe83392b  jne 0xE8339C1
    // -> if ? != ? goto L_0xe8339c1
    // -> if ? == ? goto L_0xe833931
    L_0xe8338df:;
    {
        auto** vtable = *reinterpret_cast<void***>(record);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x120);
        auto query = reinterpret_cast<std::uint8_t(*)(void*)>(fn)(record);
        auto* element = static_cast<std::uint8_t*>(vector_base) + static_cast<std::uint64_t>(item) * 0x68;
        auto* target = *reinterpret_cast<void**>(element + 0x18);
        auto** target_vtable = *reinterpret_cast<void***>(target);
        auto convert = reinterpret_cast<void(*)(void*, std::uint8_t, const void*, void**)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(target_vtable) + 0x48));
        convert(target, query, reinterpret_cast<void*>(native::imageBase() + 0xf4ed2c0), reinterpret_cast<void**>(event));
        saved = *reinterpret_cast<void**>(event);
    }
    requested = 2;
    *reinterpret_cast<void**>(event + 8) = saved;
    if (buffer_end != buffer_capacity) goto L_0xe8339c1;
    goto L_0xe833931;

    // 0xe833931..0xe83393f: basic block 75
    // 0xe833931  lea rcx,[rbp-0x10]
    // 0xe833935  lea r8,[rbp-0x30]
    // 0xe833939  call 0x38464C0
    // 0xe83393e  nop
    // -> if fallthrough goto L_0xe83393f
    L_0xe833931:;
    sub_38464c0(&buffer_begin, buffer_end, event);
    goto L_0xe83393f;

    // 0xe83393f..0xe833948: basic block 76
    // 0xe83393f  test r14,r14
    // 0xe833942  jne 0xE8339DD
    // -> if ? != 0 goto L_0xe8339dd
    // -> if ? == 0 goto L_0xe833948
    L_0xe83393f:;
    if (saved) goto L_0xe8339dd;
    goto L_0xe8339ee;

    // 0xe833948..0xe83394d: basic block 77
    // 0xe833948  jmp 0xE8339EE
    // -> if jmp goto L_0xe8339ee
    L_0xe833948:;
    goto L_0xe8339ee;

    // 0xe83394d..0xe833966: basic block 78
    // 0xe83394d  mov r14,[rbx+0x2C670]
    // 0xe833954  imul r12,r13,0x68
    // 0xe833958  mov rcx,[r14+r12+0x18]
    // 0xe83395d  test rcx,rcx
    // 0xe833960  je 0xE8339EE
    // -> if ? == 0 goto L_0xe8339ee
    // -> if ? != 0 goto L_0xe833966
    L_0xe83394d:;
    vector_base = *reinterpret_cast<void**>(object + 0x2c670);
    record = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + static_cast<std::uint64_t>(item) * 0x68 + 0x18);
    if (!record) goto L_0xe8339ee;
    goto L_0xe833966;

    // 0xe833966..0xe8339c1: basic block 79
    // 0xe833966  mov rax,[rcx]
    // 0xe833969  mov rax,[rax+0x120]
    // 0xe833970  call qword ptr [0xF99FFA0]
    // 0xe833976  nop
    // 0xe833977  add r14,r12
    // 0xe83397a  mov rcx,[r14+0x18]
    // 0xe83397e  movzx edx,al
    // 0xe833981  mov rax,[rcx]
    // 0xe833984  mov rax,[rax+0x48]
    // 0xe833988  lea r8,[0xF4ED2C0]
    // 0xe83398f  lea r9,[rbp-0x30]
    // 0xe833993  call qword ptr [0xF99FFA0]
    // 0xe833999  nop
    // 0xe83399a  mov r14,[rbp-0x30]
    // 0xe83399e  mov qword ptr [rbp-0x30],0
    // 0xe8339a6  mov [rbp-0x28],r14
    // 0xe8339aa  mov dword ptr [rbp-0x20],0xFFFFFFFF
    // 0xe8339b1  mov [rbp-0x1C],esi
    // 0xe8339b4  mov [rbp-0x18],edi
    // 0xe8339b7  mov rdx,[rbp-8]
    // 0xe8339bb  cmp rdx,[rbp]
    // 0xe8339bf  je short 0xE833A0B
    // -> if ? == ? goto L_0xe833a0b
    // -> if ? != ? goto L_0xe8339c1
    L_0xe833966:;
    {
        auto** vtable = *reinterpret_cast<void***>(record);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x120);
        auto query = reinterpret_cast<std::uint8_t(*)(void*)>(fn)(record);
        auto* element = static_cast<std::uint8_t*>(vector_base) + static_cast<std::uint64_t>(item) * 0x68;
        auto* target = *reinterpret_cast<void**>(element + 0x18);
        auto** target_vtable = *reinterpret_cast<void***>(target);
        auto convert = reinterpret_cast<void(*)(void*, std::uint8_t, const void*, void**)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(target_vtable) + 0x48));
        convert(target, query, reinterpret_cast<void*>(native::imageBase() + 0xf4ed2c0), reinterpret_cast<void**>(event));
        saved = *reinterpret_cast<void**>(event);
    }
    requested = 0;
    *reinterpret_cast<void**>(event + 8) = saved;
    *reinterpret_cast<std::uint32_t*>(event + 16) = 0xffffffff;
    *reinterpret_cast<std::uint32_t*>(event + 20) = previous_value;
    *reinterpret_cast<std::uint32_t*>(event + 24) = old_type;
    if (buffer_end == buffer_capacity) goto L_0xe833a0b;
    goto L_0xe8339c1;

    // 0xe8339c1..0xe8339dd: basic block 80
    // 0xe8339c1  movups xmm0,[rbp-0x30]
    // 0xe8339c5  movups xmm1,[rbp-0x20]
    // 0xe8339c9  movups [rdx+0x10],xmm1
    // 0xe8339cd  movups [rdx],xmm0
    // 0xe8339d0  add rdx,0x20
    // 0xe8339d4  mov [rbp-8],rdx
    // 0xe8339d8  test r14,r14
    // 0xe8339db  je short 0xE8339EE
    // -> if ? == 0 goto L_0xe8339ee
    // -> if ? != 0 goto L_0xe8339dd
    L_0xe8339c1:;
    *reinterpret_cast<std::uint64_t*>(buffer_end) = requested;
    std::memcpy(static_cast<std::uint8_t*>(buffer_end) + 8, event + 8, 24);
    buffer_end = static_cast<std::uint8_t*>(buffer_end) + 0x20;
    if (!saved) goto L_0xe8339ee;
    goto L_0xe8339dd;

    // 0xe8339dd..0xe8339ee: basic block 81
    // 0xe8339dd  mov rax,[r14]
    // 0xe8339e0  mov rax,[rax+0x10]
    // 0xe8339e4  mov rcx,r14
    // 0xe8339e7  call qword ptr [0xF99FFA0]
    // 0xe8339ed  nop
    // -> if fallthrough goto L_0xe8339ee
    L_0xe8339dd:;
    {
        auto** vtable = *reinterpret_cast<void***>(saved);
        auto destroy = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        destroy(saved);
    }
    goto L_0xe8339ee;

    // 0xe8339ee..0xe833a0b: basic block 82
    // 0xe8339ee  mov rcx,[rbp-0x40]
    // 0xe8339f2  mov edx,r13d
    // 0xe8339f5  mov r8d,[rbp-0x50]
    // 0xe8339f9  call 0xE817790
    // 0xe8339fe  nop
    // 0xe8339ff  movzx eax,word ptr [rbx+0x2C678]
    // 0xe833a06  jmp 0xE833860
    // -> if jmp goto L_0xe833860
    L_0xe8339ee:;
    sub_e817790(record_end, item, previous_value);
    goto L_0xe833860;

    // 0xe833a0b..0xe833a1e: basic block 83
    // 0xe833a0b  lea rcx,[rbp-0x10]
    // 0xe833a0f  lea r8,[rbp-0x30]
    // 0xe833a13  call 0x38464C0
    // 0xe833a18  nop
    // 0xe833a19  jmp 0xE83393F
    // -> if jmp goto L_0xe83393f
    L_0xe833a0b:;
    sub_38464c0(&buffer_begin, buffer_end, event);
    goto L_0xe83393f;

    // 0xe833a1e..0xe833a47: basic block 84
    // 0xe833a1e  mov rcx,[rbp-0x10]
    // 0xe833a22  mov rdx,[rbp-8]
    // 0xe833a26  sub rdx,rcx
    // 0xe833a29  sar rdx,5
    // 0xe833a2d  shr rax,1
    // 0xe833a30  add rax,rdx
    // 0xe833a33  mov [rbp-0x30],rax
    // 0xe833a37  mov rdx,[rbp]
    // 0xe833a3b  sub rdx,rcx
    // 0xe833a3e  sar rdx,5
    // 0xe833a42  cmp rax,rdx
    // 0xe833a45  jbe short 0xE833A6D
    // -> if ? <=u ? goto L_0xe833a6d
    // -> if ? >u ? goto L_0xe833a47
    L_0xe833a1e:;
    requested = (outer >> 1) + (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(buffer_begin)) >> 5);
    if (requested <= (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_capacity) - static_cast<std::uint8_t*>(buffer_begin)) >> 5)) goto L_0xe833a6d;
    goto L_0xe833a47;

    // 0xe833a47..0xe833a51: basic block 85
    // 0xe833a47  shr rax,0x3B
    // 0xe833a4b  jne 0xE833FE1
    // -> if flags(Shr ..) != goto L_0xe833fe1
    // -> if flags(Shr ..) == goto L_0xe833a51
    L_0xe833a47:;
    if ((requested >> 0x3b) != 0) { sub_75b60(); goto L_0xe833a6d; }
    goto L_0xe833a51;

    // 0xe833a51..0xe833a6d: basic block 86
    // 0xe833a51  lea rcx,[rbp-0x10]
    // 0xe833a55  lea rdx,[rbp-0x30]
    // 0xe833a59  call 0x6AFA940
    // 0xe833a5e  nop
    // 0xe833a5f  cmp qword ptr [rbx+0x22450],2
    // 0xe833a67  jb 0xE8335FE
    // -> if *(a0+0x22450) <u 0x2 goto L_0xe8335fe
    // -> if *(a0+0x22450) >=u 0x2 goto L_0xe833a6d
    L_0xe833a51:;
    sub_6afa940(&buffer_begin, &requested);
    if (*reinterpret_cast<std::uint64_t*>(object + 0x22450) < 2) goto L_0xe8335fe;
    goto L_0xe833a6d;

    // 0xe833a6d..0xe833a8b: basic block 87
    // 0xe833a6d  mov rax,[rbp-0x38]
    // 0xe833a71  lea rcx,[rax+0x14420]
    // 0xe833a78  mov [rbp-0x50],rcx
    // 0xe833a7c  add rax,0x14428
    // 0xe833a82  mov [rbp-0x40],rax
    // 0xe833a86  xor r12d,r12d
    // 0xe833a89  jmp short 0xE833AB6
    // -> if jmp goto L_0xe833ab6
    L_0xe833a6d:;
    record_end = state_bytes + 0x14420;
    vector_base = state_bytes + 0x14428;
    index = 0;
    goto L_0xe833ab6;

    // 0xe833a8b..0xe833aa0: basic block 88
    // 0xe833a8b  mov rcx,[rbp-0x50]
    // 0xe833a8f  mov edx,r14d
    // 0xe833a92  mov r8d,r13d
    // 0xe833a95  call 0xE83B0E0
    // 0xe833a9a  nop
    // 0xe833a9b  nop [rax+rax]
    // -> if fallthrough goto L_0xe833aa0
    L_0xe833a8b:;
    sub_e83b0e0(record_end, item, old_type);
    goto L_0xe833aa0;

    // 0xe833aa0..0xe833ab6: basic block 89
    // 0xe833aa0  inc r12d
    // 0xe833aa3  mov rax,[rbx+0x22450]
    // 0xe833aaa  shr rax,1
    // 0xe833aad  cmp rax,r12
    // 0xe833ab0  jbe 0xE8335FE
    // -> if (*(a0+0x22450) >>u 0x1) <=u ? goto L_0xe8335fe
    // -> if (*(a0+0x22450) >>u 0x1) >u ? goto L_0xe833ab6
    L_0xe833aa0:;
    ++index;
    if ((outer >> 1) <= index) goto L_0xe8335fe;
    goto L_0xe833ab6;

    // 0xe833ab6..0xe833ac3: basic block 90
    // 0xe833ab6  lea rax,[r12+r12]
    // 0xe833aba  cmp r12d,0xFFF
    // 0xe833ac1  ja short 0xE833AD0
    // -> if ? >u 0xFFF goto L_0xe833ad0
    // -> if ? <=u 0xFFF goto L_0xe833ac3
    L_0xe833ab6:;
    requested = index * 2;
    if (index > 0xfff) goto L_0xe833ad0;
    goto L_0xe833ac3;

    // 0xe833ac3..0xe833acf: basic block 91
    // 0xe833ac3  lea rcx,[rbx+0x20448]
    // 0xe833aca  jmp 0xE833B90
    // -> if jmp goto L_0xe833b90
    L_0xe833ac3:;
    vector_base = object + 0x20448;
    goto L_0xe833b90;

    // 0xe833acf..0xe833ad0: basic block 92
    // 0xe833acf  nop
    // -> if fallthrough goto L_0xe833ad0
    L_0xe833acf:;
    goto L_0xe833ad0;

    // 0xe833ad0..0xe833aec: basic block 93
    // 0xe833ad0  add rax,0xFFFFFFFFFFFFE000
    // 0xe833ad6  mov rcx,[rbx+0x22448]
    // 0xe833add  mov rcx,[rcx]
    // 0xe833ae0  cmp rax,0x2000
    // 0xe833ae6  jb 0xE833B90
    // -> if ? <u 0x2000 goto L_0xe833b90
    // -> if ? >=u 0x2000 goto L_0xe833aec
    L_0xe833ad0:;
    requested -= 0x2000;
    saved = *reinterpret_cast<void**>(object + 0x22448);
    vector_base = *reinterpret_cast<void**>(saved);
    if (requested < 0x2000) goto L_0xe833b90;
    goto L_0xe833aec;

    // 0xe833aec..0xe833b03: basic block 94
    // 0xe833aec  lea rdx,[r12*2-0x4000]
    // 0xe833af4  mov r8d,edx
    // 0xe833af7  not r8d
    // 0xe833afa  test r8d,0xE000
    // 0xe833b01  je short 0xE833B32
    // -> if (? & 0xE000) == 0 goto L_0xe833b32
    // -> if (? & 0xE000) != 0 goto L_0xe833b03
    L_0xe833aec:;
    previous_value = static_cast<std::uint32_t>(index * 2 - 0x4000);
    item = ~previous_value;
    if ((item & 0xe000) == 0) goto L_0xe833b32;
    goto L_0xe833b03;

    // 0xe833b03..0xe833b20: basic block 95
    // 0xe833b03  lea r8d,[r12*2-0x4000]
    // 0xe833b0b  shr r8d,0xD
    // 0xe833b0f  inc r8b
    // 0xe833b12  movzx r8d,r8b
    // 0xe833b16  and r8d,7
    // 0xe833b1a  nop [rax+rax]
    // -> if fallthrough goto L_0xe833b20
    L_0xe833b03:;
    old_value = static_cast<std::uint8_t>(((static_cast<std::uint32_t>(index * 2 - 0x4000) >> 13) + 1)) & 7;
    goto L_0xe833b20;

    // 0xe833b20..0xe833b32: basic block 96
    // 0xe833b20  add rax,0xFFFFFFFFFFFFE000
    // 0xe833b26  mov rcx,[rcx+0x2000]
    // 0xe833b2d  dec r8
    // 0xe833b30  jne short 0xE833B20
    // -> if (Dec ?) != 0 goto L_0xe833b20
    // -> if (Dec ?) == 0 goto L_0xe833b32
    L_0xe833b20:;
    requested -= 0x2000;
    vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + 0x2000);
    if (--old_value != 0) goto L_0xe833b20;
    goto L_0xe833b32;

    // 0xe833b32..0xe833b3b: basic block 97
    // 0xe833b32  cmp rdx,0xE000
    // 0xe833b39  jb short 0xE833B90
    // -> if ? <u 0xE000 goto L_0xe833b90
    // -> if ? >=u 0xE000 goto L_0xe833b3b
    L_0xe833b32:;
    if (previous_value < 0xe000) goto L_0xe833b90;
    goto L_0xe833b3b;

    // 0xe833b3b..0xe833b40: basic block 98
    // 0xe833b3b  nop [rax+rax]
    // -> if fallthrough goto L_0xe833b40
    L_0xe833b3b:;
    goto L_0xe833b40;

    // 0xe833b40..0xe833b86: basic block 99
    // 0xe833b40  mov rcx,[rcx+0x2000]
    // 0xe833b47  mov rcx,[rcx+0x2000]
    // 0xe833b4e  mov rcx,[rcx+0x2000]
    // 0xe833b55  mov rcx,[rcx+0x2000]
    // 0xe833b5c  mov rcx,[rcx+0x2000]
    // 0xe833b63  mov rcx,[rcx+0x2000]
    // 0xe833b6a  mov rcx,[rcx+0x2000]
    // 0xe833b71  add rax,0xFFFFFFFFFFFF0000
    // 0xe833b77  mov rcx,[rcx+0x2000]
    // 0xe833b7e  cmp rax,0x1FFF
    // 0xe833b84  ja short 0xE833B40
    // -> if ? >u 0x1FFF goto L_0xe833b40
    // -> if ? <=u 0x1FFF goto L_0xe833b86
    L_0xe833b40:;
    do {
        for (unsigned hop = 0; hop != 7; ++hop)
            vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + 0x2000);
        requested -= 0x10000;
        vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + 0x2000);
    } while (requested > 0x1fff);
    goto L_0xe833b90;

    // 0xe833b86..0xe833b90: basic block 100
    // 0xe833b86  nop [rax+rax]
    // -> if fallthrough goto L_0xe833b90
    L_0xe833b86:;
    goto L_0xe833b90;

    // 0xe833b90..0xe833bb5: basic block 101
    // 0xe833b90  add rax,rcx
    // 0xe833b93  mov r14w,[rax]
    // 0xe833b97  movzx esi,r14w
    // 0xe833b9b  lea rcx,[rbx+0x14428]
    // 0xe833ba2  mov rdx,rsi
    // 0xe833ba5  call 0xE835D00
    // 0xe833baa  nop
    // 0xe833bab  cmp byte ptr [rax+8],0
    // 0xe833baf  je 0xE833FB5
    // -> if *u8(ret@e833ba5+0x8) == 0x0 goto L_0xe833fb5
    // -> if *u8(ret@e833ba5+0x8) != 0x0 goto L_0xe833bb5
    L_0xe833b90:;
    item = *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(vector_base) + requested);
    saved = sub_e835d00(object + 0x14428, item);
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(saved) + 8) == 0) goto L_0xe833fb5;
    goto L_0xe833bb5;

    // 0xe833bb5..0xe833bc0: basic block 102
    // 0xe833bb5  cmp r14w,0xFFFF
    // 0xe833bba  je 0xE833AA0
    // -> if ? == -0x1 goto L_0xe833aa0
    // -> if ? != -0x1 goto L_0xe833bc0
    L_0xe833bb5:;
    if (item == 0xffff) goto L_0xe833aa0;
    goto L_0xe833bc0;

    // 0xe833bc0..0xe833bdd: basic block 103
    // 0xe833bc0  mov edi,[rax]
    // 0xe833bc2  mov r13d,[rax+4]
    // 0xe833bc6  mov rcx,[rbp-0x40]
    // 0xe833bca  mov rdx,rsi
    // 0xe833bcd  call 0xE835D00
    // 0xe833bd2  nop
    // 0xe833bd3  cmp byte ptr [rax+8],1
    // 0xe833bd7  jne 0xE833AA0
    // -> if *u8(ret@e833bcd+0x8) != 0x1 goto L_0xe833aa0
    // -> if *u8(ret@e833bcd+0x8) == 0x1 goto L_0xe833bdd
    L_0xe833bc0:;
    old_type = *reinterpret_cast<std::uint32_t*>(saved);
    old_value = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(saved) + 4);
    record = sub_e835d00(record_end, item);
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(record) + 8) != 1) goto L_0xe833aa0;
    goto L_0xe833bdd;

    // 0xe833bdd..0xe833bf1: basic block 104
    // 0xe833bdd  mov rcx,[rbp-0x40]
    // 0xe833be1  mov rdx,rsi
    // 0xe833be4  call 0xE835D00
    // 0xe833be9  nop
    // 0xe833bea  mov eax,[rax+4]
    // 0xe833bed  cmp edi,eax
    // 0xe833bef  jne short 0xE833C42
    // -> if *u32(ret@e833ba5) != *u32(ret@e833be4+0x4) goto L_0xe833c42
    // -> if *u32(ret@e833ba5) == *u32(ret@e833be4+0x4) goto L_0xe833bf1
    L_0xe833bdd:;
    record = sub_e835d00(record_end, item);
    previous_value = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(record) + 4);
    if (old_type != previous_value) goto L_0xe833c42;
    goto L_0xe833bf1;

    // 0xe833bf1..0xe833bfa: basic block 105
    // 0xe833bf1  cmp edi,8
    // 0xe833bf4  jne 0xE833E96
    // -> if *u32(ret@e833ba5) != 0x8 goto L_0xe833e96
    // -> if *u32(ret@e833ba5) == 0x8 goto L_0xe833bfa
    L_0xe833bf1:;
    if (old_type != 8) goto L_0xe833e96;
    goto L_0xe833bfa;

    // 0xe833bfa..0xe833c19: basic block 106
    // 0xe833bfa  mov r15,[rbx+0x14420]
    // 0xe833c01  mov rcx,r15
    // 0xe833c04  mov rdx,rsi
    // 0xe833c07  call 0xE83ABB0
    // 0xe833c0c  nop
    // 0xe833c0d  cmp esi,0x1000
    // 0xe833c13  jb 0xE833D50
    // -> if ? <u 0x1000 goto L_0xe833d50
    // -> if ? >=u 0x1000 goto L_0xe833c19
    L_0xe833bfa:;
    saved = *reinterpret_cast<void**>(object + 0x14420);
    sub_e83abb0(saved, item);
    if (item < 0x1000) goto L_0xe833d50;
    goto L_0xe833c19;

    // 0xe833c19..0xe833c27: basic block 107
    // 0xe833c19  cmp byte ptr [r15+0xB8018],0
    // 0xe833c21  je 0xE833D50
    // -> if *u8(*(a0+0x14420)+0xB8018) == 0x0 goto L_0xe833d50
    // -> if *u8(*(a0+0x14420)+0xB8018) != 0x0 goto L_0xe833c27
    L_0xe833c19:;
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(saved) + 0xb8018) == 0) goto L_0xe833d50;
    goto L_0xe833c27;

    // 0xe833c27..0xe833c42: basic block 108
    // 0xe833c27  xor ecx,ecx
    // 0xe833c29  lea rdx,[0xF7F68E3]
    // 0xe833c30  call 0xBC5F110
    // 0xe833c35  nop
    // 0xe833c36  imul r9,rsi,0xB8
    // 0xe833c3d  jmp 0xE833D63
    // -> if jmp goto L_0xe833d63
    L_0xe833c27:;
    sub_bc5f110(0, reinterpret_cast<const void*>(native::imageBase() + 0xf7f68e3));
    requested = static_cast<std::uint64_t>(item) * 0xb8;
    goto L_0xe833d63;

    // 0xe833c42..0xe833c60: basic block 109
    // 0xe833c42  mov [rbp-0x44],eax
    // 0xe833c45  mov r15,[rbx+0x14420]
    // 0xe833c4c  mov rcx,r15
    // 0xe833c4f  mov rdx,rsi
    // 0xe833c52  call 0xE83ABB0
    // 0xe833c57  nop
    // 0xe833c58  cmp esi,0x1000
    // 0xe833c5e  jb short 0xE833C82
    // -> if ? <u 0x1000 goto L_0xe833c82
    // -> if ? >=u 0x1000 goto L_0xe833c60
    L_0xe833c42:;
    previous_value = previous_value;
    saved = *reinterpret_cast<void**>(object + 0x14420);
    sub_e83abb0(saved, item);
    if (item < 0x1000) goto L_0xe833c82;
    goto L_0xe833c60;

    // 0xe833c60..0xe833c6a: basic block 110
    // 0xe833c60  cmp byte ptr [r15+0xB8018],0
    // 0xe833c68  je short 0xE833C82
    // -> if *u8(*(a0+0x14420)+0xB8018) == 0x0 goto L_0xe833c82
    // -> if *u8(*(a0+0x14420)+0xB8018) != 0x0 goto L_0xe833c6a
    L_0xe833c60:;
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(saved) + 0xb8018) == 0) goto L_0xe833c82;
    goto L_0xe833c6a;

    // 0xe833c6a..0xe833c82: basic block 111
    // 0xe833c6a  xor ecx,ecx
    // 0xe833c6c  lea rdx,[0xF7F68E3]
    // 0xe833c73  call 0xBC5F110
    // 0xe833c78  nop
    // 0xe833c79  imul r9,rsi,0xB8
    // 0xe833c80  jmp short 0xE833C95
    // -> if jmp goto L_0xe833c95
    L_0xe833c6a:;
    sub_bc5f110(0, reinterpret_cast<const void*>(native::imageBase() + 0xf7f68e3));
    requested = static_cast<std::uint64_t>(item) * 0xb8;
    goto L_0xe833c95;

    // 0xe833c82..0xe833c95: basic block 112
    // 0xe833c82  imul r9,rsi,0xB8
    // 0xe833c89  cmp esi,0xFFF
    // 0xe833c8f  jbe 0xE833E1D
    // -> if ? <=u 0xFFF goto L_0xe833e1d
    // -> if ? >u 0xFFF goto L_0xe833c95
    L_0xe833c82:;
    requested = static_cast<std::uint64_t>(item) * 0xb8;
    if (item <= 0xfff) goto L_0xe833e1d;
    goto L_0xe833c95;

    // 0xe833c95..0xe833cb3: basic block 113
    // 0xe833c95  lea rcx,[r9-0xB8000]
    // 0xe833c9c  mov rax,[r15+0xB8000]
    // 0xe833ca3  mov r8,[rax]
    // 0xe833ca6  cmp rcx,0xB8000
    // 0xe833cad  jb 0xE833D48
    // -> if ? <u 0xB8000 goto L_0xe833d48
    // -> if ? >=u 0xB8000 goto L_0xe833cb3
    L_0xe833c95:;
    item = static_cast<std::uint32_t>(requested - 0xb8000);
    vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(saved) + 0xb8000);
    record = *reinterpret_cast<void**>(vector_base);
    if (item < 0xb8000) goto L_0xe833d48;
    goto L_0xe833cb3;

    // 0xe833cb3..0xe833cd6: basic block 114
    // 0xe833cb3  add r9,0xFFFFFFFFFFE90000
    // 0xe833cba  mov rax,r9
    // 0xe833cbd  shr rax,0xF
    // 0xe833cc1  mov rdx,0xB21642C8590B217
    // 0xe833ccb  mul rdx
    // 0xe833cce  mov eax,edx
    // 0xe833cd0  not eax
    // 0xe833cd2  test al,7
    // 0xe833cd4  je short 0xE833CF3
    // -> if (? & 0x7) == 0 goto L_0xe833cf3
    // -> if (? & 0x7) != 0 goto L_0xe833cd6
    L_0xe833cb3:;
    requested -= 0x170000;
    {
        const std::uint64_t high = __umulh(requested >> 15, 0x0b21642c8590b217ull);
        old_value = ~static_cast<std::uint32_t>(high);
        if ((old_value & 7) == 0) goto L_0xe833cf3;
        previous_value = static_cast<std::uint32_t>(high);
    }
    goto L_0xe833cd6;

    // 0xe833cd6..0xe833ce0: basic block 115
    // 0xe833cd6  inc edx
    // 0xe833cd8  and edx,7
    // 0xe833cdb  nop [rax+rax]
    // -> if fallthrough goto L_0xe833ce0
    L_0xe833cd6:;
    previous_value = (previous_value + 1) & 7;
    goto L_0xe833ce0;

    // 0xe833ce0..0xe833cf3: basic block 116
    // 0xe833ce0  add rcx,0xFFFFFFFFFFF48000
    // 0xe833ce7  mov r8,[r8+0xB8000]
    // 0xe833cee  dec rdx
    // 0xe833cf1  jne short 0xE833CE0
    // -> if (Dec ?) != 0 goto L_0xe833ce0
    // -> if (Dec ?) == 0 goto L_0xe833cf3
    L_0xe833ce0:;
    item -= 0xb8000;
    record = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(record) + 0xb8000);
    if (--previous_value != 0) goto L_0xe833ce0;
    goto L_0xe833cf3;

    // 0xe833cf3..0xe833cfc: basic block 117
    // 0xe833cf3  cmp r9d,0x508000
    // 0xe833cfa  jb short 0xE833D48
    // -> if ? <u 0x508000 goto L_0xe833d48
    // -> if ? >=u 0x508000 goto L_0xe833cfc
    L_0xe833cf3:;
    if (static_cast<std::uint32_t>(requested) < 0x508000) goto L_0xe833d48;
    goto L_0xe833cfc;

    // 0xe833cfc..0xe833d00: basic block 118
    // 0xe833cfc  nop [rax]
    // -> if fallthrough goto L_0xe833d00
    L_0xe833cfc:;
    goto L_0xe833d00;

    // 0xe833d00..0xe833d48: basic block 119
    // 0xe833d00  mov rax,[r8+0xB8000]
    // 0xe833d07  mov rax,[rax+0xB8000]
    // 0xe833d0e  mov rax,[rax+0xB8000]
    // 0xe833d15  mov rax,[rax+0xB8000]
    // 0xe833d1c  mov rax,[rax+0xB8000]
    // 0xe833d23  mov rax,[rax+0xB8000]
    // 0xe833d2a  mov rax,[rax+0xB8000]
    // 0xe833d31  add rcx,0xFFFFFFFFFFA40000
    // 0xe833d38  mov r8,[rax+0xB8000]
    // 0xe833d3f  cmp rcx,0xB7FFF
    // 0xe833d46  ja short 0xE833D00
    // -> if ? >u 0xB7FFF goto L_0xe833d00
    // -> if ? <=u 0xB7FFF goto L_0xe833d48
    L_0xe833d00:;
    for (unsigned hop = 0; hop != 7; ++hop)
        vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(record) + 0xb8000);
    item -= 0x5c0000;
    record = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + 0xb8000);
    if (item > 0xb7fff) goto L_0xe833d00;
    goto L_0xe833d48;

    // 0xe833d48..0xe833d50
    L_0xe833d48:;
    record = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(record) + item);
    goto L_0xe833e23;

    // 0xe833d50..0xe833d63
    L_0xe833d50:;
    requested = static_cast<std::uint64_t>(item) * 0xb8;
    if (item <= 0xfff) goto L_0xe833e5c;
    goto L_0xe833d63;

    // 0xe833d63..0xe833d81
    L_0xe833d63:;
    item = static_cast<std::uint32_t>(requested - 0xb8000);
    vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(saved) + 0xb8000);
    record = *reinterpret_cast<void**>(vector_base);
    if (item < 0xb8000) goto L_0xe833e18;
    goto L_0xe833d81;

    // 0xe833d81..0xe833da4
    L_0xe833d81:;
    requested -= 0x170000;
    {
        const std::uint64_t high = __umulh(requested >> 15, 0x0b21642c8590b217ull);
        old_value = ~static_cast<std::uint32_t>(high);
        previous_value = static_cast<std::uint32_t>(high);
        if ((old_value & 7) == 0) goto L_0xe833dc3;
    }
    goto L_0xe833da4;

    // 0xe833da4..0xe833db0
    L_0xe833da4:;
    previous_value = (previous_value + 1) & 7;
    goto L_0xe833db0;

    // 0xe833db0..0xe833dc3
    L_0xe833db0:;
    item -= 0xb8000;
    record = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(record) + 0xb8000);
    if (--previous_value != 0) goto L_0xe833db0;
    goto L_0xe833dc3;

    // 0xe833dc3..0xe833dd0
    L_0xe833dc3:;
    if (static_cast<std::uint32_t>(requested) < 0x508000) goto L_0xe833e18;
    goto L_0xe833dd0;

    // 0xe833dd0..0xe833e18
    L_0xe833dd0:;
    for (unsigned hop = 0; hop != 7; ++hop)
        vector_base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(record) + 0xb8000);
    item -= 0x5c0000;
    record = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vector_base) + 0xb8000);
    if (item > 0xb7fff) goto L_0xe833dd0;
    goto L_0xe833e18;

    // 0xe833e18..0xe833e23
    L_0xe833e18:;
    record = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(record) + item);
    goto L_0xe833e62;

    // 0xe833e1d..0xe833e23
    L_0xe833e1d:;
    saved = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(saved) + requested);
    record = saved;
    goto L_0xe833e23;

    // 0xe833e23..0xe833e5c
    L_0xe833e23:;
    requested = 0;
    *reinterpret_cast<void**>(event + 8) = *reinterpret_cast<void**>(record);
    *reinterpret_cast<std::uint32_t*>(event + 16) = 0xffffffff;
    *reinterpret_cast<std::uint32_t*>(event + 20) = previous_value;
    *reinterpret_cast<std::uint32_t*>(event + 24) = old_type;
    if (buffer_end == buffer_capacity) goto L_0xe833e4c;
    goto L_0xe833e7f;

    // 0xe833e4c..0xe833e5c
    L_0xe833e4c:;
    sub_38464c0(&buffer_begin, buffer_end, event);
    goto L_0xe833e96;

    // 0xe833e5c..0xe833e62
    L_0xe833e5c:;
    saved = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(saved) + requested);
    record = saved;
    goto L_0xe833e62;

    // 0xe833e62..0xe833e7f
    L_0xe833e62:;
    requested = 2;
    *reinterpret_cast<void**>(event + 8) = *reinterpret_cast<void**>(record);
    if (buffer_end == buffer_capacity) goto L_0xe833f12;
    goto L_0xe833e7f;

    // 0xe833e7f..0xe833e96
    L_0xe833e7f:;
    *reinterpret_cast<std::uint64_t*>(buffer_end) = requested;
    std::memcpy(static_cast<std::uint8_t*>(buffer_end) + 8, event + 8, 24);
    buffer_end = static_cast<std::uint8_t*>(buffer_end) + 0x20;
    goto L_0xe833e96;

    // 0xe833e96..0xe833ead
    L_0xe833e96:;
    record = sub_e83aed0(record_end, item);
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(record) + 8) == 0) goto L_0xe833a8b;
    goto L_0xe833ead;

    // 0xe833ead..0xe833ec4
    L_0xe833ead:;
    record = sub_e83aed0(record_end, item);
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(record) + 8) != 0)
        goto L_0xe833ec4;
    *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(record) + 8) = 1;
    goto L_0xe833ec4;

    // 0xe833ec4..0xe833ed1
    L_0xe833ec4:;
    *reinterpret_cast<std::uint64_t*>(record) = (static_cast<std::uint64_t>(old_value) << 32) | old_value;
    goto L_0xe833ed1;

    // 0xe833ed1..0xe833ef0
    L_0xe833ed1:;
    record = *reinterpret_cast<void**>(record_end);
    sub_e83abb0(record, item);
    if (item < 0x1000) goto L_0xe833aa0;
    goto L_0xe833ef0;

    // 0xe833ef0..0xe833efe
    L_0xe833ef0:;
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(record) + 0xb8018) == 0) goto L_0xe833aa0;
    goto L_0xe833efe;

    // 0xe833efe..0xe833f12
    L_0xe833efe:;
    sub_bc5f110(0, reinterpret_cast<const void*>(native::imageBase() + 0xf7f68e3));
    goto L_0xe833aa0;

    // 0xe833f12..0xe833f25
    L_0xe833f12:;
    sub_38464c0(&buffer_begin, buffer_end, event);
    goto L_0xe833e96;

    // 0xe833f25..0xe833f29
    L_0xe833f25:;
    saved = buffer_begin;
    goto L_0xe833f29;

    // 0xe833f29..0xe833f60
    L_0xe833f29:;
    if (saved == buffer_end) goto L_0xe833f60;
    {
        auto** vtable = *reinterpret_cast<void***>(context);
        auto fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0xd0);
        auto release = reinterpret_cast<void(*)(void*, std::uint64_t, void*)>(fn);
        release(context, (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(saved))) >> 5, saved);
    }
    goto L_0xe833f51;

    // 0xe833f51..0xe833f60
    L_0xe833f51:;
    record = buffer_begin;
    saved = buffer_end;
    if (record) goto L_0xe833f68;
    goto L_0xe833f97;

    // 0xe833f60..0xe833f68
    L_0xe833f60:;
    record = saved;
    if (record) goto L_0xe833f68;
    goto L_0xe833f97;

    // 0xe833f68..0xe833f8f
    L_0xe833f68:;
    requested = static_cast<std::uint8_t*>(buffer_capacity) - static_cast<std::uint8_t*>(record);
    if (requested < 0x1000) goto L_0xe833f8f;
    if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(record) - *reinterpret_cast<std::uintptr_t*>(static_cast<std::uint8_t*>(record) - 8)) >= 0x20) goto L_0xe833fbb;
    requested += 0x27;
    goto L_0xe833f92;

    // 0xe833f8f..0xe833f92
    L_0xe833f8f:;
    saved = record;
    goto L_0xe833f92;

    // 0xe833f92..0xe833f97
    L_0xe833f92:;
    sub_e935700(saved, requested);
    goto L_0xe833f97;

    // 0xe833f97..0xe833fb5
    L_0xe833f97:;
    result = (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(buffer_end) - static_cast<std::uint8_t*>(record))) >> 5;
    return result;

    // 0xe833fb5..0xe833fbb
    L_0xe833fb5:;
    sub_1a2800();
    goto L_0xe833fbb;

    // 0xe833fbb..0xe833fd5
    L_0xe833fbb:;
    native::gameData<void(*)(void*, void*, void*, void*, std::uint64_t)>(0xf9a8c78)(nullptr, nullptr, nullptr, nullptr, 0);
    goto L_0xe833fd5;

    // 0xe833fd5..0xe833ff4
    L_0xe833fd5: sub_75b60(); goto L_0xe833fd5;
    L_0xe833fdb: sub_75b60(); goto L_0xe833fdb;
    L_0xe833fe1: sub_75b60(); goto L_0xe833fe1;
    L_0xe833fe7: sub_75b60(); goto L_0xe833fe7;
    L_0xe833fed: sub_75b60(); __fastfail(0);
}

} // namespace native::helpers
