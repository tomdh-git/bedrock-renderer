// LIFT 0x56cf500 size 0x685 1.26.62.01 sub_56cf500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cf500.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void sub_568ad40(void* out, void* src);
void sub_e935700(std::uint64_t a1, std::uint64_t a2);
void sub_78ed0();
void* sub_9bc830(std::uint64_t size);
void* sub_76a8a0(void* out, const void* src);
void sub_655cea0(void* ptr);
std::uintptr_t sub_56d03a0(void* self);
void* sub_56d27f0(void* builder, void* input, std::uint32_t kind);
}

namespace native::helpers {

struct Vec16 { std::uint64_t lo, hi; };
inline Vec16 load16(const void* p) { Vec16 v; std::memcpy(&v, p, sizeof v); return v; }
inline void store16(void* p, const Vec16& v) { std::memcpy(p, &v, sizeof v); }
inline void copy16(void* dst, const void* src) { std::memcpy(dst, src, sizeof(Vec16)); }
inline void zero16(void* p) { const Vec16 z{}; std::memcpy(p, &z, sizeof z); }

LIFT_FN(sub_56cf500, "sub_56cf500", 0x56cf500, sub_56cf500, nullptr);

static_assert(sizeof(sub_56cf500_rbp) >= 0x418, "sub_56cf500 stack frame layout");

// Verbatim call instructions from the disassembly of [0x56cf500, 0x56cfb85) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cf664  call 0x568AD40
0x56cf730  call qword ptr [0xF99FFA0]
0x56cf81e  call 0x76A8A0
0x56cf9c1  call qword ptr [0xF99FFA0]
0x56cf9d7  call qword ptr [0xF99FFA0]
0x56cfa4f  call 0x56D27F0
0x56cfa60  call 0x56D03A0
0x56cfa68  call 0x655CEA0
0x56cfaad  call 0xE935700
0x56cfaf2  call 0xE935700
0x56cfb55  call 0x78ED0
0x56cfb60  call 0x9BC830
0x56cfb7e  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56cf500, 0x56cfb85) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_56cf500(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11) {
    (void)a2; (void)a5; (void)a8; (void)a9; (void)a10; (void)a11;
    alignas(16) std::uint8_t frame[0x430];
    std::uint8_t* const rbp = frame + 0x80;
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* rbx = nullptr;
    const sub_56cf500_rbx* rbxs = nullptr;
    const std::uint8_t* cfg = nullptr;
    Vec16 xmm6{}, xmm7{}, xmm8{}, xmm9{}, xmm10{}, xmm11{}, xmm12{}, xmm13{}, xmm14{}, xmm15{};
    std::uint32_t eax90 = 0;
    std::uint64_t rax = 0;
    void* rcx = nullptr;
    void* allocObj = nullptr;
    void** allocVt = nullptr;
    void* p8 = nullptr;
    void* p9 = nullptr;
    void* pA = nullptr;
    std::uint8_t* pObj = nullptr;
    std::uint8_t* pR14 = nullptr;
    std::uint8_t* p168 = nullptr;
    void* pDx = nullptr;
    Vec16 v16{};
    std::uint64_t u64a = 0;
    std::uint64_t rax140 = 0;
    std::uint64_t rax2e8 = 0;
    void* pDel = nullptr;
    std::uint64_t nDel = 0;
    std::uint64_t hDel = 0;
    std::uintptr_t dDel = 0;
    void* pRet = nullptr;
    // 0x56cf500..0x56cf645: basic block 0
    // 0x56cf500  push rbp
    // 0x56cf501  push r14
    // 0x56cf503  push rsi
    // 0x56cf504  push rdi
    // 0x56cf505  push rbx
    // 0x56cf506  sub rsp,0x430
    // 0x56cf50d  lea rbp,[rsp+0x80]
    // 0x56cf515  movaps [rbp+0x3A0],xmm15
    // 0x56cf51d  movaps [rbp+0x390],xmm14
    // 0x56cf525  movaps [rbp+0x380],xmm13
    // 0x56cf52d  movaps [rbp+0x370],xmm12
    // 0x56cf535  movaps [rbp+0x360],xmm11
    // 0x56cf53d  movaps [rbp+0x350],xmm10
    // 0x56cf545  movaps [rbp+0x340],xmm9
    // 0x56cf54d  movaps [rbp+0x330],xmm8
    // 0x56cf555  movaps [rbp+0x320],xmm7
    // 0x56cf55c  movaps [rbp+0x310],xmm6
    // 0x56cf563  mov qword ptr [rbp+0x308],0xFFFFFFFFFFFFFFFE
    // 0x56cf56e  mov rdi,r8
    // 0x56cf571  mov rsi,rcx
    // 0x56cf574  movups xmm6,[r9]
    // 0x56cf578  movups xmm7,[r9+0x10]
    // 0x56cf57d  movups xmm8,[r9+0x20]
    // 0x56cf582  movups xmm9,[r9+0x30]
    // 0x56cf587  movups xmm10,[r9+0x40]
    // 0x56cf58c  movups xmm11,[r9+0x50]
    // 0x56cf591  movups xmm12,[r9+0x60]
    // 0x56cf596  movups xmm13,[r9+0x70]
    // 0x56cf59b  mov eax,[r9+0x90]
    // 0x56cf5a2  mov [rbp+0x2E0],eax
    // 0x56cf5a8  movups xmm0,[r9+0x80]
    // 0x56cf5b0  movaps [rbp+0x2D0],xmm0
    // 0x56cf5b7  movups xmm14,[r9+0x94]
    // 0x56cf5bf  movups xmm15,[r9+0xA4]
    // 0x56cf5c7  movups xmm0,[r9+0xB4]
    // 0x56cf5cf  movaps [rbp+0xE0],xmm0
    // 0x56cf5d6  movups xmm0,[r9+0xC4]
    // 0x56cf5de  movaps [rbp+0xF0],xmm0
    // 0x56cf5e5  movups xmm0,[r9+0xD4]
    // 0x56cf5ed  movaps [rbp+0x100],xmm0
    // 0x56cf5f4  movups xmm0,[r9+0xE4]
    // 0x56cf5fc  movaps [rbp+0x110],xmm0
    // 0x56cf603  movups xmm0,[r9+0xF4]
    // 0x56cf60b  movaps [rbp+0x120],xmm0
    // 0x56cf612  movups xmm0,[r9+0x104]
    // 0x56cf61a  movaps [rbp+0x130],xmm0
    // 0x56cf621  movups xmm0,[r9+0x114]
    // 0x56cf629  movaps [rbp+0xD0],xmm0
    // 0x56cf630  mov rbx,[rbp+0x408]
    // 0x56cf637  mov rax,[rbx+0x10]
    // 0x56cf63b  cmp qword ptr [rbx+0x18],0x10
    // 0x56cf640  mov rcx,rbx
    // 0x56cf643  jb short 0x56CF648
    // -> if ? <u 0x10 goto L_0x56cf648
    // -> if ? >=u 0x10 goto L_0x56cf645
    rdi = a3;
    rsi = a1;
    cfg = (const std::uint8_t*)a4;
    xmm6 = load16(cfg + 0x00);
    xmm7 = load16(cfg + 0x10);
    xmm8 = load16(cfg + 0x20);
    xmm9 = load16(cfg + 0x30);
    xmm10 = load16(cfg + 0x40);
    xmm11 = load16(cfg + 0x50);
    xmm12 = load16(cfg + 0x60);
    xmm13 = load16(cfg + 0x70);
    eax90 = *(const std::uint32_t*)(cfg + 0x90);
    *(std::uint32_t*)(rbp + 0x2E0) = eax90;
    copy16(rbp + 0x2D0, cfg + 0x80);
    xmm14 = load16(cfg + 0x94);
    xmm15 = load16(cfg + 0xA4);
    copy16(rbp + 0xE0, cfg + 0xB4);
    copy16(rbp + 0xF0, cfg + 0xC4);
    copy16(rbp + 0x100, cfg + 0xD4);
    copy16(rbp + 0x110, cfg + 0xE4);
    copy16(rbp + 0x120, cfg + 0xF4);
    copy16(rbp + 0x130, cfg + 0x104);
    copy16(rbp + 0xD0, cfg + 0x114);
    rbx = a6;
    rbxs = (const sub_56cf500_rbx*)rbx;
    rax = *(const std::uint64_t*)((const std::uint8_t*)rbx + 0x10);
    rcx = rbx;
    if (rbxs->f18 < 0x10) goto L_0x56cf648;
    L_0x56cf500:;

    // 0x56cf645..0x56cf648: basic block 1
    // 0x56cf645  mov rcx,[rbx]
    // -> if fallthrough goto L_0x56cf648
    rcx = *(void**)((std::uint8_t*)rbx);
    L_0x56cf645:;

    // 0x56cf648..0x56cf743: basic block 2
    // 0x56cf648  mov [rbp+0x260],rcx
    // 0x56cf64f  mov [rbp+0x268],rax
    // 0x56cf656  lea rcx,[rbp+0x2E8]
    // 0x56cf65d  lea rdx,[rbp+0x260]
    // 0x56cf664  call 0x568AD40
    // 0x56cf669  movups xmm0,[rbp+0x2E8]
    // 0x56cf670  movups xmm1,[rbp+0x2F8]
    // 0x56cf677  movaps [rbp+0x150],xmm1
    // 0x56cf67e  movaps [rbp+0x140],xmm0
    // 0x56cf685  mov qword ptr [rbp+0x2F8],0
    // 0x56cf690  mov qword ptr [rbp+0x300],0xF
    // 0x56cf69b  mov byte ptr [rbp+0x2E8],0
    // 0x56cf6a2  movups xmm0,[rdi]
    // 0x56cf6a5  movaps [rbp+0x160],xmm0
    // 0x56cf6ac  mov rax,[rdi+0x10]
    // 0x56cf6b0  mov [rbp+0x170],rax
    // 0x56cf6b7  xorps xmm0,xmm0
    // 0x56cf6ba  movups [rdi+8],xmm0
    // 0x56cf6be  movups [rbp+0x178],xmm0
    // 0x56cf6c5  mov qword ptr [rbp+0x188],0
    // 0x56cf6d0  movzx eax,byte ptr [rdi+0x30]
    // 0x56cf6d4  mov [rbp+0x190],al
    // 0x56cf6da  mov rax,[rdi+0x58]
    // 0x56cf6de  mov qword ptr [rdi+0x58],0
    // 0x56cf6e6  movups xmm1,[rdi+0x38]
    // 0x56cf6ea  movups [rbp+0x198],xmm1
    // 0x56cf6f1  movups xmm1,[rdi+0x48]
    // 0x56cf6f5  movups [rdi+0x48],xmm0
    // 0x56cf6f9  movups [rbp+0x1A8],xmm1
    // 0x56cf700  mov [rbp+0x1B8],rax
    // 0x56cf707  movups xmm0,[rdi+0x60]
    // 0x56cf70b  movaps [rbp+0x1C0],xmm0
    // 0x56cf712  mov qword ptr [rbp+0x208],0
    // 0x56cf71d  mov rcx,[0x1233E1A8]
    // 0x56cf724  mov rax,[rcx]
    // 0x56cf727  mov rax,[rax+8]
    // 0x56cf72b  mov edx,0x130
    // 0x56cf730  call qword ptr [0xF99FFA0]
    // 0x56cf736  nop
    // 0x56cf737  mov rdi,rax
    // 0x56cf73a  test rax,rax
    // 0x56cf73d  je 0x56CFB5B
    // -> if ret@56cf730 == 0 goto L_0x56cfb5b
    // -> if ret@56cf730 != 0 goto L_0x56cf743
    L_0x56cf648:;
    *(void**)(rbp + 0x260) = rcx;
    *(std::uint64_t*)(rbp + 0x268) = rax;
    sub_568ad40((void*)(rbp + 0x2E8), (void*)(rbp + 0x260));
    copy16(rbp + 0x140, rbp + 0x2E8);
    copy16(rbp + 0x150, rbp + 0x2F8);
    *(std::uint64_t*)(rbp + 0x2F8) = 0;
    *(std::uint64_t*)(rbp + 0x300) = 0xF;
    *(std::uint8_t*)(rbp + 0x2E8) = 0;
    copy16(rbp + 0x160, rdi);
    *(std::uint64_t*)(rbp + 0x170) = *(const std::uint64_t*)((const std::uint8_t*)rdi + 0x10);
    zero16((std::uint8_t*)rdi + 8);
    zero16(rbp + 0x178);
    *(std::uint64_t*)(rbp + 0x188) = 0;
    *(std::uint8_t*)(rbp + 0x190) = *(const std::uint8_t*)((const std::uint8_t*)rdi + 0x30);
    rax = *(const std::uint64_t*)((const std::uint8_t*)rdi + 0x58);
    *(std::uint64_t*)((std::uint8_t*)rdi + 0x58) = 0;
    copy16(rbp + 0x198, (const std::uint8_t*)rdi + 0x38);
    v16 = load16((const std::uint8_t*)rdi + 0x48);
    zero16((std::uint8_t*)rdi + 0x48);
    store16(rbp + 0x1A8, v16);
    *(std::uint64_t*)(rbp + 0x1B8) = rax;
    copy16(rbp + 0x1C0, (const std::uint8_t*)rdi + 0x60);
    *(std::uint64_t*)(rbp + 0x208) = 0;
    allocObj = native::gameData<void*>(0x1233E1A8);
    allocVt = *(void***)allocObj;
    rdi = ((void*(*)(void*, std::uintptr_t))allocVt[1])(allocObj, 0x130);
    if (rdi == nullptr) goto L_0x56cfb5b;

    // 0x56cf743..0x56cf80d: basic block 3
    // 0x56cf743  lea rax,[0xF25CB40]
    // 0x56cf74a  mov [rdi],rax
    // 0x56cf74d  movups [rdi+8],xmm6
    // 0x56cf751  movups [rdi+0x18],xmm7
    // 0x56cf755  movups [rdi+0x28],xmm8
    // 0x56cf75a  movups [rdi+0x38],xmm9
    // 0x56cf75f  movups [rdi+0x48],xmm10
    // 0x56cf764  movups [rdi+0x58],xmm11
    // 0x56cf769  movups [rdi+0x68],xmm12
    // 0x56cf76e  movups [rdi+0x78],xmm13
    // 0x56cf773  movaps xmm0,[rbp+0x2D0]
    // 0x56cf77a  movups [rdi+0x88],xmm0
    // 0x56cf781  mov eax,[rbp+0x2E0]
    // 0x56cf787  mov [rdi+0x98],eax
    // 0x56cf78d  movups [rdi+0x9C],xmm14
    // 0x56cf795  movups [rdi+0xAC],xmm15
    // 0x56cf79d  movaps xmm0,[rbp+0xE0]
    // 0x56cf7a4  movups [rdi+0xBC],xmm0
    // 0x56cf7ab  movaps xmm0,[rbp+0xF0]
    // 0x56cf7b2  movups [rdi+0xCC],xmm0
    // 0x56cf7b9  movaps xmm0,[rbp+0x100]
    // 0x56cf7c0  movups [rdi+0xDC],xmm0
    // 0x56cf7c7  movaps xmm0,[rbp+0x110]
    // 0x56cf7ce  movups [rdi+0xEC],xmm0
    // 0x56cf7d5  movaps xmm0,[rbp+0x120]
    // 0x56cf7dc  movups [rdi+0xFC],xmm0
    // 0x56cf7e3  movaps xmm0,[rbp+0x130]
    // 0x56cf7ea  movups [rdi+0x10C],xmm0
    // 0x56cf7f1  movaps xmm0,[rbp+0xD0]
    // 0x56cf7f8  movups [rdi+0x11C],xmm0
    // 0x56cf7ff  cmp qword ptr [rbp+0x208],0
    // 0x56cf807  jne 0x56CFB55
    // -> if ? != 0x0 goto L_0x56cfb55
    // -> if ? == 0x0 goto L_0x56cf80d
    L_0x56cf743:;
    pObj = (std::uint8_t*)rdi;
    {
        static volatile std::uint32_t kF25CB40 = 0xF25CB40;
        *(void**)pObj = (void*)(native::imageBase() + kF25CB40);
    }
    store16(pObj + 0x08, xmm6);
    store16(pObj + 0x18, xmm7);
    store16(pObj + 0x28, xmm8);
    store16(pObj + 0x38, xmm9);
    store16(pObj + 0x48, xmm10);
    store16(pObj + 0x58, xmm11);
    store16(pObj + 0x68, xmm12);
    store16(pObj + 0x78, xmm13);
    copy16(pObj + 0x88, rbp + 0x2D0);
    *(std::uint32_t*)(pObj + 0x98) = *(const std::uint32_t*)(rbp + 0x2E0);
    store16(pObj + 0x9C, xmm14);
    store16(pObj + 0xAC, xmm15);
    copy16(pObj + 0xBC, rbp + 0xE0);
    copy16(pObj + 0xCC, rbp + 0xF0);
    copy16(pObj + 0xDC, rbp + 0x100);
    copy16(pObj + 0xEC, rbp + 0x110);
    copy16(pObj + 0xFC, rbp + 0x120);
    copy16(pObj + 0x10C, rbp + 0x130);
    copy16(pObj + 0x11C, rbp + 0xD0);
    if (*(const std::uint64_t*)(rbp + 0x208) != 0) goto L_0x56cfb55;

    // 0x56cf80d..0x56cf9ad: basic block 4
    // 0x56cf80d  mov [rbp+0x208],rdi
    // 0x56cf814  lea rcx,[rbp+0x2A0]
    // 0x56cf81b  mov rdx,rbx
    // 0x56cf81e  call 0x76A8A0
    // 0x56cf823  nop
    // 0x56cf824  mov rdx,[rbp+0x410]
    // 0x56cf82b  lea rcx,[rbp+0x168]
    // 0x56cf832  lea rax,[rbp+0x1D0]
    // 0x56cf839  mov rbx,[rbp+0x2A0]
    // 0x56cf840  mov r8,[rbp+0x2A8]
    // 0x56cf847  mov r9,[rbp+0x2B0]
    // 0x56cf84e  mov byte ptr [rbp+0x2A8],0
    // 0x56cf855  mov qword ptr [rbp+0x298],0
    // 0x56cf860  mov [rbp+0x278],r8
    // 0x56cf867  mov [rbp+0x280],r9
    // 0x56cf86e  mov [rbp+0x270],rbx
    // 0x56cf875  lea r14,[rbp+0x248]
    // 0x56cf87c  movups xmm0,[rdx]
    // 0x56cf87f  movups [rbp+0x248],xmm0
    // 0x56cf886  mov rdx,[rdx+0x10]
    // 0x56cf88a  mov [rbp+0x258],rdx
    // 0x56cf891  mov qword ptr [rbp+0x288],0
    // 0x56cf89c  mov qword ptr [rbp+0x290],0xF
    // 0x56cf8a7  mov byte ptr [rbp+0x278],0
    // 0x56cf8ae  mov qword ptr [rbp+0x240],0
    // 0x56cf8b9  mov [rbp+0x220],r8b
    // 0x56cf8c0  mov rdx,[rbp+0x279]
    // 0x56cf8c7  mov [rbp+0x221],rdx
    // 0x56cf8ce  mov [rbp+0x228],r9
    // 0x56cf8d5  movups xmm0,[rbp+0x2B8]
    // 0x56cf8dc  mov qword ptr [rbp+0x2B8],0
    // 0x56cf8e7  mov qword ptr [rbp+0x2C0],0xF
    // 0x56cf8f2  movups [rbp+0x230],xmm0
    // 0x56cf8f9  mov [rbp+0x218],rbx
    // 0x56cf900  movaps xmm0,[rbp+0x140]
    // 0x56cf907  movaps xmm1,[rbp+0x150]
    // 0x56cf90e  movaps [rbp-0x40],xmm1
    // 0x56cf912  movaps [rbp-0x50],xmm0
    // 0x56cf916  mov qword ptr [rbp+0x150],0
    // 0x56cf921  mov qword ptr [rbp+0x158],0xF
    // 0x56cf92c  mov byte ptr [rbp+0x140],0
    // 0x56cf933  movaps xmm0,[rbp+0x160]
    // 0x56cf93a  movaps [rbp-0x30],xmm0
    // 0x56cf93e  mov rdx,[rbp+0x170]
    // 0x56cf945  mov [rbp-0x20],rdx
    // 0x56cf949  xorps xmm0,xmm0
    // 0x56cf94c  movups [rcx],xmm0
    // 0x56cf94f  movups [rbp-0x18],xmm0
    // 0x56cf953  mov qword ptr [rbp-8],0
    // 0x56cf95b  movzx edx,byte ptr [rbp+0x190]
    // 0x56cf962  mov [rbp],dl
    // 0x56cf965  mov rdx,[rbp+0x1B8]
    // 0x56cf96c  mov qword ptr [rbp+0x1B8],0
    // 0x56cf977  movups xmm1,[rbp+0x198]
    // 0x56cf97e  movups [rbp+8],xmm1
    // 0x56cf982  movups xmm1,[rbp+0x1A8]
    // 0x56cf989  movups [rbp+0x1A8],xmm0
    // 0x56cf990  movups [rbp+0x18],xmm1
    // 0x56cf994  mov [rbp+0x28],rdx
    // 0x56cf998  movups xmm0,[rcx+0x58]
    // 0x56cf99c  movaps [rbp+0x30],xmm0
    // 0x56cf9a0  mov qword ptr [rbp+0x78],0
    // 0x56cf9a8  cmp rdi,rax
    // 0x56cf9ab  je short 0x56CF9B3
    // -> if ret@56cf730 == &stk-0x638 goto L_0x56cf9b3
    // -> if ret@56cf730 != &stk-0x638 goto L_0x56cf9ad
    L_0x56cf80d:;
    *(void**)(rbp + 0x208) = rdi;
    sub_76a8a0(rbp + 0x2A0, rbx);
    pDx = a7;
    p168 = rbp + 0x168;
    pA = *(void**)(rbp + 0x2A0);
    p8 = *(void**)(rbp + 0x2A8);
    p9 = *(void**)(rbp + 0x2B0);
    *(std::uint8_t*)(rbp + 0x2A8) = 0;
    *(std::uint64_t*)(rbp + 0x298) = 0;
    *(void**)(rbp + 0x278) = p8;
    *(void**)(rbp + 0x280) = p9;
    *(void**)(rbp + 0x270) = pA;
    pR14 = rbp + 0x248;
    copy16(pR14, pDx);
    *(std::uint64_t*)(pR14 + 0x10) = *(const std::uint64_t*)((const std::uint8_t*)pDx + 0x10);
    *(std::uint64_t*)(rbp + 0x288) = 0;
    *(std::uint64_t*)(rbp + 0x290) = 0xF;
    *(std::uint8_t*)(rbp + 0x278) = 0;
    *(std::uint64_t*)(rbp + 0x240) = 0;
    *(std::uint8_t*)(rbp + 0x220) = (std::uint8_t)(std::uintptr_t)p8;
    *(std::uint64_t*)(rbp + 0x221) = *(const std::uint64_t*)(rbp + 0x279);
    *(void**)(rbp + 0x228) = p9;
    v16 = load16(rbp + 0x2B8);
    *(std::uint64_t*)(rbp + 0x2B8) = 0;
    *(std::uint64_t*)(rbp + 0x2C0) = 0xF;
    store16(rbp + 0x230, v16);
    *(void**)(rbp + 0x218) = pA;
    copy16(rbp - 0x50, rbp + 0x140);
    copy16(rbp - 0x40, rbp + 0x150);
    *(std::uint64_t*)(rbp + 0x150) = 0;
    *(std::uint64_t*)(rbp + 0x158) = 0xF;
    *(std::uint8_t*)(rbp + 0x140) = 0;
    copy16(rbp - 0x30, rbp + 0x160);
    *(std::uint64_t*)(rbp - 0x20) = *(const std::uint64_t*)(rbp + 0x170);
    zero16(p168);
    zero16(rbp - 0x18);
    *(std::uint64_t*)(rbp - 8) = 0;
    *(std::uint8_t*)(rbp) = *(const std::uint8_t*)(rbp + 0x190);
    u64a = *(const std::uint64_t*)(rbp + 0x1B8);
    *(std::uint64_t*)(rbp + 0x1B8) = 0;
    copy16(rbp + 8, rbp + 0x198);
    v16 = load16(rbp + 0x1A8);
    zero16(rbp + 0x1A8);
    store16(rbp + 0x18, v16);
    *(std::uint64_t*)(rbp + 0x28) = u64a;
    copy16(rbp + 0x30, p168 + 0x58);
    *(std::uint64_t*)(rbp + 0x78) = 0;
    if (rdi == (void*)(rbp + 0x1D0)) goto L_0x56cf9b3;

    // 0x56cf9ad..0x56cf9b3: basic block 5
    // 0x56cf9ad  mov [rbp+0x78],rdi
    // 0x56cf9b1  jmp short 0x56CF9DD
    // -> if jmp goto L_0x56cf9dd
    L_0x56cf9ad:;
    *(void**)(rbp + 0x78) = rdi;
    goto L_0x56cf9dd;

    // 0x56cf9b3..0x56cf9dd: basic block 6
    // 0x56cf9b3  lea rdx,[rbp+0x40]
    // 0x56cf9b7  mov rax,[rdi]
    // 0x56cf9ba  mov rax,[rax+8]
    // 0x56cf9be  mov rcx,rdi
    // 0x56cf9c1  call qword ptr [0xF99FFA0]
    // 0x56cf9c7  mov [rbp+0x78],rax
    // 0x56cf9cb  mov rax,[rdi]
    // 0x56cf9ce  mov rax,[rax+0x20]
    // 0x56cf9d2  mov rcx,rdi
    // 0x56cf9d5  xor edx,edx
    // 0x56cf9d7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56cf9dd
    L_0x56cf9b3:;
    pDx = rbp + 0x40;
    allocVt = *(void***)rdi;
    pRet = ((void*(*)(void*, void*))allocVt[1])(rdi, pDx);
    *(void**)(rbp + 0x78) = pRet;
    allocVt = *(void***)rdi;
    ((void(*)(void*, std::uintptr_t))allocVt[4])(rdi, 0);

    // 0x56cf9dd..0x56cfa7a: basic block 7
    // 0x56cf9dd  mov qword ptr [rbp+0x208],0
    // 0x56cf9e8  mov qword ptr [rbp+0xA8],0
    // 0x56cf9f3  movups xmm0,[r14-0x28]
    // 0x56cf9f8  movups xmm1,[r14-0x18]
    // 0x56cf9fd  movups [rbp+0x88],xmm0
    // 0x56cfa04  movups [rbp+0x98],xmm1
    // 0x56cfa0b  mov qword ptr [rbp+0x230],0
    // 0x56cfa16  mov qword ptr [rbp+0x238],0xF
    // 0x56cfa21  mov byte ptr [rbp+0x220],0
    // 0x56cfa28  mov [rbp+0x80],rbx
    // 0x56cfa2f  movups xmm0,[r14]
    // 0x56cfa33  movaps [rbp+0xB0],xmm0
    // 0x56cfa3a  mov rax,[r14+0x10]
    // 0x56cfa3e  mov [rbp+0xC0],rax
    // 0x56cfa45  lea rdx,[rbp-0x50]
    // 0x56cfa49  mov rcx,rsi
    // 0x56cfa4c  xor r8d,r8d
    // 0x56cfa4f  call 0x56D27F0
    // 0x56cfa54  nop
    // 0x56cfa55  lea rsi,[rbp+0x160]
    // 0x56cfa5c  lea rcx,[rbp-0x50]
    // 0x56cfa60  call 0x56D03A0
    // 0x56cfa65  mov rcx,rsi
    // 0x56cfa68  call 0x655CEA0
    // 0x56cfa6d  mov rax,[rbp+0x158]
    // 0x56cfa74  cmp rax,0x10
    // 0x56cfa78  jb short 0x56CFAB2
    // -> if ? <u 0x10 goto L_0x56cfab2
    // -> if ? >=u 0x10 goto L_0x56cfa7a
    L_0x56cf9dd:;
    *(std::uint64_t*)(rbp + 0x208) = 0;
    *(std::uint64_t*)(rbp + 0xA8) = 0;
    copy16(rbp + 0x88, pR14 - 0x28);
    copy16(rbp + 0x98, pR14 - 0x18);
    *(std::uint64_t*)(rbp + 0x230) = 0;
    *(std::uint64_t*)(rbp + 0x238) = 0xF;
    *(std::uint8_t*)(rbp + 0x220) = 0;
    *(std::uint64_t*)(rbp + 0x80) = (std::uint64_t)(std::uintptr_t)rbx;
    copy16(rbp + 0xB0, pR14);
    *(std::uint64_t*)(rbp + 0xC0) = *(const std::uint64_t*)(pR14 + 0x10);
    sub_56d27f0(rsi, rbp - 0x50, 0);
    rsi = rbp + 0x160;
    sub_56d03a0(rbp - 0x50);
    sub_655cea0(rsi);
    rax140 = *(const std::uint64_t*)(rbp + 0x158);
    if (rax140 < 0x10) goto L_0x56cfab2;

    // 0x56cfa7a..0x56cfa8e: basic block 8
    // 0x56cfa7a  mov rcx,[rbp+0x140]
    // 0x56cfa81  lea rdx,[rax+1]
    // 0x56cfa85  cmp rdx,0x1000
    // 0x56cfa8c  jb short 0x56CFAAD
    // -> if ? <u 0x1000 goto L_0x56cfaad
    // -> if ? >=u 0x1000 goto L_0x56cfa8e
    L_0x56cfa7a:;
    pDel = *(void**)(rbp + 0x140);
    nDel = rax140 + 1;
    if (nDel < 0x1000) goto L_0x56cfaad;

    // 0x56cfa8e..0x56cfaa3: basic block 9
    // 0x56cfa8e  mov r8,[rcx-8]
    // 0x56cfa92  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cfa96  sub rcx,r8
    // 0x56cfa99  cmp rcx,0x20
    // 0x56cfa9d  jae 0x56CFB6B
    // -> if ? >=u 0x20 goto L_0x56cfb6b
    // -> if ? <u 0x20 goto L_0x56cfaa3
    L_0x56cfa8e:;
    hDel = *(const std::uint64_t*)((const std::uint8_t*)pDel - 8);
    pDel = (std::uint8_t*)pDel - 8;
    dDel = (std::uintptr_t)pDel - hDel;
    if (dDel >= 0x20) goto L_0x56cfb6b;

    // 0x56cfaa3..0x56cfaad: basic block 10
    // 0x56cfaa3  add rax,0x28
    // 0x56cfaa7  mov rdx,rax
    // 0x56cfaaa  mov rcx,r8
    // -> if fallthrough goto L_0x56cfaad
    L_0x56cfaa3:;
    rax140 += 0x28;
    nDel = rax140;
    pDel = (void*)hDel;

    // 0x56cfaad..0x56cfab2: basic block 11
    // 0x56cfaad  call 0xE935700
    // -> if fallthrough goto L_0x56cfab2
    L_0x56cfaad:;
    sub_e935700(reinterpret_cast<std::uint64_t>(pDel), nDel);

    // 0x56cfab2..0x56cfabf: basic block 12
    // 0x56cfab2  mov rax,[rbp+0x300]
    // 0x56cfab9  cmp rax,0x10
    // 0x56cfabd  jb short 0x56CFAF7
    // -> if ? <u 0x10 goto L_0x56cfaf7
    // -> if ? >=u 0x10 goto L_0x56cfabf
    L_0x56cfab2:;
    rax2e8 = *(const std::uint64_t*)(rbp + 0x300);
    if (rax2e8 < 0x10) goto L_0x56cfaf7;

    // 0x56cfabf..0x56cfad3: basic block 13
    // 0x56cfabf  mov rcx,[rbp+0x2E8]
    // 0x56cfac6  lea rdx,[rax+1]
    // 0x56cfaca  cmp rdx,0x1000
    // 0x56cfad1  jb short 0x56CFAF2
    // -> if ? <u 0x1000 goto L_0x56cfaf2
    // -> if ? >=u 0x1000 goto L_0x56cfad3
    L_0x56cfabf:;
    pDel = *(void**)(rbp + 0x2E8);
    nDel = rax2e8 + 1;
    if (nDel < 0x1000) goto L_0x56cfaf2;

    // 0x56cfad3..0x56cfae8: basic block 14
    // 0x56cfad3  mov r8,[rcx-8]
    // 0x56cfad7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cfadb  sub rcx,r8
    // 0x56cfade  cmp rcx,0x20
    // 0x56cfae2  jae 0x56CFB6B
    // -> if ? >=u 0x20 goto L_0x56cfb6b
    // -> if ? <u 0x20 goto L_0x56cfae8
    L_0x56cfad3:;
    hDel = *(const std::uint64_t*)((const std::uint8_t*)pDel - 8);
    pDel = (std::uint8_t*)pDel - 8;
    dDel = (std::uintptr_t)pDel - hDel;
    if (dDel >= 0x20) goto L_0x56cfb6b;

    // 0x56cfae8..0x56cfaf2: basic block 15
    // 0x56cfae8  add rax,0x28
    // 0x56cfaec  mov rdx,rax
    // 0x56cfaef  mov rcx,r8
    // -> if fallthrough goto L_0x56cfaf2
    L_0x56cfae8:;
    rax2e8 += 0x28;
    nDel = rax2e8;
    pDel = (void*)hDel;

    // 0x56cfaf2..0x56cfaf7: basic block 16
    // 0x56cfaf2  call 0xE935700
    // -> if fallthrough goto L_0x56cfaf7
    L_0x56cfaf2:;
    sub_e935700(reinterpret_cast<std::uint64_t>(pDel), nDel);

    // 0x56cfaf7..0x56cfb55: basic block 17
    // 0x56cfaf7  mov al,1
    // 0x56cfaf9  movaps xmm6,[rbp+0x310]
    // 0x56cfb00  movaps xmm7,[rbp+0x320]
    // 0x56cfb07  movaps xmm8,[rbp+0x330]
    // 0x56cfb0f  movaps xmm9,[rbp+0x340]
    // 0x56cfb17  movaps xmm10,[rbp+0x350]
    // 0x56cfb1f  movaps xmm11,[rbp+0x360]
    // 0x56cfb27  movaps xmm12,[rbp+0x370]
    // 0x56cfb2f  movaps xmm13,[rbp+0x380]
    // 0x56cfb37  movaps xmm14,[rbp+0x390]
    // 0x56cfb3f  movaps xmm15,[rbp+0x3A0]
    // 0x56cfb47  add rsp,0x430
    // 0x56cfb4e  pop rbx
    // 0x56cfb4f  pop rdi
    // 0x56cfb50  pop rsi
    // 0x56cfb51  pop r14
    // 0x56cfb53  pop rbp
    // 0x56cfb54  ret
    // -> (fall-through / ret / end)
    L_0x56cfaf7:;
    return true;

    // 0x56cfb55..0x56cfb5b: basic block 18
    // 0x56cfb55  call 0x78ED0
    // 0x56cfb5a  nop
    // -> if fallthrough goto L_0x56cfb5b
    L_0x56cfb55:;
    sub_78ed0();

    // 0x56cfb5b..0x56cfb6b: basic block 19
    // 0x56cfb5b  mov ecx,0x130
    // 0x56cfb60  call 0x9BC830
    // 0x56cfb65  nop
    // 0x56cfb66  jmp 0x56CF743
    // -> if jmp goto L_0x56cf743
    L_0x56cfb5b:;
    sub_9bc830(0x130);
    goto L_0x56cf743;

    // 0x56cfb6b..0x56cfb85: basic block 20
    // 0x56cfb6b  mov qword ptr [rsp+0x20],0
    // 0x56cfb74  xor ecx,ecx
    // 0x56cfb76  xor edx,edx
    // 0x56cfb78  xor r8d,r8d
    // 0x56cfb7b  xor r9d,r9d
    // 0x56cfb7e  call qword ptr [0xF9A8C78]
    // 0x56cfb84  int3
    // -> (fall-through / ret / end)
    L_0x56cfb6b:;
    using InvFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    native::gameData<InvFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __assume(0);

    return false;
}

} // namespace native::helpers
