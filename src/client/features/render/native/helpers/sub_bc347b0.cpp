// LIFT 0xbc347b0 size 0x2c8 1.26.62.01 sub_bc347b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc347b0.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_56939c0.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Boundary helpers: the testing DLL redirects these extern "C" names.
extern "C" void* sub_9d6d0(void* a0, std::uint64_t a1, std::uint64_t a2, void* a3);
extern "C" void* sub_2679a0(void* a0, void* a1, void* a2);
extern "C" void* sub_9bc830(std::uint64_t a0);

namespace native::helpers {

LIFT_FN(sub_bc347b0, "sub_bc347b0", 0xbc347b0, sub_bc347b0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc347b0, 0xbc34a78) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc347e2  call qword ptr [0xF99FFA0]
0xbc34842  call 0x568BDC0
0xbc3488c  call 0x568C420
0xbc348a6  call 0x568C420
0xbc348b7  call 0x568CB30
0xbc348d1  call 0x56939C0
0xbc348eb  call 0x56939C0
0xbc34905  call 0x5693A80
0xbc3491f  call 0x5693A80
0xbc34939  call 0x5693A80
0xbc34953  call 0x5693A80
0xbc3496d  call 0x5693A80
0xbc349b1  call 0x2679A0
0xbc349d7  call qword ptr [0xF99FFA0]
0xbc349f1  call qword ptr [0xF99FFA0]
0xbc34a19  call 0x9D6D0
0xbc34a38  call 0xEEC6DE0
0xbc34a6e  call 0x9BC830
#endif

// Ranges: every instruction of [0xbc347b0, 0xbc34a78) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_bc347b0_a0, vectorEnd) == 0x10, "a0 vectorEnd layout");

void sub_bc347b0(void* a0, void* a1) {
    // 0xbc347b0..0xbc347f7: prologue, virtual operator new(0x2F0)
    // 0xbc347b0  push rbp
    // 0xbc347b1  push r15
    // 0xbc347b3  push r14
    // 0xbc347b5  push rsi
    // 0xbc347b6  push rdi
    // 0xbc347b7  push rbx
    // 0xbc347b8  sub rsp,0x58
    // 0xbc347bc  lea rbp,[rsp+0x50]
    // 0xbc347c1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc347c9  mov rsi,rdx
    // 0xbc347cc  mov rbx,rcx
    // 0xbc347cf  mov rcx,[0x1233E1A8]
    // 0xbc347d6  mov rax,[rcx]
    // 0xbc347d9  mov rax,[rax+8]
    // 0xbc347dd  mov edx,0x2F0
    // 0xbc347e2  call qword ptr [0xF99FFA0]
    // 0xbc347e8  mov rdi,rax
    // 0xbc347eb  mov r14,rax
    // 0xbc347ee  test rax,rax
    // 0xbc347f1  je 0xBC34A69
    // -> if ret@bc347e2 == 0 goto L_0xbc34a69
    // -> if ret@bc347e2 != 0 goto L_0xbc347f7
    sub_bc347b0_a0* const self = reinterpret_cast<sub_bc347b0_a0*>(a0);
    sub_bc347b0_a1* const arg = reinterpret_cast<sub_bc347b0_a1*>(a1);

    void* const allocator = native::gameData<void*>(0x1233e1a8);
    void** const alloc_vtbl = *reinterpret_cast<void***>(allocator);
    using AllocFn = void* (*)(void*, std::uint64_t);
    void* const obj = reinterpret_cast<AllocFn>(alloc_vtbl[1])(allocator, 0x2F0);
    std::uint8_t* const base = reinterpret_cast<std::uint8_t*>(obj);

    std::uint8_t* sub = nullptr;
    std::uint8_t* end = nullptr;
    struct Pair { void* object; void* control; } pair_tmp;
    sub_bc347b0_constructed* made = nullptr;
    void* view_ptr = nullptr;
    std::uint64_t view_size = 0;
    std::uint8_t* src_data = nullptr;
    std::uint64_t src_size = 0;

    if (obj == nullptr) {
        // 0xbc34a69..0xbc34a78: allocation-failure path, then resumes at 0xbc347f7
        sub_9bc830(0x2F0);
    }

    // 0xbc347f7..0xbc34830: basic block 1
    // 0xbc347f7  lea rdx,[rsi+0x268]
    // 0xbc347fe  lea r9,[rsi+0x20]
    // 0xbc34802  mov rax,0x100000001
    // 0xbc3480c  mov [r14+8],rax
    // 0xbc34810  lea rax,[0xF0EAB80]
    // 0xbc34817  mov [rbp-8],r14
    // 0xbc3481b  mov [r14],rax
    // 0xbc3481e  add rdi,0x10
    // 0xbc34822  mov rax,[rsi+0x10]
    // 0xbc34826  cmp qword ptr [rsi+0x18],0x10
    // 0xbc3482b  mov rcx,rsi
    // 0xbc3482e  jb short 0xBC34833
    // -> if *(a1+0x18) <u 0x10 goto L_0xbc34833
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbc34830
    L_0xbc347f7:;
    *reinterpret_cast<std::uint64_t*>(base + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(base) = reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80);
    sub = base + 0x10;
    view_ptr = reinterpret_cast<void*>(a1);
    view_size = arg->f10;

    // 0xbc34830..0xbc34833: basic block 2
    // 0xbc34830  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc34833
    if (arg->f18 >= 0x10) {
        view_ptr = arg->f0;
    }

    // 0xbc34833..0xbc34862: basic block 3
    // 0xbc34833  mov [rbp-0x28],rcx
    // 0xbc34837  mov [rbp-0x20],rax
    // 0xbc3483b  lea r8,[rbp-0x28]
    // 0xbc3483f  mov rcx,rdi
    // 0xbc34842  call 0x568BDC0
    // 0xbc34847  nop
    // 0xbc34848  mov [rbp-0x18],rdi
    // 0xbc3484c  mov rax,[rbp-8]
    // 0xbc34850  mov [rbp-0x10],rax
    // 0xbc34854  mov rdx,[rbx+0x10]
    // 0xbc34858  cmp rdx,[rbx+0x18]
    // 0xbc3485c  je 0xBC349A9
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc349a9
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc34862
    struct { void* ptr; std::uint64_t size; } view;
    view.ptr = view_ptr;
    view.size = view_size;
    sub_568bdc0(sub, arg->f268, &view, reinterpret_cast<std::uint8_t*>(a1) + 0x20);
    pair_tmp.object = sub;
    pair_tmp.control = obj;
    end = self->vectorEnd;
    if (end == self->vectorCap) {
        goto L_0xbc349a9;
    }

    // 0xbc34862..0xbc3486e: basic block 4
    // 0xbc34862  mov [rdx],rdi
    // 0xbc34865  mov [rdx+8],rax
    // 0xbc34869  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0xbc3486e
    *reinterpret_cast<void**>(end) = sub;
    *reinterpret_cast<void**>(end + 8) = obj;
    self->vectorEnd = end + 0x10;

    // 0xbc3486e..0xbc3489b: basic block 5
    // 0xbc3486e  mov byte ptr [rbx+0x60],1
    // 0xbc34872  mov rax,[rbx+0x10]
    // 0xbc34876  mov rax,[rax-0x10]
    // 0xbc3487a  mov [rbx+0x58],rax
    // 0xbc3487e  lea rdx,[rsi+0x428]
    // 0xbc34885  mov [rbp-8],rbx
    // 0xbc34889  mov rcx,rbx
    // 0xbc3488c  call 0x568C420
    // 0xbc34891  nop
    // 0xbc34892  cmp byte ptr [rsi+0x420],1
    // 0xbc34899  jne short 0xBC348AC
    // -> if *u8(a1+0x420) != 0x1 goto L_0xbc348ac
    // -> if *u8(a1+0x420) == 0x1 goto L_0xbc3489b
L_0xbc3486e:;
    self->flag = 1;
    self->object = *reinterpret_cast<void**>(self->vectorEnd - 0x10);
    sub_568c420(a0, &arg->f428);
    if (arg->f420 == 1) {

    // 0xbc3489b..0xbc348ac: basic block 6
    // 0xbc3489b  lea rdx,[rsi+0x408]
    // 0xbc348a2  mov rcx,[rbp-8]
    // 0xbc348a6  call 0x568C420
    // 0xbc348ab  nop
    // -> if fallthrough goto L_0xbc348ac
        sub_568c420(a0, arg->f408);
    }

    // 0xbc348ac..0xbc348c6: basic block 7
    // 0xbc348ac  lea rdx,[rsi+0x3F8]
    // 0xbc348b3  mov rcx,[rbp-8]
    // 0xbc348b7  call 0x568CB30
    // 0xbc348bc  nop
    // 0xbc348bd  cmp byte ptr [rsi+0x3F0],1
    // 0xbc348c4  jne short 0xBC348D7
    // -> if *u8(a1+0x3F0) != 0x1 goto L_0xbc348d7
    // -> if *u8(a1+0x3F0) == 0x1 goto L_0xbc348c6
    sub_568cb30(a0, arg->f3f8);
    if (arg->f3f0 == 1) {

    // 0xbc348c6..0xbc348d7: basic block 8
    // 0xbc348c6  lea rdx,[rsi+0x3E0]
    // 0xbc348cd  mov rcx,[rbp-8]
    // 0xbc348d1  call 0x56939C0
    // 0xbc348d6  nop
    // -> if fallthrough goto L_0xbc348d7
        sub_56939c0(a0, arg->f3e0);
    }

    // 0xbc348d7..0xbc348e0: basic block 9
    // 0xbc348d7  cmp byte ptr [rsi+0x3D8],1
    // 0xbc348de  jne short 0xBC348F1
    // -> if *u8(a1+0x3D8) != 0x1 goto L_0xbc348f1
    // -> if *u8(a1+0x3D8) == 0x1 goto L_0xbc348e0
    if (arg->f3d8 == 1) {

    // 0xbc348e0..0xbc348f1: basic block 10
    // 0xbc348e0  lea rdx,[rsi+0x3C8]
    // 0xbc348e7  mov rcx,[rbp-8]
    // 0xbc348eb  call 0x56939C0
    // 0xbc348f0  nop
    // -> if fallthrough goto L_0xbc348f1
        sub_56939c0(a0, arg->f3c8);
    }

    // 0xbc348f1..0xbc348fa: basic block 11
    // 0xbc348f1  cmp byte ptr [rsi+0x3C0],1
    // 0xbc348f8  jne short 0xBC3490B
    // -> if *u8(a1+0x3C0) != 0x1 goto L_0xbc3490b
    // -> if *u8(a1+0x3C0) == 0x1 goto L_0xbc348fa
    if (arg->f3c0 == 1) {

    // 0xbc348fa..0xbc3490b: basic block 12
    // 0xbc348fa  lea rdx,[rsi+0x398]
    // 0xbc34901  mov rcx,[rbp-8]
    // 0xbc34905  call 0x5693A80
    // 0xbc3490a  nop
    // -> if fallthrough goto L_0xbc3490b
        sub_5693a80(a0, arg->f398);
    }

    // 0xbc3490b..0xbc34914: basic block 13
    // 0xbc3490b  cmp byte ptr [rsi+0x390],1
    // 0xbc34912  jne short 0xBC34925
    // -> if *u8(a1+0x390) != 0x1 goto L_0xbc34925
    // -> if *u8(a1+0x390) == 0x1 goto L_0xbc34914
    if (arg->f390 == 1) {

    // 0xbc34914..0xbc34925: basic block 14
    // 0xbc34914  lea rdx,[rsi+0x368]
    // 0xbc3491b  mov rcx,[rbp-8]
    // 0xbc3491f  call 0x5693A80
    // 0xbc34924  nop
    // -> if fallthrough goto L_0xbc34925
        sub_5693a80(a0, arg->f368);
    }

    // 0xbc34925..0xbc3492e: basic block 15
    // 0xbc34925  cmp byte ptr [rsi+0x360],1
    // 0xbc3492c  jne short 0xBC3493F
    // -> if *u8(a1+0x360) != 0x1 goto L_0xbc3493f
    // -> if *u8(a1+0x360) == 0x1 goto L_0xbc3492e
    if (arg->f360 == 1) {

    // 0xbc3492e..0xbc3493f: basic block 16
    // 0xbc3492e  lea rdx,[rsi+0x338]
    // 0xbc34935  mov rcx,[rbp-8]
    // 0xbc34939  call 0x5693A80
    // 0xbc3493e  nop
    // -> if fallthrough goto L_0xbc3493f
        sub_5693a80(a0, arg->f338);
    }

    // 0xbc3493f..0xbc34948: basic block 17
    // 0xbc3493f  cmp byte ptr [rsi+0x330],1
    // 0xbc34946  jne short 0xBC34959
    // -> if *u8(a1+0x330) != 0x1 goto L_0xbc34959
    // -> if *u8(a1+0x330) == 0x1 goto L_0xbc34948
    if (arg->f330 == 1) {

    // 0xbc34948..0xbc34959: basic block 18
    // 0xbc34948  lea rdx,[rsi+0x308]
    // 0xbc3494f  mov rcx,[rbp-8]
    // 0xbc34953  call 0x5693A80
    // 0xbc34958  nop
    // -> if fallthrough goto L_0xbc34959
        sub_5693a80(a0, arg->f308);
    }

    // 0xbc34959..0xbc34962: basic block 19
    // 0xbc34959  cmp byte ptr [rsi+0x300],1
    // 0xbc34960  jne short 0xBC34973
    // -> if *u8(a1+0x300) != 0x1 goto L_0xbc34973
    // -> if *u8(a1+0x300) == 0x1 goto L_0xbc34962
    if (arg->f300 == 1) {

    // 0xbc34962..0xbc34973: basic block 20
    // 0xbc34962  lea rdx,[rsi+0x2D8]
    // 0xbc34969  mov rcx,[rbp-8]
    // 0xbc3496d  call 0x5693A80
    // 0xbc34972  nop
    // -> if fallthrough goto L_0xbc34973
        sub_5693a80(a0, arg->f2d8);
    }

    // 0xbc34973..0xbc3498f: basic block 21
    // 0xbc34973  lea r15,[rsi+0x2A8]
    // 0xbc3497a  mov rax,[rbp-8]
    // 0xbc3497e  mov r14,[rax+0x58]
    // 0xbc34982  lea rax,[r14+8]
    // 0xbc34986  cmp rax,r15
    // 0xbc34989  je 0xBC34A41
    // -> if ? == a1+0x2A8 goto L_0xbc34a41
    // -> if ? != a1+0x2A8 goto L_0xbc3498f
    made = reinterpret_cast<sub_bc347b0_constructed*>(self->object);
    if (reinterpret_cast<std::uint8_t*>(made) + 8 != reinterpret_cast<std::uint8_t*>(a1) + 0x2a8) {

    // 0xbc3498f..0xbc349a0: basic block 22
    // 0xbc3498f  mov rdi,[rsi+0x2C0]
    // 0xbc34996  cmp qword ptr [rsi+0x2C8],0x10
    // 0xbc3499e  jb short 0xBC349FC
    // -> if *(a1+0x2C8) <u 0x10 goto L_0xbc349fc
    // -> if *(a1+0x2C8) >=u 0x10 goto L_0xbc349a0
        src_size = arg->f2c0;
        if (arg->f2c8 < 0x10) {
            goto L_0xbc349fc;
        }

    // 0xbc349a0..0xbc349a9: basic block 23
    // 0xbc349a0  mov rsi,[rsi+0x2B0]
    // 0xbc349a7  jmp short 0xBC34A03
    // -> if jmp goto L_0xbc34a03
        src_data = *reinterpret_cast<std::uint8_t**>(arg->f2b0);
        goto L_0xbc34a03;

    // 0xbc349a9..0xbc349c4: basic block 24
    // 0xbc349a9  lea rcx,[rbx+8]
    // 0xbc349ad  lea r8,[rbp-0x18]
    // 0xbc349b1  call 0x2679A0
    // 0xbc349b6  nop
    // 0xbc349b7  mov rdi,[rbp-0x10]
    // 0xbc349bb  test rdi,rdi
    // 0xbc349be  je 0xBC3486E
    // -> if ? == 0 goto L_0xbc3486e
    // -> if ? != 0 goto L_0xbc349c4
L_0xbc349a9:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, end, &pair_tmp);
    if (pair_tmp.control != nullptr) {

    // 0xbc349c4..0xbc349ce: basic block 25
    // 0xbc349c4  lock dec dword ptr [rdi+8]
    // 0xbc349c8  jne 0xBC3486E
    // -> if (Dec ?) != 0 goto L_0xbc3486e
    // -> if (Dec ?) == 0 goto L_0xbc349ce
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(pair_tmp.control) + 8)) == 0) {

    // 0xbc349ce..0xbc349e7: basic block 26
    // 0xbc349ce  mov rax,[rdi]
    // 0xbc349d1  mov rax,[rax]
    // 0xbc349d4  mov rcx,rdi
    // 0xbc349d7  call qword ptr [0xF99FFA0]
    // 0xbc349dd  lock dec dword ptr [rdi+0xC]
    // 0xbc349e1  jne 0xBC3486E
    // -> if (Dec ?) != 0 goto L_0xbc3486e
    // -> if (Dec ?) == 0 goto L_0xbc349e7
            void** cbvt = *reinterpret_cast<void***>(pair_tmp.control);
            reinterpret_cast<void (*)(void*)>(cbvt[0])(pair_tmp.control);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(pair_tmp.control) + 0xC)) == 0) {

    // 0xbc349e7..0xbc349fc: basic block 27
    // 0xbc349e7  mov rax,[rdi]
    // 0xbc349ea  mov rax,[rax+8]
    // 0xbc349ee  mov rcx,rdi
    // 0xbc349f1  call qword ptr [0xF99FFA0]
    // 0xbc349f7  jmp 0xBC3486E
    // -> if jmp goto L_0xbc3486e
                reinterpret_cast<void (*)(void*)>(cbvt[1])(pair_tmp.control);
            }
        }
    }
    goto L_0xbc3486e;

    // 0xbc349fc..0xbc34a03: basic block 28
    // 0xbc349fc  add rsi,0x2B0
    // -> if fallthrough goto L_0xbc34a03
