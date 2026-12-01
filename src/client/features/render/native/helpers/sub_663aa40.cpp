// LIFT 0x663aa40 size 0x715 1.26.62.01 sub_663aa40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663aa40.h"


namespace native::helpers {

// Layout assertions for fields accessed in this function
static_assert(offsetof(sub_663aa40_rcx, tree_container) == 0x20, "rcx tree_container offset");
static_assert(offsetof(sub_663aa40_rcx, color_flag) == 0x19, "rcx color_flag offset");
static_assert(offsetof(sub_663aa40_r14, f8) == 0x8, "r14 f8 offset");
static_assert(offsetof(sub_663aa40_r14, f20) == 0x20, "r14 f20 offset");
static_assert(offsetof(sub_663aa40_r15, tree_header) == 0x2d8, "r15 tree_header offset");
static_assert(offsetof(sub_663aa40_r15, f2e0) == 0x2e0, "r15 f2e0 offset");
static_assert(offsetof(sub_663aa40_r15, f2e8) == 0x2e8, "r15 f2e8 offset");
static_assert(offsetof(sub_663aa40_r15, f334) == 0x334, "r15 f334 offset");
static_assert(offsetof(sub_663aa40_rax, f0) == 0x0, "rax f0 offset");
static_assert(offsetof(sub_663aa40_rax, f8) == 0x8, "rax f8 offset");
static_assert(offsetof(sub_663aa40_rax, f10) == 0x10, "rax f10 offset");
static_assert(offsetof(sub_663aa40_rax, color) == 0x18, "rax color offset");
static_assert(offsetof(sub_663aa40_rax, flag) == 0x19, "rax flag offset");
static_assert(offsetof(sub_663aa40_rax, f20) == 0x20, "rax f20 offset");
static_assert(offsetof(sub_663aa40_rax, f230) == 0x230, "rax f230 offset");
static_assert(offsetof(sub_663aa40_r13, f0) == 0x0, "r13 f0 offset");
static_assert(offsetof(sub_663aa40_r13, f8) == 0x8, "r13 f8 offset");
static_assert(offsetof(sub_663aa40_r13, f10) == 0x10, "r13 f10 offset");
static_assert(offsetof(sub_663aa40_r13, color) == 0x18, "r13 color offset");
static_assert(offsetof(sub_663aa40_r13, flag) == 0x19, "r13 flag offset");
static_assert(offsetof(sub_663aa40_r13, f28) == 0x28, "r13 f28 offset");

LIFT_FN(sub_663aa40, "sub_663aa40", 0x663aa40, sub_663aa40, nullptr);

extern "C" uint32_t sub_eec59f0(void*);
extern "C" [[noreturn]] void sub_eec5a00(uint32_t);
extern "C" uintptr_t sub_eec5a10(uintptr_t);
extern "C" void sub_1d3b70(void*);
extern "C" void sub_e935700(void*, uint32_t, void*, void*);
extern "C" void sub_675dbe0(void*);

#define P2U(p) reinterpret_cast<uptr>(p)
#define U64P(v) reinterpret_cast<void*>(static_cast<uptr>(v))
#define PTR_EQ(a,b) (P2U(a)==P2U(b))
#define PTR_NE(a,b) (P2U(a)!=P2U(b))
#define PTR_LT(a,b) (P2U(a)<P2U(b))
#define PTR_GE(a,b) (P2U(a)>=P2U(b))

uintptr_t sub_663aa40(void* self, void* a1) {
    using u8 = std::uint8_t;
    using uptr = uintptr_t;

    auto* a0 = static_cast<sub_663aa40_rcx*>(self);
    auto* rbx = static_cast<sub_663aa40_rdx*>(a1);
    sub_663aa40_r15* r15 = nullptr;
    sub_663aa40_r14* r14 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8p = nullptr;
    void* r9p = nullptr;
    void* r10p = nullptr;
    sub_663aa40_r13* r13 = nullptr;
    sub_663aa40_r13* rdi = nullptr;
    sub_663aa40_r14* r12 = nullptr;
    sub_663aa40_rbp* rbp = nullptr;
    u8 r8b = 0;
    u8 r9b = 0;
    uptr stack_0x20 = 0;

    // ---- block 0: 0x663aa40..0x663aa81 ----
    {
        auto vtable = *reinterpret_cast<void***>(a0);
        auto fn_ptr = vtable[0x230 / 8];
        using VFn = uintptr_t(*)(void*);
        reinterpret_cast<VFn>(fn_ptr)(a0);

        r15 = static_cast<sub_663aa40_r15*>(a0->tree_container);
        uint32_t eax = sub_eec59f0(reinterpret_cast<void*>(&r15->f2e8));
        if (eax != 0) goto L_0x663b135;
    }

    // ---- block 1: 0x663aa81..0x663aa92 ----
    {
        auto* f334 = reinterpret_cast<uint32_t*>(reinterpret_cast<uptr>(r15) + 0x334);
        if (*f334 == 0x7FFFFFFFu) goto L_0x663b13f;
    }

    // ---- block 2: 0x663aa92..0x663aab1 ----
    {
        r14 = static_cast<sub_663aa40_r14*>(r15->tree_header);
        rax = reinterpret_cast<void*>(reinterpret_cast<uptr>(r14) + 8);
        rcx = r14->f8;
        rdi = reinterpret_cast<sub_663aa40_r13*>(r14);
        r12 = r14;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rcx) + 0x19) == 0) goto L_0x663b0a5;
    }

    L_0x663aab1:
    // ---- block 3: 0x663aab1..0x663aac4 ----
    {
        if (r12->flag == 0) rax = r12;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) != 0) goto L_0x663aaed;
    }

    // ---- block 4: 0x663aac4..0x663aad0 ----
    {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rbx) + 0);
    }

    L_0x663aad0:
    // ---- block 5: 0x663aad0..0x663aaed ----
    {
        r8b = 0;
        auto rax_f20 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x20);
        if (PTR_GE(rdx, rax_f20)) r8b = 1;
        if (PTR_LT(rdx, rax_f20)) r12 = reinterpret_cast<sub_663aa40_r14*>(rax);
        r8b = static_cast<u8>(r8b << 4);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + r8b);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) == 0) goto L_0x663aad0;
    }

    L_0x663aaed:
    // ---- block 6: 0x663aaed..0x663aafb ----
    {
        stack_0x20 = reinterpret_cast<uptr>(a0);
        if (PTR_EQ(r14->f0, rdi)) goto L_0x663b0f4;
    }

    L_0x663aafb:
    // ---- block 7: 0x663aafb..0x663ab00 ----
    {
        if (PTR_NE(rdi, r12)) goto L_0x663ab47;
    }

    // ---- block 8: 0x663ab00..0x663ab05 ----
    goto L_0x663b11b;

    L_0x663ab05:
    // nop

    // ---- block 10: 0x663ab10..0x663ab18 ----
    L_0x663ab10:
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rbx) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rbx) + 0x28) = rax;
    }

    // ---- block 11: 0x663ab18..0x663ab2e ----
    L_0x663ab18:
    {
        sub_1d3b70(reinterpret_cast<void*>(reinterpret_cast<uptr>(rbx) + 8));
        sub_e935700(rbx, 0x40, nullptr, nullptr);
    }

    // ---- block 12: 0x663ab2e..0x663ab47 ----
    L_0x663ab2e:
    {
        sub_e935700(rdi, 0x30, nullptr, nullptr);
        rdi = r13;
        if (PTR_EQ(r13, r12)) goto L_0x663b11b;
    }

    L_0x663ab47:
    // ---- block 13: 0x663ab47..0x663ab54 ----
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x10);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) == 0) goto L_0x663ab90;
    }

    // ---- block 14: 0x663ab54..0x663ab63 ----
    {
        r13 = reinterpret_cast<sub_663aa40_r13*>(rdi->f8);
        if (r13->flag != 0) goto L_0x663ac20;
    }

    // ---- block 15: 0x663ab63..0x663ab70 ----
    {
        rcx = rdi;
    }

    L_0x663ab70:
    // ---- block 16: 0x663ab70..0x663ab80 ----
    {
        rdx = rcx;
        rcx = r13;
        if (PTR_NE(rdx, *reinterpret_cast<void**>(reinterpret_cast<uptr>(r13) + 0x10))) goto L_0x663ac15;
    }

    // ---- block 17: 0x663ab80..0x663ab8b ----
    {
        r13 = reinterpret_cast<sub_663aa40_r13*>(*reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 8));
        if (r13->flag == 0) goto L_0x663ab70;
    }

    // ---- block 18: 0x663ab8b..0x663ab90 ----
    goto L_0x663ac20;

    L_0x663ab90:
    // ---- block 19: 0x663ab90..0x663ab9c ----
    {
        r13 = reinterpret_cast<sub_663aa40_r13*>(rcx);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rcx) + 0x19) == 0) goto L_0x663ab90;
    }

    // ---- block 20: 0x663ab9c..0x663aba0 ----
    {
        rdx = rax;
    }

    L_0x663aba0:
    // ---- block 21: 0x663aba0..0x663abac ----
    {
        rcx = rdx;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x19) == 0) goto L_0x663aba0;
    }

    // ---- block 22: 0x663abac..0x663abb5 ----
    {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x19) != 0) goto L_0x663ac2b;
    }

    // ---- block 23: 0x663abb5..0x663abbe ----
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 0x10);
        if (PTR_EQ(rcx, rdi)) goto L_0x663ac2b;
    }

    // ---- block 24: 0x663abbe..0x663abd1 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = rcx;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 0) = rdx;
        rdx = rcx;
        if (PTR_EQ(rcx, *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x10))) goto L_0x663abee;
    }

    // ---- block 25: 0x663abd1..0x663abdb ----
    {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 8);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) != 0) goto L_0x663abdf;
    }

    // ---- block 26: 0x663abdb..0x663abdf ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8) = rdx;
    }

    L_0x663abdf:
    // ---- block 27: 0x663abdf..0x663abee ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0) = rax;
        auto r8_val = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 0x10) = r8_val;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8_val) + 8) = rcx;
    }

    L_0x663abee:
    // ---- block 28: 0x663abee..0x663abff ----
    {
        auto r8_tree = r15->tree_header;
        auto* r8_node = reinterpret_cast<sub_663aa40_r14*>(r8_tree);
        if (PTR_EQ(r8_node->f8, rdi)) goto L_0x663acfd;
    }

    // ---- block 29: 0x663abff..0x663ac0c ----
    {
        auto r8_ptr = rdi->f8;
        auto* r8_node = reinterpret_cast<sub_663aa40_r14*>(r8_ptr);
        if (PTR_EQ(r8_node->f0, rdi)) goto L_0x663ad03;
    }

    // ---- block 30: 0x663ac0c..0x663ac15 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi->f8) + 0x10) = rcx;
    }
    goto L_0x663ad06;

    L_0x663ac15:
    // ---- block 31: 0x663ac15..0x663ac20 ----
    {
        r13 = reinterpret_cast<sub_663aa40_r13*>(rcx);
    }

    L_0x663ac20:
    // ---- block 32: 0x663ac20..0x663ac2b ----
    {
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rcx) + 0x19) == 0) rax = rcx;
    }

    // ---- block 33: 0x663ac2b..0x663ac35 ----
    L_0x663ac2b:
    {
        rdx = reinterpret_cast<sub_663aa40_rdx*>(rdi->f8);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) != 0) goto L_0x663ac39;
    }

    // ---- block 34: 0x663ac35..0x663ac39 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8) = rdx;
    }

    L_0x663ac39:
    // ---- block 35: 0x663ac39..0x663ac46 ----
    {
        auto* rcx_tree = reinterpret_cast<sub_663aa40_rax*>(r15->tree_header);
        if (PTR_EQ(rcx_tree->f8, rdi)) goto L_0x663ac60;
    }

    // ---- block 36: 0x663ac46..0x663ac4b ----
    {
        auto rdx_node = reinterpret_cast<sub_663aa40_rax*>(rdx);
        if (PTR_EQ(rdx_node->f0, rdi)) goto L_0x663ac70;
    }

    // ---- block 37: 0x663ac4b..0x663ac51 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10) = rax;
    }
    goto L_0x663ac73;

    L_0x663ac51:
    // nop

    // ---- block 39: 0x663ac60..0x663ac66 ----
    L_0x663ac60:
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 8) = rax;
    }
    goto L_0x663ac73;

    L_0x663ac66:
    // nop

    // ---- block 41: 0x663ac70..0x663ac73 ----
    L_0x663ac70:
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0) = rax;
    }

    L_0x663ac73:
    // ---- block 42: 0x663ac73..0x663ac7f ----
    {
        auto* rcx_tree = reinterpret_cast<sub_663aa40_rax*>(r15->tree_header);
        if (PTR_EQ(rcx_tree->f0, rdi)) goto L_0x663aca0;
    }

    // ---- block 43: 0x663ac7f..0x663ac85 ----
    {
        auto* rcx_tree2 = reinterpret_cast<sub_663aa40_rax*>(r15->tree_header);
        if (PTR_EQ(rcx_tree2->f10, rdi)) goto L_0x663accd;
    }

    // ---- block 44: 0x663ac85..0x663ac8f ----
    L_0x663ac85:
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdi) + 0x18) == 1) goto L_0x663ad38;
    }
    goto L_0x663b011;

    L_0x663ac8f:
    goto L_0x663b011;

    L_0x663ac94:
    // nop

    // ---- block 47: 0x663aca0..0x663aca9 ----
    L_0x663aca0:
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) != 0) goto L_0x663acbd;
        r8p = rdx;
    }

    // ---- block 48: 0x663aca9..0x663acb0 ----
    {
        r9p = rax;
    }

    L_0x663acb0:
    // ---- block 49: 0x663acb0..0x663acbd ----
    {
        r8p = r9p;
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r9p) + 0x19) == 0) goto L_0x663acb0;
    }

    // ---- block 50: 0x663acbd..0x663accd ----
    L_0x663acbd:
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 0) = r8p;
        auto* rcx_tree3 = reinterpret_cast<sub_663aa40_rax*>(r15->tree_header);
        if (PTR_NE(rcx_tree3->f10, rdi)) goto L_0x663ac85;
    }

    L_0x663accd:
    // ---- block 51: 0x663accd..0x663acd6 ----
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x19) != 0) goto L_0x663acee;
        r8p = rdx;
    }

    // ---- block 52: 0x663acd6..0x663ace0 ----
    {
        r9p = rax;
    }

    L_0x663ace0:
    // ---- block 53: 0x663ace0..0x663acee ----
    {
        r8p = r9p;
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0x10);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r9p) + 0x19) == 0) goto L_0x663ace0;
    }

    // ---- block 54: 0x663acee..0x663acf8 ----
    L_0x663acee:
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 0x10) = r8p;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdi) + 0x18) == 1) goto L_0x663ad38;
    }
    goto L_0x663b011;

    L_0x663acf8:
    goto L_0x663b011;

    L_0x663acfd:
    // ---- block 56: 0x663acfd..0x663ad03 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r15->tree_header) + 8) = rcx;
    }
    goto L_0x663ad06;

    L_0x663ad03:
    // ---- block 57: 0x663ad03..0x663ad06 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi->f8) + 0) = rcx;
    }

    L_0x663ad06:
    // ---- block 58: 0x663ad06..0x663ad26 ----
    {
        auto rdi_f8 = rdi->f8;
        r8p = rdi_f8;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rcx) + 8) = rdi_f8;
        auto rcx_color = *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rcx) + 0x18);
        auto rdi_color = *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdi) + 0x18);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rcx) + 0x18) = static_cast<u8>(rdi_color);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdi) + 0x18) = static_cast<u8>(rcx_color);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdi) + 0x18) == 1) goto L_0x663ad38;
    }
    goto L_0x663b011;

    L_0x663ad26:
    goto L_0x663b011;

    L_0x663ad2b:
    // nop

    // ---- block 61: 0x663ad30..0x663ad34 ----
    L_0x663ad30:
    {
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 0;
    }

    // ---- block 62: 0x663ad34..0x663ad38 ----
    L_0x663ad34:
    {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8);
    }

    L_0x663ad38:
    // ---- block 63: 0x663ad38..0x663ad49 ----
    {
        auto* rcx_tree = reinterpret_cast<sub_663aa40_rax*>(r15->tree_header);
        if (PTR_EQ(rax, rcx_tree->f8)) goto L_0x663b00d;
    }

    // ---- block 64: 0x663ad49..0x663ad56 ----
    {
        rcx = rax;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18) != 1) goto L_0x663b00a;
    }

    // ---- block 65: 0x663ad56..0x663ad61 ----
    {
        rax = rdx;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        if (PTR_EQ(rcx, rdx)) goto L_0x663ad80;
    }

    // ---- block 66: 0x663ad61..0x663ad67 ----
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) == 0) goto L_0x663ada0;
    }

    // ---- block 67: 0x663ad67..0x663ad6d ----
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x19) != 0) goto L_0x663ad34;
    }
    goto L_0x663ae3a;

    L_0x663ad6d:
    goto L_0x663ae3a;

    L_0x663ad72:
    // nop

    // ---- block 70: 0x663ad80..0x663ad8a ----
    L_0x663ad80:
    {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) == 0) goto L_0x663addd;
    }

    // ---- block 71: 0x663ad8a..0x663ad90 ----
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x19) != 0) goto L_0x663ad34;
    }
    goto L_0x663ae7a;

    L_0x663ad90:
    goto L_0x663ae7a;

    L_0x663ad95:
    // nop

    // ---- block 74: 0x663ada0..0x663adb9 ----
    L_0x663ada0:
    {
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 1;
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18) = 0;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0);
        auto r8_val = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0) = r8_val;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8_val) + 0x19) != 0) goto L_0x663adbd;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8_val) + 8) = rax;
    }

    L_0x663adbd:
    // ---- block 76: 0x663adbd..0x663add2 ----
    {
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = r8p;
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        if (PTR_EQ(rax, r9_node->f8)) goto L_0x663ae1b;
        auto r8_10 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10);
        if (PTR_EQ(rax, r8_10)) goto L_0x663ae21;
    }

    // ---- block 78: 0x663add8..0x663addd ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0) = rdx;
    }
    goto L_0x663ae25;

    L_0x663addd:
    // ---- block 79: 0x663addd..0x663adf7 ----
    {
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 1;
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18) = 0;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10);
        auto r8_val = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10) = r8_val;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8_val) + 0x19) != 0) goto L_0x663adfb;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8_val) + 8) = rax;
    }

    L_0x663adfb:
    // ---- block 81: 0x663adfb..0x663ae10 ----
    {
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = r8p;
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        if (PTR_EQ(rax, r9_node->f8)) goto L_0x663ae5c;
        auto r8_0 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0);
        if (PTR_EQ(rax, r8_0)) goto L_0x663ae62;
    }

    // ---- block 83: 0x663ae15..0x663ae1b ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10) = rdx;
    }
    goto L_0x663ae65;

    L_0x663ae1b:
    // ---- block 84: 0x663ae1b..0x663ae21 ----
    {
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9_node) + 8) = rdx;
    }
    goto L_0x663ae25;

    L_0x663ae21:
    // ---- block 85: 0x663ae21..0x663ae25 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10) = rdx;
    }

    L_0x663ae25:
    // ---- block 86: 0x663ae25..0x663ae3a ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10) = rax;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8) = rdx;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x19) != 0) goto L_0x663ad34;
    }

    L_0x663ae3a:
    // ---- block 87: 0x663ae3a..0x663ae4d ----
    {
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8p) + 0x18) != 1) goto L_0x663ae9c;
        r9b = *reinterpret_cast<u8*>(reinterpret_cast<uptr>(r9p) + 0x18);
    }

    // ---- block 88: 0x663ae4d..0x663ae57 ----
    {
        if (r9b == 1) goto L_0x663ad30;
    }
    goto L_0x663af40;

    L_0x663ae57:
    goto L_0x663af40;

    L_0x663ae5c:
    // ---- block 90: 0x663ae5c..0x663ae62 ----
    {
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9_node) + 8) = rdx;
    }
    goto L_0x663ae65;

    L_0x663ae62:
    // ---- block 91: 0x663ae62..0x663ae65 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0) = rdx;
    }

    L_0x663ae65:
    // ---- block 92: 0x663ae65..0x663ae7a ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0) = rax;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8) = rdx;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x19) != 0) goto L_0x663ad34;
    }

    L_0x663ae7a:
    // ---- block 93: 0x663ae7a..0x663ae8d ----
    {
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8p) + 0x18) != 1) goto L_0x663aee5;
        r9b = *reinterpret_cast<u8*>(reinterpret_cast<uptr>(r9p) + 0x18);
    }

    // ---- block 94: 0x663ae8d..0x663ae97 ----
    {
        if (r9b == 1) goto L_0x663ad30;
    }
    goto L_0x663afaf;

    L_0x663ae97:
    goto L_0x663afaf;

    L_0x663ae9c:
    // ---- block 96: 0x663ae9c..0x663aea6 ----
    {
        if (r9b != 1) goto L_0x663af40;
    }

    // ---- block 97: 0x663aea6..0x663aec1 ----
    {
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8p) + 0x18) = 1;
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 0;
        auto rdx_10 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10);
        r8p = reinterpret_cast<void*>(rdx_10);
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10) = r9p;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r9p) + 0x19) != 0) goto L_0x663aec5;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 8) = rdx;
    }

    L_0x663aec1:
    goto L_0x663aec5;

    L_0x663aec5:
    // ---- block 99: 0x663aec5..0x663aeda ----
    {
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 8) = r9p;
        auto r10_tree = r15->tree_header;
        auto* r10_node = reinterpret_cast<sub_663aa40_r14*>(r10_tree);
        if (PTR_EQ(rdx, r10_node->f8)) goto L_0x663af2d;
    }

    // ---- block 100: 0x663aeda..0x663aedf ----
    {
        if (PTR_EQ(rdx, *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0))) goto L_0x663af33;
    }

    // ---- block 101: 0x663aedf..0x663aee5 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0x10) = r8p;
    }
    goto L_0x663af36;

    L_0x663aee5:
    // ---- block 102: 0x663aee5..0x663aeef ----
    {
        if (r9b != 1) goto L_0x663afaf;
    }

    // ---- block 103: 0x663aeef..0x663af09 ----
    {
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8p) + 0x18) = 1;
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 0;
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0) = r9p;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r9p) + 0x19) != 0) goto L_0x663af0d;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 8) = rdx;
    }

    L_0x663af09:
    goto L_0x663af0d;

    L_0x663af0d:
    // ---- block 105: 0x663af0d..0x663af22 ----
    {
        r9p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 8) = r9p;
        auto r10_tree = r15->tree_header;
        auto* r10_node = reinterpret_cast<sub_663aa40_r14*>(r10_tree);
        if (PTR_EQ(rdx, r10_node->f8)) goto L_0x663af99;
    }

    // ---- block 106: 0x663af22..0x663af28 ----
    {
        if (PTR_EQ(rdx, *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0x10))) goto L_0x663af9f;
    }

    // ---- block 107: 0x663af28..0x663af2d ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0) = r8p;
    }
    goto L_0x663afa3;

    L_0x663af2d:
    // ---- block 108: 0x663af2d..0x663af33 ----
    {
        auto r10_tree = r15->tree_header;
        auto* r10_node = reinterpret_cast<sub_663aa40_r14*>(r10_tree);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r10_node) + 8) = r8p;
    }
    goto L_0x663af36;

    L_0x663af33:
    // ---- block 109: 0x663af33..0x663af36 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0) = r8p;
    }

    L_0x663af36:
    // ---- block 110: 0x663af36..0x663af40 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = r8p;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0);
    }

    L_0x663af40:
    // ---- block 111: 0x663af40..0x663af65 ----
    {
        auto rax_color = *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = static_cast<u8>(rax_color);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18) = 1;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 1;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0);
        auto r8_val = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0) = r8_val;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8_val) + 0x19) != 0) goto L_0x663af69;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8_val) + 8) = rax;
    }

    L_0x663af65:
    goto L_0x663af69;

    L_0x663af69:
    // ---- block 113: 0x663af69..0x663af7e ----
    {
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = r8p;
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        if (PTR_EQ(rax, r9_node->f8)) goto L_0x663af89;
    }

    // ---- block 114: 0x663af7e..0x663af84 ----
    {
        auto r8_10 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10);
        if (PTR_EQ(rax, r8_10)) goto L_0x663af8f;
    }

    // ---- block 115: 0x663af84..0x663af89 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0) = rdx;
    }
    goto L_0x663af93;

    L_0x663af89:
    // ---- block 116: 0x663af89..0x663af8f ----
    {
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9_node) + 8) = rdx;
    }
    goto L_0x663af93;

    L_0x663af8f:
    // ---- block 117: 0x663af8f..0x663af93 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10) = rdx;
    }

    L_0x663af93:
    // ---- block 118: 0x663af93..0x663af99 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10) = rax;
    }
    goto L_0x663b006;

    L_0x663af99:
    // ---- block 119: 0x663af99..0x663af9f ----
    {
        auto r10_tree = r15->tree_header;
        auto* r10_node = reinterpret_cast<sub_663aa40_r14*>(r10_tree);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r10_node) + 8) = r8p;
    }
    goto L_0x663afa3;

    L_0x663af9f:
    // ---- block 120: 0x663af9f..0x663afa3 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9p) + 0x10) = r8p;
    }

    L_0x663afa3:
    // ---- block 121: 0x663afa3..0x663afaf ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = r8p;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10);
    }

    L_0x663afaf:
    // ---- block 122: 0x663afaf..0x663afd6 ----
    {
        auto rax_color = *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = static_cast<u8>(rax_color);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18) = 1;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0x10);
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rdx) + 0x18) = 1;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10);
        auto r8_val = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 0x10) = r8_val;
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8_val) + 0x19) != 0) goto L_0x663afda;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8_val) + 8) = rax;
    }

    L_0x663afd6:
    goto L_0x663afda;

    L_0x663afda:
    // ---- block 124: 0x663afda..0x663affa ----
    {
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 8) = r8p;
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        if (PTR_EQ(rax, r9_node->f8)) goto L_0x663affa;
        auto r8_0 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0);
        if (PTR_EQ(rax, r8_0)) goto L_0x663b000;
    }

    // ---- block: 0x663aff4..0x663affa ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x10) = rdx;
    }
    goto L_0x663b003;

    L_0x663affa:
    // ---- block: 0x663affa..0x663b000 ----
    {
        auto r9_tree = r15->tree_header;
        auto* r9_node = reinterpret_cast<sub_663aa40_r14*>(r9_tree);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r9_node) + 8) = rdx;
    }
    goto L_0x663b003;

    L_0x663b000:
    // ---- block: 0x663b000..0x663b003 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0) = rdx;
    }

    L_0x663b003:
    // ---- block: 0x663b003..0x663b006 ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdx) + 0) = rax;
    }

    L_0x663b006:
    // ---- block: 0x663b006..0x663b00a ----
    {
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rax) + 8) = rdx;
    }

    // 0x663b00a: mov rax,rcx (fallthrough from 0x663b006 and jump target from 0x663ad50)
    L_0x663b00a:
    {
        rax = rcx;
    }

    L_0x663b00d:
    // ---- block: 0x663b00d..0x663b011 ----
    {
        *reinterpret_cast<u8*>(reinterpret_cast<uptr>(rax) + 0x18) = 1;
    }

    L_0x663b011:
    // ---- block: 0x663b011..0x663b027 ----
    {
        auto f2e0_ptr = reinterpret_cast<uintptr_t*>(&r15->f2e0);
        auto f2e0_val = *f2e0_ptr;
        if (f2e0_val != 0) {
            *f2e0_ptr = f2e0_val - 1;
        }
    }

    L_0x663b027:
    // ---- block: 0x663b027..0x663b042 ----
    {
        auto rdi_28 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x28);
        if (rdi_28 == nullptr) goto L_0x663ab2e;
        auto rdi_28_8 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi_28) + 8);
        auto rdi_28_10 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi_28) + 0x10);
        if (PTR_EQ(rdi_28_8, rdi_28_10)) goto L_0x663b042;
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi_28) + 0x10) = rdi_28_8;
    }

    L_0x663b042:
    // ---- block: 0x663b042..0x663b04f ----
    {
        auto rdi_20 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x20);
        auto rdi_28 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x28);
        if (PTR_NE(rdi_20, rdi_28)) goto L_0x663b06d;
    }
    goto L_0x663ab18;

    L_0x663b060:
    // ---- block: 0x663b060..0x663b06d ----
    {
        auto rbp_addr = reinterpret_cast<uptr>(rbp) + 0x10;
        rbp = reinterpret_cast<sub_663aa40_rbp*>(rbp_addr);
        auto rdi_28 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rdi) + 0x28);
        if (PTR_EQ(rbp, rdi_28)) goto L_0x663ab10;
    }

    L_0x663b06d:
    // ---- block: 0x663b06d..0x663b074 ----
    {
        auto rbp_8 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rbp) + 8);
        r14 = reinterpret_cast<sub_663aa40_r14*>(rbp_8);
        if (rbp_8 == nullptr) goto L_0x663b060;
        // lock dec dword ptr [r14+8]
        auto* dec_ptr = reinterpret_cast<volatile uint32_t*>(reinterpret_cast<uptr>(r14) + 8);
        if (_InterlockedDecrement(dec_ptr) != 0) goto L_0x663b060;
    }

    {
        // mov rax,[r14]; mov rax,[rax]; call qword ptr [0xF99FFA0] (vtable slot 0)
        auto vtable0 = *reinterpret_cast<void***>(reinterpret_cast<uptr>(r14->f0));
        auto fn0 = vtable0[0];
        using VF0 = uintptr_t(*)(void*);
        reinterpret_cast<VF0>(fn0)(r14->f0);
        // lock dec dword ptr [r14+0xC]
        auto* dec_c = reinterpret_cast<volatile uint32_t*>(reinterpret_cast<uptr>(r14) + 0xC);
        if (_InterlockedDecrement(dec_c) != 0) goto L_0x663b060;
    }

    {
        // mov rax,[r14]; mov rax,[rax+8]; call qword ptr [0xF99FFA0] (vtable slot 1)
        auto vtable1 = *reinterpret_cast<void***>(reinterpret_cast<uptr>(r14->f0));
        auto fn1 = vtable1[1];
        using VF1 = uintptr_t(*)(void*);
        reinterpret_cast<VF1>(fn1)(r14->f0);
    }
    goto L_0x663b060;

    L_0x663b0a5:
    // ---- block: 0x663b0a5..0x663b0c0 ----
    {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uptr>(rbx) + 0);
        auto r8_val = rcx;
        r12 = r14;
        rdi = reinterpret_cast<sub_663aa40_r13*>(r14);
    }
    goto L_0x663b0e5;

    L_0x663b0c0:
    // ---- block: 0x663b0c0..0x663b0d7 ----
    {
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r12) + 0x19) != 0) {
            r10p = r12;
        } else {
            r10p = r8p;
        }
        if (PTR_LT(rdx, r9p)) {
            r12 = reinterpret_cast<sub_663aa40_r14*>(r10p);
        }
        rdi = reinterpret_cast<sub_663aa40_r13*>(r8p);
    }

    L_0x663b0d7:
    // ---- block: 0x663b0d7..0x663b0e5 ----
    {
        r8p = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0);
        if (*reinterpret_cast<u8*>(reinterpret_cast<uptr>(r8p) + 0x19) != 0) goto L_0x663aab1;
    }

    L_0x663b0e5:
    // ---- block: 0x663b0e5..0x663b0ee ----
    {
        auto r8_20 = *reinterpret_cast<void**>(reinterpret_cast<uptr>(r8p) + 0x20);
        r9p = reinterpret_cast<void*>(r8_20);
        if (PTR_GE(r9p, rdx)) goto L_0x663b0c0;
    }

    // ---- block: 0x663b0ee..0x663b0f2 ----
    {
        r8p = reinterpret_cast<void*>(reinterpret_cast<uptr>(r8p) + 0x10);
    }
    goto L_0x663b0d7;

    L_0x663b0f4:
    // ---- block: 0x663b0f4..0x663b100 ----
    {
        if (r12->flag == 0) goto L_0x663aafb;
    }

    // ---- block: 0x663b100..0x663b11b ----
    {
        sub_675dbe0(r14);
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r14) + 8) = reinterpret_cast<void*>(reinterpret_cast<uptr>(r14));
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r14) + 0) = reinterpret_cast<void*>(reinterpret_cast<uptr>(r14));
        *reinterpret_cast<void**>(reinterpret_cast<uptr>(r14) + 0x10) = reinterpret_cast<void*>(reinterpret_cast<uptr>(r14));
        r15->f2e0 = nullptr;
    }

    L_0x663b11b:
    // ---- block: 0x663b11b..exit ----
    {
        return sub_eec5a10(stack_0x20);
    }

    L_0x663b135:
    sub_eec5a00(5);
    __assume(0);

    L_0x663b13f:
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uptr>(r15) + 0x334) = 0x7FFFFFFEu;
    sub_eec5a00(6);
    __assume(0);
}

} // namespace native::helpers
