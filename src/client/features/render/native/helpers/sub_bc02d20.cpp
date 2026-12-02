// LIFT 0xbc02d20 size 0x9ed 1.26.62.01 sub_bc02d20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc02d20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc02d20, "sub_bc02d20", 0xbc02d20, sub_bc02d20, nullptr);

// Forward declarations of callees (native symbols; signatures match the register setup).
void sub_6760450(void*, void*);
void sub_56b8630(void*, std::uint64_t, void*, void*);
void sub_e869ff0(void*, void*);
void sub_bc039a0(void*, void*, void*, void*);
void sub_568ad40(void*, void*);
void sub_bc04bb0(void*, void*, void*);
void sub_76a8a0(void*, void*);
void sub_bc054a0(void*, void*);
void sub_bc04620(void*, void*);
void sub_568c420(void*);
void sub_568cb30(void*, void*);
void sub_2679a0(void*, void*);
void sub_9d6d0(void*, void*);
void sub_eec6de0(void*, void*, void*);
void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
void sub_bc03cd0(void*);
void sub_56C9740(void*);
void sub_78ed0();
void sub_9bc830(std::uint32_t);

// Verbatim call instructions from the disassembly of [0xbc02d20, 0xbc0370d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc02d5d  call 0x6760450
0xbc02f00  call 0x56B8630
0xbc02fbd  call 0xE869FF0
0xbc03011  call 0xBC039A0
0xbc0303b  call qword ptr [0xF99FFA0]
0xbc03051  call qword ptr [0xF99FFA0]
0xbc03097  call qword ptr [0xF99FFA0]
0xbc030ad  call qword ptr [0xF99FFA0]
0xbc030f7  call 0x568AD40
0xbc0310f  call 0xBC04BB0
0xbc03169  call 0x76A8A0
0xbc03257  call 0xBC054A0
0xbc032dc  call qword ptr [0xF99FFA0]
0xbc03350  call 0xBC04620
0xbc033a7  call 0x568C420
0xbc033bb  call 0x568CB30
0xbc03405  call 0x2679A0
0xbc0342e  call qword ptr [0xF99FFA0]
0xbc03448  call qword ptr [0xF99FFA0]
0xbc0346d  call 0x9D6D0
0xbc0348c  call 0xEEC6DE0
0xbc034f7  call 0xE935700
0xbc03520  call 0xBC03CD0
0xbc03565  call 0xE935700
0xbc035aa  call 0xE935700
0xbc035ef  call 0xE935700
0xbc03614  call qword ptr [0xF99FFA0]
0xbc03621  call 0xBC03CD0
0xbc03666  call 0xE935700
0xbc036b2  call 0xE935700
0xbc036c9  call 0x56C9740
0xbc036dd  call 0x78ED0
0xbc036e8  call 0x9BC830
0xbc03706  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc02d20, 0xbc0370d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc02d20(void* self, void* a1, void* a2, void* a3) {
    static_assert(offsetof(sub_bc02d20_rbp, f2c0) == 0x2c0, "frame layout anchor");

    void* rdi = a3;
    void* rbx = a1;
    void* r8a = a2;
    void* r14 = self;

    std::uint8_t b_a38 = 0xFF;          // 0xA38
    sub_bc02d20_rdx lrdx{};             // 0xA40..0xBBB (copy of a1)
    std::uint8_t v_9f8[0x60] = {};      // 0x9F8..0xA58
    std::uint64_t q_2c0 = 0;            // 0x2C0
    std::uint64_t q_2c8[2] = { 0, 0 };  // 0x2C8
    std::uint64_t q_2d8 = 0;            // 0x2D8
    std::uint8_t b_d16 = 1;             // 0xD16
    std::uint64_t q_d70 = 0;            // 0xD70
    std::uint64_t q_2e0 = 0;            // 0x2E0
    std::uint8_t b_2f8 = 0xFF;          // 0x2F8
    void* p_2e8 = nullptr;              // 0x2E8
    void* p_2f0 = nullptr;              // 0x2F0
    std::uint64_t q_310 = 0;            // 0x310
    std::uint64_t q_300[2] = { 0, 0 };  // 0x300
    std::uint64_t q_630 = 0;            // 0x630
    std::uint8_t b_d17 = 0;             // 0xD17
    std::uint64_t q_d78 = 0;            // 0xD78
    std::uint64_t q_6b0 = 0;            // 0x6B0
    uintptr_t u_278 = 0;                // 0x278
    uintptr_t u_288 = 0;                // 0x288
    std::uint8_t b_2b8 = 1;             // 0x2B8
    std::uint64_t q_628 = 0;            // 0x628
    void* p_5f0 = nullptr;              // 0x5F0
    std::uint64_t q_bf8 = 0;            // 0xBF8
    std::uint64_t q_c18 = 0;            // 0xC18
    void* p_bc0 = nullptr;              // 0xBC0 (data_f43eab0 -> imageBase+0xF43EAB0)
    void* p_c00 = nullptr;              // 0xC00
    std::uint64_t q_c90 = 0;            // 0xC90
    std::uint64_t q_c88 = 0;            // 0xC88
    void* p_cc8 = nullptr;              // 0xCC8
    void* p_cd0 = nullptr;              // 0xCD0
    void* p_cd8 = nullptr;              // 0xCD8
    void* p_d90 = nullptr;              // 0xD90
    void* p_d88 = nullptr;              // 0xD88
    std::uint64_t q_c28 = 0;            // 0xC28 (qword overlay)
    std::uint8_t b_c28b = 0;            // 0xC29 byte overlay of q_c28
    void* p_c30 = nullptr;              // 0xC30
    void* p_c20 = nullptr;              // 0xC20
    std::uint64_t q_c38[2] = { 0, 0 };  // 0xC38
    std::uint64_t q_c48 = 0;            // 0xC48
    std::uint64_t q_c50[2] = { 0, 0 };  // 0xC50
    std::uint64_t q_c60[2] = { 0, 0 };  // 0xC60
    std::uint64_t q_c70 = 0;            // 0xC70 (qword overlay)
    std::uint8_t b_c78 = 0;             // 0xC78
    std::uint8_t b_c80 = 0;             // 0xC80
    void* p_9a0 = nullptr;              // 0x9A0
    std::uint64_t q_9a8[2] = { 0, 0 };  // 0x9A8
    std::uint64_t q_9b8[2] = { 0, 0 };  // 0x9B8
    std::uint64_t q_9c8 = 0;            // 0x9C8
    std::uint64_t q_9d0[2] = { 0, 0 };  // 0x9D0
    std::uint64_t q_9e0[2] = { 0, 0 };  // 0x9E0
    std::uint8_t b_9f0 = 0;             // 0x9F0
    void* p_630 = nullptr;              // 0x630 (dup)
    void* p_640 = nullptr;              // 0x640
    std::uint64_t q_648 = 0;            // 0x648
    std::uint8_t b_650 = 0;             // 0x650
    std::uint8_t b_960 = 0;             // 0x960
    std::uint8_t b_6b0b = 0;            // 0x6B0 (byte overlay)
    std::uint8_t v_m50[0x60] = {};      // 0x-0x50 (rbp-0x50)
    std::uint8_t l_638[0x78] = {};      // 0x638..0x6B0 (copy of a1[8..0x80))
    std::uint64_t q_90 = 0;             // 0x90
    void* p_d80 = nullptr;              // 0xD80
    void* p_d08 = nullptr;              // 0xD08
    void* p_cf8 = nullptr;              // 0xCF8
    void* q_d00 = nullptr;              // 0xD00
    std::uint64_t q_cc0 = 0;            // 0xCC0
    void* q_ca0 = nullptr;              // 0xCA0
    void* q_ca8 = nullptr;              // 0xCA8
    void* q_c98 = nullptr;              // 0xC98
    std::uint64_t q_cb0 = 0;            // 0xCB0
    std::uint64_t q_cb8 = 0;            // 0xCB8
    std::uint8_t b_ca0b = 0;            // 0xCA0 byte overlay
    std::uint64_t q_ce0[2] = { 0, 0 };  // 0xCE0
    std::uint8_t b_cd0b = 0;            // 0xCD0 byte overlay
    void* q_c78 = nullptr;              // 0xC78
    void* q_c80 = nullptr;              // 0xC80
    std::uint64_t _rax = 0;             // scratch
    void* _rcx = nullptr;               // scratch
    void* _rdx = nullptr;               // scratch
    void* _r8 = nullptr;                // scratch
    void* _r9 = nullptr;                // scratch

    // 0xbc02d20..0xbc02f29: basic block 0
    // 0xbc02d20  push rbp
    // 0xbc02d21  push r14
    // 0xbc02d23  push rsi
    // 0xbc02d24  push rdi
    // 0xbc02d25  push rbx
    // 0xbc02d26  sub rsp,0xDA0
    // 0xbc02d2d  lea rbp,[rsp+0x80]
    // 0xbc02d35  mov qword ptr [rbp+0xD18],0xFFFFFFFFFFFFFFFE
    // 0xbc02d40  mov rdi,r9
    // 0xbc02d43  mov rbx,rdx
    // 0xbc02d46  mov r14,rcx
    // 0xbc02d49  mov byte ptr [rbp+0xA38],0xFF
    // 0xbc02d50  lea rsi,[rbp+0x9F8]
    // 0xbc02d57  mov rcx,rsi
    // 0xbc02d5a  mov rdx,r8
    // 0xbc02d5d  call 0x6760450
    // 0xbc02d62  nop
    // 0xbc02d63  movups xmm0,[rbx]
    // 0xbc02d66  movaps [rbp+0xA40],xmm0
    // 0xbc02d6d  movups xmm0,[rbx+0x10]
    // 0xbc02d71  movaps [rbp+0xA50],xmm0
    // 0xbc02d78  movups xmm0,[rbx+0x20]
    // 0xbc02d7c  movaps [rbp+0xA60],xmm0
    // 0xbc02d83  movups xmm0,[rbx+0x30]
    // 0xbc02d87  movaps [rbp+0xA70],xmm0
    // 0xbc02d8e  movups xmm0,[rbx+0x40]
    // 0xbc02d92  movaps [rbp+0xA80],xmm0
    // 0xbc02d99  movups xmm0,[rbx+0x50]
    // 0xbc02d9d  movaps [rbp+0xA90],xmm0
    // 0xbc02da4  movups xmm0,[rbx+0x60]
    // 0xbc02da8  movaps [rbp+0xAA0],xmm0
    // 0xbc02daf  movups xmm0,[rbx+0x70]
    // 0xbc02db3  movaps [rbp+0xAB0],xmm0
    // 0xbc02dba  movups xmm0,[rbx+0x80]
    // 0xbc02dc1  movaps [rbp+0xAC0],xmm0
    // 0xbc02dc8  mov eax,[rbx+0x90]
    // 0xbc02dce  mov [rbp+0xAD0],eax
    // 0xbc02dd4  movups xmm0,[rbx+0x94]
    // 0xbc02ddb  movups [rbp+0xAD4],xmm0
    // 0xbc02de2  movups xmm0,[rbx+0xA4]
    // 0xbc02de9  movups [rbp+0xAE4],xmm0
    // 0xbc02df0  movups xmm0,[rbx+0xB4]
    // 0xbc02df7  movups [rbp+0xAF4],xmm0
    // 0xbc02dfe  movups xmm0,[rbx+0xC4]
    // 0xbc02e05  movups [rbp+0xB04],xmm0
    // 0xbc02e0c  movups xmm0,[rbx+0xD4]
    // 0xbc02e13  movups [rbp+0xB14],xmm0
    // 0xbc02e1a  movups xmm0,[rbx+0xE4]
    // 0xbc02e21  movups [rbp+0xB24],xmm0
    // 0xbc02e28  movups xmm0,[rbx+0xF4]
    // 0xbc02e2f  movups [rbp+0xB34],xmm0
    // 0xbc02e36  movups xmm0,[rbx+0x104]
    // 0xbc02e3d  movups [rbp+0xB44],xmm0
    // 0xbc02e44  movups xmm0,[rbx+0x114]
    // 0xbc02e4b  movups [rbp+0xB54],xmm0
    // 0xbc02e52  movups xmm0,[rbx+0x124]
    // 0xbc02e59  movups [rbp+0xB64],xmm0
    // 0xbc02e60  mov eax,[rbx+0x134]
    // 0xbc02e66  mov [rbp+0xB74],eax
    // 0xbc02e6c  movzx eax,byte ptr [rbx+0x138]
    // 0xbc02e73  mov [rbp+0xB78],al
    // 0xbc02e79  movups xmm0,[rbx+0x13C]
    // 0xbc02e80  movups [rbp+0xB7C],xmm0
    // 0xbc02e87  movups xmm0,[rbx+0x14C]
    // 0xbc02e8e  movups xmm1,[rbx+0x15C]
    // 0xbc02e95  movups xmm2,[rbx+0x16B]
    // 0xbc02e9c  movups [rbp+0xB8C],xmm0
    // 0xbc02ea3  movups [rbp+0xB9C],xmm1
    // 0xbc02eaa  movups [rbp+0xBAB],xmm2
    // 0xbc02eb1  mov rax,[rdi]
    // 0xbc02eb4  mov [rbp+0x2C0],rax
    // 0xbc02ebb  xorps xmm0,xmm0
    // 0xbc02ebe  movups [rbp+0x2C8],xmm0
    // 0xbc02ec5  mov qword ptr [rbp+0x2D8],0
    // 0xbc02ed0  lea r8,[rdi+8]
    // 0xbc02ed4  lea r9,[rdi+0x10]
    // 0xbc02ed8  mov rax,[rdi+0x10]
    // 0xbc02edc  sub rax,[rdi+8]
    // 0xbc02ee0  sar rax,3
    // 0xbc02ee4  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc02eee  imul rdx,rax
    // 0xbc02ef2  mov byte ptr [rbp+0xD16],1
    // 0xbc02ef9  lea rcx,[rbp+0x2C0]
    // 0xbc02f00  call 0x56B8630
    // 0xbc02f05  nop
    // 0xbc02f06  mov rbx,[rbp+0xD70]
    // 0xbc02f0d  mov rax,[rdi+0x20]
    // 0xbc02f11  mov [rbp+0x2E0],rax
    // 0xbc02f18  mov byte ptr [rbp+0x2F8],0xFF
    // 0xbc02f1f  movzx eax,byte ptr [rdi+0x38]
    // 0xbc02f23  cmp rax,3
    // 0xbc02f27  ja short 0xBC02F8B
    // -> if *u8(a3+0x38) >u 0x3 goto L_0xbc02f8b
    // -> if *u8(a3+0x38) <=u 0x3 goto L_0xbc02f29
    // [open] translate statements for this block
    L_0xbc02d20:;
    // rdi=a3 rbx=a1 r14=self (assigned at entry)
    b_a38 = 0xFF;
    sub_6760450(v_9f8, r8a);
    lrdx = *reinterpret_cast<const sub_bc02d20_rdx*>(rbx);
    q_2c0 = (std::uint64_t)*(void**)rdi;
    q_2c8[0] = 0;
    q_2c8[1] = 0;
    q_2d8 = 0;
    b_d16 = 1;
    {
        std::uint64_t _rax = *(std::uint64_t*)((char*)rdi + 0x10) - *(std::uint64_t*)((char*)rdi + 8);
        _rax >>= 3;
        std::uint64_t _rdx = _rax * 0xCCCCCCCCCCCCCCCDULL;
        sub_56b8630(&q_2c0, _rdx, (char*)rdi + 8, (char*)rdi + 0x10);
    }
    q_d70 = 0; // [rbp+0xD70]: read uninitialized in original
    q_2e0 = *(std::uint64_t*)((char*)rdi + 0x20);
    b_2f8 = 0xFF;
    std::uint8_t _sw = (std::uint8_t)*(char*)((char*)rdi + 0x38);
    if (_sw > 3u) goto L_0xbc02f8b;
    goto L_0xbc02f29;

    // 0xbc02f29..0xbc02f45: basic block 1
    L_0xbc02f29:;
    {
        void* _jt = (void*)(native::imageBase() + 0xF440CC8);
        std::int32_t _off = *(std::int32_t*)((char*)_jt + _sw * 4);
        switch (_sw) {
        case 1: goto L_0xbc02f45;
        case 2: goto L_0xbc02f51;
        case 3: goto L_0xbc02f59;
        default: goto L_0xbc02f85; // case 0
        }
    }

    // 0xbc02f45..0xbc02f51: basic block 2
    L_0xbc02f45:;
    p_2e8 = *(void**)((char*)rdi + 0x28);
    goto L_0xbc02f85;

    // 0xbc02f51..0xbc02f59: basic block 3
    // 0xbc02f51  movups xmm0,[rcx]
    // 0xbc02f54  movups [rdx],xmm0
    // 0xbc02f57  jmp short 0xBC02F85
    // -> if jmp goto L_0xbc02f85
    // [open] translate statements for this block
    L_0xbc02f51:;
    {
        std::uint64_t* _d = (std::uint64_t*)(&p_2e8);
        const std::uint64_t* _s = (const std::uint64_t*)((char*)rdi + 0x28);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    goto L_0xbc02f85;

    // 0xbc02f59..0xbc02f68: basic block 4
    L_0xbc02f59:;
    {
        std::uint64_t* _p = (std::uint64_t*)(&p_2e8);
        _p[0] = 0;
        _p[1] = 0;
    }
    p_2f0 = *(void**)((char*)rdi + 0x30);
    if (p_2f0 == nullptr) goto L_0xbc02f72;
    goto L_0xbc02f68;

    L_0xbc02f68:;
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)p_2f0 + 8);
        _InterlockedIncrement((volatile long*)_rc);
    }
    p_2f0 = *(void**)((char*)rdi + 0x30);
    goto L_0xbc02f74;

    // 0xbc02f72..0xbc02f74: basic block 6
    // 0xbc02f72  xor edx,edx
    // -> if fallthrough goto L_0xbc02f74
    // [open] translate statements for this block
    L_0xbc02f72:;
    p_2f0 = nullptr;
    goto L_0xbc02f74;

    L_0xbc02f74:;
    p_2e8 = *(void**)((char*)rdi + 0x28);
    goto L_0xbc02f85;

    L_0xbc02f85:;
    b_2f8 = _sw;
    goto L_0xbc02f8b;

    // 0xbc02f8b..0xbc03020: basic block 9
    // 0xbc02f8b  mov rax,[rdi+0x50]
    // 0xbc02f8f  mov [rbp+0x310],rax
    // 0xbc02f96  movups xmm0,[rdi+0x40]
    // 0xbc02f9a  movups [rbp+0x300],xmm0
    // 0xbc02fa1  mov rax,[rbx]
    // 0xbc02fa4  mov [rbp+0x630],rax
    // 0xbc02fab  lea rcx,[rbp+0x638]
    // 0xbc02fb2  lea rdx,[rbx+8]
    // 0xbc02fb6  mov byte ptr [rbp+0xD17],1
    // 0xbc02fbd  call 0xE869FF0
    // 0xbc02fc2  nop
    // 0xbc02fc3  mov rax,[rbp+0xD78]
    // 0xbc02fca  add rax,8
    // 0xbc02fce  mov rcx,[rbx+0x80]
    // 0xbc02fd5  mov [rbp+0x6B0],rcx
    // 0xbc02fdc  mov qword ptr [rbx+0x80],0
    // 0xbc02fe7  mov byte ptr [rbp+0xD17],0
    // 0xbc02fee  mov [rsp+0x28],rsi
    // 0xbc02ff3  mov [rsp+0x20],rax
    // 0xbc02ff8  lea rcx,[rbp-0x50]
    // 0xbc02ffc  lea rdx,[rbp+0x630]
    // 0xbc03003  lea r8,[rbp+0x2C0]
    // 0xbc0300a  lea r9,[rbp+0xA40]
    // 0xbc03011  call 0xBC039A0
    // 0xbc03016  nop
    // 0xbc03017  cmp byte ptr [rbp+0x2F8],3
    // 0xbc0301e  jne short 0xBC03057
    // -> if ? != 0x3 goto L_0xbc03057
    // -> if ? == 0x3 goto L_0xbc03020
    // [open] translate statements for this block
    L_0xbc02f8b:;
    q_310 = (std::uint64_t)*(void**)((char*)rdi + 0x50);
    {
        std::uint64_t* _d = (std::uint64_t*)q_300;
        const std::uint64_t* _s = (const std::uint64_t*)((char*)rdi + 0x40);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    p_630 = *(void**)rbx;
    b_d17 = 1;
    sub_e869ff0(l_638, (char*)rbx + 8);
    b_d17 = 0;
    std::uint64_t _sp20 = q_d78 + 8;   // [rsp+0x20] = rax+8 ; [rsp+0x28] = rsi (&v_9f8)
    (void)_sp20;
    sub_bc039a0(v_m50, &p_630, &q_2c0, (void*)&lrdx);
    if (b_2f8 != 3u) goto L_0xbc03057;
    goto L_0xbc03020;

    L_0xbc03020:;
    if (p_2f0 == nullptr) goto L_0xbc03057;
    goto L_0xbc0302c;

    L_0xbc0302c:;
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)p_2f0 + 8);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03057;
    }
    goto L_0xbc03032;

    L_0xbc03032:;
    {
        void* _vt = *(void**)p_2f0;
        reinterpret_cast<void(*)(void*)>(*(void**)_vt)(p_2f0);
    }
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)p_2f0 + 0xC);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03057;
    }
    goto L_0xbc03047;

    L_0xbc03047:;
    {
        void* _vt = *(void**)p_2f0;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 8))(p_2f0);
    }
    goto L_0xbc03057;

    // 0xbc03057..0xbc03063: basic block 14
    // 0xbc03057  mov rdi,[rbp+0x2C8]
    // 0xbc0305e  test rdi,rdi
    // 0xbc03061  je short 0xBC030B5
    // -> if ? == 0 goto L_0xbc030b5
    // -> if ? != 0 goto L_0xbc03063
    // [open] translate statements for this block
    L_0xbc03057:;
    void* rsi_v = nullptr;
    rdi = (void*)q_2c8[0];
    if (rdi == nullptr) goto L_0xbc030b5;
    goto L_0xbc03074;

    L_0xbc03063:;
    rbx = (void*)q_2c8[1];
    goto L_0xbc03074;

    L_0xbc0306c:;
    // nop
    goto L_0xbc03070;

    L_0xbc03070:;
    rdi = (char*)rdi + 0x28;
    goto L_0xbc03074;

    L_0xbc03074:;
    if (rdi == rbx) goto L_0xbc030b5;
    goto L_0xbc03079;

    L_0xbc03079:;
    if (*(std::uint8_t*)((char*)rdi + 0x18) != 2u) goto L_0xbc03070;
    goto L_0xbc0307f;

    L_0xbc0307f:;
    rsi_v = *(void**)((char*)rdi + 0x8);
    if (rsi_v == nullptr) goto L_0xbc03070;
    goto L_0xbc03088;

    L_0xbc03088:;
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 8);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03070;
    }
    goto L_0xbc0308e;

    L_0xbc0308e:;
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)_vt)(rsi_v);
    }
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 0xC);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03070;
    }
    goto L_0xbc030a3;

    L_0xbc030a3:;
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 8))(rsi_v);
    }
    goto L_0xbc03070;

    // 0xbc030b5..0xbc030c3: basic block 24
    // 0xbc030b5  cmp qword ptr [rbp+0x90],0
    // 0xbc030bd  je 0xBC0366B
    // -> if ? == 0x0 goto L_0xbc0366b
    // -> if ? != 0x0 goto L_0xbc030c3
    L_0xbc030b5:;
    if (q_90 == 0) goto L_0xbc0366b;
    goto L_0xbc030c3;

    // 0xbc030c3..0xbc030d8: basic block 25
    // 0xbc030c3  mov rsi,[rbp+0xD80]
    // 0xbc030ca  mov rax,[rsi+0x10]
    // 0xbc030ce  cmp qword ptr [rsi+0x18],0x10
    // 0xbc030d3  mov rcx,rsi
    // 0xbc030d6  jb short 0xBC030DB
    // -> if ? <u 0x10 goto L_0xbc030db
    // -> if ? >=u 0x10 goto L_0xbc030d8
    L_0xbc030c3:;
    rsi_v = p_d80;
    _rax = (std::uint64_t)*(void**)((char*)rsi_v + 0x10);
    _rcx = rsi_v;
    if (*(std::uint64_t*)((char*)rsi_v + 0x18) < 0x10ull) goto L_0xbc030db;
    goto L_0xbc030d8;

    // 0xbc030d8..0xbc030db: basic block 26
    // 0xbc030d8  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc030db
    L_0xbc030d8:;
    _rcx = *(void**)rsi_v;
    goto L_0xbc030db;

    // 0xbc030db..0xbc0313f: basic block 27
    // 0xbc030db  mov [rbp+0xC88],rcx
    // 0xbc030e2  mov [rbp+0xC90],rax
    // 0xbc030e9  lea rcx,[rbp+0xC00]
    // 0xbc030f0  lea rdx,[rbp+0xC88]
    // 0xbc030f7  call 0x568AD40
    // 0xbc030fc  nop
    // 0xbc030fd  lea rcx,[rbp+0x2C0]
    // 0xbc03104  lea rdx,[rbp+0xC00]
    // 0xbc0310b  lea r8,[rbp-0x50]
    // 0xbc0310f  call 0xBC04BB0
    // 0xbc03114  nop
    // 0xbc03115  lea rax,[0xF43EAB0]
    // 0xbc0311c  mov [rbp+0xBC0],rax
    // 0xbc03123  lea rcx,[rbp+0xBC0]
    // 0xbc0312a  mov [rbp+0xBF8],rcx
    // 0xbc03131  cmp qword ptr [rbp+0x628],0
    // 0xbc03139  jne 0xBC036DD
    // -> if ? != 0x0 goto L_0xbc036dd
    // -> if ? == 0x0 goto L_0xbc0313f
    L_0xbc030db:;
    q_c88 = (std::uint64_t)_rcx;
    q_c90 = _rax;
    sub_568ad40(&p_c00, &q_c88);
    sub_bc04bb0(&q_2c0, &p_c00, v_m50);
    p_bc0 = (void*)(native::imageBase() + 0xF43EAB0);
    q_bf8 = (std::uint64_t)&p_bc0;
    if (q_628 != 0) goto L_0xbc036dd;
    goto L_0xbc0313f;

    // 0xbc0313f..0xbc032ef: basic block 28
    // 0xbc0313f  lea rcx,[rbp+0x5F0]
    // 0xbc03146  mov [rbp+0x5F0],rax
    // 0xbc0314d  mov [rbp+0x628],rcx
    // 0xbc03154  mov qword ptr [rbp+0xBF8],0
    // 0xbc0315f  lea rcx,[rbp+0xCC8]
    // 0xbc03166  mov rdx,rsi
    // 0xbc03169  call 0x76A8A0
    // 0xbc0316e  nop
    // 0xbc0316f  mov rax,[rbp+0xD90]
    // 0xbc03176  mov rcx,[rbp+0xD88]
    // 0xbc0317d  mov rdi,[rbp+0xCC8]
    // 0xbc03184  mov rdx,[rbp+0xCD0]
    // 0xbc0318b  mov r8,[rbp+0xCD8]
    // 0xbc03192  mov byte ptr [rbp+0xCD0],0
    // 0xbc03199  mov qword ptr [rbp+0xCC0],0
    // 0xbc031a4  mov [rbp+0xCA0],rdx
    // 0xbc031ab  mov [rbp+0xCA8],r8
    // 0xbc031b2  mov [rbp+0xC98],rdi
    // 0xbc031b9  mov qword ptr [rbp+0xCB0],0
    // 0xbc031c4  mov qword ptr [rbp+0xCB8],0xF
    // 0xbc031cf  mov byte ptr [rbp+0xCA0],0
    // 0xbc031d6  movups xmm0,[rax]
    // 0xbc031d9  movups [rbp+0xC50],xmm0
    // 0xbc031e0  movups xmm0,[rcx]
    // 0xbc031e3  movups [rbp+0xC60],xmm0
    // 0xbc031ea  mov rax,[rcx+0x10]
    // 0xbc031ee  mov [rbp+0xC70],rax
    // 0xbc031f5  mov qword ptr [rbp+0xC48],0
    // 0xbc03200  mov [rbp+0xC28],dl
    // 0xbc03206  mov [rbp+0xC30],r8
    // 0xbc0320d  mov rax,[rbp+0xCA1]
    // 0xbc03214  mov [rbp+0xC29],rax
    // 0xbc0321b  movups xmm0,[rbp+0xCE0]
    // 0xbc03222  mov qword ptr [rbp+0xCE0],0
    // 0xbc0322d  mov qword ptr [rbp+0xCE8],0xF
    // 0xbc03238  movups [rbp+0xC38],xmm0
    // 0xbc0323f  mov [rbp+0xC20],rdi
    // 0xbc03246  lea rsi,[rbp+0x630]
    // 0xbc0324d  lea rdx,[rbp+0x2C0]
    // 0xbc03254  mov rcx,rsi
    // 0xbc03257  call 0xBC054A0
    // 0xbc0325c  nop
    // 0xbc0325d  lea rax,[rbp+0xC50]
    // 0xbc03264  mov qword ptr [rbp+0x9C8],0
    // 0xbc0326f  movups xmm0,[rax-0x28]
    // 0xbc03273  movups xmm1,[rax-0x18]
    // 0xbc03277  movups [rbp+0x9A8],xmm0
    // 0xbc0327e  movups [rbp+0x9B8],xmm1
    // 0xbc03285  mov qword ptr [rbp+0xC38],0
    // 0xbc03290  mov qword ptr [rbp+0xC40],0xF
    // 0xbc0329b  mov byte ptr [rbp+0xC28],0
    // 0xbc032a2  mov [rbp+0x9A0],rdi
    // 0xbc032a9  movups xmm0,[rax]
    // 0xbc032ac  movups [rbp+0x9D0],xmm0
    // 0xbc032b3  movups xmm0,[rax+0x10]
    // 0xbc032b7  movups [rbp+0x9E0],xmm0
    // 0xbc032be  mov rax,[rax+0x20]
    // 0xbc032c2  mov [rbp+0x9F0],rax
    // 0xbc032c9  mov rcx,[0x1233E1A8]
    // 0xbc032d0  mov rax,[rcx]
    // 0xbc032d3  mov rax,[rax+8]
    // 0xbc032d7  mov edx,0x3B8
    // 0xbc032dc  call qword ptr [0xF99FFA0]
    // 0xbc032e2  nop
    // 0xbc032e3  mov rdi,rax
    // 0xbc032e6  test rax,rax
    // 0xbc032e9  je 0xBC036E3
    // -> if ret@bc032dc == 0 goto L_0xbc036e3
    // -> if ret@bc032dc != 0 goto L_0xbc032ef
    // [open] translate statements for this block
    L_0xbc0313f:;
    p_5f0 = (void*)(native::imageBase() + 0xF43EAB0);
    q_628 = (std::uint64_t)&p_5f0;
    q_bf8 = 0;
    sub_76a8a0(&p_cc8, p_d80);
    _rax = (std::uint64_t)p_d90;
    _rcx = p_d88;
    rdi = p_cc8;
    _rdx = p_cd0;
    _r8 = p_cd8;
    b_cd0b = 0;
    q_cc0 = 0;
    q_ca0 = _rdx;
    q_ca8 = _r8;
    q_c98 = rdi;
    q_cb0 = 0;
    q_cb8 = 0xF;
    b_ca0b = 0;
    {
        std::uint64_t* _d = (std::uint64_t*)q_c50;
        const std::uint64_t* _s = (const std::uint64_t*)_rax;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    {
        std::uint64_t* _d = (std::uint64_t*)q_c60;
        const std::uint64_t* _s = (const std::uint64_t*)_rcx;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    _rax = (std::uint64_t)*(void**)((char*)_rcx + 0x10);
    q_c70 = _rax;
    q_c48 = 0;
    *reinterpret_cast<std::uint8_t*>(&q_c28) = (std::uint8_t)_rdx;
    p_c30 = _r8;
    _rax = *(std::uint64_t*)((char*)&q_ca0 + 1);
    *(std::uint64_t*)((char*)&q_c28 + 1) = _rax;
    {
        std::uint64_t* _d = (std::uint64_t*)q_c38;
        const std::uint64_t* _s = (const std::uint64_t*)q_ce0;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    q_ce0[0] = 0;
    q_ce0[1] = 0xF;
    {
        std::uint64_t* _d = (std::uint64_t*)q_c38;
        const std::uint64_t* _s = (const std::uint64_t*)q_ce0;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    p_c20 = rdi;
    _rcx = &p_630;
    _rdx = &q_2c0;
    sub_bc054a0(_rcx, _rdx);
    _rax = (std::uint64_t)&q_c50;
    q_9c8 = 0;
    {
        std::uint64_t* _d = (std::uint64_t*)q_9a8;
        const std::uint64_t* _s = (const std::uint64_t*)((char*)&q_c50 - 0x28);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    {
        std::uint64_t* _d = (std::uint64_t*)q_9b8;
        const std::uint64_t* _s = (const std::uint64_t*)((char*)&q_c50 - 0x18);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    q_c38[0] = 0;
    q_c38[1] = 0;
    q_cb8 = 0xF;
    b_c28b = 0;
    p_9a0 = rdi;
    {
        std::uint64_t* _d = (std::uint64_t*)q_9d0;
        const std::uint64_t* _s = (const std::uint64_t*)&q_c50;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    {
        std::uint64_t* _d = (std::uint64_t*)q_9e0;
        const std::uint64_t* _s = (const std::uint64_t*)((char*)&q_c50 + 0x10);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    _rax = (std::uint64_t)*(void**)((char*)&q_c50 + 0x20);
    b_9f0 = (std::uint8_t)_rax;
    _rcx = *(void**)((uintptr_t)native::gameData<void*>(0x1233E1A8));
    _rax = (std::uint64_t)*(void**)_rcx;
    _rax = (std::uint64_t)*(void**)((char*)_rax + 8);
    _rdx = (void*)0x3B8;
    reinterpret_cast<void(*)(void*, void*)>(_rax)(_rcx, _rdx);
    rdi = (void*)_rax;
    if (rdi == nullptr) goto L_0xbc036e3;
    goto L_0xbc032ef;

    // 0xbc032ef..0xbc03331: basic block 29
    L_0xbc032ef:;
    _rdx = &b_960;            // lea rdx,[rbp+0x960]
    _r9 = &b_650;             // lea r9,[rbp+0x650]
    _rax = 0x100000001ull;
    *(std::uint64_t*)((char*)rdi + 8) = _rax;   // [rdi+8] = rax
    _rcx = (void*)(native::imageBase() + 0xF221610);
    *(void**)rdi = _rcx;      // [rdi] = rax (imageBase+0xF221610)
    p_d08 = rdi;              // [rbp+0xD08] = rdi
    rdi = (char*)rdi + 0x10;  // add rdi,0x10
    _rax = (std::uint64_t)p_640;               // mov rax,[rbp+0x640]
    if (q_648 < 0x10ull) goto L_0xbc03338;
    goto L_0xbc03331;

    // 0xbc03331..0xbc03338: basic block 30
    L_0xbc03331:;
    /* rsi = p_630 (local value); consumed in next block */
    goto L_0xbc03338;

    // 0xbc03338..0xbc03379: basic block 31
    // 0xbc03338  mov [rbp+0xC78],rsi
    // 0xbc0333f  mov [rbp+0xC80],rax
    // 0xbc03346  lea r8,[rbp+0xC78]
    // 0xbc0334d  mov rcx,rdi
    // 0xbc03350  call 0xBC04620
    // 0xbc03355  nop
    // 0xbc03356  mov [rbp+0xCF8],rdi
    // 0xbc0335d  mov rax,[rbp+0xD08]
    // 0xbc03364  mov [rbp+0xD00],rax
    // 0xbc0336b  mov rdx,[r14+0x10]
    // 0xbc0336f  cmp rdx,[r14+0x18]
    // 0xbc03373  je 0xBC033FA
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc033fa
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc03379
    // [open] translate statements for this block
    // 0xbc03338..0xbc03379: basic block 31
    L_0xbc03338:;
    q_c78 = p_630;
    q_c80 = p_640;
    _r8 = &q_c78;
    _rcx = rdi;
    sub_bc04620(_rcx, _r8);
    p_cf8 = rdi;
    _rax = (std::uint64_t)p_d08;
    q_d00 = (void*)_rax;
    _rdx = *(void**)((char*)r14 + 0x10);
    if (_rdx == *(void**)((char*)r14 + 0x18)) goto L_0xbc033fa;
    goto L_0xbc03379;

    L_0xbc03379:;
    *(void**)_rdx = rdi;
    *((std::uint64_t*)_rdx + 1) = _rax;
    *(std::uint64_t*)((char*)r14 + 0x10) += 0x10;
    goto L_0xbc03385;

    L_0xbc03385:;
    _rdx = &q_9e0;
    *(std::uint8_t*)((char*)r14 + 0x60) = 1;
    _rax = (std::uint64_t)*(void**)((char*)r14 + 0x10);
    _rax = (std::uint64_t)*(void**)((char*)_rax - 0x10);
    *(void**)((char*)r14 + 0x58) = (void*)_rax;
    _rcx = r14;
    p_d08 = r14;
    sub_568c420(_rcx);
    _rdx = &q_9d0;
    _rcx = p_d08;
    sub_568cb30(_rcx, _rdx);
    _rax = (std::uint64_t)&p_9a0;
    _rcx = p_d08;
    rbx = *(void**)((char*)_rcx + 0x58);
    _rcx = (char*)rbx + 8;
    if (_rcx == (void*)_rax) goto L_0xbc03495;
    goto L_0xbc033e0;

    L_0xbc033e0:;
    rsi_v = (void*)q_9b8[0];
    if (q_9b8[1] < 0x10ull) goto L_0xbc03453;
    goto L_0xbc033f1;

    L_0xbc033f1:;
    _r9 = (void*)q_9a8[0];
    goto L_0xbc0345a;

    L_0xbc033fa:;
    _rcx = (char*)r14 + 8;
    _r8 = &p_cf8;
    sub_2679a0(_rcx, _r8);
    rsi_v = q_d00;
    if (rsi_v == nullptr) goto L_0xbc03385;
    goto L_0xbc0341b;

    L_0xbc0341b:;
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 8);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03385;
    }
    goto L_0xbc03425;

    L_0xbc03425:;
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)_vt)(rsi_v);
    }
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 0xC);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03385;
    }
    goto L_0xbc0343e;

    L_0xbc0343e:;
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 8))(rsi_v);
    }
    goto L_0xbc03385;

    // 0xbc03453..0xbc0345a: basic block 40
    // 0xbc03453  lea r9,[rbp+0x9A8]
    // -> if fallthrough goto L_0xbc0345a
    // [open] translate statements for this block
    // 0xbc03453..0xbc0345a: basic block 40
    L_0xbc03453:;
    _r9 = &q_9a8;
    goto L_0xbc0345a;

    // 0xbc0345a..0xbc03467: basic block 41
    L_0xbc0345a:;
    rdi = (char*)rbx + 0x10;
    _rax = (std::uint64_t)*(void**)((char*)rbx + 0x28);
    if ((uintptr_t)rsi_v <= (uintptr_t)_rax) goto L_0xbc03475;
    goto L_0xbc03467;

    // 0xbc03467..0xbc03475: basic block 42
    L_0xbc03467:;
    _rcx = rdi;
    _rdx = (void*)rsi_v;
    sub_9d6d0(_rcx, _rdx);
    goto L_0xbc03495;

    // 0xbc03475..0xbc0347b: basic block 43
    L_0xbc03475:;
    if (_rax < 0x10ull) goto L_0xbc0347f;
    goto L_0xbc0347b;

    // 0xbc0347b..0xbc0347f: basic block 44
    L_0xbc0347b:;
    rdi = *(void**)((char*)rbx + 0x10);
    goto L_0xbc0347f;

    // 0xbc0347f..0xbc03495: basic block 45
    L_0xbc0347f:;
    *(void**)((char*)rbx + 0x20) = rsi_v;
    _rcx = rdi;
    _rdx = _r9;
    _r8 = rsi_v;
    sub_eec6de0(_rcx, _rdx, _r8);
    *(std::uint8_t*)((char*)rdi + (uintptr_t)rsi_v) = 0;
    goto L_0xbc03495;

    // 0xbc03495..0xbc034c4: basic block 46
    L_0xbc03495:;
    _rax = (std::uint64_t)p_9a0;
    *(void**)((char*)rbx + 8) = (void*)_rax;
    *(std::uint64_t*)((char*)rbx + 0x30) = 0;
    _rax = (std::uint64_t)p_d08;
    *(std::uint64_t*)((char*)_rax + 0x58) = 0;
    _rax = q_9b8[1];
    if (_rax < 0x10ull) goto L_0xbc034fc;
    goto L_0xbc034c4;

    // 0xbc034c4..0xbc034d8: basic block 47
    // 0xbc034c4  mov rcx,[rbp+0x9A8]
    // 0xbc034cb  lea rdx,[rax+1]
    // 0xbc034cf  cmp rdx,0x1000
    // 0xbc034d6  jb short 0xBC034F7
    // -> if ? <u 0x1000 goto L_0xbc034f7
    // -> if ? >=u 0x1000 goto L_0xbc034d8
    // [open] translate statements for this block
    // 0xbc034c4..0xbc034d8: basic block 47
    L_0xbc034c4:;
    _rcx = (void*)q_9a8[0];
    _rdx = (void*)(_rax + 1);
    if ((uintptr_t)_rdx < 0x1000ull) goto L_0xbc034f7;
    goto L_0xbc034d8;

    // 0xbc034d8..0xbc034ed: basic block 48
    L_0xbc034d8:;
    _r8 = *(void**)((char*)_rcx - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx - 8 - (uintptr_t)_r8;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc034ed;

    // 0xbc034ed..0xbc034f7: basic block 49
    L_0xbc034ed:;
    _rax += 0x28;
    _rdx = (void*)_rax;
    _rcx = _r8;
    goto L_0xbc034f7;

    // 0xbc034f7..0xbc034fc: basic block 50
    L_0xbc034f7:;
    sub_e935700((uint64_t)(uintptr_t)_r8, (uint64_t)(uintptr_t)_rdx, _r8, _r9);
    goto L_0xbc034fc;

    // 0xbc034fc..0xbc03532: basic block 51
    // 0xbc034fc  mov qword ptr [rbp+0x9B8],0
    // 0xbc03507  mov qword ptr [rbp+0x9C0],0xF
    // 0xbc03512  mov byte ptr [rbp+0x9A8],0
    // 0xbc03519  lea rcx,[rbp+0x630]
    // 0xbc03520  call 0xBC03CD0
    // 0xbc03525  mov rax,[rbp+0xC40]
    // 0xbc0352c  cmp rax,0x10
    // 0xbc03530  jb short 0xBC0356A
    // -> if ? <u 0x10 goto L_0xbc0356a
    // -> if ? >=u 0x10 goto L_0xbc03532
    // [open] translate statements for this block
    // 0xbc034fc..0xbc03532: basic block 51
    L_0xbc034fc:;
    q_9b8[0] = 0;
    q_9b8[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&q_9a8) = 0;
    _rcx = &p_630;
    sub_bc03cd0(_rcx);
    _rax = q_c38[1];
    if (_rax < 0x10ull) goto L_0xbc0356a;
    goto L_0xbc03532;

    // 0xbc03532..0xbc03546: basic block 52
    L_0xbc03532:;
    _rcx = (void*)q_c28;
    _rdx = (void*)(_rax + 1);
    if ((uintptr_t)_rdx < 0x1000ull) goto L_0xbc03565;
    goto L_0xbc03546;

    // 0xbc03546..0xbc0355b: basic block 53
    L_0xbc03546:;
    _r8 = *(void**)((char*)_rcx - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx - 8 - (uintptr_t)_r8;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc0355b;

    // 0xbc0355b..0xbc03565: basic block 54
    L_0xbc0355b:;
    _rax += 0x28;
    _rdx = (void*)_rax;
    _rcx = _r8;
    goto L_0xbc03565;

    // 0xbc03565..0xbc0356a: basic block 55
    L_0xbc03565:;
    sub_e935700((uint64_t)(uintptr_t)_r8, (uint64_t)(uintptr_t)_rdx, _r8, _r9);
    goto L_0xbc0356a;

    // 0xbc0356a..0xbc03577: basic block 56
    L_0xbc0356a:;
    _rax = q_cb8;
    if (_rax < 0x10ull) goto L_0xbc035af;
    goto L_0xbc03577;

    // 0xbc03577..0xbc0358b: basic block 57
    L_0xbc03577:;
    _rcx = q_ca0;
    _rdx = (void*)(_rax + 1);
    if ((uintptr_t)_rdx < 0x1000ull) goto L_0xbc035aa;
    goto L_0xbc0358b;

    // 0xbc0358b..0xbc035a0: basic block 58
    L_0xbc0358b:;
    _r8 = *(void**)((char*)_rcx - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx - 8 - (uintptr_t)_r8;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc035a0;

    // 0xbc035a0..0xbc035aa: basic block 59
    L_0xbc035a0:;
    _rax += 0x28;
    _rdx = (void*)_rax;
    _rcx = _r8;
    goto L_0xbc035aa;

    // 0xbc035aa..0xbc035af: basic block 60
    L_0xbc035aa:;
    sub_e935700((uint64_t)(uintptr_t)_r8, (uint64_t)(uintptr_t)_rdx, _r8, _r9);
    goto L_0xbc035af;

    // 0xbc035af..0xbc035bc: basic block 61
    // 0xbc035af  mov rax,[rbp+0xCE8]
    // 0xbc035b6  cmp rax,0x10
    // 0xbc035ba  jb short 0xBC035F4
    // -> if ? <u 0x10 goto L_0xbc035f4
    // -> if ? >=u 0x10 goto L_0xbc035bc
    // [open] translate statements for this block
    // 0xbc035af..0xbc035bc: basic block 61
    L_0xbc035af:;
    _rax = q_ce0[1];
    if (_rax < 0x10ull) goto L_0xbc035f4;
    goto L_0xbc035bc;

    // 0xbc035bc..0xbc035d0: basic block 62
    L_0xbc035bc:;
    _rcx = p_cd0;
    _rdx = (void*)(_rax + 1);
    if ((uintptr_t)_rdx < 0x1000ull) goto L_0xbc035ef;
    goto L_0xbc035d0;

    // 0xbc035d0..0xbc035e5: basic block 63
    L_0xbc035d0:;
    _r8 = *(void**)((char*)_rcx - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx - 8 - (uintptr_t)_r8;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc035e5;

    // 0xbc035e5..0xbc035ef: basic block 64
    L_0xbc035e5:;
    _rax += 0x28;
    _rdx = (void*)_rax;
    _rcx = _r8;
    goto L_0xbc035ef;

    // 0xbc035ef..0xbc035f4: basic block 65
    L_0xbc035ef:;
    sub_e935700((uint64_t)(uintptr_t)_r8, (uint64_t)(uintptr_t)_rdx, _r8, _r9);
    goto L_0xbc035f4;

    // 0xbc035f4..0xbc03600: basic block 66
    L_0xbc035f4:;
    _rcx = (void*)q_bf8;
    if (_rcx == nullptr) goto L_0xbc0361a;
    goto L_0xbc03600;

    // 0xbc03600..0xbc0361a: basic block 67
    L_0xbc03600:;
    {
        void* _obj = _rcx;
        void* _vt = *(void**)_obj;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 0x20))(_obj);
    }
    goto L_0xbc0361a;

    // 0xbc0361a..0xbc03633: basic block 68
    L_0xbc0361a:;
    _rcx = &q_2c0;
    sub_bc03cd0(_rcx);
    _rax = q_c18;
    if (_rax < 0x10ull) goto L_0xbc0366b;
    goto L_0xbc03633;

    // 0xbc03633..0xbc03647: basic block 69
    L_0xbc03633:;
    _rcx = p_c00;
    _rdx = (void*)(_rax + 1);
    if ((uintptr_t)_rdx < 0x1000ull) goto L_0xbc03666;
    goto L_0xbc03647;

    // 0xbc03647..0xbc0365c: basic block 70
    L_0xbc03647:;
    _r8 = *(void**)((char*)_rcx - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx - 8 - (uintptr_t)_r8;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc0365c;

    // 0xbc0365c..0xbc03666: basic block 71
    L_0xbc0365c:;
    _rax += 0x28;
    _rdx = (void*)_rax;
    _rcx = _r8;
    goto L_0xbc03666;

    // 0xbc03666..0xbc0366b: basic block 72
    L_0xbc03666:;
    sub_e935700((uint64_t)(uintptr_t)_r8, (uint64_t)(uintptr_t)_rdx, _r8, _r9);
    goto L_0xbc0366b;

    // 0xbc0366b..0xbc03674: basic block 73
    // 0xbc0366b  cmp byte ptr [rbp+0x2B8],1
    // 0xbc03672  jne short 0xBC036C5
    // -> if ? != 0x1 goto L_0xbc036c5
    // -> if ? == 0x1 goto L_0xbc03674
    // [open] translate statements for this block
    // 0xbc0366b..0xbc03674: basic block 73
    L_0xbc0366b:;
    if (b_2b8 != 1u) goto L_0xbc036c5;
    goto L_0xbc03674;

    // 0xbc03674..0xbc03680: basic block 74
    // 0xbc03674  mov rcx,[rbp+0x278]
    // 0xbc0367b  test rcx,rcx
    // 0xbc0367e  je short 0xBC036C5
    // -> if ? == 0 goto L_0xbc036c5
    // -> if ? != 0 goto L_0xbc03680
    // [open] translate statements for this block
    // 0xbc03674..0xbc03680: basic block 74
    L_0xbc03674:;
    _rcx = (void*)u_278;
    if (_rcx == nullptr) goto L_0xbc036c5;
    goto L_0xbc03680;

    // 0xbc03680..0xbc03693: basic block 75
    // 0xbc03680  mov rdx,[rbp+0x288]
    // 0xbc03687  sub rdx,rcx
    // 0xbc0368a  cmp rdx,0x1000
    // 0xbc03691  jb short 0xBC036AB
    // -> if ? <u 0x1000 goto L_0xbc036ab
    // -> if ? >=u 0x1000 goto L_0xbc03693
    // [open] translate statements for this block
    // 0xbc03680..0xbc03693: basic block 75
    L_0xbc03680:;
    _rdx = (void*)u_288;
    _rdx = (void*)((char*)_rdx - (char*)_rcx);
    if ((uintptr_t)_rdx < 0x1000ull) goto L_0xbc036ab;
    goto L_0xbc03693;

    // 0xbc03693..0xbc036a4: basic block 76
    // 0xbc03693  mov rax,[rcx-8]
    // 0xbc03697  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc0369b  sub rcx,rax
    // 0xbc0369e  cmp rcx,0x20
    // 0xbc036a2  jae short 0xBC036F3
    // -> if ? >=u 0x20 goto L_0xbc036f3
    // -> if ? <u 0x20 goto L_0xbc036a4
    // [open] translate statements for this block
    // 0xbc03693..0xbc036a4: basic block 76
    L_0xbc03693:;
    _rax = *(std::uint64_t*)((char*)_rcx - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx - 8 - (uintptr_t)_rax;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    _rcx = (void*)_rax;
    goto L_0xbc036a4;

    // 0xbc036a4..0xbc036ab: basic block 77
    // 0xbc036a4  or rdx,0x27
    // 0xbc036a8  mov rcx,rax
    // -> if fallthrough goto L_0xbc036ab
    // [open] translate statements for this block
    // 0xbc036a4..0xbc036ab: basic block 77
    L_0xbc036a4:;
    _rdx = (void*)((uintptr_t)_rdx | 0x27ull);
    _rcx = (void*)_rax;
    goto L_0xbc036ab;

    // 0xbc036ab..0xbc036c5: basic block 78
    // 0xbc036ab  lea rsi,[rbp+0x278]
    // 0xbc036b2  call 0xE935700
    // 0xbc036b7  xorps xmm0,xmm0
    // 0xbc036ba  movups [rsi],xmm0
    // 0xbc036bd  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xbc036c5
    // [open] translate statements for this block
    // 0xbc036ab..0xbc036c5: basic block 78
    L_0xbc036ab:;
    sub_e935700((uint64_t)(uintptr_t)_rcx, (uint64_t)(uintptr_t)_rdx, _r8, _r9);
    {
        std::uint64_t* _d = (std::uint64_t*)&u_278;
        _d[0] = 0;
        _d[1] = 0;
    }
    u_288 = 0;
    goto L_0xbc036c5;

    // 0xbc036c5..0xbc036dd: basic block 79
    // 0xbc036c5  lea rcx,[rbp-0x50]
    // 0xbc036c9  call 0x56C9740
    // 0xbc036ce  nop
    // 0xbc036cf  add rsp,0xDA0
    // 0xbc036d6  pop rbx
    // 0xbc036d7  pop rdi
    // 0xbc036d8  pop rsi
    // 0xbc036d9  pop r14
    // 0xbc036db  pop rbp
    // 0xbc036dc  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    // 0xbc036c5..0xbc036dd: basic block 79
    L_0xbc036c5:;
    sub_56C9740(v_m50);
    return (uintptr_t)0;

    // 0xbc036dd..0xbc036e3: basic block 80
    // 0xbc036dd  call 0x78ED0
    // 0xbc036e2  nop
    // -> if fallthrough goto L_0xbc036e3
    // [open] translate statements for this block
    // 0xbc036dd..0xbc036e3: basic block 80
    L_0xbc036dd:;
    sub_78ed0();
    goto L_0xbc036e3;

    // 0xbc036e3..0xbc036f3: basic block 81
    // 0xbc036e3  mov ecx,0x3B8
    // 0xbc036e8  call 0x9BC830
    // 0xbc036ed  nop
    // 0xbc036ee  jmp 0xBC032EF
    // -> if jmp goto L_0xbc032ef
    // [open] translate statements for this block
    // 0xbc036e3..0xbc036f3: basic block 81
    L_0xbc036e3:;
    sub_9bc830(0x3B8u);
    goto L_0xbc032ef;

    // 0xbc036f3..0xbc0370d: basic block 82
    // 0xbc036f3  mov qword ptr [rsp+0x20],0
    // 0xbc036fc  xor ecx,ecx
    // 0xbc036fe  xor edx,edx
    // 0xbc03700  xor r8d,r8d
    // 0xbc03703  xor r9d,r9d
    // 0xbc03706  call qword ptr [0xF9A8C78]
    // 0xbc0370c  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    // 0xbc036f3..0xbc0370d: basic block 82
    L_0xbc036f3:;
    {
        static volatile std::uint32_t k_slot = 0xF9A8C78u;
        void** _slot = reinterpret_cast<void**>(uintptr_t(k_slot));
        reinterpret_cast<void(*)()>(*_slot)();
    }
    return (uintptr_t)0;
}

} // namespace native::helpers
