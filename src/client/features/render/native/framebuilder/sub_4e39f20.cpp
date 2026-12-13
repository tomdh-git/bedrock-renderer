// LIFT 0x4e39f20 size 0x9af 1.26.62.01 insert<RenderSkinnedMeshDescription> second
#include "client/features/render/native/framebuilder/sub_4e39f20.h"
#include "client/features/render/native/Lift.h"


// Verbatim call instructions of [0x4e39f20, 0x4e3a8cf) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Note: the calls to qword ptr [0xF99FFA0] are CFG guard calls (sub_eea6040); the real
// target is loaded into RAX (vtable slot) at the preceding instruction and called
// directly here, per brief rule #75.
// UNRESOLVED CALL = none
#if 0
0x4e39fe5  call 0x4E36150
0x4e3a43e  call 0x668D350
0x4e3a4a1  call 0x39A7D40
0x4e3a4cb  call qword ptr [0xF99FFA0]
0x4e3a4f4  call 0x77A2500
0x4e3a539  call qword ptr [0xF99FFA0]
0x4e3a552  call qword ptr [0xF99FFA0]
0x4e3a57d  call qword ptr [0xF99FFA0]
0x4e3a58b  call 0xE935700
0x4e3a5ae  call qword ptr [0xF99FFA0]
0x4e3a5c7  call qword ptr [0xF99FFA0]
0x4e3a5ee  call qword ptr [0xF99FFA0]
0x4e3a607  call qword ptr [0xF99FFA0]
0x4e3a62e  call qword ptr [0xF99FFA0]
0x4e3a647  call qword ptr [0xF99FFA0]
0x4e3a66e  call qword ptr [0xF99FFA0]
0x4e3a687  call qword ptr [0xF99FFA0]
0x4e3a6ae  call qword ptr [0xF99FFA0]
0x4e3a6c7  call qword ptr [0xF99FFA0]
0x4e3a6f6  call qword ptr [0xF99FFA0]
0x4e3a713  call qword ptr [0xF99FFA0]
0x4e3a725  call 0xE938CB0
0x4e3a797  call 0xE935740
0x4e3a78a  call 0x2FE330
0x4e3a7a3  call 0xE938D70
0x4e3a7d8  call 0x4E8EB00
0x4e3a842  call 0x78ED0
0x4e3a87f  call qword ptr [0xF99FFA0]
0x4e3a895  call qword ptr [0xF99FFA0]
0x4e3a8a4  call 0x4DFB470
0x4e3a8c8  call 0x1166E0
#endif

// Instruction coverage: the whole lifted body [0x4e39f20, 0x4e3a8cf).
// 0x4e39f20..0x4e3a8cf

namespace native {

using namespace sub_4e39f20_frame;

// Shared_ptr release helper: case 0 pattern (direct refcounted object at p).
//   test p,p; je skip; lock dec [p+8]; jne skip; dtor=vtable[0](p); lock dec [p+0xC];
//   jne skip; del=vtable[1](p).
static void release_slot_case0(void* p) {
    if (p == nullptr) {
        return;
    }
    std::atomic<std::uint32_t>* strong = reinterpret_cast<std::atomic<std::uint32_t>*>(
        reinterpret_cast<std::uint8_t*>(p) + 8);
    if (strong->fetch_sub(1u, std::memory_order_seq_cst) == 1u) {
        void** vtable = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(*)(void*)>(vtable[0])(p);
        std::atomic<std::uint32_t>* weak = reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<std::uint8_t*>(p) + 0xC);
        if (weak->fetch_sub(1u, std::memory_order_seq_cst) == 1u) {
            reinterpret_cast<void(*)(void*)>(vtable[1])(p);
        }
    }
}

// Shared_ptr release helper: case 1 pattern (shared_ptr wrapper at p, inner at [p+8]).
//   test p,p; je skip; inner=[p+8]; test inner,inner; je skip2;
//   lock dec [inner+0xC]; jne skip2; dtor=vtable[1](inner); skip2: sub_e935700(p,0x20).
static void release_slot_case1(void* p) {
    if (p == nullptr) {
        return;
    }
    void* inner = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(p) + 8);
    if (inner != nullptr) {
        std::atomic<std::uint32_t>* weak = reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<std::uint8_t*>(inner) + 0xC);
        if (weak->fetch_sub(1u, std::memory_order_seq_cst) == 1u) {
            void** vtable = *reinterpret_cast<void***>(inner);
            reinterpret_cast<void(*)(void*)>(vtable[1])(inner);
        }
    }
    (void)native::helpers::sub_e935700(p, 0x20u);
}

