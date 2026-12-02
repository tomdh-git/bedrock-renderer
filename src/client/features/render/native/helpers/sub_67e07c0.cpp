// LIFT 0x67e07c0 size 0x4f6 1.26.62.01 sub_67e07c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e07c0.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67e07c0, "sub_67e07c0", 0x67e07c0, sub_67e07c0, nullptr);

// extern declarations for callees not in the lifted set (native symbols)


// sub_e869ff0 (0xE869FF0, namespace native::d3d12): MoveStruct copy (0x78 bytes), called as
// sub_e869ff0(rbx+8, rdi+8). Declared here (not via its header) because that header redefines LIFT_FN.
namespace native::d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

// Verbatim call instructions from the disassembly of [0x67e07c0, 0x67e0cb6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e07e6  call 0x5ABA5C0
0x67e082b  call 0x675F3B0
0x67e0862  call qword ptr [0xF99FFA0]
0x67e0871  call 0x675FB30
0x67e0889  call qword ptr [0xF99FFA0]
0x67e08c3  call qword ptr [0xF99FFA0]
0x67e08f6  call 0x1EF6F90
0x67e090e  call qword ptr [0xF99FFA0]
0x67e0940  call qword ptr [0xF99FFA0]
0x67e0967  call 0xE869FF0
0x67e09a0  call 0x6760710
0x67e09b8  call qword ptr [0xF99FFA0]
0x67e0a42  call 0x1770A70
0x67e0a5a  call qword ptr [0xF99FFA0]
0x67e0a93  call qword ptr [0xF99FFA0]
0x67e0b13  call 0x6760A80
0x67e0b2b  call qword ptr [0xF99FFA0]
0x67e0b65  call qword ptr [0xF99FFA0]
0x67e0b91  call 0x6760E60
0x67e0ba9  call qword ptr [0xF99FFA0]
0x67e0bd2  call qword ptr [0xF99FFA0]
0x67e0c01  call 0x6760E60
0x67e0c19  call qword ptr [0xF99FFA0]
0x67e0c50  call qword ptr [0xF99FFA0]
0x67e0c70  call 0xEEC6EC0
0x67e0c89  call 0x5ABA6D0
0x67e0ca1  call qword ptr [0xF99FFA0]
#endif

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; object = [0x1233E1B0], rax = [object], call [rax+0x10](object, dl)
    void* object = reinterpret_cast<void*>(::native::imageBase() + kRvaHeapPtr);
    auto fn = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(object) + 0x10);
    return reinterpret_cast<Slot2Fn>(*fn)(object, dl_in);
}

