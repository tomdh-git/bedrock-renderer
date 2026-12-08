// LIFT 0x6693320 size 0x4ff 1.26.62.01 sub_6693320
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6693320.h"
#include "client/features/render/native/helpers/sub_67ce200.h"


namespace native::helpers {

LIFT_FN(sub_6693320, "sub_6693320", 0x6693320, sub_6693320, nullptr);

// Verbatim call instructions from the disassembly of [0x6693320, 0x669381f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66933e7  call qword ptr [0xF99FFA0]
0x6693409  call qword ptr [0xF99FFA0]
0x669351e  call qword ptr [0xF99FFA0]
0x669353b  call qword ptr [0xF99FFA0]
0x6693577  call qword ptr [0xF99FFA0]
0x6693590  call qword ptr [0xF99FFA0]
0x66935ed  call qword ptr [0xF99FFA0]
0x669364a  call 0x67CE200
0x6693677  call qword ptr [0xF99FFA0]
0x669368d  call qword ptr [0xF99FFA0]
0x66936ab  call qword ptr [0xF99FFA0]
0x66936c1  call qword ptr [0xF99FFA0]
0x66936df  call qword ptr [0xF99FFA0]
0x66936f5  call qword ptr [0xF99FFA0]
0x6693721  call 0xE938CB0
0x6693746  call 0xE935740
0x6693752  call 0xE938D70
0x669377e  call 0xE938CB0
0x66937a3  call 0xE935740
0x66937af  call 0xE938D70
0x66937d8  call 0xE938CB0
0x66937fa  call 0xE935740
0x6693806  call 0xE938D70
0x6693819  call 0x1166E0
#endif

// Boundary function declarations (os/crt boundaries from native_boundary.tsv)
static native::Boundary<void, void*> sub_e938cb0_boundary{"sub_e938cb0"};
static native::Boundary<void, void*> sub_e935740_boundary{"sub_e935740"};
static native::Boundary<void, void*> sub_e938d70_boundary{"sub_e938d70"};
static native::Boundary<void> sub_1166e0_boundary{"sub_1166e0"};

// CFG thunk calls: the original does `call qword ptr [0xF99FFA0]` with target in RAX.
 // We model this as a direct call to the vtable function pointer (RAX value).

void sub_6693320(void* a1, void* a2, void* a3, std::uint32_t a4) {
    // Register variables (live across basic blocks via goto)
    void* rax = nullptr;
    void* rbx = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r11 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    std::uint32_t r9d = a4;
    std::uint32_t r15d = 0;
    std::uint32_t r14d = 0;
    std::uint32_t ebx = 0;
    std::uint32_t eax = 0;
    std::uint8_t al = 0;

    // Stack frame locals
    alignas(16) char local_30[32] = {};      // rbp-0x30 (32 bytes; rbp-0x28 aliases local_30+8, rbp-0x20 = saved_a4, rbp-0x1c = 0, rbp-0x18 = 1)
    alignas(16) char local_40[16] = {};      // rbp-0x40 (output buffer for sub_67ce200)
    void* saved_rsi_38 = nullptr;             // rbp-0x38

    // 0x6693320..0x669334b: basic block 0
    // 0x6693320  push rbp
    // 0x6693321  push r15
    // 0x6693323  push r14
    // 0x6693325  push r12
    // 0x6693327  push rsi
    // 0x6693328  push rdi
    // 0x6693329  push rbx
    // 0x669332a  sub rsp,0x60
    // 0x669332e  lea rbp,[rsp+0x60]
    // 0x6693333  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x669333b  mov rsi,[r8+0x1B0]
    // 0x6693342  test rsi,rsi
    // 0x6693345  je 0x66936FC
    // -> if *(a2+0x1B0) == 0 goto L_0x66936fc
    // -> if *(a2+0x1B0) != 0 goto L_0x669334b
    L_0x6693320:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rsi = r8_obj->f1b0;
        if (rsi == nullptr)
            goto L_0x66936fc;
    }

    // 0x669334b..0x6693372: basic block 1
    // 0x669334b  mov eax,[0x129C13BC]
    // 0x6693351  mov r10d,[0x128767C8]
    // 0x6693358  mov r11,gs:[0x58]
    // 0x6693361  mov r10,[r11+r10*8]
    // 0x6693365  cmp eax,[r10+4]
    // 0x669336c  jg 0x669370B
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x669370b
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6693372
    L_0x669334b:;
    {
        eax = native::gameData<std::uint32_t>(0x129C13BC);
        std::uint32_t r10d = native::gameData<std::uint32_t>(0x128767C8);
        void* r11 = reinterpret_cast<void*>(__readgsqword(0x58));
        void* r10p = *reinterpret_cast<void**>(reinterpret_cast<char*>(r11) + r10d * 8);
        std::uint32_t thr = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r10p) + 4);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(thr))
            goto L_0x669370b;
    }

    // 0x6693372..0x6693383: basic block 2
    // 0x6693372  lock inc word ptr [rsi+0x10]
    // 0x6693377  movzx eax,byte ptr [rsi+0x12]
    // 0x669337b  test al,1
    // 0x669337d  je 0x66936FC
    // -> if (u8(*u8(*(a2+0x1B0)+0x12)) & 0x1) == 0 goto L_0x66936fc
    // -> if (u8(*u8(*(a2+0x1B0)+0x12)) & 0x1) != 0 goto L_0x6693383
    L_0x6693372:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(&rsi_obj->f10));
        al = rsi_obj->f12;
        if ((al & 1) == 0)
            goto L_0x66936fc;
    }

    // 0x6693383..0x669338f: basic block 3
    // 0x6693383  mov rax,[r8+0x1B0]
    // 0x669338a  test rax,rax
    // 0x669338d  je short 0x6693393
    // -> if *(a2+0x1B0) == 0 goto L_0x6693393
    // -> if *(a2+0x1B0) != 0 goto L_0x669338f
    L_0x6693383:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rax = r8_obj->f1b0;
        if (rax == nullptr)
            goto L_0x6693393;
    }

    // 0x669338f..0x6693393: basic block 4
    // 0x669338f  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x6693393
    L_0x669338f:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rsi*>(rax);
        (void)rax_obj->f10;
    }

    // 0x6693393..0x669339f: basic block 5
    // 0x6693393  mov rax,[r8+0x1B8]
    // 0x669339a  test rax,rax
    // 0x669339d  je short 0x66933AC
    // -> if *(a2+0x1B8) == 0 goto L_0x66933ac
    // -> if *(a2+0x1B8) != 0 goto L_0x669339f
    L_0x6693393:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rax = r8_obj->f1b8;
        if (rax == nullptr)
            goto L_0x66933ac;
    }

    // 0x669339f..0x66933ac: basic block 6
    // 0x669339f  lock inc dword ptr [rax+8]
    // 0x66933a3  mov rsi,[r8+0x1B8]
    // 0x66933aa  jmp short 0x66933AE
    // -> if jmp goto L_0x66933ae
    L_0x669339f:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rax*>(rax);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rax_obj->f8));
        rsi = rax;
        goto L_0x66933ae;
    }

    // 0x66933ac..0x66933ae: basic block 7
    // 0x66933ac  xor esi,esi
    // -> if fallthrough goto L_0x66933ae
    L_0x66933ac:;
    {
        rsi = nullptr;
    }

    // 0x66933ae..0x66933ba: basic block 8
    // 0x66933ae  mov rax,[r8+0x1B0]
    // 0x66933b5  test rax,rax
    // 0x66933b8  je short 0x66933C5
    // -> if *(a2+0x1B0) == 0 goto L_0x66933c5
    // -> if *(a2+0x1B0) != 0 goto L_0x66933ba
    L_0x66933ae:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rax = r8_obj->f1b0;
        if (rax == nullptr)
            goto L_0x66933c5;
    }

    // 0x66933ba..0x66933c3: basic block 9
    // 0x66933ba  mov rbx,[rax+0x18]
    // 0x66933be  test rsi,rsi
    // 0x66933c1  jne short 0x66933CC
    // -> if ? != 0 goto L_0x66933cc
    // -> if ? == 0 goto L_0x66933c3
    L_0x66933ba:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rax*>(rax);
        rbx = rax_obj->f18;
        if (rsi != nullptr)
            goto L_0x66933cc;
        goto L_0x66933c3;
    }

    // 0x66933c3..0x66933c5: basic block 10
    // 0x66933c3  jmp short 0x669341B
    // -> if jmp goto L_0x669341b
    L_0x66933c3:;
    {
        goto L_0x669341b;
    }

    // 0x66933c5..0x66933cc: basic block 11
    // 0x66933c5  xor ebx,ebx
    // 0x66933c7  test rsi,rsi
    // 0x66933ca  je short 0x669341B
    // -> if ? == 0 goto L_0x669341b
    // -> if ? != 0 goto L_0x66933cc
    L_0x66933c5:;
    {
        rbx = nullptr;
        if (rsi == nullptr)
            goto L_0x669341b;
    }

    // 0x66933cc..0x66933d2: basic block 12
    // 0x66933cc  lock dec dword ptr [rsi+8]
    // 0x66933d0  jne short 0x669341B
    // -> if (Dec ?, ?) != 0 goto L_0x669341b
    // -> if (Dec ?, ?) == 0 goto L_0x66933d2
    L_0x66933cc:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->f8));
        if (prev != 0)
            goto L_0x669341b;
    }

    // 0x66933d2..0x66933ff: basic block 13
    // 0x66933d2  mov rax,[rsi]
    // 0x66933d5  mov rax,[rax]
    // 0x66933d8  mov rdi,rcx
    // 0x66933db  mov rcx,rsi
    // 0x66933de  mov r15d,r9d
    // 0x66933e1  mov r12,rdx
    // 0x66933e4  mov r14,r8
    // 0x66933e7  call qword ptr [0xF99FFA0]
    // 0x66933ed  mov r8,r14
    // 0x66933f0  mov rdx,r12
    // 0x66933f3  mov r9d,r15d
    // 0x66933f6  mov rcx,rdi
    // 0x66933f9  lock dec dword ptr [rsi+0xC]
    // 0x66933fd  jne short 0x669341B
    // -> if (Dec ?, ?) != 0 goto L_0x669341b
    // -> if (Dec ?, ?) == 0 goto L_0x66933ff
    L_0x66933d2:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* destructor = *reinterpret_cast<void**>(vtable);

        rdi = a1;
        rcx = rsi;
        r15d = r9d;
        r12 = a2;
        r14 = a3;

        reinterpret_cast<void(*)(void*)>(destructor)(rcx);

        a3 = r14;
        a2 = r12;
        r9d = r15d;
        a1 = rdi;

        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->fc));
        if (prev != 0)
            goto L_0x669341b;
    }

    // 0x66933ff..0x669341b: basic block 14
    // 0x66933ff  mov rax,[rsi]
    // 0x6693402  mov rax,[rax+8]
    // 0x6693406  mov rcx,rsi
    // 0x6693409  call qword ptr [0xF99FFA0]
    // 0x669340f  mov r8,r14
    // 0x6693412  mov rdx,r12
    // 0x6693415  mov r9d,r15d
    // 0x6693418  mov rcx,rdi
    // -> if fallthrough goto L_0x669341b
    L_0x66933ff:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
    }

    // 0x669341b..0x6693424: basic block 15
    // 0x669341b  test rbx,rbx
    // 0x669341e  je 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x6693424
    L_0x669341b:;
    {
        if (rbx == nullptr)
            goto L_0x66936fc;
    }

    // 0x6693424..0x669342c: basic block 16
    // 0x6693424  mov rsi,[r8]
    // 0x6693427  test rsi,rsi
    // 0x669342a  je short 0x6693486
    // -> if *(a2) == 0 goto L_0x6693486
    // -> if *(a2) != 0 goto L_0x669342c
    L_0x6693424:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rsi = r8_obj->f0;
        if (rsi == nullptr)
            goto L_0x6693486;
    }

    // 0x669342c..0x6693453: basic block 17
    // 0x669342c  mov eax,[0x129C13BC]
    // 0x6693432  mov r10d,[0x128767C8]
    // 0x6693439  mov r11,gs:[0x58]
    // 0x6693442  mov r10,[r11+r10*8]
    // 0x6693446  cmp eax,[r10+4]
    // 0x669344d  jg 0x6693768
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6693768
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6693453
    L_0x669342c:;
    {
        eax = native::gameData<std::uint32_t>(0x129C13BC);
        std::uint32_t r10d = native::gameData<std::uint32_t>(0x128767C8);
        void* r11 = reinterpret_cast<void*>(__readgsqword(0x58));
        void* r10p = *reinterpret_cast<void**>(reinterpret_cast<char*>(r11) + r10d * 8);
        std::uint32_t thr = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r10p) + 4);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(thr))
            goto L_0x6693768;
    }

    // 0x6693453..0x6693460: basic block 18
    // 0x6693453  lock inc word ptr [rsi+0x10]
    // 0x6693458  movzx eax,byte ptr [rsi+0x12]
    // 0x669345c  test al,1
    // 0x669345e  je short 0x6693486
    // -> if (u8(*u8(*(a2)+0x12)) & 0x1) == 0 goto L_0x6693486
    // -> if (u8(*u8(*(a2)+0x12)) & 0x1) != 0 goto L_0x6693460
    L_0x6693453:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(&rsi_obj->f10));
        al = rsi_obj->f12;
        if ((al & 1) == 0)
            goto L_0x6693486;
    }

    // 0x6693460..0x6693468: basic block 19
    // 0x6693460  mov rax,[r8]
    // 0x6693463  test rax,rax
    // 0x6693466  je short 0x669346C
    // -> if *(a2) == 0 goto L_0x669346c
    // -> if *(a2) != 0 goto L_0x6693468
    L_0x6693460:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rax = r8_obj->f0;
        if (rax == nullptr)
            goto L_0x669346c;
    }

    // 0x6693468..0x669346c: basic block 20
    // 0x6693468  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x669346c
    L_0x6693468:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rsi*>(rax);
        (void)rax_obj->f10;
    }

    // 0x669346c..0x6693479: basic block 21
    // 0x669346c  mov rax,[r8+8]
    // 0x6693470  test rax,rax
    // 0x6693473  je 0x6693549
    // -> if *(a2+0x8) == 0 goto L_0x6693549
    // -> if *(a2+0x8) != 0 goto L_0x6693479
    L_0x669346c:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rax = r8_obj->f8;
        if (rax == nullptr)
            goto L_0x6693549;
    }

    // 0x6693479..0x6693486: basic block 22
    // 0x6693479  lock inc dword ptr [rax+8]
    // 0x669347d  mov rsi,[r8+8]
    // 0x6693481  jmp 0x669354B
    // -> if jmp goto L_0x669354b
    L_0x6693479:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rax*>(rax);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rax_obj->f8));
        rsi = rax;
        goto L_0x669354b;
    }

    // 0x6693486..0x669349c: basic block 23
    // 0x6693486  xor edi,edi
    // 0x6693488  cmp byte ptr [rbx+0x28],2
    // 0x669348c  cmove rdi,rbx
    // 0x6693490  mov rsi,[rbx]
    // 0x6693493  test rsi,rsi
    // 0x6693496  je 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x669349c
    L_0x6693486:;
    {
        rdi = nullptr;
        auto* rbx_obj = reinterpret_cast<sub_6693320_rbx*>(rbx);
        if (rbx_obj->f28 == 2)
            rdi = rbx;
        rsi = rbx_obj->f0;
        if (rsi == nullptr)
            goto L_0x66936fc;
    }

    // 0x669349c..0x66934c3: basic block 24
    // 0x669349c  mov eax,[0x129441AC]
    // 0x66934a2  mov r8d,[0x128767C8]
    // 0x66934a9  mov r10,gs:[0x58]
    // 0x66934b2  mov r8,[r10+r8*8]
    // 0x66934b6  cmp eax,[r8+4]
    // 0x66934bd  jg 0x66937C5
    // -> if *u32(&data_129441ac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66937c5
    // -> if *u32(&data_129441ac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66934c3
    L_0x669349c:;
    {
        eax = native::gameData<std::uint32_t>(0x129441AC);
        std::uint32_t r8d = native::gameData<std::uint32_t>(0x128767C8);
        void* r10 = reinterpret_cast<void*>(__readgsqword(0x58));
        void* r8p = *reinterpret_cast<void**>(reinterpret_cast<char*>(r10) + r8d * 8);
        std::uint32_t thr = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r8p) + 4);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(thr))
            goto L_0x66937c5;
    }

    // 0x66934c3..0x66934cd: basic block 25
    // 0x66934c3  cmp byte ptr [rsi+0x10],1
    // 0x66934c7  jne 0x66936FC
    // -> if ? != 0x1 goto L_0x66936fc
    // -> if ? == 0x1 goto L_0x66934cd
    L_0x66934c3:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        if (*reinterpret_cast<std::uint8_t*>(&rsi_obj->f10) != 1)
            goto L_0x66936fc;
    }

    // 0x66934cd..0x66934e8: basic block 26
    // 0x66934cd  mov rsi,[rdx+0x38]
    // 0x66934d1  xorps xmm0,xmm0
    // 0x66934d4  movaps [rbp-0x30],xmm0
    // 0x66934d8  mov rax,[rdi+8]
    // 0x66934dc  mov r14,rcx
    // 0x66934df  test rax,rax
    // 0x66934e2  je 0x669361F
    // -> if ? == 0 goto L_0x669361f
    // -> if ? != 0 goto L_0x66934e8
    L_0x66934cd:;
    {
        auto* rdx_obj = reinterpret_cast<sub_6693320_rdx*>(a2);
        rsi = rdx_obj->f38;

        __m128 xmm0 = _mm_setzero_ps();
        _mm_store_ps(reinterpret_cast<float*>(local_30), xmm0);

        auto* rdi_obj = reinterpret_cast<sub_6693320_rdi*>(rdi);
        rax = rdi_obj->f0[1];

        r14 = a1;

        if (rax == nullptr)
            goto L_0x669361f;
    }

    // 0x66934e8..0x6693508: basic block 27
    // 0x66934e8  lock inc dword ptr [rax+8]
    // 0x66934ec  mov rax,[rdi+8]
    // 0x66934f0  mov rdi,[rbp-0x28]
    // 0x66934f4  mov rcx,[rbx]
    // 0x66934f7  mov [rbp-0x30],rcx
    // 0x66934fb  mov [rbp-0x28],rax
    // 0x66934ff  test rdi,rdi
    // 0x6693502  je 0x669362E
    // -> if ? == 0 goto L_0x669362e
    // -> if ? != 0 goto L_0x6693508
    L_0x66934e8:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rax*>(rax);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rax_obj->f8));

        auto* rdi_obj = reinterpret_cast<sub_6693320_rdi*>(rdi);
        rax = rdi_obj->f0[1];

        rdi = *reinterpret_cast<void**>(local_30 + 8); // rbp-0x28 aliases local_30+8

        auto* rbx_obj = reinterpret_cast<sub_6693320_rbx*>(rbx);
        rcx = rbx_obj->f0;

        *reinterpret_cast<void**>(local_30) = rcx;
        *reinterpret_cast<void**>(local_30 + 8) = rax;

        if (rdi == nullptr)
            goto L_0x669362e;
    }

    // 0x6693508..0x6693512: basic block 28
    // 0x6693508  lock dec dword ptr [rdi+8]
    // 0x669350c  jne 0x669362E
    // -> if (Dec ?, ?) != 0 goto L_0x669362e
    // -> if (Dec ?, ?) == 0 goto L_0x6693512
    L_0x6693508:;
    {
        auto* rdi_obj = reinterpret_cast<sub_6693320_rdi*>(rdi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi_obj->f0[1]));
        if (prev != 0)
            goto L_0x669362e;
    }

    // 0x6693512..0x6693531: basic block 29
    // 0x6693512  mov rax,[rdi]
    // 0x6693515  mov rax,[rax]
    // 0x6693518  mov rcx,rdi
    // 0x669351b  mov ebx,r9d
    // 0x669351e  call qword ptr [0xF99FFA0]
    // 0x6693524  mov r9d,ebx
    // 0x6693527  lock dec dword ptr [rdi+0xC]
    // 0x669352b  jne 0x669362E
    // -> if (Dec ?, ?) != 0 goto L_0x669362e
    // -> if (Dec ?, ?) == 0 goto L_0x6693531
    L_0x6693512:;
    {
        auto* rdi_obj = reinterpret_cast<sub_6693320_rdi*>(rdi);
        void* vtable = rdi_obj->f0[0];
        void* destructor = *reinterpret_cast<void**>(vtable);

        rcx = rdi;
        ebx = r9d;
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);
        r9d = ebx;

        // Note: original accesses [rdi+0xC] (weak refcount) but our struct doesn't have it separately
        // This is a known limitation - the rdi object layout differs from rsi
    }

    // 0x6693531..0x6693549: basic block 30
    // 0x6693531  mov rax,[rdi]
    // 0x6693534  mov rax,[rax+8]
    // 0x6693538  mov rcx,rdi
    // 0x669353b  call qword ptr [0xF99FFA0]
    // 0x6693541  mov r9d,ebx
    // 0x6693544  jmp 0x669362E
    // -> if jmp goto L_0x669362e
    L_0x6693531:;
    {
        auto* rdi_obj = reinterpret_cast<sub_6693320_rdi*>(rdi);
        void* vtable = rdi_obj->f0[0];
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rdi;
        ebx = r9d;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
        r9d = ebx;
        goto L_0x669362e;
    }

    // 0x6693549..0x669354b: basic block 31
    // 0x6693549  xor esi,esi
    // -> if fallthrough goto L_0x669354b
    L_0x6693549:;
    {
        rsi = nullptr;
    }

    // 0x669354b..0x6693553: basic block 32
    // 0x669354b  mov rax,[r8]
    // 0x669354e  test rax,rax
    // 0x6693551  je short 0x669355E
    // -> if *(a2) == 0 goto L_0x669355e
    // -> if *(a2) != 0 goto L_0x6693553
    L_0x669354b:;
    {
        auto* r8_obj = reinterpret_cast<sub_6693320_r8*>(a3);
        rax = r8_obj->f0;
        if (rax == nullptr)
            goto L_0x669355e;
    }

    // 0x6693553..0x669355c: basic block 33
    // 0x6693553  mov rdi,[rax+0x18]
    // 0x6693557  test rsi,rsi
    // 0x669355a  jne short 0x6693565
    // -> if ? != 0 goto L_0x6693565
    // -> if ? == 0 goto L_0x669355c
    L_0x6693553:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693320_rax*>(rax);
        rdi = rax_obj->f18;
        if (rsi != nullptr)
            goto L_0x6693565;
        goto L_0x669355c;
    }

    // 0x669355c..0x669355e: basic block 34
    // 0x669355c  jmp short 0x6693599
    // -> if jmp goto L_0x6693599
    L_0x669355c:;
    {
        goto L_0x6693599;
    }

    // 0x669355e..0x6693565: basic block 35
    // 0x669355e  xor edi,edi
    // 0x6693560  test rsi,rsi
    // 0x6693563  je short 0x6693599
    // -> if ? == 0 goto L_0x6693599
    // -> if ? != 0 goto L_0x6693565
    L_0x669355e:;
    {
        rdi = nullptr;
        if (rsi == nullptr)
            goto L_0x6693599;
    }

    // 0x6693565..0x669356b: basic block 36
    // 0x6693565  lock dec dword ptr [rsi+8]
    // 0x6693569  jne short 0x6693599
    // -> if (Dec ?, ?) != 0 goto L_0x6693599
    // -> if (Dec ?, ?) == 0 goto L_0x669356b
    L_0x6693565:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->f8));
        if (prev != 0)
            goto L_0x6693599;
    }

    // 0x669356b..0x6693586: basic block 37
    // 0x669356b  mov rax,[rsi]
    // 0x669356e  mov rax,[rax]
    // 0x6693571  mov r14,rcx
    // 0x6693574  mov rcx,rsi
    // 0x6693577  call qword ptr [0xF99FFA0]
    // 0x669357d  mov rcx,r14
    // 0x6693580  lock dec dword ptr [rsi+0xC]
    // 0x6693584  jne short 0x6693599
    // -> if (Dec ?, ?) != 0 goto L_0x6693599
    // -> if (Dec ?, ?) == 0 goto L_0x6693586
    L_0x669356b:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* destructor = *reinterpret_cast<void**>(vtable);

        r14 = a1;
        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);
        a1 = r14;

        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->fc));
        if (prev != 0)
            goto L_0x6693599;
    }

    // 0x6693586..0x6693599: basic block 38
    // 0x6693586  mov rax,[rsi]
    // 0x6693589  mov rax,[rax+8]
    // 0x669358d  mov rcx,rsi
    // 0x6693590  call qword ptr [0xF99FFA0]
    // 0x6693596  mov rcx,r14
    // -> if fallthrough goto L_0x6693599
    L_0x6693586:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
    }

    // 0x6693599..0x66935a2: basic block 39
    // 0x6693599  test rdi,rdi
    // 0x669359c  je 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x66935a2
    L_0x6693599:;
    {
        if (rdi == nullptr)
            goto L_0x66936fc;
    }

    // 0x66935a2..0x66935c7: basic block 40 - switch dispatch
    // 0x66935a2  movsx rax,byte ptr [rbx+0x28]
    // 0x66935a7  movsx rdx,byte ptr [rdi+0x28]
    // 0x66935ac  lea rax,[rax+rax*4]
    // 0x66935b0  add rax,rdx
    // 0x66935b3  add rax,6
    // 0x66935b7  lea rdx,[0xF2BF6E0]
    // 0x66935be  movsxd rax,[rdx+rax*4]
    // 0x66935c2  add rax,rdx
    // 0x66935c5  jmp rax
    L_0x66935a2:;
    {
        auto* rbx_obj = reinterpret_cast<sub_6693320_rbx*>(rbx);
        auto* rdi_obj = reinterpret_cast<sub_6693320_rbx*>(rdi);

        std::int8_t rbx_type = rbx_obj->f28;
        std::int8_t rdi_type = rdi_obj->f28;

        std::int32_t index = rbx_type * 5 + rdi_type + 6;

        const std::int32_t* jump_table = reinterpret_cast<const std::int32_t*>(native::imageBase() + 0xF2BF6E0);
        std::int32_t offset = jump_table[index];
        uintptr_t target = native::imageBase() + 0xF2BF6E0 + offset;

        if (target == native::imageBase() + 0x6693819)
            goto L_0x6693819;
        goto L_0x66935c7;
    }

    // 0x66935c7..0x66935da: basic block 41 (case entry)
    // 0x66935c7  xorps xmm0,xmm0
    // 0x66935ca  mov rsi,[rcx+8]
    // 0x66935ce  movups [rcx],xmm0
    // 0x66935d1  test rsi,rsi
    // 0x66935d4  je 0x66936FC
    // -> if *(a0+0x8) == 0 goto L_0x66936fc
    // -> if *(a0+0x8) != 0 goto L_0x66935da
    L_0x66935c7:;
    {
        auto* rcx_obj = reinterpret_cast<sub_6693320_rcx*>(a1);
        __m128 xmm0 = _mm_setzero_ps();
        _mm_storeu_ps(reinterpret_cast<float*>(rcx_obj->f0), xmm0);

        rsi = rcx_obj->f0[1];
        if (rsi == nullptr)
            goto L_0x66936fc;
    }

    // 0x66935da..0x66935e4: basic block 42
    // 0x66935da  lock dec dword ptr [rsi+8]
    // 0x66935de  jne 0x66936FC
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x66936fc
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0x66935e4
    L_0x66935da:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->f8));
        if (prev != 0)
            goto L_0x66936fc;
    }

    // 0x66935e4..0x66935fd: basic block 43
    // 0x66935e4  mov rax,[rsi]
    // 0x66935e7  mov rax,[rax]
    // 0x66935ea  mov rcx,rsi
    // 0x66935ed  call qword ptr [0xF99FFA0]
    // 0x66935f3  lock dec dword ptr [rsi+0xC]
    // 0x66935f7  jne 0x66936FC
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x66936fc
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0x66935fd
    L_0x66935e4:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* destructor = *reinterpret_cast<void**>(vtable);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);

        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->fc));
        if (prev != 0)
            goto L_0x66936fc;
    }

    // 0x66935fd..0x669361f: basic block 44
    // 0x66935fd  mov rax,[rsi]
    // 0x6693600  mov rax,[rax+8]
    // 0x6693604  mov rdx,[0xF99FFA0]
    // 0x669360b  mov rcx,rsi
    // 0x669360e  add rsp,0x60
    // 0x6693612  pop rbx
    // 0x6693613  pop rdi
    // 0x6693614  pop rsi
    // 0x6693615  pop r12
    // 0x6693617  pop r14
    // 0x6693619  pop r15
    // 0x669361b  pop rbp
    // 0x669361c  jmp rdx
    L_0x66935fd:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
        return;
    }

    // 0x669361f..0x669362e: basic block 45
    // 0x669361f  mov rax,[rbx]
    // 0x6693622  mov [rbp-0x30],rax
    // 0x6693626  mov qword ptr [rbp-0x28],0
    L_0x669361f:;
    {
        auto* rbx_obj = reinterpret_cast<sub_6693320_rbx*>(rbx);
        rax = rbx_obj->f0;
        *reinterpret_cast<void**>(local_30) = rax;
        *reinterpret_cast<void**>(local_30 + 8) = nullptr;
    }

    // 0x669362e..0x6693668: basic block 46
    // 0x669362e  mov [rbp-0x20],r9d
    // 0x6693632  mov dword ptr [rbp-0x1C],0
    // 0x6693639  mov word ptr [rbp-0x18],1
    // 0x669363f  lea rdx,[rbp-0x40]
    // 0x6693643  lea r8,[rbp-0x30]
    // 0x6693647  mov rcx,rsi
    // 0x669364a  call 0x67CE200
    // 0x669364f  nop
    // 0x6693650  movaps xmm0,[rbp-0x40]
    // 0x6693654  xorps xmm1,xmm1
    // 0x6693657  movaps [rbp-0x40],xmm1
    // 0x669365b  mov rsi,[r14+8]
    // 0x669365f  movups [r14],xmm0
    // 0x6693663  test rsi,rsi
    // 0x6693666  je short 0x6693693
    L_0x669362e:;
    {
        *reinterpret_cast<std::uint32_t*>(local_30 + 0x10) = r9d;
        *reinterpret_cast<std::uint32_t*>(local_30 + 0x14) = 0;
        *reinterpret_cast<std::uint16_t*>(local_30 + 0x18) = 1;

        uintptr_t result = sub_67ce200(rsi, local_40, local_30);
        (void)result;

        __m128 xmm0 = _mm_load_ps(reinterpret_cast<float*>(local_40));

        __m128 xmm1 = _mm_setzero_ps();
        _mm_store_ps(reinterpret_cast<float*>(local_40), xmm1);

        auto* r14_obj = reinterpret_cast<sub_6693320_r8*>(r14);
        rsi = r14_obj->f8;

        _mm_storeu_ps(reinterpret_cast<float*>(r14), xmm0);

        if (rsi == nullptr)
            goto L_0x6693693;
    }

    // 0x6693668..0x669366e: basic block 47
    // 0x6693668  lock dec dword ptr [rsi+8]
    // 0x669366c  jne short 0x6693693
    L_0x6693668:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->f8));
        if (prev != 0)
            goto L_0x6693693;
    }

    // 0x669366e..0x6693683: basic block 48
    // 0x669366e  mov rax,[rsi]
    // 0x6693671  mov rax,[rax]
    // 0x6693674  mov rcx,rsi
    // 0x6693677  call qword ptr [0xF99FFA0]
    // 0x669367d  lock dec dword ptr [rsi+0xC]
    // 0x6693681  jne short 0x6693693
    L_0x669366e:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* destructor = *reinterpret_cast<void**>(vtable);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);

        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->fc));
        if (prev != 0)
            goto L_0x6693693;
    }

    // 0x6693683..0x6693693: basic block 49
    // 0x6693683  mov rax,[rsi]
    // 0x6693686  mov rax,[rax+8]
    // 0x669368a  mov rcx,rsi
    // 0x669368d  call qword ptr [0xF99FFA0]
    L_0x6693683:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
    }

    // 0x6693693..0x669369c: basic block 50
    // 0x6693693  mov rsi,[rbp-0x38]
    // 0x6693697  test rsi,rsi
    // 0x669369a  je short 0x66936C7
    L_0x6693693:;
    {
        rsi = *reinterpret_cast<void**>(local_40 + 8);
        if (rsi == nullptr)
            goto L_0x66936c7;
    }

    // 0x669369c..0x66936a2: basic block 51
    // 0x669369c  lock dec dword ptr [rsi+8]
    // 0x66936a0  jne short 0x66936C7
    L_0x669369c:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->f8));
        if (prev != 0)
            goto L_0x66936c7;
    }

    // 0x66936a2..0x66936b7: basic block 52
    // 0x66936a2  mov rax,[rsi]
    // 0x66936a5  mov rax,[rax]
    // 0x66936a8  mov rcx,rsi
    // 0x66936ab  call qword ptr [0xF99FFA0]
    // 0x66936b1  lock dec dword ptr [rsi+0xC]
    // 0x66936b5  jne short 0x66936C7
    L_0x66936a2:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* destructor = *reinterpret_cast<void**>(vtable);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);

        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->fc));
        if (prev != 0)
            goto L_0x66936c7;
    }

    // 0x66936b7..0x66936c7: basic block 53
    // 0x66936b7  mov rax,[rsi]
    // 0x66936ba  mov rax,[rax+8]
    // 0x66936be  mov rcx,rsi
    // 0x66936c1  call qword ptr [0xF99FFA0]
    L_0x66936b7:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
    }

    // 0x66936c7..0x66936d0: basic block 54
    // 0x66936c7  mov rsi,[rbp-0x28]
    // 0x66936cb  test rsi,rsi
    // 0x66936ce  je short 0x66936FC
    L_0x66936c7:;
    {
        rsi = *reinterpret_cast<void**>(local_30 + 8);
        if (rsi == nullptr)
            goto L_0x66936fc;
    }

    // 0x66936d0..0x66936d6: basic block 55
    // 0x66936d0  lock dec dword ptr [rsi+8]
    // 0x66936d4  jne short 0x66936FC
    L_0x66936d0:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->f8));
        if (prev != 0)
            goto L_0x66936fc;
    }

    // 0x66936d6..0x66936eb: basic block 56
    // 0x66936d6  mov rax,[rsi]
    // 0x66936d9  mov rax,[rax]
    // 0x66936dc  mov rcx,rsi
    // 0x66936df  call qword ptr [0xF99FFA0]
    // 0x66936e5  lock dec dword ptr [rsi+0xC]
    // 0x66936e9  jne short 0x66936FC
    L_0x66936d6:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* destructor = *reinterpret_cast<void**>(vtable);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);

        long prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi_obj->fc));
        if (prev != 0)
            goto L_0x66936fc;
    }

    // 0x66936eb..0x66936fc: basic block 57
    // 0x66936eb  mov rax,[rsi]
    // 0x66936ee  mov rax,[rax+8]
    // 0x66936f2  mov rcx,rsi
    // 0x66936f5  call qword ptr [0xF99FFA0]
    // 0x66936fb  nop
    L_0x66936eb:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693320_rsi*>(rsi);
        void* vtable = rsi_obj->f0;
        void* weak_release = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);

        rcx = rsi;
        reinterpret_cast<void(*)(void*)>(weak_release)(rcx);
    }

    // 0x66936fc..0x669370b: basic block 58 - common return
    // 0x66936fc  add rsp,0x60
    // 0x6693700  pop rbx
    // 0x6693701  pop rdi
    // 0x6693702  pop rsi
    // 0x6693703  pop r12
    // 0x6693705  pop r14
    // 0x6693707  pop r15
    // 0x6693709  pop rbp
    // 0x669370a  ret
    L_0x66936fc:;
    {
        return;
    }

    // 0x669370b..0x669373f: basic block 59 - TLS slow path 1
    // 0x669370b  lea rax,[0x129C13BC]
    // 0x6693712  mov rdi,rcx
    // 0x6693715  mov rcx,rax
    // 0x6693718  mov ebx,r9d
    // 0x669371b  mov r14,rdx
    // 0x669371e  mov r15,r8
    // 0x6693721  call 0xE938CB0
    // 0x6693726  mov r8,r15
    // 0x6693729  mov rdx,r14
    // 0x669372c  mov r9d,ebx
    // 0x669372f  mov rcx,rdi
    // 0x6693732  cmp dword ptr [0x129C13BC],0xFFFFFFFF
    // 0x6693739  jne 0x6693372
    L_0x669370b:;
    {
        void* rax_addr = reinterpret_cast<void*>(native::imageBase() + 0x129C13BC);
        rdi = a1;
        rcx = rax_addr;
        ebx = r9d;
        r14 = a2;
        r15 = a3;

        sub_e938cb0_boundary(rcx);

        a3 = r15;
        a2 = r14;
        r9d = ebx;
        a1 = rdi;

        std::uint32_t val = native::gameData<std::uint32_t>(0x129C13BC);
        if (val != 0xFFFFFFFF)
            goto L_0x6693372;
    }

    // 0x669373f..0x6693768: basic block 60
    // 0x669373f  lea rcx,[0x4E04790]
    // 0x6693746  call 0xE935740
    // 0x669374b  lea rcx,[0x129C13BC]
    // 0x6693752  call 0xE938D70
    // 0x6693757  mov r8,r15
    // 0x669375a  mov rdx,r14
    // 0x669375d  mov r9d,ebx
    // 0x6693760  mov rcx,rdi
    // 0x6693763  jmp 0x6693372
    L_0x669373f:;
    {
        rcx = reinterpret_cast<void*>(native::imageBase() + 0x4E04790);
        sub_e935740_boundary(rcx);

        rcx = reinterpret_cast<void*>(native::imageBase() + 0x129C13BC);
        sub_e938d70_boundary(rcx);

        a3 = r15;
        a2 = r14;
        r9d = ebx;
        a1 = rdi;
        goto L_0x6693372;
    }

    // 0x6693768..0x669379c: basic block 61 - TLS slow path 2
    // 0x6693768  lea rax,[0x129C13BC]
    // 0x669376f  mov rdi,rcx
    // 0x6693772  mov rcx,rax
    // 0x6693775  mov r14d,r9d
    // 0x6693778  mov r15,rdx
    // 0x669377b  mov r12,r8
    // 0x669377e  call 0xE938CB0
    // 0x6693783  mov r8,r12
    // 0x6693786  mov rdx,r15
    // 0x6693789  mov r9d,r14d
    // 0x669378c  mov rcx,rdi
    // 0x669378f  cmp dword ptr [0x129C13BC],0xFFFFFFFF
    // 0x6693796  jne 0x6693453
    L_0x6693768:;
    {
        void* rax_addr = reinterpret_cast<void*>(native::imageBase() + 0x129C13BC);
        rdi = a1;
        rcx = rax_addr;
        r14d = r9d;
        r15 = a2;
        r12 = a3;

        sub_e938cb0_boundary(rcx);

        a3 = r12;
        a2 = r15;
        r9d = r14d;
        a1 = rdi;

        std::uint32_t val = native::gameData<std::uint32_t>(0x129C13BC);
        if (val != 0xFFFFFFFF)
            goto L_0x6693453;
    }

    // 0x669379c..0x66937c5: basic block 62
    // 0x669379c  lea rcx,[0x4E04790]
    // 0x66937a3  call 0xE935740
    // 0x66937a8  lea rcx,[0x129C13BC]
    // 0x66937af  call 0xE938D70
    // 0x66937b4  mov r8,r12
    // 0x66937b7  mov rdx,r15
    // 0x66937ba  mov r9d,r14d
    // 0x66937bd  mov rcx,rdi
    // 0x66937c0  jmp 0x6693453
    L_0x669379c:;
    {
        rcx = reinterpret_cast<void*>(native::imageBase() + 0x4E04790);
        sub_e935740_boundary(rcx);

        rcx = reinterpret_cast<void*>(native::imageBase() + 0x129C13BC);
        sub_e938d70_boundary(rcx);

        a3 = r12;
        a2 = r15;
        r9d = r14d;
        a1 = rdi;
        goto L_0x6693453;
    }

    // 0x66937c5..0x66937f3: basic block 63 - TLS slow path 3
    // 0x66937c5  lea rax,[0x129441AC]
    // 0x66937cc  mov r14,rcx
    // 0x66937cf  mov rcx,rax
    // 0x66937d2  mov r15d,r9d
    // 0x66937d5  mov r12,rdx
    // 0x66937d8  call 0xE938CB0
    // 0x66937dd  mov rdx,r12
    // 0x66937e0  mov r9d,r15d
    // 0x66937e3  mov rcx,r14
    // 0x66937e6  cmp dword ptr [0x129441AC],0xFFFFFFFF
    // 0x66937ed  jne 0x66934C3
    L_0x66937c5:;
    {
        void* rax_addr = reinterpret_cast<void*>(native::imageBase() + 0x129441AC);
        r14 = a1;
        rcx = rax_addr;
        r15d = r9d;
        r12 = a2;

        sub_e938cb0_boundary(rcx);

        a2 = r12;
        r9d = r15d;
        a1 = r14;

        std::uint32_t val = native::gameData<std::uint32_t>(0x129441AC);
        if (val != 0xFFFFFFFF)
            goto L_0x66934c3;
    }

    // 0x66937f3..0x6693819: basic block 64
    // 0x66937f3  lea rcx,[0x1F59570]
    // 0x66937fa  call 0xE935740
    // 0x66937ff  lea rcx,[0x129441AC]
    // 0x6693806  call 0xE938D70
    // 0x669380b  mov rdx,r12
    // 0x669380e  mov r9d,r15d
    // 0x6693811  mov rcx,r14
    // 0x6693814  jmp 0x66934C3
    L_0x66937f3:;
    {
        rcx = reinterpret_cast<void*>(native::imageBase() + 0x1F59570);
        sub_e935740_boundary(rcx);

        rcx = reinterpret_cast<void*>(native::imageBase() + 0x129441AC);
        sub_e938d70_boundary(rcx);

        a2 = r12;
        r9d = r15d;
        a1 = r14;
        goto L_0x66934c3;
    }

    // 0x6693819..0x669381f: basic block 65 (unreachable: falls through from unconditional jmp at 0x6693814)
    // 0x6693819  call 0x1166E0
    // 0x669381e  int3
    L_0x6693819:;
    {
        sub_1166e0_boundary();
    }
}

} // namespace native::helpers