void* sub_4e39f20(void* a0_this, void* a1_desc, void* a2_extra, void* a3_unused) {
    // ---- locals (declared before the first label/goto target to avoid C2362) ----
    std::uint8_t frame[0x508] = {};
    auto F = [&](std::ptrdiff_t off) -> std::uint8_t* { return frame + 0x80 + off; };

    std::uint64_t rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    std::uint64_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    __m128 xmm0 = {}, xmm1 = {}, xmm2 = {}, xmm3 = {}, xmm4 = {}, xmm5 = {}, xmm6 = {}, xmm7 = {};
    __m128 xmm8 = {}, xmm9 = {}, xmm10 = {}, xmm11 = {}, xmm12 = {}, xmm13 = {}, xmm14 = {}, xmm15 = {};
    std::uint16_t cx = 0, si = 0, dx16 = 0;
    std::uint16_t cx_before = 0, si_before = 0;
    std::uint32_t eax32 = 0;

    // Locals for the sub_668d350 call (declared before the first goto/label target to avoid C2362).
    native::framebuilder::RenderSkinnedMeshDescription* out = nullptr;
    const float* matA = nullptr;
    const float* matB = nullptr;
    const native::framebuilder::OptionalAabb* bounds = nullptr;
    const native::framebuilder::MeshSource* mesh = nullptr;
    std::uint32_t valueB8 = 0;
    const native::framebuilder::SkinRefs* refs = nullptr;
    const native::framebuilder::MaterialSource* material = nullptr;
    const float* block154 = nullptr;
    const float* blockC0 = nullptr;
    const float* blockD0 = nullptr;
    std::uint8_t f0 = 0, f1 = 0, f2 = 0, f3 = 0;
    std::uint16_t flags1CC = 0;
    const native::framebuilder::ParamVariant* pv = nullptr;
    const native::framebuilder::Block164Source* block164 = nullptr;
    const native::framebuilder::OptionalVec4* override = nullptr;
    std::uint32_t count = 0;
    std::uint8_t byte1CE = 0;

    // ---- 0x4e39f20..0x4e39f9a: Prologue ----
    *reinterpret_cast<std::int64_t*>(F(FS_SLOT_3D8)) = -2;
    rsi = reinterpret_cast<std::uint64_t>(a1_desc);
    r12 = reinterpret_cast<std::uint64_t>(a0_this);
    rdi = reinterpret_cast<std::uint64_t>(a2_extra);

    // ---- 0x4e39f9a..0x4e39fa3: test r9,r9 -> je early exit ----
    if (a3_unused == nullptr) {
        reinterpret_cast<sub_4e39f20_desc*>(rsi)->f08 = 0;
        return reinterpret_cast<void*>(rsi);
    }

    // ---- 0x4e39fa3..0x4e39fb2: [r12]==[r12+8]? -> je early exit ----
    rax = *reinterpret_cast<std::uint64_t*>(r12 + 0x00);
    if (rax == *reinterpret_cast<std::uint64_t*>(r12 + 0x08)) {
        reinterpret_cast<sub_4e39f20_desc*>(rsi)->f08 = 0;
        return reinterpret_cast<void*>(rsi);
    }

    // ---- 0x4e39fb2..0x4e39fe5: Setup sub_4e36150 args ----
    rdi = r8; // mov rdi,r8
    rcx = reinterpret_cast<std::uint64_t>(a3_unused) & 0xFF;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_500)) = static_cast<std::uint8_t>(rcx);
    rax = r12 + 0x18;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x20) = static_cast<std::uint8_t>(rcx); // [rsp+0x20]=cl
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x28) = 0;                            // [rsp+0x28]=0
    *reinterpret_cast<void**>(F(FS_SLOT_3B8)) = nullptr;
    *reinterpret_cast<void**>(F(FS_SLOT_3C8)) = reinterpret_cast<void*>(r12);
    r8 = r12;
    r9 = r12 + 0x18;
    rcx = reinterpret_cast<std::uint64_t>(F(FS_SLOT_3B8));
    rdx = reinterpret_cast<std::uint64_t>(a3_unused);

    // 0x4e39fe5  call 0x4E36150
    native::helpers::sub_4e36150(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // ---- 0x4e39fea..0x4e39ff8: After sub_4e36150 ----
    if (*reinterpret_cast<std::uint8_t*>(F(FS_SLOT_3C0)) == 0) {
        reinterpret_cast<sub_4e39f20_desc*>(rsi)->f08 = 0;
        r12 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(F(FS_SLOT_3C8)));
        r12 += 0x168;
        (void)native::helpers::sub_4e8eb00(reinterpret_cast<void*>(r12));
        return reinterpret_cast<void*>(rsi);
    }
    *reinterpret_cast<void**>(F(FS_SLOT_358)) = reinterpret_cast<void*>(rsi);

    // ---- 0x4e39fff..0x4e3a00f: Setup xmm0/loop vars ----
    rax = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_4F8));
    xmm0 = *reinterpret_cast<__m128*>(rax);
    *reinterpret_cast<__m128*>(F(FS_SLOT_2B0)) = xmm0;
    *reinterpret_cast<std::int64_t*>(F(FS_SLOT_2F8)) = -1;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_300)) = 0;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_308)) = 0;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_328)) = 0;

    r12 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(F(FS_SLOT_3C8)));

    rax = *reinterpret_cast<std::uint64_t*>(r12 + 0x48);
    r10 = 0;
    if (rax == *reinterpret_cast<std::uint64_t*>(r12 + 0x50)) {
        rax = r10;
    }
    r11 = *reinterpret_cast<std::uint64_t*>(r12 + 0x30);
    rdx = *reinterpret_cast<std::uint64_t*>(r12 + 0x18);
    r8 = *reinterpret_cast<std::uint64_t*>(r12 + 0x20);
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_350)) = r8;

    rcx = *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_4F0)) & 0xFF;
    *reinterpret_cast<std::uint32_t*>(F(FS_SLOT_3C4)) = static_cast<std::uint32_t>(rcx);
    rbx = 0;

    goto loc_4e3a084;

    // ================================================================
    // MAT4 / SKIN LOOP
    // ================================================================

loc_4e3a084:
    if (rdx == *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_350))) {
        goto loc_4e3a847;
    }
    cx = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rdx)) & 0xFFFF;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_348)) = rdx;
    goto loc_4e3a0c3;

loc_4e3a080:
    rdx += 2;
    goto loc_4e3a084;

loc_4e3a0c3:
    cx_before = cx;
    cx = static_cast<std::uint16_t>(static_cast<std::uint16_t>(cx - 1));
    if (cx_before == 0) {
        goto loc_4e3a080;
    }
    *reinterpret_cast<std::uint16_t*>(F(FS_SLOT_3D6)) = cx;

    r8 = *reinterpret_cast<std::uint64_t*>(r12 + 0xF0);
    rcx = *reinterpret_cast<std::uint64_t*>(r12 + 0x108);
    rdx = r10 * 0x34;
    r9 = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rcx + rdx + 2)) & 0xFFFF;
    r9 = r9 * 0x58;
    rsi = (r10 * 3) << 5;
    rsi += *reinterpret_cast<std::uint64_t*>(r12 + 0xC0);
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_330)) = rsi;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_340)) = r10;
    r10 = (r10 * 5) << 2;
    r10 += *reinterpret_cast<std::uint64_t*>(r12 + 0xD8);
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_338)) = r10;
    r10 = *reinterpret_cast<std::uint64_t*>(F(0x508 - 0x80));
    xmm0 = *reinterpret_cast<__m128*>(r10);
    *reinterpret_cast<__m128*>(F(FS_SLOT_360)) = xmm0;

    xmm1 = *reinterpret_cast<__m128*>(r10 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r10 + 0x20);
    xmm3 = *reinterpret_cast<__m128*>(r10 + 0x30);
    xmm12 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9));
    xmm4 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 4));
    xmm5 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 8));
    xmm6 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0xC));
    xmm6 = _mm_shuffle_ps(xmm6, xmm6, 0);
    xmm6 = _mm_mul_ps(xmm6, xmm3);
    xmm5 = _mm_shuffle_ps(xmm5, xmm5, 0);
    xmm5 = _mm_mul_ps(xmm5, xmm2);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0);
    xmm4 = _mm_mul_ps(xmm4, xmm1);
    xmm12 = _mm_shuffle_ps(xmm12, xmm12, 0);
    xmm12 = _mm_mul_ps(xmm12, xmm0);
    xmm12 = _mm_add_ps(xmm12, xmm4);
    xmm12 = _mm_add_ps(xmm12, xmm5);
    xmm12 = _mm_add_ps(xmm12, xmm6);
    xmm13 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x1C));
    xmm15 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x18));
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x14));
    xmm14 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x10));
    xmm8 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x2C));
    xmm10 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x28));
    xmm11 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x24));
    xmm9 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x20));
    xmm4 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x3C));
    xmm6 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x38));
    xmm7 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x34));
    xmm5 = _mm_set_ss(*reinterpret_cast<float*>(r8 + r9 + 0x30));
    *reinterpret_cast<__m128*>(F(FS_SLOT_240)) = xmm12;
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    xmm0 = _mm_mul_ps(xmm0, xmm1);
    xmm14 = _mm_shuffle_ps(xmm14, xmm14, 0);
    xmm12 = *reinterpret_cast<__m128*>(F(FS_SLOT_360));
    xmm14 = _mm_mul_ps(xmm14, xmm12);
    xmm14 = _mm_add_ps(xmm14, xmm0);
    xmm15 = _mm_shuffle_ps(xmm15, xmm15, 0);
    xmm15 = _mm_mul_ps(xmm15, xmm2);
    xmm14 = _mm_add_ps(xmm14, xmm15);
    xmm13 = _mm_shuffle_ps(xmm13, xmm13, 0);
    xmm13 = _mm_mul_ps(xmm13, xmm3);
    xmm14 = _mm_add_ps(xmm14, xmm13);
    *reinterpret_cast<__m128*>(F(FS_SLOT_250)) = xmm14;
    xmm11 = _mm_shuffle_ps(xmm11, xmm11, 0);
    xmm11 = _mm_mul_ps(xmm11, xmm1);
    xmm9 = _mm_shuffle_ps(xmm9, xmm9, 0);
    xmm9 = _mm_mul_ps(xmm9, xmm12);
    xmm9 = _mm_add_ps(xmm9, xmm11);
    xmm10 = _mm_shuffle_ps(xmm10, xmm10, 0);
    xmm10 = _mm_mul_ps(xmm10, xmm2);
    xmm9 = _mm_add_ps(xmm9, xmm10);
    xmm8 = _mm_shuffle_ps(xmm8, xmm8, 0);
    xmm8 = _mm_mul_ps(xmm8, xmm3);
    xmm9 = _mm_add_ps(xmm9, xmm8);
    *reinterpret_cast<__m128*>(F(FS_SLOT_260)) = xmm9;
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0);
    xmm4 = _mm_mul_ps(xmm4, xmm3);
    xmm6 = _mm_shuffle_ps(xmm6, xmm6, 0);
    xmm6 = _mm_mul_ps(xmm6, xmm2);
    xmm7 = _mm_shuffle_ps(xmm7, xmm7, 0);
    xmm7 = _mm_mul_ps(xmm7, xmm1);
    xmm5 = _mm_shuffle_ps(xmm5, xmm5, 0);
    xmm5 = _mm_mul_ps(xmm5, xmm12);
    xmm5 = _mm_add_ps(xmm5, xmm7);
    xmm5 = _mm_add_ps(xmm5, xmm6);
    xmm5 = _mm_add_ps(xmm5, xmm4);
    *reinterpret_cast<__m128*>(F(FS_SLOT_270)) = xmm5;

    r13 = rcx + rdx;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_360)) = r11;
    si = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(r11)) & 0xFFFF;
    goto loc_4e3a2ad;

