// LIFT 0xc25ad50 size 0x322 1.26.62.01 sub_c25ad50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25ad50.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Direct game functions invoked by the lifted body. The testing DLL resolves
// each of these by its sub_<rva> mangled name; arguments are exactly the
// registers the disassembly sets up at each call site.
extern "C" void sub_58f330(void* vec, void* where, void* value);
extern "C" void sub_111190(void* vec, void* where, void* value);
extern "C" void sub_78ed0();
extern "C" void sub_1a2800();
extern "C" void sub_c260f60(void* sink);
extern "C" void sub_e935700(void* block);

static_assert(sizeof(void*) == 8, "sub_c25ad50 runs in the x64 ABI");

LIFT_FN(sub_c25ad50, "sub_c25ad50", 0xc25ad50, sub_c25ad50, nullptr);

// Verbatim call instructions from the disassembly of [0xc25ad50, 0xc25b072) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25adf3  call 0x58F330
0xc25aeaf  call 0xC260F60
0xc25aed8  call qword ptr [0xF99FFA0]
0xc25aef2  call qword ptr [0xF99FFA0]
0xc25af33  call 0x111190
0xc25af7e  call qword ptr [0xF99FFA0]
0xc25afe1  call qword ptr [0xF99FFA0]
0xc25aff7  call qword ptr [0xF99FFA0]
0xc25b02e  call 0xE935700
0xc25b04c  call 0x78ED0
0xc25b052  call 0x1A2800
0xc25b06b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc25ad50, 0xc25b072) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_c25ad50(void* a0, void* a1, void* a2) {
    struct Vec { void* begin; void* end; void* cap; };
    Vec tmp{nullptr, nullptr, nullptr};

    std::uint8_t* srcBegin = nullptr;
    std::uint8_t* srcEnd = nullptr;
    std::uint8_t* it = nullptr;
    void* srcObj = nullptr;
    void* dstSlot = nullptr;
    void* ctrl = nullptr;
    void* ctx = nullptr;
    void* localObj = nullptr;
    void* localCtrl = nullptr;
    std::uint8_t* beg = nullptr;
    std::uint8_t* endp = nullptr;
    std::uint8_t* it2 = nullptr;
    std::uint8_t* end2 = nullptr;
    void* g = nullptr;
    void* dstEnd = nullptr;
    void* rc = nullptr;
    std::uint8_t* it3 = nullptr;
    std::uint8_t* end3 = nullptr;
    std::uint64_t rax3 = 0;
    std::uint64_t rdx3 = 0;
    void* res = nullptr;
    // 0xc25ad50..0xc25ada4: basic block 0
    // 0xc25ad50  push rbp
    // 0xc25ad51  push r15
    // 0xc25ad53  push r14
    // 0xc25ad55  push r12
    // 0xc25ad57  push rsi
    // 0xc25ad58  push rdi
    // 0xc25ad59  push rbx
    // 0xc25ad5a  sub rsp,0x80
    // 0xc25ad61  lea rbp,[rsp+0x80]
    // 0xc25ad69  movaps [rbp-0x10],xmm6
    // 0xc25ad6d  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xc25ad75  mov rsi,r8
    // 0xc25ad78  mov r12,rdx
    // 0xc25ad7b  mov rdi,rcx
    // 0xc25ad7e  xorps xmm6,xmm6
    // 0xc25ad81  movaps [rbp-0x30],xmm6
    // 0xc25ad85  mov qword ptr [rbp-0x20],0
    // 0xc25ad8d  mov r14,[r8]
    // 0xc25ad90  mov r15,[r8+8]
    // 0xc25ad94  shl r14,4
    // 0xc25ad98  add r14,r15
    // 0xc25ad9b  lea rbx,[rbp-0x30]
    // 0xc25ad9f  cmp r15,r14
    // 0xc25ada2  jne short 0xC25ADCC
    // -> if *(a2+0x8) != ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25adcc
    // -> if *(a2+0x8) == ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25ada4
    // translated
    L_0xc25ad50:;
    srcBegin = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(a2) + 8);
    srcEnd = srcBegin + (*reinterpret_cast<std::uint64_t*>(a2) << 4);
    it = srcBegin;
    if (it != srcEnd) goto L_0xc25adcc;
    goto L_0xc25ae02;

    // 0xc25ada4..0xc25ada6: basic block 1
    // 0xc25ada4  jmp short 0xC25AE02
    // -> if jmp goto L_0xc25ae02
    // translated
    L_0xc25ada4:;
    goto L_0xc25ae02;

    // 0xc25ada6..0xc25adb0: basic block 2
    // 0xc25ada6  nop [rax+rax]
    // -> if fallthrough goto L_0xc25adb0
    // translated
    L_0xc25ada6:;
    goto L_0xc25adb0;

    // 0xc25adb0..0xc25adcc: basic block 3
    // 0xc25adb0  mov rax,[r8]
    // 0xc25adb3  mov [rdx],rax
    // 0xc25adb6  mov rax,[r8+8]
    // 0xc25adba  mov [rdx+8],rax
    // 0xc25adbe  add qword ptr [rbp-0x28],0x10
    // 0xc25adc3  add r15,0x10
    // 0xc25adc7  cmp r15,r14
    // 0xc25adca  je short 0xC25AE02
    // -> if ? == ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25ae02
    // -> if ? != ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25adcc
    // translated
    L_0xc25adb0:;
    *reinterpret_cast<void**>(dstSlot) = *reinterpret_cast<void**>(srcObj);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dstSlot) + 8) =
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(srcObj) + 8);
    tmp.end = reinterpret_cast<std::uint8_t*>(tmp.end) + 0x10;
    it += 0x10;
    if (it == srcEnd) goto L_0xc25ae02;
    goto L_0xc25adcc;

    // 0xc25adcc..0xc25add9: basic block 4
    // 0xc25adcc  mov r8,[r15]
    // 0xc25adcf  mov rdx,[rbp-0x28]
    // 0xc25add3  cmp rdx,[rbp-0x20]
    // 0xc25add7  je short 0xC25ADF0
    // -> if ? == ? goto L_0xc25adf0
    // -> if ? != ? goto L_0xc25add9
    // translated
    L_0xc25adcc:;
    srcObj = *reinterpret_cast<void**>(it);
    dstSlot = tmp.end;
    if (dstSlot == tmp.cap) goto L_0xc25adf0;

    // 0xc25add9..0xc25ade5: basic block 5
    // 0xc25add9  movups [rdx],xmm6
    // 0xc25addc  mov rax,[r8+8]
    // 0xc25ade0  test rax,rax
    // 0xc25ade3  je short 0xC25ADB0
    // -> if ? == 0 goto L_0xc25adb0
    // -> if ? != 0 goto L_0xc25ade5
    // translated
    L_0xc25add9:;
    *reinterpret_cast<std::uint64_t*>(dstSlot) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dstSlot) + 8) = 0;
    ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(srcObj) + 8);
    if (ctrl == nullptr) goto L_0xc25adb0;

    // 0xc25ade5..0xc25adeb: basic block 6
    // 0xc25ade5  lock inc dword ptr [rax+8]
    // 0xc25ade9  jmp short 0xC25ADB0
    // -> if jmp goto L_0xc25adb0
    // translated
    L_0xc25ade5:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 8));
    goto L_0xc25adb0;

    // 0xc25adeb..0xc25adf0: basic block 7
    // 0xc25adeb  nop [rax+rax]
    // -> if fallthrough goto L_0xc25adf0
    // translated
    L_0xc25adeb:;
    goto L_0xc25adf0;

    // 0xc25adf0..0xc25ae02: basic block 8
    // 0xc25adf0  mov rcx,rbx
    // 0xc25adf3  call 0x58F330
    // 0xc25adf8  nop
    // 0xc25adf9  add r15,0x10
    // 0xc25adfd  cmp r15,r14
    // 0xc25ae00  jne short 0xC25ADCC
    // -> if ? != ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25adcc
    // -> if ? == ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25ae02
    // translated
    L_0xc25adf0:;
    sub_58f330(&tmp, dstSlot, srcObj);
    it += 0x10;
    if (it != srcEnd) goto L_0xc25adcc;
    goto L_0xc25ae02;

    // 0xc25ae02..0xc25ae1a: basic block 9
    // 0xc25ae02  mov rbx,[rbp-0x30]
    // 0xc25ae06  mov r14,[rbp-0x28]
    // 0xc25ae0a  mov rax,r14
    // 0xc25ae0d  sub rax,rbx
    // 0xc25ae10  cmp rax,0xFFFFFFFFFFFFFFF0
    // 0xc25ae14  je 0xC25B04C
    // -> if ? == -0x10 goto L_0xc25b04c
    // -> if ? != -0x10 goto L_0xc25ae1a
    // translated
    L_0xc25ae02:;
    beg = reinterpret_cast<std::uint8_t*>(tmp.begin);
    endp = reinterpret_cast<std::uint8_t*>(tmp.end);
    if ((std::uint64_t)(endp - beg) == 0xFFFFFFFFFFFFFFF0ULL) goto L_0xc25b04c;

    // 0xc25ae1a..0xc25ae2e: basic block 10
    // 0xc25ae1a  test rbx,rbx
    // 0xc25ae1d  setne al
    // 0xc25ae20  test r14,r14
    // 0xc25ae23  sete cl
    // 0xc25ae26  or cl,al
    // 0xc25ae28  je 0xC25B04C
    // -> if (Or ?) == 0 goto L_0xc25b04c
    // -> if (Or ?) != 0 goto L_0xc25ae2e
    // translated
    L_0xc25ae1a:;
    if (beg == nullptr && endp != nullptr) goto L_0xc25b04c;

    // 0xc25ae2e..0xc25ae42: basic block 11
    // 0xc25ae2e  test rbx,rbx
    // 0xc25ae31  setne al
    // 0xc25ae34  cmp r14,rbx
    // 0xc25ae37  sete cl
    // 0xc25ae3a  or cl,al
    // 0xc25ae3c  je 0xC25B04C
    // -> if (Or ?) == 0 goto L_0xc25b04c
    // -> if (Or ?) != 0 goto L_0xc25ae42
    // translated
    L_0xc25ae2e:;
    if (beg == nullptr && endp != beg) goto L_0xc25b04c;

    // 0xc25ae42..0xc25ae4b: basic block 12
    // 0xc25ae42  cmp r14,rbx
    // 0xc25ae45  je 0xC25AEFD
    // -> if ? == ? goto L_0xc25aefd
    // -> if ? != ? goto L_0xc25ae4b
    // translated
    L_0xc25ae42:;
    if (endp == beg) goto L_0xc25aefd;

    // 0xc25ae4b..0xc25ae56: basic block 13
    // 0xc25ae4b  mov rax,[rdi]
    // 0xc25ae4e  mov r15,[rax]
    // 0xc25ae51  xorps xmm6,xmm6
    // 0xc25ae54  jmp short 0xC25AE6D
    // -> if jmp goto L_0xc25ae6d
    // translated
    L_0xc25ae4b:;
    ctx = *reinterpret_cast<void**>(*reinterpret_cast<void**>(a0));
    goto L_0xc25ae6d;

    // 0xc25ae56..0xc25ae60: basic block 14
    // 0xc25ae56  nop [rax+rax]
    // -> if fallthrough goto L_0xc25ae60
    // translated
    L_0xc25ae56:;
    goto L_0xc25ae6d;

    // 0xc25ae60..0xc25ae6d: basic block 15
    // 0xc25ae60  add rbx,0x10
    // 0xc25ae64  cmp rbx,r14
    // 0xc25ae67  je 0xC25AEFD
    // -> if ? == ? goto L_0xc25aefd
    // -> if ? != ? goto L_0xc25ae6d
    // translated
    L_0xc25ae60:;
    beg += 0x10;
    if (beg == endp) goto L_0xc25aefd;
    goto L_0xc25ae6d;

    // 0xc25ae6d..0xc25ae7a: basic block 16
    // 0xc25ae6d  movaps [rbp-0x50],xmm6
    // 0xc25ae71  mov rax,[rbx+8]
    // 0xc25ae75  test rax,rax
    // 0xc25ae78  je short 0xC25AE90
    // -> if ? == 0 goto L_0xc25ae90
    // -> if ? != 0 goto L_0xc25ae7a
    // translated
    L_0xc25ae6d:;
    localObj = nullptr;
    localCtrl = nullptr;
    ctrl = *reinterpret_cast<void**>(beg + 8);
    if (ctrl == nullptr) goto L_0xc25ae90;

    // 0xc25ae7a..0xc25ae84: basic block 17
    // 0xc25ae7a  lock inc dword ptr [rax+8]
    // 0xc25ae7e  mov rax,[rbx+8]
    // 0xc25ae82  jmp short 0xC25AE92
    // -> if jmp goto L_0xc25ae92
    // translated
    L_0xc25ae7a:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 8));
    ctrl = *reinterpret_cast<void**>(beg + 8);
    goto L_0xc25ae92;

    // 0xc25ae84..0xc25ae90: basic block 18
    // 0xc25ae84  nop [rax+rax]
    // -> if fallthrough goto L_0xc25ae90
    // translated
    L_0xc25ae84:;
    goto L_0xc25ae90;

    // 0xc25ae90..0xc25ae92: basic block 19
    // 0xc25ae90  xor eax,eax
    // -> if fallthrough goto L_0xc25ae92
    // translated
    L_0xc25ae90:;
    ctrl = nullptr;
    goto L_0xc25ae92;

    // 0xc25ae92..0xc25aea0: basic block 20
    // 0xc25ae92  mov rcx,[rbx]
    // 0xc25ae95  mov [rbp-0x50],rcx
    // 0xc25ae99  mov [rbp-0x48],rax
    // 0xc25ae9d  nop [rax]
    // -> if fallthrough goto L_0xc25aea0
    // translated
    L_0xc25ae92:;
    localObj = *reinterpret_cast<void**>(beg);
    localCtrl = ctrl;
    goto L_0xc25aea0;

    // 0xc25aea0..0xc25aeab: basic block 21
    // 0xc25aea0  mov rax,[rbp-0x50]
    // 0xc25aea4  movzx eax,byte ptr [rax]
    // 0xc25aea7  test al,1
    // 0xc25aea9  jne short 0xC25AEC0
    // -> if (? & 0x1) != 0 goto L_0xc25aec0
    // -> if (? & 0x1) == 0 goto L_0xc25aeab
    // translated
    L_0xc25aea0:;
    if ((*reinterpret_cast<std::uint8_t*>(localObj) & 1) != 0) goto L_0xc25aec0;

    // 0xc25aeab..0xc25aeb7: basic block 22
    // 0xc25aeab  mov rcx,[r15+0x10]
    // 0xc25aeaf  call 0xC260F60
    // 0xc25aeb4  nop
    // 0xc25aeb5  jmp short 0xC25AEA0
    // -> if jmp goto L_0xc25aea0
    // translated
    L_0xc25aeab:;
    sub_c260f60(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(ctx) + 0x10));
    goto L_0xc25aea0;

    // 0xc25aeb7..0xc25aec0: basic block 23
    // 0xc25aeb7  nop [rax+rax]
    // -> if fallthrough goto L_0xc25aec0
    // translated
    L_0xc25aeb7:;
    goto L_0xc25aec0;

    // 0xc25aec0..0xc25aec9: basic block 24
    // 0xc25aec0  mov rdi,[rbp-0x48]
    // 0xc25aec4  test rdi,rdi
    // 0xc25aec7  je short 0xC25AE60
    // -> if ? == 0 goto L_0xc25ae60
    // -> if ? != 0 goto L_0xc25aec9
    // translated
    L_0xc25aec0:;
    ctrl = localCtrl;
    if (ctrl == nullptr) goto L_0xc25ae60;

    // 0xc25aec9..0xc25aecf: basic block 25
    // 0xc25aec9  lock dec dword ptr [rdi+8]
    // 0xc25aecd  jne short 0xC25AE60
    // -> if (Dec ?) != 0 goto L_0xc25ae60
    // -> if (Dec ?) == 0 goto L_0xc25aecf
    // translated
    L_0xc25aec9:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 8)) != 0) goto L_0xc25ae60;

    // 0xc25aecf..0xc25aee8: basic block 26
    // 0xc25aecf  mov rax,[rdi]
    // 0xc25aed2  mov rax,[rax]
    // 0xc25aed5  mov rcx,rdi
    // 0xc25aed8  call qword ptr [0xF99FFA0]
    // 0xc25aede  lock dec dword ptr [rdi+0xC]
    // 0xc25aee2  jne 0xC25AE60
    // -> if (Dec ?) != 0 goto L_0xc25ae60
    // -> if (Dec ?) == 0 goto L_0xc25aee8
    // translated
    L_0xc25aecf:;
    {
        void* fnp = **reinterpret_cast<void***>(ctrl);
        reinterpret_cast<void (*)(void*)>(fnp)(ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 0xc)) != 0) goto L_0xc25ae60;

    // 0xc25aee8..0xc25aefd: basic block 27
    // 0xc25aee8  mov rax,[rdi]
    // 0xc25aeeb  mov rax,[rax+8]
    // 0xc25aeef  mov rcx,rdi
    // 0xc25aef2  call qword ptr [0xF99FFA0]
    // 0xc25aef8  jmp 0xC25AE60
    // -> if jmp goto L_0xc25ae60
    // translated
    L_0xc25aee8:;
    {
        void* vt = *reinterpret_cast<void**>(ctrl);
        void* fnp = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8);
        reinterpret_cast<void (*)(void*)>(fnp)(ctrl);
    }
    goto L_0xc25ae60;

    // 0xc25aefd..0xc25af22: basic block 28
    // 0xc25aefd  xorps xmm0,xmm0
    // 0xc25af00  movups [r12],xmm0
    // 0xc25af05  mov qword ptr [r12+0x10],0
    // 0xc25af0e  mov rdi,[rsi]
    // 0xc25af11  mov rsi,[rsi+8]
    // 0xc25af15  shl rdi,4
    // 0xc25af19  add rdi,rsi
    // 0xc25af1c  mov [rbp-0x40],r12
    // 0xc25af20  jmp short 0xC25AF41
    // -> if jmp goto L_0xc25af41
    // translated
    L_0xc25aefd:;
    *reinterpret_cast<void**>(a1) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 8) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 0x10) = nullptr;
    it2 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(a2) + 8);
    end2 = it2 + (*reinterpret_cast<std::uint64_t*>(a2) << 4);
    goto L_0xc25af41;

    // 0xc25af22..0xc25af30: basic block 29
    // 0xc25af22  nop [rax+rax]
    // -> if fallthrough goto L_0xc25af30
    // translated
    L_0xc25af22:;
    goto L_0xc25af30;

    // 0xc25af30..0xc25af39: basic block 30
    // 0xc25af30  mov rcx,r12
    // 0xc25af33  call 0x111190
    // 0xc25af38  nop
    // -> if fallthrough goto L_0xc25af39
    // translated
    L_0xc25af30:;
    sub_111190(a1, dstEnd, g);
    goto L_0xc25af39;

    // 0xc25af39..0xc25af41: basic block 31
    // 0xc25af39  add rsi,0x10
    // 0xc25af3d  mov r12,[rbp-0x40]
    // -> if fallthrough goto L_0xc25af41
    // translated
    L_0xc25af39:;
    it2 += 0x10;
    goto L_0xc25af41;

    // 0xc25af41..0xc25af46: basic block 32
    // 0xc25af41  cmp rsi,rdi
    // 0xc25af44  je short 0xC25AF99
    // -> if ? == ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25af99
    // -> if ? != ((*(a2) << 0x4) + *(a2+0x8)) goto L_0xc25af46
    // translated
    L_0xc25af41:;
    if (it2 == end2) goto L_0xc25af99;

    // 0xc25af46..0xc25af53: basic block 33
    // 0xc25af46  mov rax,[rsi]
    // 0xc25af49  cmp byte ptr [rax+0x20],0
    // 0xc25af4d  je 0xC25B052
    // -> if ? == 0x0 goto L_0xc25b052
    // -> if ? != 0x0 goto L_0xc25af53
    // translated
    L_0xc25af46:;
    srcObj = *reinterpret_cast<void**>(it2);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(srcObj) + 0x20) == 0) goto L_0xc25b052;

    // 0xc25af53..0xc25af63: basic block 34
    // 0xc25af53  mov r8,[rax+0x10]
    // 0xc25af57  mov rdx,[r12+8]
    // 0xc25af5c  cmp rdx,[r12+0x10]
    // 0xc25af61  je short 0xC25AF30
    // -> if ? == ? goto L_0xc25af30
    // -> if ? != ? goto L_0xc25af63
    // translated
    L_0xc25af53:;
    g = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(srcObj) + 0x10);
    dstEnd = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 8);
    if (dstEnd == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 0x10)) goto L_0xc25af30;

    // 0xc25af63..0xc25af74: basic block 35
    // 0xc25af63  mov qword ptr [rdx+0x38],0
    // 0xc25af6b  mov rcx,[r8+0x38]
    // 0xc25af6f  test rcx,rcx
    // 0xc25af72  je short 0xC25AF91
    // -> if ? == 0 goto L_0xc25af91
    // -> if ? != 0 goto L_0xc25af74
    // translated
    L_0xc25af63:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dstEnd) + 0x38) = nullptr;
    rc = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(g) + 0x38);
    if (rc == nullptr) goto L_0xc25af91;

    // 0xc25af74..0xc25af91: basic block 36
    // 0xc25af74  mov rax,[rcx]
    // 0xc25af77  mov rax,[rax]
    // 0xc25af7a  mov [rbp-0x38],rdx
    // 0xc25af7e  call qword ptr [0xF99FFA0]
    // 0xc25af84  nop
    // 0xc25af85  mov rcx,[rbp-0x38]
    // 0xc25af89  mov [rcx+0x38],rax
    // 0xc25af8d  mov r12,[rbp-0x40]
    // -> if fallthrough goto L_0xc25af91
    // translated
    L_0xc25af74:;
    {
        void* fnp = **reinterpret_cast<void***>(rc);
        res = reinterpret_cast<void* (*)(void*)>(fnp)(rc);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dstEnd) + 0x38) = res;

    // 0xc25af91..0xc25af99: basic block 37
    // 0xc25af91  add qword ptr [r12+8],0x40
    // 0xc25af97  jmp short 0xC25AF39
    // -> if jmp goto L_0xc25af39
    // translated
    L_0xc25af91:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 8) =
        reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 8)) + 0x40;
    goto L_0xc25af39;

    // 0xc25af99..0xc25afa6: basic block 38
    // 0xc25af99  mov rsi,[rbp-0x30]
    // 0xc25af9d  test rsi,rsi
    // 0xc25afa0  je 0xC25B033
    // -> if ? == 0 goto L_0xc25b033
    // -> if ? != 0 goto L_0xc25afa6
    // translated
    L_0xc25af99:;
    it3 = reinterpret_cast<std::uint8_t*>(tmp.begin);
    if (it3 == nullptr) goto L_0xc25b033;

    // 0xc25afa6..0xc25afaf: basic block 39
    // 0xc25afa6  mov rbx,[rbp-0x28]
    // 0xc25afaa  cmp rsi,rbx
    // 0xc25afad  jne short 0xC25AFC9
    // -> if ? != ? goto L_0xc25afc9
    // -> if ? == ? goto L_0xc25afaf
    // translated
    L_0xc25afa6:;
    end3 = reinterpret_cast<std::uint8_t*>(tmp.end);
    if (it3 != end3) goto L_0xc25afc9;

    // 0xc25afaf..0xc25afb1: basic block 40
    // 0xc25afaf  jmp short 0xC25B003
    // -> if jmp goto L_0xc25b003
    // translated
    L_0xc25afaf:;
    goto L_0xc25b003;

    // 0xc25afb1..0xc25afc0: basic block 41
    // 0xc25afb1  nop [rax+rax]
    // -> if fallthrough goto L_0xc25afc0
    // translated
    L_0xc25afb1:;
    goto L_0xc25afc0;

    // 0xc25afc0..0xc25afc9: basic block 42
    // 0xc25afc0  add rsi,0x10
    // 0xc25afc4  cmp rsi,rbx
    // 0xc25afc7  je short 0xC25AFFF
    // -> if ? == ? goto L_0xc25afff
    // -> if ? != ? goto L_0xc25afc9
    // translated
    L_0xc25afc0:;
    it3 += 0x10;
    if (it3 == end3) goto L_0xc25afff;
    goto L_0xc25afc9;

    // 0xc25afc9..0xc25afd2: basic block 43
    // 0xc25afc9  mov rdi,[rsi+8]
    // 0xc25afcd  test rdi,rdi
    // 0xc25afd0  je short 0xC25AFC0
    // -> if ? == 0 goto L_0xc25afc0
    // -> if ? != 0 goto L_0xc25afd2
    // translated
    L_0xc25afc9:;
    ctrl = *reinterpret_cast<void**>(it3 + 8);
    if (ctrl == nullptr) goto L_0xc25afc0;

    // 0xc25afd2..0xc25afd8: basic block 44
    // 0xc25afd2  lock dec dword ptr [rdi+8]
    // 0xc25afd6  jne short 0xC25AFC0
    // -> if (Dec ?) != 0 goto L_0xc25afc0
    // -> if (Dec ?) == 0 goto L_0xc25afd8
    // translated
    L_0xc25afd2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 8)) != 0) goto L_0xc25afc0;

    // 0xc25afd8..0xc25afed: basic block 45
    // 0xc25afd8  mov rax,[rdi]
    // 0xc25afdb  mov rax,[rax]
    // 0xc25afde  mov rcx,rdi
    // 0xc25afe1  call qword ptr [0xF99FFA0]
    // 0xc25afe7  lock dec dword ptr [rdi+0xC]
    // 0xc25afeb  jne short 0xC25AFC0
    // -> if (Dec ?) != 0 goto L_0xc25afc0
    // -> if (Dec ?) == 0 goto L_0xc25afed
    // translated
    L_0xc25afd8:;
    {
        void* fnp = **reinterpret_cast<void***>(ctrl);
        reinterpret_cast<void (*)(void*)>(fnp)(ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 0xc)) != 0) goto L_0xc25afc0;

    // 0xc25afed..0xc25afff: basic block 46
    // 0xc25afed  mov rax,[rdi]
    // 0xc25aff0  mov rax,[rax+8]
    // 0xc25aff4  mov rcx,rdi
    // 0xc25aff7  call qword ptr [0xF99FFA0]
    // 0xc25affd  jmp short 0xC25AFC0
    // -> if jmp goto L_0xc25afc0
    // translated
    L_0xc25afed:;
    {
        void* vt = *reinterpret_cast<void**>(ctrl);
        void* fnp = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8);
        reinterpret_cast<void (*)(void*)>(fnp)(ctrl);
    }
    goto L_0xc25afc0;

    // 0xc25afff..0xc25b003: basic block 47
    // 0xc25afff  mov rsi,[rbp-0x30]
    // -> if fallthrough goto L_0xc25b003
    // translated
    L_0xc25afff:;
    it3 = reinterpret_cast<std::uint8_t*>(tmp.begin);
    goto L_0xc25b003;

    // 0xc25b003..0xc25b013: basic block 48
    // 0xc25b003  mov rdx,[rbp-0x20]
    // 0xc25b007  sub rdx,rsi
    // 0xc25b00a  cmp rdx,0x1000
    // 0xc25b011  jb short 0xC25B02B
    // -> if ? <u 0x1000 goto L_0xc25b02b
    // -> if ? >=u 0x1000 goto L_0xc25b013
    // translated
    L_0xc25b003:;
    rdx3 = (std::uint64_t)(reinterpret_cast<std::uint8_t*>(tmp.cap) - it3);
    if (rdx3 < 0x1000) goto L_0xc25b02b;

    // 0xc25b013..0xc25b024: basic block 49
    // 0xc25b013  mov rax,[rsi-8]
    // 0xc25b017  add rsi,0xFFFFFFFFFFFFFFF8
    // 0xc25b01b  sub rsi,rax
    // 0xc25b01e  cmp rsi,0x20
    // 0xc25b022  jae short 0xC25B058
    // -> if ? >=u 0x20 goto L_0xc25b058
    // -> if ? <u 0x20 goto L_0xc25b024
    // translated
    L_0xc25b013:;
    rax3 = *reinterpret_cast<std::uint64_t*>(it3 - 8);
    it3 = it3 - 8;
    it3 = it3 - rax3;
    if (reinterpret_cast<std::uint64_t>(it3) >= 0x20) goto L_0xc25b058;

    // 0xc25b024..0xc25b02b: basic block 50
    // 0xc25b024  add rdx,0x27
    // 0xc25b028  mov rsi,rax
    // -> if fallthrough goto L_0xc25b02b
    // translated
    L_0xc25b024:;
    rdx3 += 0x27;
    it3 = reinterpret_cast<std::uint8_t*>(rax3);

    // 0xc25b02b..0xc25b033: basic block 51
    // 0xc25b02b  mov rcx,rsi
    // 0xc25b02e  call 0xE935700
    // -> if fallthrough goto L_0xc25b033
    // translated
    L_0xc25b02b:;
    sub_e935700(it3);

    // 0xc25b033..0xc25b04c: basic block 52
    // 0xc25b033  mov rax,r12
    // 0xc25b036  movaps xmm6,[rbp-0x10]
    // 0xc25b03a  add rsp,0x80
    // 0xc25b041  pop rbx
    // 0xc25b042  pop rdi
    // 0xc25b043  pop rsi
    // 0xc25b044  pop r12
    // 0xc25b046  pop r14
    // 0xc25b048  pop r15
    // 0xc25b04a  pop rbp
    // 0xc25b04b  ret
    // -> (fall-through / ret / end)
    // translated
    L_0xc25b033:;
    return a1;

    // 0xc25b04c..0xc25b052: basic block 53
    // 0xc25b04c  call 0x78ED0
    // 0xc25b051  nop
    // -> if fallthrough goto L_0xc25b052
    // translated
    L_0xc25b04c:;
    sub_78ed0();

    // 0xc25b052..0xc25b058: basic block 54
    // 0xc25b052  call 0x1A2800
    // 0xc25b057  nop
    // -> if fallthrough goto L_0xc25b058
    // translated
    L_0xc25b052:;
    sub_1a2800();

    // 0xc25b058..0xc25b072: basic block 55
    // 0xc25b058  mov qword ptr [rsp+0x20],0
    // 0xc25b061  xor ecx,ecx
    // 0xc25b063  xor edx,edx
    // 0xc25b065  xor r8d,r8d
    // 0xc25b068  xor r9d,r9d
    // 0xc25b06b  call qword ptr [0xF9A8C78]
    // 0xc25b071  int3
    // -> (fall-through / ret / end)
    // translated
    L_0xc25b058:;
    {
        using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        static volatile std::uint32_t slot = 0xF9A8C78u;
        native::gameData<FailFn>(slot)(0, 0, 0, 0, 0);
    }
    // 0xc25b071  int3  fail-fast tail, unreachable after the import call
    return a1;

    // every block above is translated
}

} // namespace native::helpers