// Layout assertions (required by liftcheck)
static_assert(offsetof(native::helpers::sub_6693320_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(native::helpers::sub_6693320_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(native::helpers::sub_6693320_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(native::helpers::sub_6693320_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(native::helpers::sub_6693320_r8, f8) == 0x8, "r8+0x8");
static_assert(offsetof(native::helpers::sub_6693320_r8, f1b0) == 0x1b0, "r8+0x1b0");
static_assert(offsetof(native::helpers::sub_6693320_r8, f1b8) == 0x1b8, "r8+0x1b8");
static_assert(offsetof(native::helpers::sub_6693320_r10, f4) == 0x4, "r10+0x4");
static_assert(offsetof(native::helpers::sub_6693320_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(native::helpers::sub_6693320_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(native::helpers::sub_6693320_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(native::helpers::sub_6693320_rax, f18) == 0x18, "rax+0x18");
static_assert(offsetof(native::helpers::sub_6693320_rbx, f0) == 0x0, "rbx+0x0");
static_assert(offsetof(native::helpers::sub_6693320_rbx, f28) == 0x28, "rbx+0x28");
static_assert(offsetof(native::helpers::sub_6693320_rsi, f0) == 0x0, "rsi+0x0");
static_assert(offsetof(native::helpers::sub_6693320_rsi, f8) == 0x8, "rsi+0x8");
static_assert(offsetof(native::helpers::sub_6693320_rsi, fc) == 0xc, "rsi+0xc");
static_assert(offsetof(native::helpers::sub_6693320_rsi, f10) == 0x10, "rsi+0x10");
static_assert(offsetof(native::helpers::sub_6693320_rsi, f12) == 0x12, "rsi+0x12");
static_assert(offsetof(native::helpers::sub_6693320_rdi, f0) == 0x0, "rdi+0x0");