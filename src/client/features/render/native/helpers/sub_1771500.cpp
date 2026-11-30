// LIFT 0x1771500 size 0x1ac 1.26.62.01 sub_1771500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1771500.h"
#include "client/features/render/native/helpers/sub_a784c0.h"


namespace native::helpers {

LIFT_FN(sub_1771500, "sub_1771500", 0x1771500, sub_1771500, nullptr);

// Verbatim call instructions from the disassembly of [0x1771500, 0x17716ac) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x1771536  call 0xEEC58F0
0x17715cb  call 0xA784C0
0x17715e3  call 0x1166E0
0x1771605  call 0x1771800
0x1771637  call 0xE9432F8
0x177164a  call 0xE938CB0
0x1771690  call 0xEEC58F0
0x17716a2  call 0xE938D70
#endif

// Boundary callees (classes per docs/data/native_boundary.tsv).
::native::Boundary<std::uint32_t, void*> sub_eec58f0("sub_eec58f0");      // 0xEEC58F0: called with no args, returns EAX
::native::Boundary<std::uintptr_t, void*, void*, void*, void*> sub_1771800("sub_1771800");  // 0x1771800: (rcx, rdx, r8, r9)
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");               // 0xE938CB0: os boundary, (rcx)
::native::Boundary<void, void*> sub_e938d70("sub_e938d70");               // 0xE938D70: os boundary, (rcx)
::native::Boundary<void, void*> sub_e9432f8("sub_e9432f8");               // 0xE9432F8: os boundary, (rcx)
::native::Boundary<void, void*> sub_1166e0("sub_1166e0");                 // 0x1166E0: crt boundary, reads no register args

// Forward-declared callees (not in the lift set and not classified as boundary;
// ABI derived from the call site; recorded in the progress file).
extern "C" void* sub_17716b0(void* rcx, void* rdx, void* r8);            // 0x17716B0: tail-call target of block 7

void* sub_1771500(void* self, void* slot_entry, void* arg3) {
    // Register locals mirroring the original register usage across basic blocks.
    void* rbx = self;                    // 0x177150e  mov rbx,rcx
    void* rsi = slot_entry;              // 0x177150b  mov rsi,rdx
    void* rdi = arg3;                    // 0x1771508  mov rdi,r8
    std::uint32_t eax = 0;               // 0x1771511  mov eax,[0x128CC420]
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* rax = nullptr;

    // 0x1771500..0x1771536: basic block 0
    // 0x1771500  push rsi
    // 0x1771501  push rdi
    // 0x1771502  push rbp
    // 0x1771503  push rbx
    // 0x1771504  sub rsp,0x28
    // 0x1771508  mov rdi,r8
    // 0x177150b  mov rsi,rdx
    // 0x177150e  mov rbx,rcx
    // 0x1771511  mov eax,[0x128CC420]
    // 0x1771517  mov ecx,[0x128767C8]
    // 0x177151d  mov rdx,gs:[0x58]
    // 0x1771526  mov rcx,[rdx+rcx*8]
    // 0x177152a  cmp eax,[rcx+4]
    // 0x1771530  jg 0x1771643
    // -> if *u32(&data_128cc420) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x1771643
    // -> if *u32(&data_128cc420) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x1771536
    L_0x1771500:;
    eax = gameData<std::uint32_t>(0x128CC420);
    if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(gameData<std::uint32_t>(0x128767C8))) {
        goto L_0x1771643;
    } else {
        goto L_0x1771536;
    }

    // 0x1771536..0x177155b: basic block 1
    // 0x1771536  call 0xEEC58F0
    // 0x177153b  mov ecx,[0x128767C8]
    // 0x1771541  mov rdx,gs:[0x58]
    // 0x177154a  mov rcx,[rdx+rcx*8]
    // 0x177154e  cmp byte ptr [rcx+0xBB8],0
    // 0x1771555  je 0x1771614
    // -> if *u8(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBB8) == 0x0 goto L_0x1771614
    // -> if *u8(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBB8) != 0x0 goto L_0x177155b
    L_0x1771536:;
    (void)sub_eec58f0(nullptr);
    {
        auto* tls = reinterpret_cast<sub_1771500_rcx*>(native::imageBase() + 0x128767C8);
        if (tls->fbb8 == 0) {
            goto L_0x1771614;
        } else {
            goto L_0x177155b;
        }
    }

    // 0x177155b..0x1771590: basic block 2
    // 0x177155b  mov ecx,[0x128767C8]
    // 0x1771561  mov rdx,gs:[0x58]
    // 0x177156a  mov rcx,[rdx+rcx*8]
    // 0x177156e  mov r8,[rcx+0xBA8]
    // 0x1771575  mov rdx,[rcx+0xBA0]
    // 0x177157c  lea rcx,[0x128CC3D0]
    // 0x1771583  nop [rax+rax]
    // -> if fallthrough goto L_0x1771590
    L_0x177155b:;
    {
        auto* tls = reinterpret_cast<sub_1771500_rcx*>(native::imageBase() + 0x128767C8);
        r8 = tls->fba8;
        rdx = reinterpret_cast<void*>(tls->fba0);
        rcx = reinterpret_cast<void*>(native::imageBase() + 0x128CC3D0);
        goto L_0x1771590;
    }