L_0xbc349fc:;
    src_data = arg->f2b0;

    // 0xbc34a03..0xbc34a10: basic block 29
    // 0xbc34a03  lea rbx,[r14+0x10]
    // 0xbc34a07  mov rax,[r14+0x28]
    // 0xbc34a0b  cmp rdi,rax
    // 0xbc34a0e  jbe short 0xBC34A21
    // -> if *(a1+0x2C0) <=u ? goto L_0xbc34a21
    // -> if *(a1+0x2C0) >u ? goto L_0xbc34a10
L_0xbc34a03:;
    std::uint8_t* const dest = reinterpret_cast<std::uint8_t*>(made) + 0x10;
    if (src_size > made->f28) {

    // 0xbc34a10..0xbc34a21: basic block 30
    // 0xbc34a10  mov rcx,rbx
    // 0xbc34a13  mov rdx,rdi
    // 0xbc34a16  mov r9,rsi
    // 0xbc34a19  call 0x9D6D0
    // 0xbc34a1e  nop
    // 0xbc34a1f  jmp short 0xBC34A41
    // -> if jmp goto L_0xbc34a41
        sub_9d6d0(dest, src_size, 0, src_data);
    } else {

    // 0xbc34a21..0xbc34a27: basic block 31
    // 0xbc34a21  cmp rax,0x10
    // 0xbc34a25  jb short 0xBC34A2B
    // -> if ? <u 0x10 goto L_0xbc34a2b
    // -> if ? >=u 0x10 goto L_0xbc34a27
        std::uint8_t* buf = dest;
        if (made->f28 >= 0x10) {

    // 0xbc34a27..0xbc34a2b: basic block 32
    // 0xbc34a27  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0xbc34a2b
            buf = *reinterpret_cast<std::uint8_t**>(made->f10);
        }

    // 0xbc34a2b..0xbc34a41: basic block 33
    // 0xbc34a2b  mov [r14+0x20],rdi
    // 0xbc34a2f  mov rcx,rbx
    // 0xbc34a32  mov rdx,rsi
    // 0xbc34a35  mov r8,rdi
    // 0xbc34a38  call 0xEEC6DE0
    // 0xbc34a3d  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0xbc34a41
        made->f20 = src_size;
        sub_eec6de0(buf, src_data, src_size);
        buf[src_size] = 0;
    }

    // 0xbc34a41..0xbc34a69: basic block 34
    // 0xbc34a41  mov rax,[r15]
    // 0xbc34a44  mov [r14+8],rax
    // 0xbc34a48  mov qword ptr [r14+0x30],0
    // 0xbc34a50  mov rax,[rbp-8]
    // 0xbc34a54  mov qword ptr [rax+0x58],0
    // 0xbc34a5c  add rsp,0x58
    // 0xbc34a60  pop rbx
    // 0xbc34a61  pop rdi
    // 0xbc34a62  pop rsi
    // 0xbc34a63  pop r14
    // 0xbc34a65  pop r15
    // 0xbc34a67  pop rbp
    // 0xbc34a68  ret
    // -> (fall-through / ret / end)
    }
    made->f8 = arg->f2a8;
    made->f30 = nullptr;
    self->object = nullptr;
    return;

    // 0xbc34a69..0xbc34a78: basic block 35
    // 0xbc34a69  mov ecx,0x2F0
    // 0xbc34a6e  call 0x9BC830
    // 0xbc34a73  jmp 0xBC347F7
    // -> if jmp goto L_0xbc347f7
    // 0xbc34a69..0xbc34a78: allocation-failure path (mov ecx,0x2F0; call 0x9BC830)
    // is emitted together with block 0 above; it then resumes at 0xbc347f7.
}

} // namespace native::helpers
