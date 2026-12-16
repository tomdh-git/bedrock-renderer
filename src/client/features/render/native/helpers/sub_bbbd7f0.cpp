// LIFT 0xbbbd7f0 size 0x1ed 1.26.62.01 sub_bbbd7f0
#include "client/features/render/native/helpers/sub_bbbd7f0.h"
#include "client/features/render/native/helpers/sub_bb66e20.h"
#include "client/features/render/native/helpers/sub_5669ae0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(SubBbbd7f0Pass) == 0x20, "sub_bbbd7f0: pass object size");
static_assert(offsetof(SubBbbd7f0Pass, cap) == 0x18, "sub_bbbd7f0: pass cap offset");

namespace {
// 0xbbbd9c3..0xbbbd9dc: five zero arguments, call through the data slot, then int3.
[[noreturn]] void fail_fast() {
    using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t,
                            std::uint64_t, std::uint64_t);
    native::gameData<FailFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __debugbreak();
    __assume(0);
}
inline void copy16(void* dst, const void* src) { std::memcpy(dst, src, 16); }
} // namespace

// Verbatim instruction quotes for liftcheck verification.
#if 0
0xbbbd7f0  push rbp
0xbbbd7f1  push rsi
0xbbbd7f2  push rdi
0xbbbd7f3  push rbx
0xbbbd7f4  sub rsp,0x268
0xbbbd7fb  lea rbp,[rsp+0x80]
0xbbbd803  mov qword ptr [rbp+0x1E0],0xFFFFFFFFFFFFFFFE
0xbbbd80e  mov rax,r9
0xbbbd811  mov rdx,r8
0xbbbd814  mov rsi,rcx
0xbbbd817  mov r8,[rbp+0x248]
0xbbbd81e  mov rbx,[rbp+0x240]
0xbbbd825  mov rdi,[rbp+0x238]
0xbbbd82c  mov rcx,[rbp+0x230]
0xbbbd833  mov qword ptr [rbp+0x1B0],0
0xbbbd83e  mov dword ptr [rbp+0x1B8],0
0xbbbd848  mov byte ptr [rbp+0x118],0
0xbbbd84f  mov byte ptr [rbp+0x198],0
0xbbbd856  cmp byte ptr [r8+0x78],1
0xbbbd85b  jne short 0xBBBD8D8
0xbbbd85d  movups xmm0,[r8]
0xbbbd861  movups xmm1,[r8+0x10]
0xbbbd866  movaps [rbp+0x130],xmm1
0xbbbd86d  movaps [rbp+0x120],xmm0
0xbbbd874  mov byte ptr [rbp+0x154],0
0xbbbd87b  cmp byte ptr [r8+0x34],1
0xbbbd880  jne short 0xBBBD8A1
0xbbbd882  movzx r9d,byte ptr [r8+0x20]
0xbbbd887  mov [rbp+0x140],r9b
0xbbbd88e  movups xmm0,[r8+0x24]
0xbbbd893  movups [rbp+0x144],xmm0
0xbbbd89a  mov byte ptr [rbp+0x154],1
0xbbbd8a1  movups xmm0,[r8+0x38]
0xbbbd8a6  movups xmm1,[r8+0x48]
0xbbbd8ab  movups xmm2,[r8+0x58]
0xbbbd8b0  movups xmm3,[r8+0x66]
0xbbbd8b5  movups [rbp+0x186],xmm3
0xbbbd8bc  movups [rbp+0x178],xmm2
0xbbbd8c3  movups [rbp+0x168],xmm1
0xbbbd8ca  movups [rbp+0x158],xmm0
0xbbbd8d1  mov byte ptr [rbp+0x198],1
0xbbbd8d8  movups xmm0,[rcx]
0xbbbd8db  movaps [rbp+0x1A0],xmm0
0xbbbd8e2  lea rcx,[rbp+0x1B0]
0xbbbd8e9  mov [rsp+0x30],rcx
0xbbbd8ee  lea rcx,[rbp+0x108]
0xbbbd8f5  mov [rsp+0x28],rcx
0xbbbd8fa  lea rcx,[rbp+0x120]
0xbbbd901  mov [rsp+0x20],rcx
0xbbbd906  lea rcx,[rbp-0x48]
0xbbbd90a  lea r9,[rbp+0x1A0]
0xbbbd911  mov r8,rax
0xbbbd914  call 0xBB66E20
0xbbbd919  xorps xmm0,xmm0
0xbbbd91c  movaps [rbp+0x1C0],xmm0
0xbbbd923  mov qword ptr [rbp+0x1D0],4
0xbbbd92e  mov qword ptr [rbp+0x1D8],0xF
0xbbbd939  mov dword ptr [rbp+0x1C0],0x73736150
0xbbbd943  lea rdx,[rbp+0x60]
0xbbbd947  mov [rsp+0x30],rbx
0xbbbd94c  mov [rsp+0x28],rdi
0xbbbd951  mov byte ptr [rsp+0x20],1
0xbbbd956  lea r9,[rbp+0x1C0]
0xbbbd95d  mov rcx,rsi
0xbbbd960  mov r8d,1
0xbbbd966  call 0xBBBDA20
0xbbbd96b  nop
0xbbbd96c  mov rax,[rbp+0x1D8]
0xbbbd973  cmp rax,0x10
0xbbbd977  jb short 0xBBBD9AD
0xbbbd979  mov rcx,[rbp+0x1C0]
0xbbbd980  lea rdx,[rax+1]
0xbbbd984  cmp rdx,0x1000
0xbbbd98b  jb short 0xBBBD9A8
0xbbbd98d  mov r8,[rcx-8]
0xbbbd991  add rcx,0xFFFFFFFFFFFFFFF8
0xbbbd995  sub rcx,r8
0xbbbd998  cmp rcx,0x20
0xbbbd99c  jae short 0xBBBD9C3
0xbbbd99e  add rax,0x28
0xbbbd9a2  mov rdx,rax
0xbbbd9a5  mov rcx,r8
0xbbbd9a8  call 0xE935700
0xbbbd9ad  lea rcx,[rbp-0x48]
0xbbbd9b1  call 0x5669AE0
0xbbbd9b6  nop
0xbbbd9b7  add rsp,0x268
0xbbbd9be  pop rbx
0xbbbd9bf  pop rdi
0xbbbd9c0  pop rsi
0xbbbd9c1  pop rbp
0xbbbd9c2  ret
0xbbbd9c3  mov qword ptr [rsp+0x20],0
0xbbbd9cc  xor ecx,ecx
0xbbbd9ce  xor edx,edx
0xbbbd9d0  xor r8d,r8d
0xbbbd9d3  xor r9d,r9d
0xbbbd9d6  call qword ptr [0xF9A8C78]
0xbbbd9dc  int3
#endif