    // 0x1771590..0x1771595: basic block 3
    // 0x1771590  cmp r8,rdx
    // 0x1771593  je short 0x17715A9
    // -> if ? == *(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBA0) goto L_0x17715a9
    // -> if ? != *(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBA0) goto L_0x1771595
    L_0x1771590:;
    if (r8 == rdx) {
        goto L_0x17715a9;
    } else {
        goto L_0x1771595;
    }

    // 0x1771595..0x17715a2: basic block 4
    // 0x1771595  lea r9,[r8-0x10]
    // 0x1771599  cmp [r8-0x10],rcx
    // 0x177159d  mov r8,r9
    // 0x17715a0  jne short 0x1771590
    // -> if ? != &data_128cc3d0 goto L_0x1771590
    // -> if ? == &data_128cc3d0 goto L_0x17715a2
    L_0x1771595:;
    {
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) - 0x10);
        if (*reinterpret_cast<void**>(r9) != rcx) {
            r8 = r9;
            goto L_0x1771590;
        } else {
            goto L_0x17715a2;
        }
    }

    // 0x17715a2..0x17715a9: basic block 5
    // 0x17715a2  add r9,8
    // 0x17715a6  mov rcx,r9
    // -> if fallthrough goto L_0x17715a9
    L_0x17715a2:;
    {
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 8);
        rcx = r9;
        goto L_0x17715a9;
    }

    // 0x17715a9..0x17715ad: basic block 6
    // 0x17715a9  cmp [rcx],eax
    // 0x17715ab  jne short 0x17715C7
    // -> if ? != ? goto L_0x17715c7
    // -> if ? == ? goto L_0x17715ad
    L_0x17715a9:;
    if (*reinterpret_cast<std::uint32_t*>(rcx) == eax) {
        goto L_0x17715ad;
    } else {
        goto L_0x17715c7;
    }

    // 0x17715ad..0x17715c7: basic block 7
    // 0x17715ad  add rbx,0x18
    // 0x17715b1  mov rcx,rbx
    // 0x17715b4  mov rdx,rsi
    // 0x17715b7  mov r8,rdi
    // 0x17715ba  add rsp,0x28
    // 0x17715be  pop rbx
    // 0x17715bf  pop rbp
    // 0x17715c0  pop rdi
    // 0x17715c1  pop rsi
    // 0x17715c2  jmp 0x17716B0
    // -> (fall-through / ret / end)
    L_0x17715ad:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x18);
    rcx = rbx;
    rdx = rsi;
    r8 = rdi;
    return sub_17716b0(rcx, rdx, r8);

    // 0x17715c7..0x17715d6: basic block 8
    // 0x17715c7  lea rcx,[rbx+0x30]
    // 0x17715cb  call 0xA784C0
    // 0x17715d0  cmp byte ptr [rax+0x10],1
    // 0x17715d4  jne short 0x177160B
    // -> if *u8(ret@17715cb+0x10) != 0x1 goto L_0x177160b
    // -> if *u8(ret@17715cb+0x10) == 0x1 goto L_0x17715d6
    L_0x17715c7:;
    {
        rax = sub_a784c0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x30));
        auto* raxStruct = reinterpret_cast<sub_1771500_rax*>(rax);
        if (raxStruct->f10 != 1) {
            goto L_0x177160b;
        } else {
            goto L_0x17715d6;
        }
    }

    // 0x17715d6..0x17715de: basic block 9
    // 0x17715d6  movzx ecx,byte ptr [rax+8]
    // 0x17715da  test ecx,ecx
    // 0x17715dc  je short 0x17715E8
    // -> if *u8(ret@17715cb+0x8) == 0 goto L_0x17715e8
    // -> if *u8(ret@17715cb+0x8) != 0 goto L_0x17715de
    L_0x17715d6:;
    if (reinterpret_cast<sub_1771500_rax*>(rax)->f8 == 0) {
        goto L_0x17715e8;
    } else {
        goto L_0x17715de;
    }

    // 0x17715de..0x17715e3: basic block 10
    // 0x17715de  cmp ecx,1
    // 0x17715e1  je short 0x17715AD
    // -> if *u8(ret@17715cb+0x8) == 0x1 goto L_0x17715ad
    // -> if *u8(ret@17715cb+0x8) != 0x1 goto L_0x17715e3
    L_0x17715de:;
    if (reinterpret_cast<sub_1771500_rax*>(rax)->f8 == 1) {
        goto L_0x17715ad;
    } else {
        goto L_0x17715e3;
    }

    // 0x17715e3..0x17715e8: basic block 11
    // 0x17715e3  call 0x1166E0
    // -> if fallthrough goto L_0x17715e8
    L_0x17715e3:;
    (void)sub_1166e0(nullptr);
    goto L_0x17715e8;

    // 0x17715e8..0x177160b: basic block 12
    // 0x17715e8  mov rcx,[rdi]
    // 0x17715eb  mov qword ptr [rdi],0
    // 0x17715f2  mov [rsp+0x20],rcx
    // 0x17715f7  lea r8,[rsp+0x20]
    // 0x17715fc  mov rcx,rbx
    // 0x17715ff  mov rdx,rsi
    // 0x1771602  mov r9,rax
    // 0x1771605  call 0x1771800
    // 0x177160a  nop
    // -> if fallthrough goto L_0x177160b
    L_0x17715e8:;
    {
        rcx = reinterpret_cast<sub_1771500_r8*>(rdi)->f0;
        reinterpret_cast<sub_1771500_r8*>(rdi)->f0 = nullptr;
        sub_1771500_rsp rsp_slot;
        rsp_slot.f20 = rcx;
        void* r8_stack = &rsp_slot.f20;
        rcx = rbx;
        rdx = rsi;
        r9 = rax;
        (void)sub_1771800(rcx, rdx, r8_stack, r9);
        goto L_0x177160b;
    }

    // 0x177160b..0x1771614: basic block 13
    // 0x177160b  add rsp,0x28
    // 0x177160f  pop rbx
    // 0x1771610  pop rbp
    // 0x1771611  pop rdi
    // 0x1771612  pop rsi
    // 0x1771613  ret
    // -> (fall-through / ret / end)
    L_0x177160b:;
    return rax;

    // 0x1771614..0x1771643: basic block 14
    // 0x1771614  mov ecx,[0x128767C8]
    // 0x177161a  mov rdx,gs:[0x58]
    // 0x1771623  mov rcx,[rdx+rcx*8]
    // 0x1771627  mov byte ptr [rcx+0xBB8],1
    // 0x177162e  lea rcx,[0x3B4570]
    // 0x1771635  mov ebp,eax
    // 0x1771637  call 0xE9432F8
    // 0x177163c  mov eax,ebp
    // 0x177163e  jmp 0x177155B
    // -> if jmp goto L_0x177155b
    L_0x1771614:;
    {
        auto* tls = reinterpret_cast<sub_1771500_rcx*>(native::imageBase() + 0x128767C8);
        tls->fbb8 = 1;
        auto rcx_b = reinterpret_cast<void*>(native::imageBase() + 0x3B4570);
        std::uint32_t ebp = eax;
        (void)sub_e9432f8(rcx_b);
        eax = ebp;
        goto L_0x177155b;
    }

    // 0x1771643..0x177165c: basic block 15
    // 0x1771643  lea rcx,[0x128CC420]
    // 0x177164a  call 0xE938CB0
    // 0x177164f  cmp dword ptr [0x128CC420],0xFFFFFFFF
    // 0x1771656  jne 0x1771536
    // -> if *u32(&data_128cc420) != -0x1 goto L_0x1771536
    // -> if *u32(&data_128cc420) == -0x1 goto L_0x177165c
    L_0x1771643:;
    {
        (void)sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x128CC420));
        if (gameData<std::uint32_t>(0x128CC420) != 0xFFFFFFFFu) {
            goto L_0x1771536;
        } else {
            goto L_0x177165c;
        }
    }

    // 0x177165c..0x17716ac: basic block 16
    // 0x177165c  mov dword ptr [0x128CC3D0],0
    // 0x1771666  xorps xmm0,xmm0
    // 0x1771669  movups [0x128CC3D8],xmm0
    // 0x1771670  movups [0x128CC3E8],xmm0
    // 0x1771677  movups [0x128CC3F8],xmm0
    // 0x177167e  movups [0x128CC408],xmm0
    // 0x1771685  mov qword ptr [0x128CC418],0
    // 0x1771690  call 0xEEC58F0
    // 0x1771695  mov [0x128CC3D0],eax
    // 0x177169b  lea rcx,[0x128CC420]
    // 0x17716a2  call 0xE938D70
    // 0x17716a7  jmp 0x1771536
    // -> if jmp goto L_0x1771536
    L_0x177165c:;
    {
        gameData<std::uint32_t>(0x128CC3D0) = 0;
        __m128 xmm0 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(native::imageBase() + 0x128CC3D8) = xmm0;
        *reinterpret_cast<__m128*>(native::imageBase() + 0x128CC3E8) = xmm0;
        *reinterpret_cast<__m128*>(native::imageBase() + 0x128CC3F8) = xmm0;
        *reinterpret_cast<__m128*>(native::imageBase() + 0x128CC408) = xmm0;
        *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x128CC418) = 0;
        std::uint32_t eax_ret = static_cast<std::uint32_t>(sub_eec58f0(nullptr));
        gameData<std::uint32_t>(0x128CC3D0) = eax_ret;
        eax = eax_ret;
        (void)sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x128CC420));
        goto L_0x1771536;
    }
}

} // namespace native::helpers
