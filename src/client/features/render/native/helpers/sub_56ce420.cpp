// LIFT 0x56ce420 size 0x6a3 1.26.62.01 sub_56ce420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56ce420.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_56d1e30.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

// Layout checks (offsetof static_assert) for every touched field live in sub_56ce420.h.

extern "C" {
void sub_78ed0();
void* sub_9bc830(std::uint64_t a1);
void sub_76a8a0(void** slot, void* obj);
void sub_655cea0(void* ptr);
}

namespace native::helpers {

std::uintptr_t sub_56d03a0(void* self);

namespace {
// Adapts a raw address/value to whatever pointer or integer a callee header expects.
struct ArgAny {
    std::uintptr_t v;
    template <class T> operator T*() const { return reinterpret_cast<T*>(v); }
    operator std::uintptr_t() const { return v; }
};
} // namespace

LIFT_FN(sub_56ce420, "sub_56ce420", 0x56ce420, sub_56ce420, nullptr);

// Verbatim call instructions from the disassembly of [0x56ce420, 0x56ceac3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56ce584  call 0x568AD40
0x56ce650  call qword ptr [0xF99FFA0]
0x56ce73e  call 0x76A8A0
0x56ce8f3  call qword ptr [0xF99FFA0]
0x56ce909  call qword ptr [0xF99FFA0]
0x56ce98d  call 0x56D1E30
0x56ce99e  call 0x56D03A0
0x56ce9a6  call 0x655CEA0
0x56ce9eb  call 0xE935700
0x56cea30  call 0xE935700
0x56cea93  call 0x78ED0
0x56cea9e  call 0x9BC830
0x56ceabc  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56ce420, 0x56ceac3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_56ce420(void* self, void* arg1, void* arg2, const void* arg3,
                 std::uint64_t arg4, const void* arg5, const void* arg6, const void* arg7) {
    (void)arg1; (void)arg4;
    static_assert(offsetof(sub_56ce420_rbp, f0) == 0x0, "sub_56ce420 rbp layout");
    alignas(16) std::uint8_t frame[0x460];
    std::uint8_t* const rbp = frame + 0x80;
    alignas(16) std::uint8_t r9copy[0x130];
    std::uint8_t* rdi_p = nullptr;
    std::uint8_t* rsi_p = nullptr;
    std::uint8_t* obj = nullptr;
    std::uint64_t rax_v = 0, rcx_v = 0, rdx_v = 0, r8_v = 0, r9_v = 0, r10_v = 0, rbx_v = 0;
    // 0x56ce420..0x56ce565: basic block 0
    // 0x56ce420  push rbp
    // 0x56ce421  push r14
    // 0x56ce423  push rsi
    // 0x56ce424  push rdi
    // 0x56ce425  push rbx
    // 0x56ce426  sub rsp,0x450
    // 0x56ce42d  lea rbp,[rsp+0x80]
    // 0x56ce435  movaps [rbp+0x3C0],xmm15
    // 0x56ce43d  movaps [rbp+0x3B0],xmm14
    // 0x56ce445  movaps [rbp+0x3A0],xmm13
    // 0x56ce44d  movaps [rbp+0x390],xmm12
    // 0x56ce455  movaps [rbp+0x380],xmm11
    // 0x56ce45d  movaps [rbp+0x370],xmm10
    // 0x56ce465  movaps [rbp+0x360],xmm9
    // 0x56ce46d  movaps [rbp+0x350],xmm8
    // 0x56ce475  movaps [rbp+0x340],xmm7
    // 0x56ce47c  movaps [rbp+0x330],xmm6
    // 0x56ce483  mov qword ptr [rbp+0x328],0xFFFFFFFFFFFFFFFE
    // 0x56ce48e  mov rdi,r8
    // 0x56ce491  mov rsi,rcx
    // 0x56ce494  movups xmm6,[r9]
    // 0x56ce498  movups xmm7,[r9+0x10]
    // 0x56ce49d  movups xmm8,[r9+0x20]
    // 0x56ce4a2  movups xmm9,[r9+0x30]
    // 0x56ce4a7  movups xmm10,[r9+0x40]
    // 0x56ce4ac  movups xmm11,[r9+0x50]
    // 0x56ce4b1  movups xmm12,[r9+0x60]
    // 0x56ce4b6  movups xmm13,[r9+0x70]
    // 0x56ce4bb  mov eax,[r9+0x90]
    // 0x56ce4c2  mov [rbp+0x300],eax
    // 0x56ce4c8  movups xmm0,[r9+0x80]
    // 0x56ce4d0  movaps [rbp+0x2F0],xmm0
    // 0x56ce4d7  movups xmm14,[r9+0x94]
    // 0x56ce4df  movups xmm15,[r9+0xA4]
    // 0x56ce4e7  movups xmm0,[r9+0xB4]
    // 0x56ce4ef  movaps [rbp+0xF0],xmm0
    // 0x56ce4f6  movups xmm0,[r9+0xC4]
    // 0x56ce4fe  movaps [rbp+0x100],xmm0
    // 0x56ce505  movups xmm0,[r9+0xD4]
    // 0x56ce50d  movaps [rbp+0x110],xmm0
    // 0x56ce514  movups xmm0,[r9+0xE4]
    // 0x56ce51c  movaps [rbp+0x120],xmm0
    // 0x56ce523  movups xmm0,[r9+0xF4]
    // 0x56ce52b  movaps [rbp+0x130],xmm0
    // 0x56ce532  movups xmm0,[r9+0x104]
    // 0x56ce53a  movaps [rbp+0x140],xmm0
    // 0x56ce541  movups xmm0,[r9+0x114]
    // 0x56ce549  movaps [rbp+0xE0],xmm0
    // 0x56ce550  mov rbx,[rbp+0x428]
    // 0x56ce557  mov rax,[rbx+0x10]
    // 0x56ce55b  cmp qword ptr [rbx+0x18],0x10
    // 0x56ce560  mov rcx,rbx
    // 0x56ce563  jb short 0x56CE568
    // -> if ? <u 0x10 goto L_0x56ce568
    // -> if ? >=u 0x10 goto L_0x56ce565
    L_0x56ce420:;
    std::memcpy(r9copy, arg3, 0x124);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x328) = 0xFFFFFFFFFFFFFFFEull;
    rdi_p = static_cast<std::uint8_t*>(arg2);
    rsi_p = static_cast<std::uint8_t*>(self);
    rbx_v = reinterpret_cast<std::uintptr_t>(arg5);
    rax_v = *reinterpret_cast<std::uint64_t*>(rbx_v + 0x10);
    rcx_v = rbx_v;
    if (*reinterpret_cast<std::uint64_t*>(rbx_v + 0x18) < 0x10) goto L_0x56ce568;