void sub_67e07c0(void* self, void* frameData, void* poolPtr, sub_67e07c0_rdi* src) {
    // rbp-relative locals
    std::uint16_t f30 = 0;              // [rbp-0x30]
    std::uint16_t f16 = 0;              // [rbp-0x16]
    std::uint64_t f58 = 0;              // [rbp-0x58]
    std::uint8_t f77 = 0;               // [rbp+0x77]
    std::uint16_t f48 = 0;              // [rbp-0x48]
    std::uint16_t f2e = 0;              // [rbp-0x2E]
    std::uint16_t f1a = 0;              // [rbp-0x1A]
    std::uint16_t f2c = 0;              // [rbp-0x2C]
    std::uint16_t f3e = 0;              // [rbp-0x3E]
    std::uint16_t f36 = 0;              // [rbp+0x36]
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEui64;  // [rbp+0x78]

    // register-mapped state
    sub_67e07c0_rsi* rsi = nullptr;
    void* rdi = src;
    void* rbx = poolPtr;
    void* r14 = frameData;
    void* rdx = nullptr;
    uintptr_t rax = 0;

    // 0x67e07c0..0x67e08dc: basic block 0
    // 0x67e07c0  push rbp
    // 0x67e07c1  push r14
    // 0x67e07c3  push rsi
    // 0x67e07c4  push rdi
    // 0x67e07c5  push rbx
    // 0x67e07c6  sub rsp,0x100
    // 0x67e07cd  lea rbp,[rsp+0x80]
    // 0x67e07d5  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x67e07dd  mov rdi,r9
    // 0x67e07e0  mov rbx,r8
    // 0x67e07e3  mov r14,rdx
    // 0x67e07e6  call 0x5ABA5C0
    // 0x67e07eb  mov rsi,rax
    // 0x67e07ee  xorps xmm0,xmm0
    // 0x67e07f1  movups [rbp+0x60],xmm0
    // 0x67e07f5  movups [rbp+0x50],xmm0
    // 0x67e07f9  movups [rbp+0x40],xmm0
    // 0x67e07fd  movups [rbp+0x30],xmm0
    // 0x67e0801  movups [rbp+0x20],xmm0
    // 0x67e0805  movups [rbp+0x10],xmm0
    // 0x67e0809  movups [rbp],xmm0
    // 0x67e080d  movups [rbp-0x10],xmm0
    // 0x67e0811  movups [rbp-0x20],xmm0
    // 0x67e0815  movups [rbp-0x30],xmm0
    // 0x67e0819  movups [rbp-0x40],xmm0
    // 0x67e081d  movups [rbp-0x50],xmm0
    // 0x67e0821  lea rcx,[rax+0x780]
    // 0x67e0828  mov rdx,r14
    // 0x67e082b  call 0x675F3B0
    // 0x67e0830  mov eax,[rsi+0x788]
    // 0x67e0836  sub eax,[rsi+0x780]
    // 0x67e083c  shr eax,3
    // 0x67e083f  imul eax,0xFFFF8BA3
    // 0x67e0845  dec eax
    // 0x67e0847  mov [rbp-0x30],ax
    // 0x67e084b  lea r14,[rsi+0x648]
    // 0x67e0852  mov rcx,[0x1233E1B0]
    // 0x67e0859  mov rax,[rcx]
    // 0x67e085c  mov rax,[rax+0x10]
    // 0x67e0860  mov dl,0x4A
    // 0x67e0862  call qword ptr [0xF99FFA0]
    // 0x67e0868  mov [rbp+0x77],al
    // 0x67e086b  mov rcx,r14
    // 0x67e086e  mov rdx,rbx
    // 0x67e0871  call 0x675FB30
    // 0x67e0876  nop
    // 0x67e0877  mov rcx,[0x1233E1B0]
    // 0x67e087e  mov rax,[rcx]
    // 0x67e0881  mov rax,[rax+0x10]
    // 0x67e0885  movzx edx,byte ptr [rbp+0x77]
    // 0x67e0889  call qword ptr [0xF99FFA0]
    // 0x67e088f  nop
    // 0x67e0890  mov qword ptr [rbp-0x58],0x2001000
    // 0x67e0898  mov eax,[rsi+0x650]
    // 0x67e089e  sub eax,[rsi+0x648]
    // 0x67e08a4  shr eax,3
    // 0x67e08a7  imul eax,0xFFFF8E39
    // 0x67e08ad  dec eax
    // 0x67e08af  mov [rbp-0x16],ax
    // 0x67e08b3  mov rcx,[0x1233E1B0]
    // 0x67e08ba  mov rax,[rcx]
    // 0x67e08bd  mov rax,[rax+0x10]
    // 0x67e08c1  mov dl,0x4A
    // 0x67e08c3  call qword ptr [0xF99FFA0]
    // 0x67e08c9  mov [rbp+0x77],al
    // 0x67e08cc  mov rdx,[rsi+0x8A8]
    // 0x67e08d3  cmp rdx,[rsi+0x8B0]
    // 0x67e08da  je short 0x67E08EC
    // -> if *(ret@67e07e6+0x8A8) == *(ret@67e07e6+0x8B0) goto L_0x67e08ec
    // -> if *(ret@67e07e6+0x8A8) != *(ret@67e07e6+0x8B0) goto L_0x67e08dc
    L_0x67e07c0:;
    f78 = 0xFFFFFFFFFFFFFFFEui64;
    rsi = reinterpret_cast<sub_67e07c0_rsi*>(::native::ThreadLocalObject_get(self));
    sub_675f3b0(reinterpret_cast<void*>(&rsi->f780), r14);
    {
        int eax = static_cast<int>(static_cast<uintptr_t>(rsi->f788)) - static_cast<int>(static_cast<uintptr_t>(rsi->f780));
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f30 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    r14 = reinterpret_cast<void*>(&rsi->f648);
    f77 = guarded_call_byte(0x4A);
    sub_675fb30(r14, rbx);
    f77 = guarded_call_byte(f77);
    f58 = 0x2001000ui64;
    {
        int eax = static_cast<int>(static_cast<uintptr_t>(rsi->f650)) - static_cast<int>(static_cast<uintptr_t>(rsi->f648));
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8E39u);
        eax -= 1;
        f16 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f8a8);
    if (rdx == reinterpret_cast<void*>(rsi->f8b0)) {
        goto L_0x67e08ec;
    } else {
        goto L_0x67e08dc;
    }

    // 0x67e08dc..0x67e08ea: basic block 1
    // 0x67e08dc  movzx eax,word ptr [rdi]
    // 0x67e08df  mov [rdx],ax
    // 0x67e08e2  add qword ptr [rsi+0x8A8],2
    // 0x67e08ea  jmp short 0x67E08FC
    // -> if jmp goto L_0x67e08fc
    L_0x67e08dc:;
    *reinterpret_cast<std::uint16_t*>(rdx) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rdi));
    rsi->f8a8 = reinterpret_cast<uint64_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f8a8) + 2));

    goto L_0x67e08fc;

    // 0x67e08ec..0x67e08fc: basic block 2
    // 0x67e08ec  lea rcx,[rsi+0x8A0]
    // 0x67e08f3  mov r8,rdi
    // 0x67e08f6  call 0x1EF6F90
    // 0x67e08fb  nop
    // -> if fallthrough goto L_0x67e08fc
    L_0x67e08ec:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->f8a0), rdi);
    goto L_0x67e08fc;

    // 0x67e08fc..0x67e0915: basic block 3
    // 0x67e08fc  mov rcx,[0x1233E1B0]
    // 0x67e0903  mov rax,[rcx]
    // 0x67e0906  mov rax,[rax+0x10]
    // 0x67e090a  movzx edx,byte ptr [rbp+0x77]
    // 0x67e090e  call qword ptr [0xF99FFA0]
    // 0x67e0914  nop
    // 0x67e0915  mov rdi,[rbp+0xD0]
    // 0x67e091c  mov eax,[rsi+0x8A8]
    // 0x67e0922  sub eax,[rsi+0x8A0]
    // 0x67e0928  shr eax,1
    // 0x67e092a  dec eax
    // 0x67e092c  mov [rbp-0x48],ax
    // 0x67e0930  mov rcx,[0x1233E1B0]
    // 0x67e0937  mov rax,[rcx]
    // 0x67e093a  mov rax,[rax+0x10]
    // 0x67e093e  mov dl,0x4A
    // 0x67e0940  call qword ptr [0xF99FFA0]
    // 0x67e0946  mov [rbp+0x77],al
    // 0x67e0949  mov rbx,[rsi+0x770]
    // 0x67e0950  cmp rbx,[rsi+0x778]
    // 0x67e0957  je short 0x67E0993
    // -> if *(ret@67e07e6+0x770) == *(ret@67e07e6+0x778) goto L_0x67e0993
    // -> if *(ret@67e07e6+0x770) != *(ret@67e07e6+0x778) goto L_0x67e0959
    L_0x67e08fc:;
    f77 = guarded_call_byte(f77);
    rdi = reinterpret_cast<sub_67e07c0_rdi*>(reinterpret_cast<uintptr_t>(rdi));
    {
        int eax = static_cast<int>(static_cast<uintptr_t>(rsi->f8a8)) - static_cast<int>(static_cast<uintptr_t>(rsi->f8a0));
        eax >>= 1;
        eax -= 1;
        f48 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rbx = reinterpret_cast<void*>(rsi->f770);
    if (rbx == reinterpret_cast<void*>(rsi->f778)) {
        goto L_0x67e0993;
    } else {
        goto L_0x67e0959;
    }

    // 0x67e0959..0x67e0991: basic block 4
    // 0x67e0959  mov rax,[rdi]
    // 0x67e095c  mov [rbx],rax
    // 0x67e095f  lea rcx,[rbx+8]
    // 0x67e0963  lea rdx,[rdi+8]
    // 0x67e0967  call 0xE869FF0
    // 0x67e096c  nop
    // 0x67e096d  mov rax,[rdi+0x80]
    // 0x67e0974  mov [rbx+0x80],rax
    // 0x67e097b  mov qword ptr [rdi+0x80],0
    // 0x67e0986  add qword ptr [rsi+0x770],0x88
    // 0x67e0991  jmp short 0x67E09A6
    // -> if jmp goto L_0x67e09a6
    L_0x67e0959:;
    {
        auto* r8obj = reinterpret_cast<sub_67e07c0_rdi*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67e07c0_rdi*>(rbx);
        rdxobj->f00 = r8obj->f00;
    }
    sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(&reinterpret_cast<sub_67e07c0_rdi*>(rbx)->f00 + 1),
                reinterpret_cast<const native::d3d12::MoveStruct*>(&reinterpret_cast<sub_67e07c0_rdi*>(rdi)->f00 + 1));
    {
        auto* r8obj = reinterpret_cast<sub_67e07c0_rdi*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67e07c0_rdi*>(rbx);
        rdxobj->f80[0] = r8obj->f80[0];
    }
    reinterpret_cast<sub_67e07c0_rdi*>(rdi)->f80[0] = 0;
    rsi->f770 = reinterpret_cast<uint64_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f770) + 0x88));
    goto L_0x67e09a6;

    // 0x67e0993..0x67e09a6: basic block 5
    // 0x67e0993  lea rcx,[rsi+0x768]
    // 0x67e099a  mov rdx,rbx
    // 0x67e099d  mov r8,rdi
    // 0x67e09a0  call 0x6760710
    // 0x67e09a5  nop
    // -> if fallthrough goto L_0x67e09a6
    L_0x67e0993:;
    sub_6760710(reinterpret_cast<void*>(&rsi->f768), rbx, rdi);
    goto L_0x67e09a6;

    // 0x67e09a6..0x67e09be: basic block 6
    // 0x67e09a6  mov rcx,[0x1233E1B0]
    // 0x67e09ad  mov rax,[rcx]
    // 0x67e09b0  mov rax,[rax+0x10]
    // 0x67e09b4  movzx edx,byte ptr [rbp+0x77]
    // 0x67e09b8  call qword ptr [0xF99FFA0]
    // 0x67e09be  nop
    // 0x67e09bf  mov qword ptr [rbp-0x58],0x2003001
    // 0x67e09c7  mov eax,[rsi+0x770]
    // 0x67e09cd  sub eax,[rsi+0x768]
    // 0x67e09d3  mov rdi,[rbp+0xD8]
    // 0x67e09da  shr eax,3
    // 0x67e09dd  imul eax,0xFFFFF0F1
    // 0x67e09e3  dec eax
    // 0x67e09e5  mov [rbp-0x2E],ax
    // 0x67e09e9  mov rcx,[0x1233E1B0]
    // 0x67e09f0  mov rax,[rcx]
    // 0x67e09f3  mov rax,[rax+0x10]
    // 0x67e09f7  mov dl,0x4A
    // 0x67e09f9  call qword ptr [0xF99FFA0]
    // 0x67e09ff  mov [rbp+0x77],al
    // 0x67e0a02  mov rdx,[rsi+0x680]
    // 0x67e0a09  cmp rdx,[rsi+0x688]
    // 0x67e0a10  je short 0x67E0A38
    // -> if *(ret@67e07e6+0x680) == *(ret@67e07e6+0x688) goto L_0x67e0a38
    // -> if *(ret@67e07e6+0x680) != *(ret@67e07e6+0x688) goto L_0x67e0a12
    L_0x67e09a6:;
    f77 = guarded_call_byte(f77);
    f58 = 0x2003001ui64;
    {
        int eax = static_cast<int>(static_cast<uintptr_t>(rsi->f770)) - static_cast<int>(static_cast<uintptr_t>(rsi->f768));
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        f2e = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<sub_67e07c0_rdi*>(reinterpret_cast<uintptr_t>(rdi));
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f680);
    if (rdx == reinterpret_cast<void*>(rsi->f688)) {
        goto L_0x67e0a38;
    } else {
        goto L_0x67e0a12;
    }

    // 0x67e0a12..0x67e0a36: basic block 7
    // 0x67e0a12  movss xmm0,[rdi]
    // 0x67e0a16  movss [rdx],xmm0
    // 0x67e0a1a  movss xmm0,[rdi+4]
    // 0x67e0a1f  movss [rdx+4],xmm0
    // 0x67e0a24  movss xmm0,[rdi+8]
    // 0x67e0a29  movss [rdx+8],xmm0
    // 0x67e0a2e  add qword ptr [rsi+0x680],0xC
    // 0x67e0a36  jmp short 0x67E0A48
    // -> if jmp goto L_0x67e0a48
    L_0x67e0a12:;
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 4) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 8) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 8);
    rsi->f680 = reinterpret_cast<uint64_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f680) + 0xC));
    goto L_0x67e0a48;

    // 0x67e0a38..0x67e0a48: basic block 8
    // 0x67e0a38  lea rcx,[rsi+0x678]
    // 0x67e0a3f  mov r8,rdi
    // 0x67e0a42  call 0x1770A70
    // 0x67e0a47  nop
    // -> if fallthrough goto L_0x67e0a48
    L_0x67e0a38:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->f678), rdi);
    goto L_0x67e0a48;

    // 0x67e0a48..0x67e0a61: basic block 9
    // 0x67e0a48  mov rcx,[0x1233E1B0]
    // 0x67e0a4f  mov rax,[rcx]
    // 0x67e0a52  mov rax,[rax+0x10]
    // 0x67e0a56  movzx edx,byte ptr [rbp+0x77]
    // 0x67e0a5a  call qword ptr [0xF99FFA0]
    // 0x67e0a60  nop
    // 0x67e0a61  mov eax,[rsi+0x680]
    // 0x67e0a67  sub eax,[rsi+0x678]
    // 0x67e0a6d  mov rdi,[rbp+0xE0]
    // 0x67e0a74  shr eax,2
    // 0x67e0a77  imul eax,0xFFFFAAAB
    // 0x67e0a7d  dec eax
    // 0x67e0a7f  mov [rbp-0x1A],ax
    // 0x67e0a83  mov rcx,[0x1233E1B0]
    // 0x67e0a8a  mov rax,[rcx]
    // 0x67e0a8d  mov rax,[rax+0x10]
    // 0x67e0a91  mov dl,0x4A
    // 0x67e0a93  call qword ptr [0xF99FFA0]
    // 0x67e0a99  mov [rbp+0x77],al
    // 0x67e0a9c  mov rdx,[rsi+0x758]
    // 0x67e0aa3  cmp rdx,[rsi+0x760]
    // 0x67e0aaa  je short 0x67E0B09
    // -> if *(ret@67e07e6+0x758) == *(ret@67e07e6+0x760) goto L_0x67e0b09
    // -> if *(ret@67e07e6+0x758) != *(ret@67e07e6+0x760) goto L_0x67e0aac
    L_0x67e0a48:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(static_cast<uintptr_t>(rsi->f680)) - static_cast<int>(static_cast<uintptr_t>(rsi->f678));
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAABui32);
        eax -= 1;
        f1a = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<sub_67e07c0_rdi*>(reinterpret_cast<uintptr_t>(rdi));
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f758);
    if (rdx == reinterpret_cast<void*>(rsi->f760)) {
        goto L_0x67e0b09;
    } else {
        goto L_0x67e0aac;
    }

    // 0x67e0aac..0x67e0b07: basic block 10
    // 0x67e0aac  mov eax,[rdi+0x10]
    // 0x67e0aaf  mov [rdx+0x10],eax
    // 0x67e0ab2  movups xmm0,[rdi]
    // 0x67e0ab5  movups [rdx],xmm0
    // 0x67e0ab8  movzx eax,byte ptr [rdi+0x14]
    // 0x67e0abc  mov [rdx+0x14],al
    // 0x67e0abf  movss xmm0,[rdi+0x18]
    // 0x67e0ac4  movss [rdx+0x18],xmm0
    // 0x67e0ac9  movss xmm0,[rdi+0x1C]
    // 0x67e0ace  movss [rdx+0x1C],xmm0
    // 0x67e0ad3  movss xmm0,[rdi+0x20]
    // 0x67e0ad8  movss [rdx+0x20],xmm0
    // 0x67e0add  movss xmm0,[rdi+0x24]
    // 0x67e0ae2  movss [rdx+0x24],xmm0
    // 0x67e0ae7  movups xmm0,[rdi+0x28]
    // 0x67e0aeb  movups xmm1,[rdi+0x38]
    // 0x67e0aef  movups xmm2,[rdi+0x47]
    // 0x67e0af3  movups [rdx+0x28],xmm0
    // 0x67e0af7  movups [rdx+0x38],xmm1
    // 0x67e0afb  movups [rdx+0x47],xmm2
    // 0x67e0aff  add qword ptr [rsi+0x758],0x58
    // 0x67e0b07  jmp short 0x67E0B19
    // -> if jmp goto L_0x67e0b19
    L_0x67e0aac:;
    {
        auto* r9obj = reinterpret_cast<sub_67e07c0_rdi*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67e07c0_rdi*>(rdx);
        rdxobj->f50 = r9obj->f50;
        *reinterpret_cast<std::uint64_t*>(&rdxobj->f00) = *reinterpret_cast<const std::uint64_t*>(&r9obj->f00);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(&rdxobj->f00) + 8) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(&r9obj->f00) + 8);
        rdxobj->f40 = r9obj->f40;
        rdxobj->f58 = r9obj->f58;
        rdxobj->f5c = r9obj->f5c;
        rdxobj->f60 = r9obj->f60;
        rdxobj->f64 = r9obj->f64;
        rdxobj->f68 = r9obj->f68;
        rdxobj->f6c = r9obj->f6c;
        rdxobj->f70[0] = r9obj->f70[0];
        rdxobj->f70[1] = r9obj->f70[1];
        rdxobj->f80[0] = r9obj->f80[0];
        rdxobj->f80[1] = r9obj->f80[1];
        rdxobj->fA0[0] = r9obj->fA0[0];
        rdxobj->fA0[1] = r9obj->fA0[1];
    }
    rsi->f758 = reinterpret_cast<uint64_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f758) + 0x58));
    goto L_0x67e0b19;

    // 0x67e0b09..0x67e0b19: basic block 11
    // 0x67e0b09  lea rcx,[rsi+0x750]
    // 0x67e0b10  mov r8,rdi
    // 0x67e0b13  call 0x6760A80
    // 0x67e0b18  nop
    // -> if fallthrough goto L_0x67e0b19
    L_0x67e0b09:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->f750), rdi, rdx);
    goto L_0x67e0b19;

    // 0x67e0b19..0x67e0b32: basic block 12
    // 0x67e0b19  mov rcx,[0x1233E1B0]
    // 0x67e0b20  mov rax,[rcx]
    // 0x67e0b23  mov rax,[rax+0x10]
    // 0x67e0b27  movzx edx,byte ptr [rbp+0x77]
    // 0x67e0b2b  call qword ptr [0xF99FFA0]
    // 0x67e0b31  nop
    // 0x67e0b32  mov qword ptr [rbp-0x58],0x2807001
    // 0x67e0b3a  mov eax,[rsi+0x758]
    // 0x67e0b40  sub eax,[rsi+0x750]
    // 0x67e0b46  shr eax,3
    // 0x67e0b49  imul eax,0xFFFF8BA3
    // 0x67e0b4f  dec eax
    // 0x67e0b51  mov [rbp-0x2C],ax
    // 0x67e0b55  mov rcx,[0x1233E1B0]
    // 0x67e0b5c  mov rax,[rcx]
    // 0x67e0b5f  mov rax,[rax+0x10]
    // 0x67e0b63  mov dl,0x4A
    // 0x67e0b65  call qword ptr [0xF99FFA0]
    // 0x67e0b6b  mov [rbp+0x77],al
    // 0x67e0b6e  mov rdx,[rsi+0x830]
    // 0x67e0b75  cmp rdx,[rsi+0x838]
    // 0x67e0b7c  je short 0x67E0B8A
    // -> if *(ret@67e07e6+0x830) == *(ret@67e07e6+0x838) goto L_0x67e0b8a
    // -> if *(ret@67e07e6+0x830) != *(ret@67e07e6+0x838) goto L_0x67e0b7e
    L_0x67e0b19:;
    f77 = guarded_call_byte(f77);
    f58 = 0x2807001ui64;
    {
        int eax = static_cast<int>(static_cast<uintptr_t>(rsi->f758)) - static_cast<int>(static_cast<uintptr_t>(rsi->f750));
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f2c = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f830);
    if (rdx == reinterpret_cast<void*>(rsi->f838)) {
        goto L_0x67e0b8a;
    } else {
        goto L_0x67e0b7e;
    }

    // 0x67e0b7e..0x67e0b88: basic block 13
    // 0x67e0b7e  inc rdx
    // 0x67e0b81  mov [rsi+0x830],rdx
    // 0x67e0b88  jmp short 0x67E0B97
    // -> if jmp goto L_0x67e0b97
    L_0x67e0b7e:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f830 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67e0b97;

    // 0x67e0b8a..0x67e0b97: basic block 14
    // 0x67e0b8a  lea rcx,[rsi+0x828]
    // 0x67e0b91  call 0x6760E60
    // 0x67e0b96  nop
    // -> if fallthrough goto L_0x67e0b97
    L_0x67e0b8a:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f828), rdx);
    goto L_0x67e0b97;

    // 0x67e0b97..0x67e0bb0: basic block 15
    // 0x67e0b97  mov rcx,[0x1233E1B0]
    // 0x67e0b9e  mov rax,[rcx]
    // 0x67e0ba1  mov rax,[rax+0x10]
    // 0x67e0ba5  movzx edx,byte ptr [rbp+0x77]
    // 0x67e0ba9  call qword ptr [0xF99FFA0]
    // 0x67e0baf  nop
    // 0x67e0bb0  mov eax,[rsi+0x828]
    // 0x67e0bb6  not eax
    // 0x67e0bb8  add eax,[rsi+0x830]
    // 0x67e0bbe  mov [rbp-0x3E],ax
    // 0x67e0bc2  mov rcx,[0x1233E1B0]
    // 0x67e0bc9  mov rax,[rcx]
    // 0x67e0bcc  mov rax,[rax+0x10]
    // 0x67e0bd0  mov dl,0x4A
    // 0x67e0bd2  call qword ptr [0xF99FFA0]
    // 0x67e0bd8  mov [rbp+0x77],al
    // 0x67e0bdb  mov rdx,[rsi+0x2C0]
    // 0x67e0be2  cmp rdx,[rsi+0x2C8]
    // 0x67e0be9  je short 0x67E0BF7
    // -> if *(ret@67e07e6+0x828) == *(ret@67e07e6+0x828+8) goto L_0x67e0bf7
    // -> if *(ret@67e07e6+0x828) != *(ret@67e07e6+0x828+8) goto L_0x67e0beb
    L_0x67e0b97:;
    f77 = guarded_call_byte(f77);
    {
        int eax = ~static_cast<int>(static_cast<uintptr_t>(rsi->f828));
        eax += static_cast<int>(static_cast<uintptr_t>(rsi->f830));
        f3e = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f828);
    if (reinterpret_cast<uintptr_t>(rdx) == static_cast<uintptr_t>(rsi->f830)) {
        goto L_0x67e0bf7;
    } else {
        goto L_0x67e0beb;
    }

    // 0x67e0beb..0x67e0bf5: basic block 16
    // 0x67e0beb  inc rdx
    // 0x67e0bee  mov [rsi+0x2C0],rdx
    // 0x67e0bf5  jmp short 0x67E0C07
    // -> if jmp goto L_0x67e0c07
    L_0x67e0beb:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f828 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67e0c07;

    // 0x67e0bf7..0x67e0c07: basic block 17
    // 0x67e0bf7  mov rcx,rsi
    // 0x67e0bfa  add rcx,0x2B8
    // 0x67e0c01  call 0x6760E60
    // 0x67e0c06  nop
    // -> if fallthrough goto L_0x67e0c07
    L_0x67e0bf7:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f828), nullptr);
    goto L_0x67e0c07;

    // 0x67e0c07..0x67e0c20: basic block 18
    // 0x67e0c07  mov rcx,[0x1233E1B0]
    // 0x67e0c0e  mov rax,[rcx]
    // 0x67e0c11  mov rax,[rax+0x10]
    // 0x67e0c15  movzx edx,byte ptr [rbp+0x77]
    // 0x67e0c19  call qword ptr [0xF99FFA0]
    // 0x67e0c1f  nop
    // 0x67e0c20  mov rax,0x8000000002807021
    // 0x67e0c2a  mov [rbp-0x58],rax
    // 0x67e0c2e  mov eax,[rsi+0x2B8]
    // 0x67e0c34  not eax
    // 0x67e0c36  add eax,[rsi+0x2C0]
    // 0x67e0c3c  mov [rbp+0x36],ax
    // 0x67e0c40  mov rcx,[0x1233E1B0]
    // 0x67e0c47  mov rax,[rcx]
    // 0x67e0c4a  mov rax,[rax+0x10]
    // 0x67e0c4e  mov dl,0x4A
    // 0x67e0c50  call qword ptr [0xF99FFA0]
    // 0x67e0c56  mov [rbp+0x77],al
    // 0x67e0c59  mov rax,[rsi+8]
    // 0x67e0c5d  cmp rax,[rsi+0x10]
    // 0x67e0c61  je short 0x67E0C7F
    // -> if *(ret@67e07e6+0x8) == *(ret@67e07e6+0x10) goto L_0x67e0c7f
    // -> if *(ret@67e07e6+0x8) != *(ret@67e07e6+0x10) goto L_0x67e0c63
    L_0x67e0c07:;
    f77 = guarded_call_byte(f77);
    f58 = 0x8000000002807021ui64;
    {
        int eax = ~static_cast<int>(static_cast<uintptr_t>(rsi->f828));
        eax += static_cast<int>(static_cast<uintptr_t>(rsi->f830));
        f36 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rax = static_cast<uintptr_t>(rsi->f828);
    if (rax == static_cast<uintptr_t>(rsi->f830)) {

        goto L_0x67e0c7f;
    } else {
        goto L_0x67e0c63;
    }

    // 0x67e0c63..0x67e0c7d: basic block 19
    // 0x67e0c63  lea rdx,[rbp-0x58]
    // 0x67e0c67  mov r8d,0xC8
    // 0x67e0c6d  mov rcx,rax
    // 0x67e0c70  call 0xEEC6EC0
    // 0x67e0c75  add qword ptr [rsi+8],0xC8
    // 0x67e0c7d  jmp short 0x67E0C8F
    // -> if jmp goto L_0x67e0c8f
    L_0x67e0c63:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58), 0xC8);
    rsi->f828 = reinterpret_cast<uint64_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(rsi->f828) + 0xC8));
    goto L_0x67e0c8f;

    // 0x67e0c7f..0x67e0c8f: basic block 20
    // 0x67e0c7f  lea r8,[rbp-0x58]
    // 0x67e0c83  mov rcx,rsi
    // 0x67e0c86  mov rdx,rax
    // 0x67e0c89  call 0x5ABA6D0
    // 0x67e0c8e  nop
    // -> if fallthrough goto L_0x67e0c8f
    L_0x67e0c7f:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58));
    goto L_0x67e0c8f;

    // 0x67e0c8f..0x67e0cb6: basic block 21
    // 0x67e0c8f  mov rcx,[0x1233E1B0]
    // 0x67e0c96  mov rax,[rcx]
    // 0x67e0c99  mov rax,[rax+0x10]
    // 0x67e0c9d  movzx edx,byte ptr [rbp+0x77]
    // 0x67e0ca1  call qword ptr [0xF99FFA0]
    // 0x67e0ca7  nop
    // 0x67e0ca8  add rsp,0x100
    // 0x67e0caf  pop rbx
    // 0x67e0cb0  pop rdi
    // 0x67e0cb1  pop rsi
    // 0x67e0cb2  pop r14
    // 0x67e0cb4  pop rbp
    // 0x67e0cb5  ret
    // -> (fall-through / ret / end)
    L_0x67e0c8f:;
    f77 = guarded_call_byte(f77);
    return;
}

static_assert(offsetof(sub_67e07c0_rsi, f648) == 0x648, "rsi+0x648 field");

} // namespace native::helpers