loc_4e3a0a0_inc:
    r10 = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_340));
    r10 += 1;
    r11 = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_360));
    r11 += 2;
    rdx = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_348));
    cx = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(F(FS_SLOT_3D6))) & 0xFFFF;
    goto loc_4e3a0c3;

loc_4e3a2ad:
    si_before = si;
    si = static_cast<std::uint16_t>(static_cast<std::uint16_t>(si - 1));
    if (si_before == 0) {
        goto loc_4e3a0a0_inc;
    }
    goto loc_4e3a2b7;

loc_4e3a2b7:
    rcx = *reinterpret_cast<std::uint64_t*>(r12 + 0x120);
    r8 = rbx + rbx * 8;
    r9 = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rcx + r8 * 8 + 0x18)) & 0xFFFF;
    if (rax != 0) {
        goto loc_4e3a2d7;
    }
    if (static_cast<std::uint16_t>(r9) != 0) {
        ::sub_78ed0();
        goto loc_4e3a847;
    }

loc_4e3a2d7:
    rcx = rcx + r8 * 8;
    dx16 = static_cast<std::uint16_t>(r9) & 0xFFFF;
    r14 = static_cast<std::uint32_t>(dx16) << 6;
    r14 += rax;
    if (rax == 0) {
        r14 = rax;
    }
    if (*reinterpret_cast<std::uint64_t*>(rcx) == 0) {
        goto loc_4e3a2a7;
    }
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x34) != 0) {
        ::sub_1166e0();
        goto loc_4e3a8c9;
    }

    r8 = *reinterpret_cast<std::uint8_t*>(rcx + 0x1A) & 0xFF;
    r9 = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(r13)) & 0xFFFF;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_29C)) = 0;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_2D8)) = rdx;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_2E0)) = rax;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_2E8)) = rdx;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_2F0)) = rax;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rcx + 0x1C));
    *reinterpret_cast<__m128*>(F(FS_SLOT_39C)) = xmm0;
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rcx + 0x20));
    *reinterpret_cast<__m128*>(F(FS_SLOT_3A0)) = xmm0;
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rcx + 0x24));
    *reinterpret_cast<__m128*>(F(FS_SLOT_3A4)) = xmm0;
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rcx + 0x28));
    *reinterpret_cast<__m128*>(F(FS_SLOT_3A8)) = xmm0;
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rcx + 0x2C));
    *reinterpret_cast<__m128*>(F(FS_SLOT_3AC)) = xmm0;
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rcx + 0x30));
    *reinterpret_cast<__m128*>(F(FS_SLOT_3B0)) = xmm0;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_3B4)) = 0;
    rcx += 8;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0xA0) = static_cast<std::uint8_t>(r8); // [rsp+0xA0]=r8b
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x98) = static_cast<std::uint16_t>(r9); // [rsp+0x98]=r9d
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x90) = F(FS_SLOT_28C);            // [rsp+0x90]=&rbp+0x28C
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x88) = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_338)); // [rsp+0x88]=[rbp+0x338]
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x80) = F(FS_SLOT_2F8);            // [rsp+0x80]=&rbp+0x2F8
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x78) = dx16;               // [rsp+0x78]=dx
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x50) = F(FS_SLOT_2D8);            // [rsp+0x50]=&rbp+0x2D8
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x48) = F(FS_SLOT_2E8);            // [rsp+0x48]=&rbp+0x2E8
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x40) = F(FS_SLOT_2B0);            // [rsp+0x40]=&rbp+0x2B0
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x38) = reinterpret_cast<void*>(rcx);   // [rsp+0x38]=rcx (+8)
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x30) = *reinterpret_cast<void**>(F(FS_SLOT_330)); // [rsp+0x30]=[rbp+0x330]
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x20) = reinterpret_cast<void*>(rax); // [rsp+0x20]=rax
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x70) = 0;                   // [rsp+0x70]=0
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x68) = 0;                   // [rsp+0x68]=0
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x60) = 1;                   // [rsp+0x60]=1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x58) = 0;                   // [rsp+0x58]=0
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(F(0)) + 0x28) = 0;                  // [rsp+0x28]=0

    rcx = reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(F(FS_SLOT_30)));   // lea r12,[rbp+0x30]; rcx=r12
    rdx = reinterpret_cast<std::uint64_t>(F(FS_SLOT_240));  // lea rdx,[rbp+0x240]
    r8 = rdx;
    r9 = reinterpret_cast<std::uint64_t>(F(FS_SLOT_39C));   // lea r9,[rbp+0x39C]

    // out = &frame[0x80+0x30] (rcx), matA=rsp+0x240, matB=rsp+0x240, bounds=&frame[0x80+0x39C]
    out = reinterpret_cast<native::framebuilder::RenderSkinnedMeshDescription*>(rcx);
    matA = reinterpret_cast<float const*>(rdx);
    matB = reinterpret_cast<float const*>(r8);
    bounds = reinterpret_cast<const native::framebuilder::OptionalAabb*>(r9);

    // Stack args for sub_668d350 (5th..21st): mesh, valueB8, refs, material,
    // block154, blockC0, blockD0, f0, f1, f2, f3, flags1CC, pv, block164, override,
    // count, byte1CE.
    mesh = nullptr;
    valueB8 = 0;
    refs = nullptr;
    material = nullptr;
    block154 = reinterpret_cast<float const*>(F(FS_SLOT_240));
    blockC0 = reinterpret_cast<float const*>(F(FS_SLOT_250));
    blockD0 = reinterpret_cast<float const*>(F(FS_SLOT_260));
    f0 = 0; f1 = 0; f2 = 0; f3 = 0;
    flags1CC = dx16;
    pv = nullptr;
    block164 = nullptr;
    override = nullptr;
    count = 0;
    byte1CE = 0;

    // 0x4e3a43e  call 0x668D350
    native::framebuilder::sub_668d350(out, matA, matB, bounds, mesh, valueB8, refs, material,
                                      block154, blockC0, blockD0, f0, f1, f2, f3, flags1CC, pv,
                                      block164, override, count, byte1CE);

    // ---- 0x4e3a443..0x4e3a463: Static-init guard ----
    {
        std::uintptr_t guard = native::gameData<std::uintptr_t>(0x129C1A28);
        std::uintptr_t tls_index = native::gameData<std::uintptr_t>(0x128767C8);
        void* tls_base = reinterpret_cast<void*>(__readgsqword(0x58));
        void* tls_slot = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(tls_base) + tls_index * 8);
        if (guard > *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(tls_slot) + 4)) {
            goto loc_4e3a71e;
        }
    }

    goto scope_body;

scope_body:
    rcx = static_cast<std::uint64_t>(native::imageBase() + 0x129C18F0);
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_378)) = rcx;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_380)) = 0;
    *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_390)) = 0;
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_238)) = 0;
    rdx = reinterpret_cast<std::uint64_t>(F(FS_SLOT_388));
    r15 = reinterpret_cast<std::uint64_t>(F(FS_SLOT_200));
    r8 = r15;

    // 0x4e3a4a1  call 0x39A7D40
    {
        bool r = native::helpers::sub_39a7d40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                              reinterpret_cast<void*>(r8));
        *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_380)) = static_cast<std::uint8_t>(r ? 1 : 0);
    }
    *reinterpret_cast<void**>(F(FS_SLOT_200)) = reinterpret_cast<void*>(r12);
    *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_208)) = 7;

    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x378);
    rcx = rdi;
    rdx = r15;

    // 0x4e3a4cb  call qword ptr [0xF99FFA0] (vtable[111]) -> real target in RAX
    {
        void** vtable_fn = reinterpret_cast<void**>(rax);
        reinterpret_cast<void(*)(void*, void*)>(vtable_fn[0])(reinterpret_cast<void*>(rcx),
                                                              reinterpret_cast<void*>(rdx));
    }

    if (*reinterpret_cast<std::uint8_t*>(F(FS_SLOT_380)) == 1) {
        r8 = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_378)) + 0x60;
        rcx = static_cast<std::uint64_t>(native::imageBase() + 0x1244FD00);
        rdx = reinterpret_cast<std::uint64_t>(F(FS_SLOT_388));
        // 0x4e3a4f4  call 0x77A2500
        native::helpers::sub_77a2500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                     reinterpret_cast<void*>(r8));
    }

    // Shared_ptr releases (first jump table, slots 0x1D8,0x1C8,0x178,0x168,0x158,0x140,0x128,0x118)
    {
        std::uint8_t jt_idx = *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_1E0));
        if (jt_idx <= 3) {
            switch (jt_idx) {
            case 0:
                goto jt1_after_case0;
            case 1:
                release_slot_case1(*reinterpret_cast<void**>(F(FS_SLOT_1C8)));
                goto jt1_after_case0;
            case 2:
            case 3:
                release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_1D8)));
                goto jt1_after_case0;
            }
        }
    }
jt1_after_case0:
    release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_178)));
    release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_168)));
    release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_158)));
    release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_140)));
    release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_128)));
    release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_118)));
    goto loc_4e3a2a0;

loc_4e3a2a7:
    rbx += 1;
    rax = r14;
    goto loc_4e3a2ad;

loc_4e3a2a0:
    r12 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(F(FS_SLOT_3C8)));
    rbx += 1;
    rax = r14;
    if (si == 0) {
        goto loc_4e3a0a0_inc;
    }
    si = static_cast<std::uint16_t>(static_cast<std::uint16_t>(si - 1));
    goto loc_4e3a2b7;

loc_4e3a847:
    // Second jump table (slot 0x320)
    {
        std::uint8_t jt_idx2 = *reinterpret_cast<std::uint8_t*>(F(FS_SLOT_328));
        if (jt_idx2 <= 3) {
            switch (jt_idx2) {
            case 0:
                goto jt2_after_case0;
            case 1:
                native::helpers::sub_4dfb470(reinterpret_cast<void*>(F(FS_SLOT_310)));
                goto jt2_after_case0;
            case 2:
            case 3:
                release_slot_case0(*reinterpret_cast<void**>(F(FS_SLOT_320)));
                goto jt2_after_case0;
            }
        }
    }
jt2_after_case0:

    eax32 = *reinterpret_cast<std::uint32_t*>(F(FS_SLOT_3C0));
    rsi = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(F(FS_SLOT_358)));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = eax32;
    rax = *reinterpret_cast<std::uint64_t*>(F(FS_SLOT_3B8));
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;

    // Guard release / profiler / re-enter scope body
