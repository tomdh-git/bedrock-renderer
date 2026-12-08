// LIFT 0xe9045b0 size 0x1fe 1.26.62.01 sub_e9045b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9045b0.h"

#include <cstdint>
#include <cstddef>
#include <atomic>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_e9045b0_rcx, f30) == 0x30, "sub_0xe9045b0 rcx+0x30 field");
static_assert(offsetof(sub_e9045b0_rcx, f228) == 0x228, "sub_0xe9045b0 rcx+0x228 field");

// Callees outside the lift set, called directly by their native symbol names.
void sub_9bd2e0(void* ptr);
void sub_eec5870(void* ptr, std::uint32_t value);

LIFT_FN(sub_e9045b0, "sub_e9045b0", 0xe9045b0, sub_e9045b0, nullptr);

// Verbatim call instructions from the disassembly of [0xe9045b0, 0xe9047ae) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe90462b  call 0xEEC5870
0xe904637  call 0x9BD2E0
0xe9046aa  call 0xEEC5870
0xe9046b6  call 0x9BD2E0
0xe904729  call 0xEEC5870
0xe904735  call 0x9BD2E0
#endif

uintptr_t sub_e9045b0(void* a0, void* a1) {
    auto* s = reinterpret_cast<sub_e9045b0_rcx*>(a0);
    auto* o = reinterpret_cast<sub_e9045b0_rdx*>(a1);

    // 0xe9045b0..0xe9045c1: basic block 0
    // 0xe9045b0  push rsi
    // 0xe9045b1  push rdi
    // 0xe9045b2  sub rsp,0x38
    // 0xe9045b6  movaps [rsp+0x20],xmm6
    // 0xe9045bb  mov rdi,rdx        -> o = a1
    // 0xe9045be  mov rsi,rcx        -> s = a0
    // 0xe9045c1  lea rax,[rcx+0x30]
    const uintptr_t rax_30 = reinterpret_cast<uintptr_t>(a0) + 0x30;

    // 0xe9045c5  xorps xmm6,xmm6
    // 0xe9045c8  movups [rcx+0x20],xmm6
    // 0xe9045cc  movups [rcx+0x10],xmm6
    // 0xe9045d0  movups [rcx],xmm6
    s->f0[0] = 0; s->f0[1] = 0;
    s->f10[0] = 0; s->f10[1] = 0;
    s->f20[0] = 0; s->f20[1] = 0;

    // 0xe9045d3  lea rcx,[0xF2BF0E0]
    // 0xe9045da  mov [rsi+0x30],rcx
    s->f30 = reinterpret_cast<void*>(native::imageBase() + 0xF2BF0E0);

    // 0xe9045de  mov [rsi+0x68],rax
    s->f68 = reinterpret_cast<void*>(rax_30);

    // 0xe9045e2  lea rax,[rsi+0x70]
    const uintptr_t rax_70 = reinterpret_cast<uintptr_t>(a0) + 0x70;

    // 0xe9045e6  mov [rsi+0x70],rax
    // 0xe9045ea  mov [rsi+0x78],rax
    s->f70 = reinterpret_cast<void*>(rax_70);
    s->f78 = reinterpret_cast<void*>(rax_70);

    // 0xe9045ee  lea rcx,[rsi+0x80]
    // 0xe9045f5  mov dword ptr [rsi+0x80],0
    s->f80 = 0;

    // 0xe9045ff..0xe90461b: basic block 1
    // 0xe9045ff  movups [rsi+0x88],xmm6
    // 0xe904606  movups [rsi+0x98],xmm6
    // 0xe90460d  movups [rsi+0xA8],xmm6
    // 0xe904614  movups [rsi+0xB8],xmm6
    // 0xe90461b  mov qword ptr [rsi+0xC8],0
    s->f88[0] = 0; s->f88[1] = 0;
    s->f98[0] = 0; s->f98[1] = 0;
    s->fa8[0] = 0; s->fa8[1] = 0;
    s->fb8[0] = 0; s->fb8[1] = 0;
    s->fc8 = 0;

    // 0xe904626  mov edx,2
    // 0xe90462b  call 0xEEC5870   -> sub_eec5870(&s->f80, 2)
    sub_eec5870(&s->f80, 2u);

    // 0xe904630  lea rcx,[rsi+0xD0]
    // 0xe904637  call 0x9BD2E0    -> sub_9bd2e0(&s->fd0)
    sub_9bd2e0(&s->fd0);

    // 0xe90463c  lea rax,[rsi+0xD8]
    const uintptr_t rax_d8 = reinterpret_cast<uintptr_t>(a0) + 0xD8;

    // 0xe904643  lea rcx,[0xF2BF110]
    // 0xe90464a  mov [rsi+0xD8],rcx
    s->fd8 = reinterpret_cast<void*>(native::imageBase() + 0xF2BF110);

    // 0xe904651  mov [rsi+0x110],rax
    s->f110 = reinterpret_cast<void*>(rax_d8);

    // 0xe904658  lea rax,[rsi+0x118]
    const uintptr_t rax_118 = reinterpret_cast<uintptr_t>(a0) + 0x118;

    // 0xe90465f  mov [rsi+0x118],rax
    // 0xe904666  mov [rsi+0x120],rax
    s->f118 = reinterpret_cast<void*>(rax_118);
    s->f120 = reinterpret_cast<void*>(rax_118);

    // 0xe90466d  lea rcx,[rsi+0x128]
    // 0xe904674  mov dword ptr [rsi+0x128],0
    s->f128 = 0;

    // 0xe90467e..0xe90469a: basic block 2
    // 0xe90467e  movups [rsi+0x130],xmm6
    // 0xe904685  movups [rsi+0x140],xmm6
    // 0xe90468c  movups [rsi+0x150],xmm6
    // 0xe904693  movups [rsi+0x160],xmm6
    // 0xe90469a  mov qword ptr [rsi+0x170],0
    s->f130[0] = 0; s->f130[1] = 0;
    s->f140[0] = 0; s->f140[1] = 0;
    s->f150[0] = 0; s->f150[1] = 0;
    s->f160[0] = 0; s->f160[1] = 0;
    s->f170 = 0;

    // 0xe9046a5  mov edx,2
    // 0xe9046aa  call 0xEEC5870   -> sub_eec5870(&s->f128, 2)
    sub_eec5870(&s->f128, 2u);

    // 0xe9046af  lea rcx,[rsi+0x178]
    // 0xe9046b6  call 0x9BD2E0    -> sub_9bd2e0(&s->f178)
    sub_9bd2e0(&s->f178);

    // 0xe9046bb  lea rax,[rsi+0x180]
    const uintptr_t rax_180 = reinterpret_cast<uintptr_t>(a0) + 0x180;

    // 0xe9046c2  lea rcx,[0xF2BF140]
    // 0xe9046c9  mov [rsi+0x180],rcx
    s->f180 = reinterpret_cast<void*>(native::imageBase() + 0xF2BF140);

    // 0xe9046d0  mov [rsi+0x1B8],rax
    s->f1b8 = reinterpret_cast<void*>(rax_180);

    // 0xe9046d7  lea rax,[rsi+0x1C0]
    const uintptr_t rax_1c0 = reinterpret_cast<uintptr_t>(a0) + 0x1C0;

    // 0xe9046de  mov [rsi+0x1C0],rax
    // 0xe9046e5  mov [rsi+0x1C8],rax
    s->f1c0 = reinterpret_cast<void*>(rax_1c0);
    s->f1c8 = reinterpret_cast<void*>(rax_1c0);

    // 0xe9046ec  lea rcx,[rsi+0x1D0]
    // 0xe9046f3  mov dword ptr [rsi+0x1D0],0
    s->f1d0 = 0;

    // 0xe9046fd..0xe904719: basic block 3
    // 0xe9046fd  movups [rsi+0x1D8],xmm6
    // 0xe904704  movups [rsi+0x1E8],xmm6
    // 0xe90470b  movups [rsi+0x1F8],xmm6
    // 0xe904712  movups [rsi+0x208],xmm6
    // 0xe904719  mov qword ptr [rsi+0x218],0
    s->f1d8[0] = 0; s->f1d8[1] = 0;
    s->f1e8[0] = 0; s->f1e8[1] = 0;
    s->f1f8[0] = 0; s->f1f8[1] = 0;
    s->f208[0] = 0; s->f208[1] = 0;
    s->f218 = 0;

    // 0xe904724  mov edx,2
    // 0xe904729  call 0xEEC5870   -> sub_eec5870(&s->f1d0, 2)
    sub_eec5870(&s->f1d0, 2u);

    // 0xe90472e  lea rcx,[rsi+0x220]
    // 0xe904735  call 0x9BD2E0    -> sub_9bd2e0(&s->f220)
    sub_9bd2e0(&s->f220);

    // 0xe90473a  movups [rsi+0x228],xmm6
    s->f228[0] = nullptr;
    s->f228[1] = nullptr;

    // 0xe904741  mov rax,[rdi+8]
    // 0xe904745  test rax,rax
    // 0xe904748  je short 0xE90474E
    if (o->f8 != nullptr) {
        // 0xe90474a  lock inc dword ptr [rax+8]
        auto* ref8 = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<uintptr_t>(o->f8) + 8);
        ref8->fetch_add(1u, std::memory_order_seq_cst);
    }

    // 0xe90474e..0xe904773: basic block 5
    // 0xe90474e  mov rax,[rdi]
    // 0xe904751  mov [rsi+0x228],rax
    s->f228[0] = o->f0;

    // 0xe904758  mov rax,[rdi+8]
    // 0xe90475c  mov [rsi+0x230],rax
    s->f228[1] = o->f8;

    // 0xe904763  movups [rsi+0x238],xmm6
    s->f238[0] = nullptr;
    s->f238[1] = nullptr;

    // 0xe90476a  mov rax,[rdi+0x18]
    // 0xe90476e  test rax,rax
    // 0xe904771  je short 0xE904777
    if (o->f18 != nullptr) {
        // 0xe904773  lock inc dword ptr [rax+8]
        auto* ref18 = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<uintptr_t>(o->f18) + 8);
        ref18->fetch_add(1u, std::memory_order_seq_cst);
    }

    // 0xe904777..0xe9047ae: basic block 7
    // 0xe904777  mov rax,[rdi+0x10]
    // 0xe90477b  mov [rsi+0x238],rax
    s->f238[0] = o->f10;

    // 0xe904782  mov rax,[rdi+0x18]
    // 0xe904786  mov [rsi+0x240],rax
    s->f238[1] = o->f18;

    // 0xe90478d  movups xmm0,[rdi+0x20]
    // 0xe904791  movups [rsi+0x248],xmm0
    s->f248[0] = o->f20[0];
    s->f248[1] = o->f20[1];

    // 0xe904798  mov byte ptr [rsi+0x258],0
    s->f258 = 0;

    // 0xe90479f  mov rax,rsi
    // 0xe9047a2  movaps xmm6,[rsp+0x20]
    // 0xe9047a7  add rsp,0x38
    // 0xe9047ab  pop rdi
    // 0xe9047ac  pop rsi
    // 0xe9047ad  ret
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers
