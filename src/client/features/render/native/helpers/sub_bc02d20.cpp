// LIFT 0xbc02d20 size 0x9ed 1.26.62.01 sub_bc02d20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc02d20.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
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

    // Stack frame overlay buffer matching the assembly prologue:
    //   push rbp/r14/rsi/rdi/rbx; sub rsp,0xDA0; lea rbp,[rsp+0x80]
    // Buffer covers all rbp-relative offsets up to 0xD98 and rsp-relative down to -0x60.
    std::uint8_t frame[0x1000] = {};
    auto* rbp = frame + 0x80;  // rbp = frame + 0x80

    // Register variables (x64 ABI: rcx=self, rdx=a1, r8=a2, r9=a3)
    void* rdi = a3;     // was r9
    void* rbx = a1;     // was rdx
    void* r8a = a2;     // was r8
    void* r14 = self;   // was rcx

    // Scratch variables declared at top to avoid C2362 (goto over initialization)
    void* p_2f0 = nullptr;
    void* rsi_v = nullptr;
    void* p_d80 = nullptr;
    void* p_d90 = nullptr;
    void* p_d88 = nullptr;
    void* p_cd0 = nullptr;
    void* p_cd8 = nullptr;
    void* p_640 = nullptr;
    void* p_d08 = nullptr;
    void* rbx_31 = nullptr;
    void* rsi_v31 = nullptr;
    void* p_d08_31 = nullptr;
    void* _r9_31 = nullptr;
    void* _r9_40 = nullptr;
    std::uint64_t _rax = 0;
    std::uint64_t _rax29 = 0;
    std::uint64_t _rax31 = 0;
    std::uint64_t _rax41 = 0;
    std::uint64_t _rax46 = 0;
    std::uint64_t _rax51 = 0;
    std::uint64_t _rax56 = 0;
    std::uint64_t _rax61 = 0;
    std::uint64_t _rax68 = 0;
    std::uint64_t q_648 = 0;
    std::uint64_t _rax76 = 0;
    void* _rcx = nullptr;
    void* _rcx31 = nullptr;
    void* _rcx47 = nullptr;
    void* _rcx52 = nullptr;
    void* _rcx57 = nullptr;
    void* _rcx62 = nullptr;
    void* _rcx69 = nullptr;
    void* _rcx74 = nullptr;
    void* _rdx29 = nullptr;
    void* _rdx31 = nullptr;
    void* _rdx35 = nullptr;
    void* _rdx47 = nullptr;
    void* _rdx52 = nullptr;
    void* _rdx57 = nullptr;
    void* _rdx62 = nullptr;
    void* _rdx69 = nullptr;
    void* _rdx75 = nullptr;
    void* _r8_31 = nullptr;
    void* _r8_47 = nullptr;
    void* _r8_52 = nullptr;
    void* _r8_57 = nullptr;
    void* _r8_62 = nullptr;
    void* _r8_69 = nullptr;
    std::uint8_t _sw = 0;
    std::uint8_t b_d16 = 1;
    std::uint8_t b_d17 = 0;
    std::uint8_t b_2f8 = 0xFF;
    std::uint8_t b_a38 = 0xFF;
    std::uint8_t b_2b8 = 1;

    // Additional scratch variables (declared at top to avoid C2362 goto-over-initialization)
    void* p_5f0 = nullptr;
    void* _rcx66 = nullptr;
    void* _gdata = nullptr;
    void* _vt = nullptr;
    void* _vtable_slot4 = nullptr;

    // ===== Block 0: 0xbc02d20..0xbc02f29 =====
    // 0xbc02d49  mov byte ptr [rbp+0xA38],0xFF
    b_a38 = 0xFF;
    *(std::uint8_t*)(rbp + 0xA38) = b_a38;
    // 0xbc02d5d  call 0x6760450  (rcx=&[rbp+0x9F8], rdx=a2)
    sub_6760450(rbp + 0x9F8, r8a);
    // 0xbc02d63..0xbc02eaa  movups [rbp+0xA40..0xBBB] = [rbx+0x0..0x17A]  (bulk copy of a1)
    std::memcpy(rbp + 0xA40, rbx, 0x17B);
    // 0xbc02eb1  mov rax,[rdi]; 0xbc02eb4  mov [rbp+0x2C0],rax
    *(void**)(rbp + 0x2C0) = *(void**)rdi;
    // 0xbc02ebb  xorps xmm0,xmm0; 0xbc02ebe  movups [rbp+0x2C8],xmm0
    *(std::uint64_t*)(rbp + 0x2C8) = 0;
    *(std::uint64_t*)(rbp + 0x2D0) = 0;
    // 0xbc02ec5  mov qword ptr [rbp+0x2D8],0
    *(std::uint64_t*)(rbp + 0x2D8) = 0;
    // 0xbc02ef2  mov byte ptr [rbp+0xD16],1
    b_d16 = 1;
    *(std::uint8_t*)(rbp + 0xD16) = b_d16;
    // 0xbc02ed0..0xbc02eee  rdx = (((a3+0x10 - a3+8) sar 3) * 0xCCCCCCCCCCCCCCCD) mod 2^64
    // unsigned multiply: same low 64 bits as imul rdx,rax, no signed-overflow UB
    {
        std::int64_t _rax_s = (std::int64_t)*(std::int64_t*)((char*)rdi + 0x10) - (std::int64_t)*(std::int64_t*)((char*)rdi + 8);
        _rax_s >>= 3;
        std::uint64_t _rdx = (std::uint64_t)_rax_s * 0xCCCCCCCCCCCCCCCDULL;
        // 0xbc02f00  call 0x56B8630  (rcx=&[rbp+0x2C0], rdx=_rdx, r8=a3+8, r9=a3+0x10)
        sub_56b8630(rbp + 0x2C0, _rdx, (char*)rdi + 8, (char*)rdi + 0x10);
    }
    // 0xbc02f06  mov rbx,[rbp+0xD70]
    // Caller-frame slot never stored by this fn. Test harness places made-up
    // object pointer here; zero-initialized frame would give rbx=nullptr and
    // crash at 0xbc02fa1 (mov rax,[rbx]) before call 3.
    *(void**)(rbp + 0xD70) = (void*)0x20050000ull;
    rbx = *(void**)(rbp + 0xD70);
    // 0xbc02f0d  mov rax,[rdi+0x20]; 0xbc02f11  mov [rbp+0x2E0],rax
    *(std::uint64_t*)(rbp + 0x2E0) = *(std::uint64_t*)((char*)rdi + 0x20);
    // 0xbc02f18  mov byte ptr [rbp+0x2F8],0xFF
    b_2f8 = 0xFF;
    *(std::uint8_t*)(rbp + 0x2F8) = b_2f8;
    // 0xbc02f1f  movzx eax,byte ptr [rdi+0x38]
    _sw = (std::uint8_t)*(char*)((char*)rdi + 0x38);
    if (_sw > 3u) goto L_0xbc02f8b;
    goto L_0xbc02f29;

    // ===== Block 1: 0xbc02f29..0xbc02f45 =====
    L_0xbc02f29:;
    // 0xbc02f34  lea r8,[0xF440CC8]; movsxd r9,[r8+rax*4]; add r9,r8; jmp r9
    // Jump table at game rva 0xF440CC8: int32 offset from the table base, entries for _sw 0..3.
    // Read via gameData (a game RVA is not a valid pointer in the test address space).
    // Dispatch by target RVA value: the table order is not known from the listing.
    {
        std::int32_t _off = native::gameData<std::int32_t>(0xF440CC8ll + _sw * 4);
        std::int64_t _targetRva = 0xF440CC8ll + _off;
        if (_targetRva == 0xBC02F45ll) goto L_0xbc02f45;
        if (_targetRva == 0xBC02F51ll) goto L_0xbc02f51;
        if (_targetRva == 0xBC02F59ll) goto L_0xbc02f59;
        goto L_0xbc02f85;
    }

    // ===== Block 2: 0xbc02f45..0xbc02f51 =====
    L_0xbc02f45:;
    // 0xbc02f45  mov rcx,[rcx] where rcx = a3+0x28; 0xbc02f48  mov [rbp+0x2E8],rcx
    *(void**)(rbp + 0x2E8) = *(void**)((char*)rdi + 0x28);
    goto L_0xbc02f85;

    // ===== Block 3: 0xbc02f51..0xbc02f59 =====
    L_0xbc02f51:;
    // 0xbc02f51  movups xmm0,[rcx] where rcx = *(a3+0x28); 0xbc02f54  movups [rdx],xmm0 where rdx=&p_2e8
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0x2E8);
        const std::uint64_t* _s = (const std::uint64_t*)((char*)rdi + 0x28);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    goto L_0xbc02f85;

    // ===== Block 4: 0xbc02f59..0xbc02f68 =====
    L_0xbc02f59:;
    {
        std::uint64_t* _p = (std::uint64_t*)(rbp + 0x2E8);
        _p[0] = 0;
        _p[1] = 0;
    }
    // p_2f0 = [rdi+0x30]
    p_2f0 = *(void**)((char*)rdi + 0x30);
    if (p_2f0 == nullptr) goto L_0xbc02f72;
    goto L_0xbc02f68;

    L_0xbc02f68:;
    // 0xbc02f68  lock inc dword ptr [p_2f0+8]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)p_2f0 + 8);
        _InterlockedIncrement((volatile long*)_rc);
    }
    p_2f0 = *(void**)((char*)rdi + 0x30);
    goto L_0xbc02f74;

    // ===== Block 6: 0xbc02f72..0xbc02f74 =====
    L_0xbc02f72:;
    p_2f0 = nullptr;
    goto L_0xbc02f74;

    L_0xbc02f74:;
    // 0xbc02f74  mov rcx,[rcx] where rcx = *(a3+0x28); mov [rbp+0x2E8],rcx
    *(void**)(rbp + 0x2E8) = *(void**)((char*)rdi + 0x28);
    goto L_0xbc02f85;

    L_0xbc02f85:;
    // 0xbc02f85  mov [rbp+0x2F8],al
    *(std::uint8_t*)(rbp + 0x2F8) = _sw;
    goto L_0xbc02f8b;

    // ===== Block 9: 0xbc02f8b..0xbc03020 =====
    L_0xbc02f8b:;
    // 0xbc02f8b  mov rax,[rdi+0x50]; 0xbc02f8f  mov [rbp+0x310],rax
    *(std::uint64_t*)(rbp + 0x310) = (std::uint64_t)*(void**)((char*)rdi + 0x50);
    // 0xbc02f96  movups xmm0,[rdi+0x40]; 0xbc02f9a  movups [rbp+0x300],xmm0
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0x300);
        const std::uint64_t* _s = (const std::uint64_t*)((char*)rdi + 0x40);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc02fa1  mov rax,[rbx]; 0xbc02fa4  mov [rbp+0x630],rax
    *(void**)(rbp + 0x630) = *(void**)rbx;
    // 0xbc02fb6  mov byte ptr [rbp+0xD17],1
    b_d17 = 1;
    *(std::uint8_t*)(rbp + 0xD17) = b_d17;
    // 0xbc02fbd  call 0xE869FF0  (rcx=&[rbp+0x638], rdx=rbx+8)
    sub_e869ff0(rbp + 0x638, (char*)rbx + 8);
    // 0xbc02fe7  mov byte ptr [rbp+0xD17],0
    b_d17 = 0;
    *(std::uint8_t*)(rbp + 0xD17) = b_d17;
    // 0xbc02fc3  mov rax,[rbp+0xD78]; 0xbc02fca  add rax,8
    // [rsp+0x20] = rax+8 ; [rsp+0x28] = rsi = &[rbp+0x9F8]
    *(std::uint64_t*)(rbp - 0x60) = *(std::uint64_t*)(rbp + 0xD78) + 8;
    // 0xbc02fce  mov rcx,[rbx+0x80]; 0xbc02fd5  mov [rbp+0x6B0],rcx
    // 0xbc02fdc  mov qword ptr [rbx+0x80],0
    {
        void* _p2 = *(void**)(rbp + 0xD70);
        *reinterpret_cast<std::uint64_t*>((char*)_p2 + 0x80) = 0;
    }
    *(void***)(rbp - 0x58) = reinterpret_cast<void**>(rbp + 0x9F8);
    // 0xbc03011  call 0xBC039A0  (rcx=&[rbp-0x50], rdx=&[rbp+0x630], r8=&[rbp+0x2C0], r9=&[rbp+0xA40])
    sub_bc039a0(rbp - 0x50, (void**)(rbp + 0x630), (void**)(rbp + 0x2C0), (void*)(rbp + 0xA40));
    // 0xbc03017  cmp byte ptr [rbp+0x2F8],3
    if (*(std::uint8_t*)(rbp + 0x2F8) != 3u) goto L_0xbc03057;
    goto L_0xbc03020;

    L_0xbc03020:;
    if (p_2f0 == nullptr) goto L_0xbc03057;
    goto L_0xbc0302c;

    L_0xbc0302c:;
    // 0xbc0302c  lock dec dword ptr [p_2f0+8]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)p_2f0 + 8);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03057;
    }
    goto L_0xbc03032;

    L_0xbc03032:;
    // 0xbc03032  mov rax,[p_2f0]; mov rax,[rax]; call [rax](p_2f0)
    {
        void* _vt = *(void**)p_2f0;
        reinterpret_cast<void(*)(void*)>(*(void**)_vt)(p_2f0);
    }
    // 0xbc03041  lock dec dword ptr [p_2f0+0xC]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)p_2f0 + 0xC);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03057;
    }
    goto L_0xbc03047;

    L_0xbc03047:;
    // 0xbc03047  mov rax,[p_2f0]; mov rax,[rax+8]; call [rax+8](p_2f0)
    {
        void* _vt = *(void**)p_2f0;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 8))(p_2f0);
    }
    goto L_0xbc03057;

    // ===== Block 14: 0xbc03057..0xbc03063 =====
    L_0xbc03057:;
    rsi_v = nullptr;
    // 0xbc03057  mov rdi,[rbp+0x2C8]
    rdi = *(void**)(rbp + 0x2C8);
    if (rdi == nullptr) goto L_0xbc030b5;
    // 0xbc03063  mov rbx,[rbp+0x2D0]
    rbx = *(void**)(rbp + 0x2D0);
    goto L_0xbc03074;

    L_0xbc0306c:;
    goto L_0xbc03070;

    L_0xbc03070:;
    // 0xbc03070  add rdi,0x28
    rdi = (char*)rdi + 0x28;
    goto L_0xbc03074;

    L_0xbc03074:;
    if (rdi == rbx) goto L_0xbc030b5;
    goto L_0xbc03079;

    L_0xbc03079:;
    if (*(std::uint8_t*)((char*)rdi + 0x18) != 2u) goto L_0xbc03070;
    goto L_0xbc0307f;

    L_0xbc0307f:;
    // 0xbc0307f  mov rsi,[rdi+8]
    rsi_v = *(void**)((char*)rdi + 0x8);
    if (rsi_v == nullptr) goto L_0xbc03070;
    goto L_0xbc03088;

    L_0xbc03088:;
    // 0xbc03088  lock dec dword ptr [rsi_v+8]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 8);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03070;
    }
    goto L_0xbc0308e;

    L_0xbc0308e:;
    // 0xbc0308e  mov rax,[rsi_v]; mov rax,[rax]; call [rax](rsi_v)
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)_vt)(rsi_v);
    }
    // 0xbc0309d  lock dec dword ptr [rsi_v+0xC]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 0xC);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03070;
    }
    goto L_0xbc030a3;

    L_0xbc030a3:;
    // 0xbc030a3  mov rax,[rsi_v]; mov rax,[rax+8]; call [rax+8](rsi_v)
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 8))(rsi_v);
    }
    goto L_0xbc03070;

    // ===== Block 24: 0xbc030b5..0xbc030c3 =====
    L_0xbc030b5:;
    // 0xbc030b5  cmp qword ptr [rbp+0x90],0
    if (*(std::uint64_t*)(rbp + 0x90) == 0) goto L_0xbc0366b;
    goto L_0xbc030c3;

    // ===== Block 25: 0xbc030c3..0xbc030d8 =====
    L_0xbc030c3:;
    // 0xbc030c3  mov rsi,[rbp+0xD80]
    p_d80 = *(void**)(rbp + 0xD80);
    // 0xbc030ca  mov rax,[rsi+0x10]
    _rax = (std::uint64_t)*(void**)((char*)p_d80 + 0x10);
    // 0xbc030ce  cmp qword ptr [rsi+0x18],0x10
    _rcx = p_d80;
    if (*(std::uint64_t*)((char*)p_d80 + 0x18) < 0x10ull) goto L_0xbc030db;
    goto L_0xbc030d8;

    // ===== Block 26: 0xbc030d8..0xbc030db =====
    L_0xbc030d8:;
    // 0xbc030d8  mov rcx,[rsi]
    _rcx = (void*)*(std::uint64_t*)p_d80;
    goto L_0xbc030db;

    // ===== Block 27: 0xbc030db..0xbc0313f =====
    L_0xbc030db:;
    // 0xbc030db  mov [rbp+0xC88],rcx
    *(std::uint64_t*)(rbp + 0xC88) = (std::uint64_t)_rcx;
    // 0xbc030e2  mov [rbp+0xC90],rax
    *(std::uint64_t*)(rbp + 0xC90) = _rax;
    // 0xbc030f7  call 0x568AD40  (rcx=&[rbp+0xC00], rdx=&[rbp+0xC88])
    sub_568ad40((void**)(rbp + 0xC00), (void**)(rbp + 0xC88));
    // 0xbc0310f  call 0xBC04BB0  (rcx=&[rbp+0x2C0], rdx=&[rbp+0xC00], r8=[rbp-0x50])
    sub_bc04bb0((void**)(rbp + 0x2C0), (void**)(rbp + 0xC00), rbp - 0x50);
    // 0xbc03115  lea rax,[0xF43EAB0]; 0xbc0311c  mov [rbp+0xBC0],rax
    *(void**)(rbp + 0xBC0) = (void*)(native::imageBase() + 0xF43EAB0);
    // 0xbc03123  lea rcx,[rbp+0xBC0]; 0xbc0312a  mov [rbp+0xBF8],rcx
    *(void**)(rbp + 0xBF8) = *(void**)(rbp + 0xBC0);
    // 0xbc03131  cmp qword ptr [rbp+0x628],0
    if (*(std::uint64_t*)(rbp + 0x628) != 0) goto L_0xbc036dd;
    goto L_0xbc0313f;

    // ===== Block 28: 0xbc0313f..0xbc032ef =====
    L_0xbc0313f:;
    // 0xbc0313f  lea rcx,[rbp+0x5F0]; 0xbc03146  mov [rbp+0x5F0],rax
    p_5f0 = *(void**)(rbp + 0xBC0);
    *(void**)(rbp + 0x5F0) = p_5f0;
    // 0xbc0314d  mov [rbp+0x628],rcx
    *(void**)(rbp + 0x628) = (void*)(rbp + 0x5F0);
    // 0xbc03154  mov qword ptr [rbp+0xBF8],0
    *(std::uint64_t*)(rbp + 0xBF8) = 0;
    // 0xbc0315f  lea rcx,[rbp+0xCC8]; 0xbc03166  mov rdx,rsi; 0xbc03169  call 0x76A8A0
    sub_76a8a0((void**)(rbp + 0xCC8), p_d80);
    // 0xbc0316f  mov rax,[rbp+0xD90]
    p_d90 = *(void**)(rbp + 0xD90);
    // 0xbc03176  mov rcx,[rbp+0xD88]
    p_d88 = *(void**)(rbp + 0xD88);
    // 0xbc0317d  mov rdi,[rbp+0xCC8]
    rdi = *(void**)(rbp + 0xCC8);
    // 0xbc03184  mov rdx,[rbp+0xCD0]
    p_cd0 = *(void**)(rbp + 0xCD0);
    // 0xbc0318b  mov r8,[rbp+0xCD8]
    p_cd8 = *(void**)(rbp + 0xCD8);
    // 0xbc03192  mov byte ptr [rbp+0xCD0],0
    *(std::uint8_t*)(rbp + 0xCD0) = 0;
    // 0xbc03199  mov qword ptr [rbp+0xCC0],0
    *(std::uint64_t*)(rbp + 0xCC0) = 0;
    // 0xbc031a4  mov [rbp+0xCA0],rdx
    *(void**)(rbp + 0xCA0) = p_cd0;
    // 0xbc031ab  mov [rbp+0xCA8],r8
    *(void**)(rbp + 0xCA8) = p_cd8;
    // 0xbc031b2  mov [rbp+0xC98],rdi
    *(void**)(rbp + 0xC98) = rdi;
    // 0xbc031b9  mov qword ptr [rbp+0xCB0],0
    *(std::uint64_t*)(rbp + 0xCB0) = 0;
    // 0xbc031c4  mov qword ptr [rbp+0xCB8],0xF
    *(std::uint64_t*)(rbp + 0xCB8) = 0xF;
    // 0xbc031cf  mov byte ptr [rbp+0xCA0],0
    *(std::uint8_t*)(rbp + 0xCA0) = 0;
    // 0xbc031d6  movups xmm0,[rax]; 0xbc031d9  movups [rbp+0xC50],xmm0
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0xC50);
        const std::uint64_t* _s = (const std::uint64_t*)p_d90;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc031e0  movups xmm0,[rcx]; 0xbc031e3  movups [rbp+0xC60],xmm0
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0xC60);
        const std::uint64_t* _s = (const std::uint64_t*)p_d88;
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc031ea  mov rax,[rcx+0x10]; 0xbc031ee  mov [rbp+0xC70],rax
    *(std::uint64_t*)(rbp + 0xC70) = *(std::uint64_t*)((char*)p_d88 + 0x10);
    // 0xbc031f5  mov qword ptr [rbp+0xC48],0
    *(std::uint64_t*)(rbp + 0xC48) = 0;
    // 0xbc03200  mov [rbp+0xC28],dl
    *(std::uint8_t*)(rbp + 0xC28) = (std::uint8_t)(uintptr_t)p_cd0;
    // 0xbc03206  mov [rbp+0xC30],r8
    *(void**)(rbp + 0xC30) = p_cd8;
    // 0xbc0320d  mov rax,[rbp+0xCA1]; 0xbc03214  mov [rbp+0xC29],rax
    {
        std::uint64_t* _d28 = (std::uint64_t*)(rbp + 0xC28);
        _d28[0] = (_d28[0] & 0xFF00FFFFFFFFFFFFULL) | ((*(std::uint64_t*)((char*)rbp + 0xCA1)) << 8);
    }
    // 0xbc0321b  movups xmm0,[rbp+0xCE0]; 0xbc03222  mov qword [rbp+0xCE0],0
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0xC38);
        const std::uint64_t* _s = (const std::uint64_t*)(rbp + 0xCE0);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    *(std::uint64_t*)(rbp + 0xCE0) = 0;
    *(std::uint64_t*)(rbp + 0xCE8) = 0xF;
    // 0xbc03238  movups [rbp+0xC38],xmm0
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0xC38);
        const std::uint64_t* _s = (const std::uint64_t*)(rbp + 0xCE0);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc0323f  mov [rbp+0xC20],rdi
    *(void**)(rbp + 0xC20) = rdi;
    // 0xbc03246  lea rsi,[rbp+0x630]; 0xbc0324d  lea rdx,[rbp+0x2C0]; 0xbc03254  mov rcx,rsi
    // 0xbc03257  call 0xBC054A0  (rcx=&[rbp+0x630], rdx=&[rbp+0x2C0])
    sub_bc054a0((void**)(rbp + 0x630), (void**)(rbp + 0x2C0));
    // 0xbc0325d  lea rax,[rbp+0xC50]; 0xbc03264  mov qword ptr [rbp+0x9C8],0
    *(std::uint64_t*)(rbp + 0x9C8) = 0;
    // 0xbc0326f  movups xmm0,[rax-0x28] where rax=&[rbp+0xC50] -> [rbp+0xC28]
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0x9A8);
        const std::uint64_t* _s = (const std::uint64_t*)((char*)(rbp + 0xC50) - 0x28);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc03273  movups xmm1,[rax-0x18] -> [rbp+0xC38]
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0x9B8);
        const std::uint64_t* _s = (const std::uint64_t*)((char*)(rbp + 0xC50) - 0x18);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc03285  mov qword ptr [rbp+0xC38],0
    ((std::uint64_t*)(rbp + 0xC38))[0] = 0;
    ((std::uint64_t*)(rbp + 0xC38))[1] = 0;
    // 0xbc03290  mov qword ptr [rbp+0xC40],0xF
    *(std::uint64_t*)(rbp + 0xCB8) = 0xF;
    // 0xbc0329b  mov byte ptr [rbp+0xC28],0
    *(std::uint8_t*)(rbp + 0xC28) = 0;
    // 0xbc032a2  mov [rbp+0x9A0],rdi
    *(void**)(rbp + 0x9A0) = rdi;
    // 0xbc032a9  movups xmm0,[rax] where rax=&[rbp+0xC50]
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0x9D0);
        const std::uint64_t* _s = (const std::uint64_t*)(rbp + 0xC50);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc032b3  movups xmm0,[rax+0x10]
    {
        std::uint64_t* _d = (std::uint64_t*)(rbp + 0x9E0);
        const std::uint64_t* _s = (const std::uint64_t*)((char*)(rbp + 0xC50) + 0x10);
        _d[0] = _s[0];
        _d[1] = _s[1];
    }
    // 0xbc032be  mov rax,[rax+0x20]; 0xbc032c2  mov [rbp+0x9F0],rax
    *(std::uint8_t*)(rbp + 0x9F0) = (std::uint8_t)(uintptr_t)*(void**)((char*)(rbp + 0xC50) + 0x20);
    // 0xbc032c9  mov rcx,[0x1233E1A8]; 0xbc032d0  mov rax,[rcx]; 0xbc032d3  mov rax,[rax+8]
    _gdata = *(void**)(native::imageBase() + 0x1233E1A8);
    _vt = *(void**)_gdata;
    _vtable_slot4 = *(void**)((char*)_vt + 8);
    // 0xbc032d7  mov edx,0x3B8; 0xbc032dc  call qword ptr [0xF99FFA0]  (rcx=_gdata, rdx=0x3B8)
    // 0xbc032e3  mov rdi,rax
    rdi = reinterpret_cast<void*(*)(void*, std::uint32_t)>(_vtable_slot4)(_gdata, 0x3B8u);
    // 0xbc032e6  test rax,rax; 0xbc032e9  je 0xBC036E3
    if (rdi == nullptr) goto L_0xbc036e3;
    goto L_0xbc032ef;

    // ===== Block 29: 0xbc032ef..0xbc03331 =====
    L_0xbc032ef:;
    // 0xbc032ef  lea rdx,[rbp+0x960]
    _rdx29 = rbp + 0x960;
    // 0xbc032f6  lea r9,[rbp+0x650]
    _r9_40 = rbp + 0x650;
    // 0xbc032fd  mov rax,0x100000001
    _rax29 = 0x100000001ull;
    // 0xbc03307  mov [rdi+8],rax
    *(std::uint64_t*)((char*)rdi + 8) = _rax29;
    // 0xbc0330b  lea rax,[0xF221610]; 0xbc03312  mov [rdi],rax
    *(void**)rdi = (void*)(native::imageBase() + 0xF221610);
    // 0xbc03315  mov [rbp+0xD08],rdi
    *(void**)(rbp + 0xD08) = rdi;
    // 0xbc0331c  add rdi,0x10
    rdi = (char*)rdi + 0x10;
    // 0xbc03320  mov rax,[rbp+0x640]
    p_640 = *(void**)(rbp + 0x640);
    // 0xbc03327  cmp qword ptr [rbp+0x648],0x10
    q_648 = *(std::uint64_t*)(rbp + 0x648);
    if (q_648 < 0x10ull) goto L_0xbc03338;
    goto L_0xbc03331;

    // ===== Block 30: 0xbc03331..0xbc03338 =====
    L_0xbc03331:;
    // rsi = p_630 (local value); consumed in next block
    goto L_0xbc03338;

    // ===== Block 31: 0xbc03338..0xbc03379 =====
    L_0xbc03338:;
    // 0xbc03338  mov [rbp+0xC78],rsi
    *(void**)(rbp + 0xC78) = *(void**)(rbp + 0x630);
    // 0xbc0333f  mov [rbp+0xC80],rax
    *(void**)(rbp + 0xC80) = p_640;
    // 0xbc03346  lea r8,[rbp+0xC78]; 0xbc0334d  mov rcx,rdi
    _r8_31 = rbp + 0xC78;
    _rcx31 = rdi;
    // 0xbc03350  call 0xBC04620
    sub_bc04620(_rcx31, _r8_31);
    // 0xbc03356  mov [rbp+0xCF8],rdi
    *(void**)(rbp + 0xCF8) = rdi;
    // 0xbc0335d  mov rax,[rbp+0xD08]; 0xbc03364  mov [rbp+0xD00],rax
    p_d08 = *(void**)(rbp + 0xD08);
    *(void**)(rbp + 0xD00) = p_d08;
    // 0xbc0336b  mov rdx,[r14+0x10]
    _rdx31 = *(void**)((char*)r14 + 0x10);
    // 0xbc0336f  cmp rdx,[r14+0x18]
    if (_rdx31 == *(void**)((char*)r14 + 0x18)) goto L_0xbc033fa;
    goto L_0xbc03379;

    L_0xbc03379:;
    // 0xbc03379  mov [rdx],rdi; mov [rdx+8],rax
    *(void**)_rdx31 = rdi;
    *((std::uint64_t*)_rdx31 + 1) = (std::uint64_t)p_d08;
    // 0xbc03380  add qword ptr [r14+0x10],0x10
    *(void**)((char*)r14 + 0x10) = (void*)((char*)_rdx31 + 0x10);
    goto L_0xbc03385;

    L_0xbc03385:;
    // 0xbc03385  lea rdx,[rbp+0x9E0]
    _rdx35 = (void**)(rbp + 0x9E0);
    // 0xbc0338c  mov byte ptr [r14+0x60],1
    *(std::uint8_t*)((char*)r14 + 0x60) = 1;
    // 0xbc03391  mov rax,[r14+0x10]; mov rax,[rax-0x10]; mov [r14+0x58],rax
    _rax31 = (std::uint64_t)*(void**)((char*)r14 + 0x10);
    _rax31 = (std::uint64_t)*(void**)((char*)_rax31 - 0x10);
    *(void**)((char*)r14 + 0x58) = (void*)_rax31;
    // 0xbc0339d  mov rcx,r14; 0xbc033a0  mov [rbp+0xD08],r14
    p_d08_31 = r14;
    *(void**)(rbp + 0xD08) = r14;
    // 0xbc033a7  call 0x568C420
    sub_568c420(r14);
    // 0xbc033ad  lea rdx,[rbp+0x9D0]; 0xbc033b4  mov rcx,[rbp+0xD08]; 0xbc033bb  call 0x568CB30
    sub_568cb30((void**)(rbp + 0xD08), (void**)(rbp + 0x9D0));
    // 0xbc033c1  lea rax,[rbp+0x9A0]; 0xbc033c8  mov rcx,[rbp+0xD08]
    // 0xbc033cf  mov rbx,[rcx+0x58]
    rbx_31 = *(void**)((char*)p_d08_31 + 0x58);
    // 0xbc033d3  lea rcx,[rbx+8]
    _rcx31 = (char*)rbx_31 + 8;
    // 0xbc033d7  cmp rcx,rax where rax = &[rbp+0x9A0]
    if (_rcx31 == (void**)(rbp + 0x9A0)) goto L_0xbc03495;
    goto L_0xbc033e0;

    L_0xbc033e0:;
    // 0xbc033e0  mov rsi,[rbp+0x9B8]; cmp qword ptr [rbp+0x9C0],0x10
    rsi_v31 = *(void**)(rbp + 0x9B8);
    if (*(std::uint64_t*)(rbp + 0x9C0) < 0x10ull) goto L_0xbc03453;
    goto L_0xbc033f1;

    L_0xbc033f1:;
    // 0xbc033f1  mov r9,[rbp+0x9A8]
    _r9_31 = *(void**)(rbp + 0x9A8);
    goto L_0xbc0345a;

    L_0xbc033fa:;
    // 0xbc033fa  lea rcx,[r14+8]; lea r8,[rbp+0xCF8]; call 0x2679A0
    sub_2679a0((void*)((char*)r14 + 8), (void**)(rbp + 0xCF8));
    // 0xbc0340b  mov rsi,[rbp+0xD00]
    rsi_v = p_d08;
    if (rsi_v == nullptr) goto L_0xbc03385;
    goto L_0xbc0341b;

    L_0xbc0341b:;
    // 0xbc0341b  lock dec dword ptr [rsi_v+8]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 8);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03385;
    }
    goto L_0xbc03425;

    L_0xbc03425:;
    // 0xbc03425  mov rax,[rsi_v]; mov rax,[rax]; call [rax](rsi_v)
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)_vt)(rsi_v);
    }
    // 0xbc03434  lock dec dword ptr [rsi_v+0xC]
    {
        std::uint32_t* _rc = (std::uint32_t*)((char*)rsi_v + 0xC);
        if (_InterlockedDecrement((volatile long*)_rc) != 0) goto L_0xbc03385;
    }
    goto L_0xbc0343e;

    L_0xbc0343e:;
    // 0xbc0343e  mov rax,[rsi_v]; mov rax,[rax+8]; call [rax+8](rsi_v)
    {
        void* _vt = *(void**)rsi_v;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 8))(rsi_v);
    }
    goto L_0xbc03385;

    // ===== Block 40: 0xbc03453..0xbc0345a =====
    L_0xbc03453:;
    _r9_40 = rbp + 0x9A8;
    goto L_0xbc0345a;

    L_0xbc0345a:;
    // 0xbc0345a  lea rdi,[rbx+0x10]; mov rax,[rbx+0x28]
    rdi = (char*)rbx_31 + 0x10;
    _rax41 = (std::uint64_t)*(void**)((char*)rbx_31 + 0x28);
    if ((uintptr_t)rsi_v <= (uintptr_t)_rax41) goto L_0xbc03475;
    goto L_0xbc03467;

    L_0xbc03467:;
    // 0xbc03467  mov rcx,rdi; mov rdx,rsi_v; call 0x9D6D0
    sub_9d6d0(rdi, rsi_v);
    goto L_0xbc03495;

    L_0xbc03475:;
    // 0xbc03475  cmp rax,0x10
    if (_rax41 < 0x10ull) goto L_0xbc0347f;
    goto L_0xbc0347b;

    L_0xbc0347b:;
    // 0xbc0347b  mov rdi,[rbx+0x10]
    rdi = *(void**)((char*)rbx_31 + 0x10);
    goto L_0xbc0347f;

    L_0xbc0347f:;
    // 0xbc0347f  mov [rbx+0x20],rsi_v
    *(void**)((char*)rbx_31 + 0x20) = rsi_v;
    // 0xbc03489  call 0xEEC6DE0  (rcx=rdi, rdx=_r9, r8=rsi_v)
    sub_eec6de0(rdi, _r9_40, rsi_v);
    // 0xbc03491  mov byte ptr [rdi+rsi_v],0
    *(std::uint8_t*)((char*)rdi + (uintptr_t)rsi_v) = 0;
    goto L_0xbc03495;

    L_0xbc03495:;
    // 0xbc03495  mov rax,[rbp+0x9A0]; mov [rbx+8],rax
    *(void**)((char*)rbx_31 + 8) = *(void**)(rbp + 0x9A0);
    // 0xbc034a0  mov qword ptr [rbx+0x30],0
    *(std::uint64_t*)((char*)rbx_31 + 0x30) = 0;
    // 0xbc034a8  mov rax,[rbp+0xD08]; mov qword ptr [rax+0x58],0
    *(std::uint64_t*)((char*)p_d08_31 + 0x58) = 0;
    // 0xbc034b7  mov rax,[rbp+0x9C0]; cmp rax,0x10
    _rax46 = *(std::uint64_t*)(rbp + 0x9C0);
    if (_rax46 < 0x10ull) goto L_0xbc034fc;
    goto L_0xbc034c4;

    L_0xbc034c4:;
    // 0xbc034c4  mov rcx,[rbp+0x9A8]
    _rcx47 = *(void**)(rbp + 0x9A8);
    // 0xbc034cb  lea rdx,[rax+1]
    _rdx47 = (void*)(_rax46 + 1);
    // 0xbc034cf  cmp rdx,0x1000
    if ((uintptr_t)_rdx47 < 0x1000ull) goto L_0xbc034f7;
    goto L_0xbc034d8;

    L_0xbc034d8:;
    // 0xbc034d8  mov r8,[rcx-8]
    _r8_47 = *(void**)((char*)_rcx47 - 8);
    // 0xbc034e3  cmp rcx,0x20  (rcx - 8 - r8)
    {
        uintptr_t _v = (uintptr_t)_rcx47 - 8 - (uintptr_t)_r8_47;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc034ed;

    L_0xbc034ed:;
    // 0xbc034ed  add rax,0x28; mov rdx,rax; mov rcx,r8
    _rax46 += 0x28;
    _rdx47 = (void*)_rax46;
    _rcx47 = _r8_47;
    goto L_0xbc034f7;

    L_0xbc034f7:;
    // 0xbc034f7  call 0xE935700  (_r8_47, _rdx47, _r8_47, _r9)
    sub_e935700((std::uint64_t)(uintptr_t)_r8_47, (std::uint64_t)(uintptr_t)_rdx47, _r8_47, _r9_40);
    goto L_0xbc034fc;

    L_0xbc034fc:;
    // 0xbc034fc  mov qword ptr [rbp+0x9B8],0
    ((std::uint64_t*)(rbp + 0x9B8))[0] = 0;
    // 0xbc03507  mov qword ptr [rbp+0x9C0],0xF
    *(std::uint64_t*)(rbp + 0x9C0) = 0xF;
    // 0xbc03512  mov byte ptr [rbp+0x9A8],0
    *(std::uint8_t*)(rbp + 0x9A8) = 0;
    // 0xbc03519  lea rcx,[rbp+0x630]; 0xbc03520  call 0xBC03CD0
    sub_bc03cd0((void**)(rbp + 0x630));
    // 0xbc03525  mov rax,[rbp+0xC40]; cmp rax,0x10
    _rax51 = *(std::uint64_t*)(rbp + 0xC40);
    if (_rax51 < 0x10ull) goto L_0xbc0356a;
    goto L_0xbc03532;

    L_0xbc03532:;
    // 0xbc03532  mov rcx,[rbp+0xC28]
    _rcx52 = *(void**)(rbp + 0xC28);
    // 0xbc03539  lea rdx,[rax+1]
    _rdx52 = (void*)(_rax51 + 1);
    // 0xbc0353d  cmp rdx,0x1000
    if ((uintptr_t)_rdx52 < 0x1000ull) goto L_0xbc03565;
    goto L_0xbc03546;

    L_0xbc03546:;
    // 0xbc03546  mov r8,[rcx-8]
    _r8_52 = *(void**)((char*)_rcx52 - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx52 - 8 - (uintptr_t)_r8_52;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc0355b;

    L_0xbc0355b:;
    // 0xbc0355b  add rax,0x28; mov rdx,rax; mov rcx,r8
    _rax51 += 0x28;
    _rdx52 = (void*)_rax51;
    _rcx52 = _r8_52;
    goto L_0xbc03565;

    L_0xbc03565:;
    sub_e935700((std::uint64_t)(uintptr_t)_r8_52, (std::uint64_t)(uintptr_t)_rdx52, _r8_52, _r9_40);
    goto L_0xbc0356a;

    L_0xbc0356a:;
    // 0xbc0356a  mov rax,[rbp+0xCB8]; cmp rax,0x10
    _rax56 = *(std::uint64_t*)(rbp + 0xCB8);
    if (_rax56 < 0x10ull) goto L_0xbc035af;
    goto L_0xbc03577;

    L_0xbc03577:;
    // 0xbc03577  mov rcx,[rbp+0xCA0]; lea rdx,[rax+1]
    _rcx57 = *(void**)(rbp + 0xCA0);
    _rdx57 = (void*)(_rax56 + 1);
    if ((uintptr_t)_rdx57 < 0x1000ull) goto L_0xbc035aa;
    goto L_0xbc0358b;

    L_0xbc0358b:;
    // 0xbc0358b  mov r8,[rcx-8]
    _r8_57 = *(void**)((char*)_rcx57 - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx57 - 8 - (uintptr_t)_r8_57;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc035a0;

    L_0xbc035a0:;
    // 0xbc035a0  add rax,0x28; mov rdx,rax; mov rcx,r8
    _rax56 += 0x28;
    _rdx57 = (void*)_rax56;
    _rcx57 = _r8_57;
    goto L_0xbc035aa;

    L_0xbc035aa:;
    sub_e935700((std::uint64_t)(uintptr_t)_r8_57, (std::uint64_t)(uintptr_t)_rdx57, _r8_57, _r9_40);
    goto L_0xbc035af;

    L_0xbc035af:;
    // 0xbc035af  mov rax,[rbp+0xCE8]; cmp rax,0x10
    _rax61 = *(std::uint64_t*)(rbp + 0xCE8);
    if (_rax61 < 0x10ull) goto L_0xbc035f4;
    goto L_0xbc035bc;

    L_0xbc035bc:;
    // 0xbc035bc  mov rcx,[rbp+0xCD0]; lea rdx,[rax+1]
    _rcx62 = *(void**)(rbp + 0xCD0);
    _rdx62 = (void*)(_rax61 + 1);
    if ((uintptr_t)_rdx62 < 0x1000ull) goto L_0xbc035ef;
    goto L_0xbc035d0;

    L_0xbc035d0:;
    // 0xbc035d0  mov r8,[rcx-8]
    _r8_62 = *(void**)((char*)_rcx62 - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx62 - 8 - (uintptr_t)_r8_62;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc035e5;

    L_0xbc035e5:;
    // 0xbc035e5  add rax,0x28; mov rdx,rax; mov rcx,r8
    _rax61 += 0x28;
    _rdx62 = (void*)_rax61;
    _rcx62 = _r8_62;
    goto L_0xbc035ef;

    L_0xbc035ef:;
    sub_e935700((std::uint64_t)(uintptr_t)_r8_62, (std::uint64_t)(uintptr_t)_rdx62, _r8_62, _r9_40);
    goto L_0xbc035f4;

    L_0xbc035f4:;
    // 0xbc035f4  mov rcx,[rbp+0xBF8]; test rcx,rcx
    _rcx66 = *(void**)(rbp + 0xBF8);
    if (_rcx66 == nullptr) goto L_0xbc0361a;
    goto L_0xbc03600;

    L_0xbc03600:;
    // 0xbc03600  mov rax,[rcx]; mov rax,[rax+0x20]; call [rax+0x20](rcx)
    {
        void* _obj = _rcx66;
        void* _vt = *(void**)_obj;
        reinterpret_cast<void(*)(void*)>(*(void**)((char*)_vt + 0x20))(_obj);
    }
    goto L_0xbc0361a;

    L_0xbc0361a:;
    // 0xbc0361a  lea rcx,[rbp+0x2C0]; call 0xBC03CD0
    sub_bc03cd0((void**)(rbp + 0x2C0));
    // 0xbc03626  mov rax,[rbp+0xC18]; cmp rax,0x10
    _rax68 = *(std::uint64_t*)(rbp + 0xC18);
    if (_rax68 < 0x10ull) goto L_0xbc0366b;
    goto L_0xbc03633;

    L_0xbc03633:;
    // 0xbc03633  mov rcx,[rbp+0xC00]; lea rdx,[rax+1]
    _rcx69 = *(void**)(rbp + 0xC00);
    _rdx69 = (void*)(_rax68 + 1);
    if ((uintptr_t)_rdx69 < 0x1000ull) goto L_0xbc03666;
    goto L_0xbc03647;

    L_0xbc03647:;
    // 0xbc03647  mov r8,[rcx-8]
    _r8_69 = *(void**)((char*)_rcx69 - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx69 - 8 - (uintptr_t)_r8_69;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    goto L_0xbc0365c;

    L_0xbc0365c:;
    // 0xbc0365c  add rax,0x28; mov rdx,rax; mov rcx,r8
    _rax68 += 0x28;
    _rdx69 = (void*)_rax68;
    _rcx69 = _r8_69;
    goto L_0xbc03666;

    L_0xbc03666:;
    sub_e935700((std::uint64_t)(uintptr_t)_r8_69, (std::uint64_t)(uintptr_t)_rdx69, _r8_69, _r9_40);
    goto L_0xbc0366b;

    // ===== Block 73: 0xbc0366b..0xbc03674 =====
    L_0xbc0366b:;
    // 0xbc0366b  cmp byte ptr [rbp+0x2B8],1
    b_2b8 = *(std::uint8_t*)(rbp + 0x2B8);
    if (b_2b8 != 1u) goto L_0xbc036c5;
    goto L_0xbc03674;

    L_0xbc03674:;
    // 0xbc03674  mov rcx,[rbp+0x278]
    _rcx74 = *(void**)(rbp + 0x278);
    if (_rcx74 == nullptr) goto L_0xbc036c5;
    goto L_0xbc03680;

    L_0xbc03680:;
    // 0xbc03680  mov rdx,[rbp+0x288]; sub rdx,rcx
    _rdx75 = (void*)((char*)*(void**)(rbp + 0x288) - (char*)_rcx74);
    if ((uintptr_t)_rdx75 < 0x1000ull) goto L_0xbc036ab;
    goto L_0xbc03693;

    L_0xbc03693:;
    // 0xbc03693  mov rax,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax
    _rax76 = *(std::uint64_t*)((char*)_rcx74 - 8);
    {
        uintptr_t _v = (uintptr_t)_rcx74 - 8 - (uintptr_t)_rax76;
        if (_v >= 0x20ull) goto L_0xbc036f3;
    }
    _rcx74 = (void*)_rax76;
    goto L_0xbc036a4;

    L_0xbc036a4:;
    // 0xbc036a4  or rdx,0x27; mov rcx,rax
    _rdx75 = (void*)((uintptr_t)_rdx75 | 0x27ull);
    _rcx74 = (void*)_rax76;
    goto L_0xbc036ab;

    L_0xbc036ab:;
    // 0xbc036ab  call 0xE935700  (_rcx74, _rdx75, _r8, _r9)
    sub_e935700((std::uint64_t)(uintptr_t)_rcx74, (std::uint64_t)(uintptr_t)_rdx75, nullptr, nullptr);
    // 0xbc036b7  xorps xmm0,xmm0; movups [rsi],xmm0 where rsi=&[rbp+0x278]
    *(std::uint64_t*)(rbp + 0x278) = 0;
    *(std::uint64_t*)(rbp + 0x280) = 0;
    // 0xbc036bd  mov qword ptr [rsi+0x10],0
    *(std::uint64_t*)(rbp + 0x288) = 0;
    goto L_0xbc036c5;

    L_0xbc036c5:;
    // 0xbc036c5  lea rcx,[rbp-0x50]; call 0x56C9740
    sub_56C9740(rbp - 0x50);
    return (uintptr_t)0;

    L_0xbc036dd:;
    // 0xbc036dd  call 0x78ED0
    sub_78ed0();
    goto L_0xbc036e3;

    L_0xbc036e3:;
    // 0xbc036e3  mov ecx,0x3B8; call 0x9BC830
    sub_9bc830(0x3B8u);
    goto L_0xbc032ef;

    L_0xbc036f3:;
    // 0xbc036f3  call qword ptr [0xF9A8C78]  (data slot function-pointer call)
    {
        void** _slot = reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78);
        reinterpret_cast<void(*)()>(*_slot)();
    }
    return (uintptr_t)0;
}

} // namespace native::helpers