void sub_bbbd7f0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7) {
    (void)a1; // RDX incoming: overwritten by the r8 spill, never read again
    const std::uint8_t* const src7 = static_cast<const std::uint8_t*>(a7);
    alignas(16) std::uint8_t out[0x180]{};
    alignas(16) std::uint8_t blk120[0x80]{};
    alignas(16) std::uint8_t stk1A0[16]{};
    alignas(16) std::uint8_t stk108[0x18]{};
    alignas(8) std::uint8_t stk1B0[16]{};
    SubBbbd7f0Pass pass{};

    // 0xbbbd7f0..0xbbbd856: prologue spills, zero [rbp+0x1B0]/[rbp+0x1B8] and flag bytes.
    std::memset(stk1B0, 0, 12);
    stk108[0x10] = 0;
    blk120[0x78] = 0;

    // 0xbbbd856..0xbbbd8d8: overlay block from a7 when [a7+0x78]==1.
    if (src7[0x78] == 1) {
        copy16(blk120 + 0x00, src7 + 0x00);
        copy16(blk120 + 0x10, src7 + 0x10);
        blk120[0x34] = 0;
        if (src7[0x34] == 1) {
            blk120[0x20] = src7[0x20];
            copy16(blk120 + 0x24, src7 + 0x24);
            blk120[0x34] = 1;
        }
        copy16(blk120 + 0x38, src7 + 0x38);
        copy16(blk120 + 0x48, src7 + 0x48);
        copy16(blk120 + 0x58, src7 + 0x58);
        copy16(blk120 + 0x66, src7 + 0x66);
        blk120[0x78] = 1;
    }

    // 0xbbbd8d8..0xbbbd914: copy *a4, build sub_bb66e20 call.
    copy16(stk1A0, a4);
    sub_bb66e20(out, a2, a3, stk1A0, blk120, stk108,
                reinterpret_cast<const double*>(stk1B0));

    // 0xbbbd919..0xbbbd966: build pass object, call sub_bbbda20.
    pass = {};
    pass.size = 4;
    pass.cap = 0xF;
    pass.magic = 0x73736150u;
    sub_bbbda20(a0, &out[0xA8], 1u, &pass, static_cast<std::uint8_t>(1), a5, a6);

    // 0xbbbd96c..0xbbbd9a8: read post-call cap, sized free when cap>=0x10.
    const std::uint64_t cap = pass.cap;
    if (cap >= 0x10) {
        const std::uint64_t ptr64 = *reinterpret_cast<const std::uint64_t*>(&pass);
        void* const ptr = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ptr64));
        const std::uint64_t sz1 = cap + 1;
        if (sz1 < 0x1000) {
            ::native::sub_e935700(ptr64, sz1);
        } else {
            const std::uint64_t h =
                *reinterpret_cast<const std::uint64_t*>(static_cast<char*>(ptr) - 8);
            if (static_cast<std::uint64_t>(
                    reinterpret_cast<std::uintptr_t>(static_cast<char*>(ptr) - 8) - h) >= 0x20) {
                fail_fast(); // 0xbbbd9c3..0xbbbd9dc
            }
            ::native::sub_e935700(h, cap + 0x28);
        }
    }

    // 0xbbbd9ad..0xbbbd9c2: release out object, return.
    sub_5669ae0(out);
}

// Registry registration
LIFT_FN(sub_bbbd7f0, "sub_bbbd7f0", 0xBBBD7F0, native::helpers::sub_bbbd7f0, nullptr);

} // namespace native::helpers