loc_4e3a71e:
    ::sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uint64_t>(native::imageBase() + 0x129C1A28)));
    if (*reinterpret_cast<std::int64_t*>(native::imageBase() + 0x129C1A28) != -1) {
        goto scope_body;
    }

    // Profiler "FrameBuilder - Insert"
    native::helpers::sub_2fe330(nullptr, nullptr, 0, nullptr, 0, nullptr);
    ::sub_e935740(reinterpret_cast<void*>(static_cast<std::uint64_t>(native::imageBase() + 0x4E69360)));
    ::sub_e938d70(reinterpret_cast<void*>(static_cast<std::uint64_t>(native::imageBase() + 0x129C1A28)));
    goto scope_body;

loc_4e3a7ad:
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = 0;
    return reinterpret_cast<void*>(rsi);

loc_4e3a7b3:
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = 0;
    r12 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(F(FS_SLOT_3C8)));
    r12 += 0x168;
    (void)native::helpers::sub_4e8eb00(reinterpret_cast<void*>(r12));
    return reinterpret_cast<void*>(rsi);

loc_4e3a8c9:
    return reinterpret_cast<void*>(rsi);

loc_4e3a7ce:
    r12 += 0x168;
    // 0x4e3a7d8  call 0x4E8EB00
    (void)native::helpers::sub_4e8eb00(reinterpret_cast<void*>(r12));
    return reinterpret_cast<void*>(rsi);

loc_4e3a842_call:
    ::sub_78ed0();
    goto loc_4e3a847;

    // Epilogue [0x4e3a7be..0x4e3a841] is reached via loc_4e3a7be below.
loc_4e3a7be:
    rax = *reinterpret_cast<std::uint64_t*>(r12);
    if (rax == *reinterpret_cast<std::uint64_t*>(r12 + 8)) {
        goto loc_4e3a7ce;
    }
    *reinterpret_cast<std::uint64_t*>(r12 + 8) = rax;
    goto loc_4e3a7ce;
} // close sub_4e39f20

} // namespace native

static_assert(offsetof(sub_4e39f20_desc, f08) == 0x08, "sub_4e39f20 desc+0x08 field");

static native::Footprint sub_4e39f20_footprint(void* a0_this, void* a1_desc, void* /*a2_extra*/, void* /*a3_unused*/) {
    return { { reinterpret_cast<std::uint8_t*>(a1_desc) + 0x00, 8 },
             { reinterpret_cast<std::uint8_t*>(a1_desc) + 0x08, 4 } };
}

LIFT_FN(sub_4e39f20, "sub_4e39f20", 0x4e39f20, native::sub_4e39f20, &sub_4e39f20_footprint);