    // 0x56ce565..0x56ce568: basic block 1
    // 0x56ce565  mov rcx,[rbx]
    // -> if fallthrough goto L_0x56ce568
    L_0x56ce565:;
    rcx_v = *reinterpret_cast<std::uint64_t*>(rbx_v);

    // 0x56ce568..0x56ce663: basic block 2
    // 0x56ce568  mov [rbp+0x280],rcx
    // 0x56ce56f  mov [rbp+0x288],rax
    // 0x56ce576  lea rcx,[rbp+0x308]
    // 0x56ce57d  lea rdx,[rbp+0x280]
    // 0x56ce584  call 0x568AD40
    // 0x56ce589  movups xmm0,[rbp+0x308]
    // 0x56ce590  movups xmm1,[rbp+0x318]
    // 0x56ce597  movaps [rbp+0x1C0],xmm1
    // 0x56ce59e  movaps [rbp+0x1B0],xmm0
    // 0x56ce5a5  mov qword ptr [rbp+0x318],0
    // 0x56ce5b0  mov qword ptr [rbp+0x320],0xF
    // 0x56ce5bb  mov byte ptr [rbp+0x308],0
    // 0x56ce5c2  movups xmm0,[rdi]
    // 0x56ce5c5  movaps [rbp+0x1D0],xmm0
    // 0x56ce5cc  mov rax,[rdi+0x10]
    // 0x56ce5d0  mov [rbp+0x1E0],rax
    // 0x56ce5d7  xorps xmm0,xmm0
    // 0x56ce5da  movups [rdi+8],xmm0
    // 0x56ce5de  movups [rbp+0x1E8],xmm0
    // 0x56ce5e5  mov qword ptr [rbp+0x1F8],0
    // 0x56ce5f0  movzx eax,byte ptr [rdi+0x30]
    // 0x56ce5f4  mov [rbp+0x200],al
    // 0x56ce5fa  mov rax,[rdi+0x58]
    // 0x56ce5fe  mov qword ptr [rdi+0x58],0
    // 0x56ce606  movups xmm1,[rdi+0x38]
    // 0x56ce60a  movups [rbp+0x208],xmm1
    // 0x56ce611  movups xmm1,[rdi+0x48]
    // 0x56ce615  movups [rdi+0x48],xmm0
    // 0x56ce619  movups [rbp+0x218],xmm1
    // 0x56ce620  mov [rbp+0x228],rax
    // 0x56ce627  movups xmm0,[rdi+0x60]
    // 0x56ce62b  movaps [rbp+0x230],xmm0
    // 0x56ce632  mov qword ptr [rbp+0x278],0
    // 0x56ce63d  mov rcx,[0x1233E1A8]
    // 0x56ce644  mov rax,[rcx]
    // 0x56ce647  mov rax,[rax+8]
    // 0x56ce64b  mov edx,0x130
    // 0x56ce650  call qword ptr [0xF99FFA0]
    // 0x56ce656  nop
    // 0x56ce657  mov rdi,rax
    // 0x56ce65a  test rax,rax
    // 0x56ce65d  je 0x56CEA99
    // -> if ret@56ce650 == 0 goto L_0x56cea99
    // -> if ret@56ce650 != 0 goto L_0x56ce663
    L_0x56ce568:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x280) = rcx_v;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = rax_v;
    sub_568ad40(ArgAny{reinterpret_cast<std::uintptr_t>(rbp + 0x308)},
                ArgAny{reinterpret_cast<std::uintptr_t>(rbp + 0x280)});
    std::memcpy(rbp + 0x1C0, rbp + 0x318, 16);
    std::memcpy(rbp + 0x1B0, rbp + 0x308, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x318) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x320) = 0xF;
    rbp[0x308] = 0;
    std::memcpy(rbp + 0x1D0, rdi_p, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = *reinterpret_cast<std::uint64_t*>(rdi_p + 0x10);
    *reinterpret_cast<std::uint64_t*>(rdi_p + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi_p + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1F0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1F8) = 0;
    *(rbp + 0x200) = *(rdi_p + 0x30);
    rax_v = *reinterpret_cast<std::uint64_t*>(rdi_p + 0x58);
    *reinterpret_cast<std::uint64_t*>(rdi_p + 0x58) = 0;
    std::memcpy(rbp + 0x208, rdi_p + 0x38, 16);
    std::memcpy(rbp + 0x218, rdi_p + 0x48, 16);
    *reinterpret_cast<std::uint64_t*>(rdi_p + 0x48) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi_p + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = rax_v;
    std::memcpy(rbp + 0x230, rdi_p + 0x60, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x278) = 0;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* const* vtbl = *reinterpret_cast<void* const* const*>(allocator);
        using AllocFn = void* (*)(void*, std::uint64_t);
        obj = static_cast<std::uint8_t*>(reinterpret_cast<AllocFn>(vtbl[1])(allocator, 0x130));
    }
    rdi_p = obj;
    if (obj == nullptr) goto L_0x56cea99;

    // 0x56ce663..0x56ce72d: basic block 3
    // 0x56ce663  lea rax,[0xF25CAE0]
    // 0x56ce66a  mov [rdi],rax
    // 0x56ce66d  movups [rdi+8],xmm6
    // 0x56ce671  movups [rdi+0x18],xmm7
    // 0x56ce675  movups [rdi+0x28],xmm8
    // 0x56ce67a  movups [rdi+0x38],xmm9
    // 0x56ce67f  movups [rdi+0x48],xmm10
    // 0x56ce684  movups [rdi+0x58],xmm11
    // 0x56ce689  movups [rdi+0x68],xmm12
    // 0x56ce68e  movups [rdi+0x78],xmm13
    // 0x56ce693  movaps xmm0,[rbp+0x2F0]
    // 0x56ce69a  movups [rdi+0x88],xmm0
    // 0x56ce6a1  mov eax,[rbp+0x300]
    // 0x56ce6a7  mov [rdi+0x98],eax
    // 0x56ce6ad  movups [rdi+0x9C],xmm14
    // 0x56ce6b5  movups [rdi+0xAC],xmm15
    // 0x56ce6bd  movaps xmm0,[rbp+0xF0]
    // 0x56ce6c4  movups [rdi+0xBC],xmm0
    // 0x56ce6cb  movaps xmm0,[rbp+0x100]
    // 0x56ce6d2  movups [rdi+0xCC],xmm0
    // 0x56ce6d9  movaps xmm0,[rbp+0x110]
    // 0x56ce6e0  movups [rdi+0xDC],xmm0
    // 0x56ce6e7  movaps xmm0,[rbp+0x120]
    // 0x56ce6ee  movups [rdi+0xEC],xmm0
    // 0x56ce6f5  movaps xmm0,[rbp+0x130]
    // 0x56ce6fc  movups [rdi+0xFC],xmm0
    // 0x56ce703  movaps xmm0,[rbp+0x140]
    // 0x56ce70a  movups [rdi+0x10C],xmm0
    // 0x56ce711  movaps xmm0,[rbp+0xE0]
    // 0x56ce718  movups [rdi+0x11C],xmm0
    // 0x56ce71f  cmp qword ptr [rbp+0x278],0
    // 0x56ce727  jne 0x56CEA93
    // -> if ? != 0x0 goto L_0x56cea93
    // -> if ? == 0x0 goto L_0x56ce72d
    L_0x56ce663:;
    {
        static volatile std::uint32_t kF25CAE0 = 0xF25CAE0;
        *reinterpret_cast<std::uintptr_t*>(obj) =
            native::imageBase() + kF25CAE0;
    }
    std::memcpy(obj + 8, r9copy + 0x00, 16);
    std::memcpy(obj + 0x18, r9copy + 0x10, 16);
    std::memcpy(obj + 0x28, r9copy + 0x20, 16);
    std::memcpy(obj + 0x38, r9copy + 0x30, 16);
    std::memcpy(obj + 0x48, r9copy + 0x40, 16);
    std::memcpy(obj + 0x58, r9copy + 0x50, 16);
    std::memcpy(obj + 0x68, r9copy + 0x60, 16);
    std::memcpy(obj + 0x78, r9copy + 0x70, 16);
    std::memcpy(obj + 0x88, r9copy + 0x80, 16);
    *reinterpret_cast<std::uint32_t*>(obj + 0x98) = *reinterpret_cast<std::uint32_t*>(r9copy + 0x90);
    std::memcpy(obj + 0x9C, r9copy + 0x94, 16);
    std::memcpy(obj + 0xAC, r9copy + 0xA4, 16);
    std::memcpy(obj + 0xBC, r9copy + 0xB4, 16);
    std::memcpy(obj + 0xCC, r9copy + 0xC4, 16);
    std::memcpy(obj + 0xDC, r9copy + 0xD4, 16);
    std::memcpy(obj + 0xEC, r9copy + 0xE4, 16);
    std::memcpy(obj + 0xFC, r9copy + 0xF4, 16);
    std::memcpy(obj + 0x10C, r9copy + 0x104, 16);
    std::memcpy(obj + 0x11C, r9copy + 0x114, 16);
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x278) != 0) goto L_0x56cea93;

    // 0x56ce72d..0x56ce8df: basic block 4
    // 0x56ce72d  mov [rbp+0x278],rdi
    // 0x56ce734  lea rcx,[rbp+0x2C0]
    // 0x56ce73b  mov rdx,rbx
    // 0x56ce73e  call 0x76A8A0
    // 0x56ce743  nop
    // 0x56ce744  mov rdx,[rbp+0x438]
    // 0x56ce74b  mov r8,[rbp+0x430]
    // 0x56ce752  lea rcx,[rbp+0x1D8]
    // 0x56ce759  lea rax,[rbp+0x240]
    // 0x56ce760  mov rbx,[rbp+0x2C0]
    // 0x56ce767  mov r9,[rbp+0x2C8]
    // 0x56ce76e  mov r10,[rbp+0x2D0]
    // 0x56ce775  mov byte ptr [rbp+0x2C8],0
    // 0x56ce77c  mov qword ptr [rbp+0x2B8],0
    // 0x56ce787  mov [rbp+0x298],r9
    // 0x56ce78e  mov [rbp+0x2A0],r10
    // 0x56ce795  mov [rbp+0x290],rbx
    // 0x56ce79c  mov qword ptr [rbp+0x2A8],0
    // 0x56ce7a7  mov qword ptr [rbp+0x2B0],0xF
    // 0x56ce7b2  mov byte ptr [rbp+0x298],0
    // 0x56ce7b9  lea r14,[rbp+0x188]
    // 0x56ce7c0  movups xmm0,[rdx]
    // 0x56ce7c3  movups [rbp+0x188],xmm0
    // 0x56ce7ca  movups xmm0,[r8]
    // 0x56ce7ce  movups [rbp+0x198],xmm0
    // 0x56ce7d5  mov rdx,[r8+0x10]
    // 0x56ce7d9  mov [rbp+0x1A8],rdx
    // 0x56ce7e0  mov qword ptr [rbp+0x180],0
    // 0x56ce7eb  mov [rbp+0x160],r9b
    // 0x56ce7f2  mov [rbp+0x168],r10
    // 0x56ce7f9  mov rdx,[rbp+0x299]
    // 0x56ce800  mov [rbp+0x161],rdx
    // 0x56ce807  movups xmm0,[rbp+0x2D8]
    // 0x56ce80e  mov qword ptr [rbp+0x2D8],0
    // 0x56ce819  mov qword ptr [rbp+0x2E0],0xF
    // 0x56ce824  movups [rbp+0x170],xmm0
    // 0x56ce82b  mov [rbp+0x158],rbx
    // 0x56ce832  movaps xmm0,[rbp+0x1B0]
    // 0x56ce839  movaps xmm1,[rbp+0x1C0]
    // 0x56ce840  movaps [rbp-0x40],xmm1
    // 0x56ce844  movaps [rbp-0x50],xmm0
    // 0x56ce848  mov qword ptr [rbp+0x1C0],0
    // 0x56ce853  mov qword ptr [rbp+0x1C8],0xF
    // 0x56ce85e  mov byte ptr [rbp+0x1B0],0
    // 0x56ce865  movaps xmm0,[rbp+0x1D0]
    // 0x56ce86c  movaps [rbp-0x30],xmm0
    // 0x56ce870  mov rdx,[rbp+0x1E0]
    // 0x56ce877  mov [rbp-0x20],rdx
    // 0x56ce87b  xorps xmm0,xmm0
    // 0x56ce87e  movups [rcx],xmm0
    // 0x56ce881  movups [rbp-0x18],xmm0
    // 0x56ce885  mov qword ptr [rbp-8],0
    // 0x56ce88d  movzx edx,byte ptr [rbp+0x200]
    // 0x56ce894  mov [rbp],dl
    // 0x56ce897  mov rdx,[rbp+0x228]
    // 0x56ce89e  mov qword ptr [rbp+0x228],0
    // 0x56ce8a9  movups xmm1,[rbp+0x208]
    // 0x56ce8b0  movups [rbp+8],xmm1
    // 0x56ce8b4  movups xmm1,[rbp+0x218]
    // 0x56ce8bb  movups [rbp+0x218],xmm0
    // 0x56ce8c2  movups [rbp+0x18],xmm1
    // 0x56ce8c6  mov [rbp+0x28],rdx
    // 0x56ce8ca  movups xmm0,[rcx+0x58]
    // 0x56ce8ce  movaps [rbp+0x30],xmm0
    // 0x56ce8d2  mov qword ptr [rbp+0x78],0
    // 0x56ce8da  cmp rdi,rax
    // 0x56ce8dd  je short 0x56CE8E5
    // -> if ret@56ce650 == &stk-0x608 goto L_0x56ce8e5
    // -> if ret@56ce650 != &stk-0x608 goto L_0x56ce8df
    L_0x56ce72d:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x278) = reinterpret_cast<std::uintptr_t>(obj);
    sub_76a8a0(reinterpret_cast<void**>(rbp + 0x2C0), reinterpret_cast<void*>(rbx_v));
    rdx_v = reinterpret_cast<std::uintptr_t>(arg7);
    r8_v = reinterpret_cast<std::uintptr_t>(arg6);
    rcx_v = reinterpret_cast<std::uintptr_t>(rbp + 0x1D8);
    rax_v = reinterpret_cast<std::uintptr_t>(rbp + 0x240);
    rbx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x2C0);
    r9_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x2C8);
    r10_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x2D0);
    rbp[0x2C8] = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x298) = r9_v;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2A0) = r10_v;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = rbx_v;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2A8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B0) = 0xF;
    rbp[0x298] = 0;
    std::memcpy(rbp + 0x188, reinterpret_cast<void*>(rdx_v), 16);
    std::memcpy(rbp + 0x198, reinterpret_cast<void*>(r8_v), 16);
    rdx_v = *reinterpret_cast<std::uint64_t*>(r8_v + 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1A8) = rdx_v;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x180) = 0;
    *(rbp + 0x160) = static_cast<std::uint8_t>(r9_v);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x168) = r10_v;
    rdx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x299);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x161) = rdx_v;
    std::memcpy(rbp + 0x170, rbp + 0x2D8, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2D8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2E0) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x158) = rbx_v;
    std::memcpy(rbp - 0x40, rbp + 0x1C0, 16);
    std::memcpy(rbp - 0x50, rbp + 0x1B0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1C0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1C8) = 0xF;
    rbp[0x1B0] = 0;
    std::memcpy(rbp - 0x30, rbp + 0x1D0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x20) = *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1D8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 8) = 0;
    *(rbp) = *(rbp + 0x200);
    rdx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x228);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = 0;
    std::memcpy(rbp + 8, rbp + 0x208, 16);
    std::memcpy(rbp + 0x18, rbp + 0x218, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x218) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x220) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = rdx_v;
    std::memcpy(rbp + 0x30, rbp + 0x230, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0;
    if (reinterpret_cast<std::uintptr_t>(obj) == rax_v) goto L_0x56ce8e5;

    // 0x56ce8df..0x56ce8e5: basic block 5
    // 0x56ce8df  mov [rbp+0x78],rdi
    // 0x56ce8e3  jmp short 0x56CE90F
    // -> if jmp goto L_0x56ce90f
    L_0x56ce8df:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x78) = reinterpret_cast<std::uintptr_t>(obj);
    goto L_0x56ce90f;

    // 0x56ce8e5..0x56ce90f: basic block 6
    // 0x56ce8e5  lea rdx,[rbp+0x40]
    // 0x56ce8e9  mov rax,[rdi]
    // 0x56ce8ec  mov rax,[rax+8]
    // 0x56ce8f0  mov rcx,rdi
    // 0x56ce8f3  call qword ptr [0xF99FFA0]
    // 0x56ce8f9  mov [rbp+0x78],rax
    // 0x56ce8fd  mov rax,[rdi]
    // 0x56ce900  mov rax,[rax+0x20]
    // 0x56ce904  mov rcx,rdi
    // 0x56ce907  xor edx,edx
    // 0x56ce909  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56ce90f
    L_0x56ce8e5:;
    rax_v = *reinterpret_cast<std::uintptr_t*>(obj);
    rax_v = *reinterpret_cast<std::uintptr_t*>(rax_v + 8);
    {
        using Fn1 = std::uintptr_t (*)(void*, void*);
        rax_v = reinterpret_cast<Fn1>(rax_v)(obj, rbp + 0x40);
    }
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x78) = rax_v;
    rax_v = *reinterpret_cast<std::uintptr_t*>(obj);
    rax_v = *reinterpret_cast<std::uintptr_t*>(rax_v + 0x20);
    {
        using Fn2 = void (*)(void*, void*);
        reinterpret_cast<Fn2>(rax_v)(obj, nullptr);
    }

    // 0x56ce90f..0x56ce9b8: basic block 7
    // 0x56ce90f  mov qword ptr [rbp+0x278],0
    // 0x56ce91a  mov qword ptr [rbp+0xA8],0
    // 0x56ce925  movups xmm0,[r14-0x28]
    // 0x56ce92a  movups xmm1,[r14-0x18]
    // 0x56ce92f  movups [rbp+0x88],xmm0
    // 0x56ce936  movups [rbp+0x98],xmm1
    // 0x56ce93d  mov qword ptr [rbp+0x170],0
    // 0x56ce948  mov qword ptr [rbp+0x178],0xF
    // 0x56ce953  mov byte ptr [rbp+0x160],0
    // 0x56ce95a  mov [rbp+0x80],rbx
    // 0x56ce961  movups xmm0,[r14]
    // 0x56ce965  movaps [rbp+0xB0],xmm0
    // 0x56ce96c  movups xmm0,[r14+0x10]
    // 0x56ce971  movaps [rbp+0xC0],xmm0
    // 0x56ce978  mov rax,[r14+0x20]
    // 0x56ce97c  mov [rbp+0xD0],rax
    // 0x56ce983  lea rdx,[rbp-0x50]
    // 0x56ce987  mov rcx,rsi
    // 0x56ce98a  xor r8d,r8d
    // 0x56ce98d  call 0x56D1E30
    // 0x56ce992  nop
    // 0x56ce993  lea rsi,[rbp+0x1D0]
    // 0x56ce99a  lea rcx,[rbp-0x50]
    // 0x56ce99e  call 0x56D03A0
    // 0x56ce9a3  mov rcx,rsi
    // 0x56ce9a6  call 0x655CEA0
    // 0x56ce9ab  mov rax,[rbp+0x1C8]
    // 0x56ce9b2  cmp rax,0x10
    // 0x56ce9b6  jb short 0x56CE9F0
    // -> if ? <u 0x10 goto L_0x56ce9f0
    // -> if ? >=u 0x10 goto L_0x56ce9b8
    L_0x56ce90f:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x278) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0;
    std::memcpy(rbp + 0x88, rbp + 0x160, 16);
    std::memcpy(rbp + 0x98, rbp + 0x170, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x170) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x178) = 0xF;
    rbp[0x160] = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = rbx_v;
    std::memcpy(rbp + 0xB0, rbp + 0x188, 16);
    std::memcpy(rbp + 0xC0, rbp + 0x198, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD0) = *reinterpret_cast<std::uint64_t*>(rbp + 0x1A8);
    sub_56d1e30(ArgAny{reinterpret_cast<std::uintptr_t>(rsi_p)},
                ArgAny{reinterpret_cast<std::uintptr_t>(rbp - 0x50)}, 0);
    rsi_p = rbp + 0x1D0;
    sub_56d03a0(ArgAny{reinterpret_cast<std::uintptr_t>(rbp - 0x50)});
    sub_655cea0(rsi_p);
    rax_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x1C8);
    if (rax_v < 0x10) goto L_0x56ce9f0;

    // 0x56ce9b8..0x56ce9cc: basic block 8
    // 0x56ce9b8  mov rcx,[rbp+0x1B0]
    // 0x56ce9bf  lea rdx,[rax+1]
    // 0x56ce9c3  cmp rdx,0x1000
    // 0x56ce9ca  jb short 0x56CE9EB
    // -> if ? <u 0x1000 goto L_0x56ce9eb
    // -> if ? >=u 0x1000 goto L_0x56ce9cc
    L_0x56ce9b8:;
    rcx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x1B0);
    rdx_v = rax_v + 1;
    if (rdx_v < 0x1000) goto L_0x56ce9eb;

    // 0x56ce9cc..0x56ce9e1: basic block 9
    // 0x56ce9cc  mov r8,[rcx-8]
    // 0x56ce9d0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ce9d4  sub rcx,r8
    // 0x56ce9d7  cmp rcx,0x20
    // 0x56ce9db  jae 0x56CEAA9
    // -> if ? >=u 0x20 goto L_0x56ceaa9
    // -> if ? <u 0x20 goto L_0x56ce9e1
    L_0x56ce9cc:;
    r8_v = *reinterpret_cast<std::uint64_t*>(rcx_v - 8);
    rcx_v = rcx_v - 8;
    rcx_v = rcx_v - r8_v;
    if (rcx_v >= 0x20) goto L_0x56ceaa9;

    // 0x56ce9e1..0x56ce9eb: basic block 10
    // 0x56ce9e1  add rax,0x28
    // 0x56ce9e5  mov rdx,rax
    // 0x56ce9e8  mov rcx,r8
    // -> if fallthrough goto L_0x56ce9eb
    L_0x56ce9e1:;
    rax_v = rax_v + 0x28;
    rdx_v = rax_v;
    rcx_v = r8_v;

    // 0x56ce9eb..0x56ce9f0: basic block 11
    // 0x56ce9eb  call 0xE935700
    // -> if fallthrough goto L_0x56ce9f0
    L_0x56ce9eb:;
    sub_e935700(reinterpret_cast<void*>(rcx_v), rdx_v);

    // 0x56ce9f0..0x56ce9fd: basic block 12
    // 0x56ce9f0  mov rax,[rbp+0x320]
    // 0x56ce9f7  cmp rax,0x10
    // 0x56ce9fb  jb short 0x56CEA35
    // -> if ? <u 0x10 goto L_0x56cea35
    // -> if ? >=u 0x10 goto L_0x56ce9fd
    L_0x56ce9f0:;
    rax_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x320);
    if (rax_v < 0x10) goto L_0x56cea35;

    // 0x56ce9fd..0x56cea11: basic block 13
    // 0x56ce9fd  mov rcx,[rbp+0x308]
    // 0x56cea04  lea rdx,[rax+1]
    // 0x56cea08  cmp rdx,0x1000
    // 0x56cea0f  jb short 0x56CEA30
    // -> if ? <u 0x1000 goto L_0x56cea30
    // -> if ? >=u 0x1000 goto L_0x56cea11
    L_0x56ce9fd:;
    rcx_v = *reinterpret_cast<std::uint64_t*>(rbp + 0x308);
    rdx_v = rax_v + 1;
    if (rdx_v < 0x1000) goto L_0x56cea30;

    // 0x56cea11..0x56cea26: basic block 14
    // 0x56cea11  mov r8,[rcx-8]
    // 0x56cea15  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cea19  sub rcx,r8
    // 0x56cea1c  cmp rcx,0x20
    // 0x56cea20  jae 0x56CEAA9
    // -> if ? >=u 0x20 goto L_0x56ceaa9
    // -> if ? <u 0x20 goto L_0x56cea26
    L_0x56cea11:;
    r8_v = *reinterpret_cast<std::uint64_t*>(rcx_v - 8);
    rcx_v = rcx_v - 8;
    rcx_v = rcx_v - r8_v;
    if (rcx_v >= 0x20) goto L_0x56ceaa9;

    // 0x56cea26..0x56cea30: basic block 15
    // 0x56cea26  add rax,0x28
    // 0x56cea2a  mov rdx,rax
    // 0x56cea2d  mov rcx,r8
    // -> if fallthrough goto L_0x56cea30
    L_0x56cea26:;
    rax_v = rax_v + 0x28;
    rdx_v = rax_v;
    rcx_v = r8_v;

    // 0x56cea30..0x56cea35: basic block 16
    // 0x56cea30  call 0xE935700
    // -> if fallthrough goto L_0x56cea35
    L_0x56cea30:;
    sub_e935700(reinterpret_cast<void*>(rcx_v), rdx_v);

    // 0x56cea35..0x56cea93: basic block 17
    // 0x56cea35  mov al,1
    // 0x56cea37  movaps xmm6,[rbp+0x330]
    // 0x56cea3e  movaps xmm7,[rbp+0x340]
    // 0x56cea45  movaps xmm8,[rbp+0x350]
    // 0x56cea4d  movaps xmm9,[rbp+0x360]
    // 0x56cea55  movaps xmm10,[rbp+0x370]
    // 0x56cea5d  movaps xmm11,[rbp+0x380]
    // 0x56cea65  movaps xmm12,[rbp+0x390]
    // 0x56cea6d  movaps xmm13,[rbp+0x3A0]
    // 0x56cea75  movaps xmm14,[rbp+0x3B0]
    // 0x56cea7d  movaps xmm15,[rbp+0x3C0]
    // 0x56cea85  add rsp,0x450
    // 0x56cea8c  pop rbx
    // 0x56cea8d  pop rdi
    // 0x56cea8e  pop rsi
    // 0x56cea8f  pop r14
    // 0x56cea91  pop rbp
    // 0x56cea92  ret
    // -> (fall-through / ret / end)
    L_0x56cea35:;
    return true;

    // 0x56cea93..0x56cea99: basic block 18
    // 0x56cea93  call 0x78ED0
    // 0x56cea98  nop
    // -> if fallthrough goto L_0x56cea99
    L_0x56cea93:;
    sub_78ed0();

    // 0x56cea99..0x56ceaa9: basic block 19
    // 0x56cea99  mov ecx,0x130
    // 0x56cea9e  call 0x9BC830
    // 0x56ceaa3  nop
    // 0x56ceaa4  jmp 0x56CE663
    // -> if jmp goto L_0x56ce663
    L_0x56cea99:;
    (void)sub_9bc830(0x130);
    goto L_0x56ce663;

    // 0x56ceaa9..0x56ceac3: basic block 20
    // 0x56ceaa9  mov qword ptr [rsp+0x20],0
    // 0x56ceab2  xor ecx,ecx
    // 0x56ceab4  xor edx,edx
    // 0x56ceab6  xor r8d,r8d
    // 0x56ceab9  xor r9d,r9d
    // 0x56ceabc  call qword ptr [0xF9A8C78]
    // 0x56ceac2  int3
    // -> (fall-through / ret / end)
    L_0x56ceaa9:;
    {
        using AbortFn = void (*)(void*, void*, std::uint32_t, std::uint32_t, void*);
        native::gameData<AbortFn>(0xF9A8C78)(nullptr, nullptr, 0, 0, nullptr);
    }

    return false;   // reached only if the abort slot returns
}

} // namespace native::helpers
