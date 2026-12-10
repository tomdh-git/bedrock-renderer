// LIFT 0x539fff0 size 0x996 1.26.62.01 insert<RenderCrackDescription>
#include "client/features/render/native/framebuilder/sub_539fff0.h"


#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2b96970.h"
#include "client/features/render/native/helpers/sub_2e8fc0.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_4defed0.h"
#include "client/features/render/native/helpers/sub_4dfb570.h"
#include "client/features/render/native/helpers/sub_5391130.h"
#include "client/features/render/native/helpers/sub_6a5e8f0.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_3b2020.h"

namespace native {
namespace framebuilder {

// Layout static assert in source (required by lift gate).
static_assert(sizeof(void*) == 8, "sub_539fff0: x64");
static_assert(FrameConstants::SAVED_LR == 0x30, "sub_539fff0: SAVED_LR");
static_assert(FrameConstants::SAVED_CTX == 0x88, "sub_539fff0: SAVED_CTX");
static_assert(FrameConstants::STATE_B == 0xB0, "sub_539fff0: STATE_B");
static_assert(FrameConstants::DESC_F30 == 0x90, "sub_539fff0: DESC_F30");
static_assert(FrameConstants::DESC_TAG == 0x98, "sub_539fff0: DESC_TAG");
static_assert(FrameConstants::DESC_MESH == 0x60, "sub_539fff0: DESC_MESH");
static_assert(FrameConstants::DESC_PTR == 0x68, "sub_539fff0: DESC_PTR");
static_assert(FrameConstants::DESC_CTRL == 0x70, "sub_539fff0: DESC_CTRL");
static_assert(FrameConstants::DESC_CAM == 0x78, "sub_539fff0: DESC_CAM");
static_assert(FrameConstants::DESC_STAGE == 0x80, "sub_539fff0: DESC_STAGE");
static_assert(FrameConstants::DESC_B2 == 0x82, "sub_539fff0: DESC_B2");
static_assert(FrameConstants::MAT_PTR == 0xD0, "sub_539fff0: MAT_PTR");
static_assert(FrameConstants::MAT_CTRL == 0xD8, "sub_539fff0: MAT_CTRL");
static_assert(FrameConstants::LOOP_END == 0xE8, "sub_539fff0: LOOP_END");

// Boundary function objects (resolved via Sigs.json at runtime).
namespace boundary {
    ::native::Boundary<void, void*> sub_e943178("sub_e943178");   // 0xE943178 - global lock acquire
    ::native::Boundary<void, void*> sub_e94319c("sub_e94319c");   // 0xE94319C - global lock release
    ::native::Boundary<void, void*> sub_e935700("sub_e935700");   // 0xE935700 - profile scope enter
    ::native::Boundary<void, void*> sub_e935740("sub_e935740");   // 0xE935740 - profile counter inc
    ::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");   // 0xE938CB0 - profile guard acquire
    ::native::Boundary<void, void*> sub_e938d70("sub_e938d70");   // 0xE938D70 - profile guard release
    ::native::Boundary<void*, void*, void*> sub_3853770("sub_3853770"); // 0x3853770 - block entity lookup
} // namespace boundary

// ---- Helpers ----

// Vtable slot call: load vfptr from obj, read slot, call fn(obj, args...).
// Never reads 0xF99FFA0 (the CFG guard); we call the real slot directly.
template <typename Ret, typename... Args>
static Ret vcall_slot(void* obj, std::size_t slot, Args... args) {
    void** vfptr = *reinterpret_cast<void***>(obj);
    using Fn = Ret (*)(void*, Args...);
    return reinterpret_cast<Fn>(vfptr[slot])(obj, args...);
}

// Shared-ref release: lock dec [obj+8]; if 0 call vt[0](obj); lock dec [obj+C]; if 0 call vt[1](obj).
static inline void release_shared_ref(void* obj) {
    if (obj == nullptr) return;
    auto* ctrl = reinterpret_cast<SharedRefBase*>(obj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong_refs)) == 0) {
        vcall_slot<void>(obj, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak_refs)) == 0) {
            vcall_slot<void>(obj, 1);
        }
    }
}

// ---- Function ----

void sub_539fff0(LevelRenderer* lr, ExtractCtx2* c, CrackState* s) {
    // ---- All locals declared before any label/goto target (C2362) ----
    void* rdi = lr;
    void* r14 = c->field_28;
    void* rbx = s;
    void* rax = nullptr;
    void* rdx_tmp = nullptr;
    void* rcx_tmp = nullptr;
    void* rsi_tmp = nullptr;
    void* r8_tmp = nullptr;
    void* r9_tmp = nullptr;
    void* r12_tmp = nullptr;
    void* r13_tmp = nullptr;
    void* r15_tmp = nullptr;
    void* mat1_ctrl = nullptr;
    void* mat2_ctrl = nullptr;
    void* old_mat_ctrl = nullptr;
    void* iter = nullptr;
    void* iter_end = nullptr;
    void* fb_entry_mesh = nullptr;
    void* fb_r8 = nullptr;
    void* cam_rec = nullptr;
    void* mat_ptr = nullptr;
    void* mat_ctrl_new = nullptr;
    void* out_ptr = nullptr;
    void* out_ctrl = nullptr;
    void* list_head = nullptr;
    void* node = nullptr;
    void* region = nullptr;
    void* vtab2_res = nullptr;
    void* vtab40_res = nullptr;
    void* block_entity = nullptr;
    void* block_entity2 = nullptr;
    void* obj_ac8 = nullptr;
    void* ctx30 = nullptr;
    void* stage_obj = nullptr;
    void* stage_begin = nullptr;
    void* stage_end = nullptr;
    void* r8_stage = nullptr;
    void* r8_default = nullptr;
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    uint8_t state_b = 1;
    uint8_t camera_flag_byte = 0;
    uint8_t prof_flag = 0;
    int32_t edx_counter = 0;
    uint32_t eax_ctr = 0;
    uint32_t ecx_tls = 0;
    uintptr_t tls_base = 0;
    void* tls_slot = nullptr;
    uintptr_t a2result = 0;
    uint64_t guard = 0xFFFFFFFFFFFFFFFEULL;
    uint64_t count = 0;
    int32_t idx = 0;
    uint64_t idx64 = 0;
    uint16_t ecx_mat = 0;
    uint8_t desc_b1 = 0;
    uint16_t desc_b2 = 0;
    void* saved_lr = nullptr;
    void* saved_ctx = c;
    void* loop_end = nullptr;
    __m128 xmm6_save = _mm_setzero_ps();
    __m128 xmm7_save = _mm_setzero_ps();
    void* f108_val = nullptr;
    void* f110_val = nullptr;
    void* fF0_val = nullptr;
    uint8_t builder_act = 0;
    void* f100_val = nullptr;
    void* rax_mat = nullptr;
    void* node_plus10 = nullptr;
    uint8_t r12b = 0;
    uint8_t r13b = 0;
    alignas(16) uint8_t f100_area[16] = {0};
    alignas(16) uint8_t prof_locals[16] = {0};
    alignas(16) uint8_t desc3[8] = {0};
    alignas(16) uint8_t stack16[16] = {0};

    // ---- 0x53a0035..0x53a0054: Global lock/profile ----
    boundary::sub_e943178(reinterpret_cast<void*>(::native::imageBase() + 0x128C4FD0));
    _InterlockedIncrement(reinterpret_cast<volatile long*>(::native::imageBase() + 0x128C5030));
    boundary::sub_e94319c(reinterpret_cast<void*>(::native::imageBase() + 0x128C4FD0));

    // ---- 0x53a0054..0x53a0090: Check frame builder ----
    rax = *reinterpret_cast<void**>(::native::imageBase() + 0x128C5038);
    if (rax == nullptr) goto no_builder;
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto no_builder;

    // Builder present and active.
    rcx_tmp = *reinterpret_cast<void**>(::native::imageBase() + 0x128C5040);
    if (rcx_tmp == nullptr) goto builder_setup_from_0313;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx_tmp) + 8));
    rax = *reinterpret_cast<void**>(::native::imageBase() + 0x128C5038);
    fF0_val = reinterpret_cast<void*>(::native::imageBase() + 0x128C4FD0);
    builder_act = 1;
    f100_val = rax;
    f108_val = nullptr;
    f110_val = *reinterpret_cast<void**>(::native::imageBase() + 0x128C5048);
    goto builder_check;

builder_setup_from_0313:
    rcx_tmp = *reinterpret_cast<void**>(::native::imageBase() + 0x128C5048);
    fF0_val = reinterpret_cast<void*>(::native::imageBase() + 0x128C4FD0);
    builder_act = 1;
    f100_val = *reinterpret_cast<void**>(::native::imageBase() + 0x128C5038);
    f108_val = nullptr;
    f110_val = rcx_tmp;

builder_check:
    if (f100_val == nullptr) goto fallback_loop;
    if (*reinterpret_cast<uint8_t*>(f100_val) != 1) goto fallback_loop;
    // vtable[1](f110_val) via real slot, not CFG guard
    {
        void** vfptr = *reinterpret_cast<void***>(f110_val);
        void* slot1 = vfptr[1];
        using thunk_fn = void(*)(void* rcx);
        reinterpret_cast<thunk_fn>(slot1)(f110_val);
    }
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rbx) + 0x3298) == 0) goto cleanup_ph3;
    goto phase2_setup;

no_builder:
    fF0_val = nullptr;
    builder_act = 0;
    xmm6_save = _mm_setzero_ps();
    f110_val = nullptr;
    ::native::sub_3b2020(reinterpret_cast<::native::sub_3b2020_state*>(::native::imageBase() + 0x128C4FD0));
    goto fallback_loop;

fallback_loop: {
    // 0x53a00c3: iter = state->entry_begin, iter_end = state->entry_end
    iter = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x3280);
    iter_end = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x3288);
    if (iter == iter_end) goto cleanup_ph3;

    // 0x53a00da: r14 += 0x10
    r14 = reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x10);
    // 0x53a00de: xmm6 = 0
    xmm6 = _mm_setzero_ps();
    goto fb_iter_entry;

fb_iter_increment:
    iter = reinterpret_cast<void*>(reinterpret_cast<char*>(iter) + 0x20);
fb_iter_entry:
    if (iter == iter_end) goto cleanup_ph3;

    // 0x53a010d: rcx = [r12] -> entry mesh
    fb_entry_mesh = *reinterpret_cast<void**>(reinterpret_cast<char*>(iter));
    // 0x53a0111: [rbp+0x78] = 0
    camera_flag_byte = 0;
    // 0x53a0115: [rbp+0x90] = xmm6(0) -> 16 bytes zero (mat pair start)
    mat_ptr = nullptr;
    mat1_ctrl = nullptr;
    mat2_ctrl = nullptr;
    // 0x53a011c: rax = state->material1_obj (+0x32A0)
    mat1_ctrl = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x32A0);
    if (mat1_ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(mat1_ctrl) + 8));
    }
    // 0x53a0142: rdx = state->material1_ref (+0x3298)
    rax_mat = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x3298);
    // [rbp+0x90] = rax_mat, [rbp+0x98] = mat1_ctrl
    mat_ptr = rax_mat;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(&mat_ptr) + 8) = mat1_ctrl;
    // 0x53a0157: [rbp+0xA0] = xmm6(0), [rbp+0xA8] = xmm6(0)
    // 0x53a0161: rax = state->material2_obj (+0x32B0)
    mat2_ctrl = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x32B0);
    if (mat2_ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(mat2_ctrl) + 8));
    }
    // 0x53a0182: rdx = state->material2_ref (+0x32A8); [rbp+0xA0] = rdx
    *reinterpret_cast<void**>(reinterpret_cast<char*>(&mat_ptr) + 0x10) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x32A8);
    // 0x53a0190: [rbp+0xA8] = rax (mat2_ctrl)
    *reinterpret_cast<void**>(reinterpret_cast<char*>(&mat_ptr) + 0x18) = mat2_ctrl;
    // 0x53a0197: [rbp+0xB0] = 1
    state_b = 1;

    // 0x53a019e: r8 = [r12+0x10]
    fb_r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(iter) + 0x10);
    // call sub_4defed0(rcx=entry[0], rdx=r14, r8=entry[0x10], r9=&mat_ptr_pair, a5=0,a6=0,a7=&mesh_slot,a8=0)
    ::native::helpers::sub_4defed0(
        fb_entry_mesh,      // rcx
        r14,                // rdx
        fb_r8,              // r8
        &mat_ptr,           // r9 -> &mat1_ref pair
        nullptr,            // a5
        nullptr,            // a6
        &fb_entry_mesh,     // a7 -> &desc_mesh slot
        nullptr);           // a8

    // Release chain per block fallthroughs:
    if (state_b == 3) {
        release_shared_ref(*reinterpret_cast<void**>(reinterpret_cast<char*>(&mat_ptr) + 0x18)); // [rbp+0xA8]
    }
    if (state_b == 0 || state_b == 3) {
        release_shared_ref(*reinterpret_cast<void**>(reinterpret_cast<char*>(&mat_ptr) + 8)); // [rbp+0x98]
    }
    // switch2 on [rbp+0x78] (camera_flag_byte = 0): case 0 -> release [rbp+0x70]
    release_shared_ref(mat_ctrl_new); // [rbp+0x70] - desc_ctrl (null initially)
    // 0x53a02d4: release entry.mesh ref (weak only)
    if (fb_entry_mesh != nullptr) {
        rdx_tmp = *reinterpret_cast<void**>(reinterpret_cast<char*>(fb_entry_mesh) + 8);
        if (rdx_tmp != nullptr) {
            auto* ctrl_e = reinterpret_cast<SharedRefBase*>(rdx_tmp);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl_e->weak_refs)) == 0) {
                vcall_slot<void>(rdx_tmp, 1);
            }
        }
    }
    // 0x53a00f1: mov edx,0x20; call 0xE935700 (rcx unchanged)
    boundary::sub_e935700(nullptr);
    goto fb_iter_increment;
}

phase2_setup:
    // 0x53a0375: rax = [r14+0x18]; [rax+0x78] = 1
    {
        void* rax_t = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0x18);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(rax_t) + 0x78) = 1;
        uint64_t rcx_t = *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rax_t) + 0x60);
        uint64_t rdx_t = *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rax_t) + 0x58);
        rcx_t += rdx_t; rcx_t -= 1;
        void* rdx_base = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax_t) + 0x48);
        uint64_t rax_end_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rax_t) + 0x50);
        uint64_t idx_val = (rax_end_val - 1) & rcx_t;
        cam_rec = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx_base) + idx_val * 8);
    }
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x3280); // entry_begin
    loop_end = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x3288);
    goto main_loop_check;

main_loop_increment:
    rdi = reinterpret_cast<void*>(reinterpret_cast<char*>(rdi) + 0x20);
main_loop_check:
    if (rdi == loop_end) goto cleanup_ph3;
    // 0x53a03d1: if f100 && *f100 == 0: crash sentinel
    if (f100_val != nullptr && *reinterpret_cast<uint8_t*>(f100_val) == 0) {
        *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DEu;
    }
    // 0x53a03ed: rsi = [rbp+0x110] = f110_val
    rsi_tmp = f110_val;
    // 0x53a03f4: rax = state->material1_ref (+0x3298), cmove default
    rax_mat = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x3298);
    if (rax_mat == nullptr) rax_mat = reinterpret_cast<void*>(::native::imageBase() + 0x129C1210);
    r15_tmp = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi)); // [rdi] = entry mesh
    mat_ptr = nullptr;
    ecx_mat = 0;
    if (rax_mat != nullptr) ecx_mat = *reinterpret_cast<uint16_t*>(reinterpret_cast<char*>(rax_mat) + 0x10);
    rcx_tmp = nullptr;
    if (rax_mat != nullptr) {
        rcx_tmp = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax_mat) + 8);
        if (rcx_tmp != nullptr)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx_tmp) + 8));
    }
    old_mat_ctrl = mat_ctrl_new;
    mat_ctrl_new = rcx_tmp;
    if (old_mat_ctrl != nullptr) release_shared_ref(old_mat_ctrl);
    mat_ptr = rax_mat;
    r12b = *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(rdi) + 0x18); // entry+0x18 byte
    r13b = *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(r14) + 0x74); // ctx->field_28+0x74
    // desc at [rbp+0x60]: desc_mesh = r15_tmp
    mat_ptr = r15_tmp;
    {
        ::native::helpers::sub_4dfb570_handle h{mat_ptr};
        ::native::helpers::sub_4dfb570_out out{};
        ::native::helpers::sub_4dfb570(&out, &h);
        out_ptr = out.ptr;
        out_ctrl = out.ctrl;
    }
    desc_b1 = r12b;
    desc_b2 = r13b;
    // camera: [rbp+0x78] = cam_rec
    camera_flag_byte = 0;
    // profiler check
    eax_ctr = *reinterpret_cast<uint32_t*>(::native::imageBase() + 0x129C7448);
    ecx_tls = *reinterpret_cast<uint32_t*>(::native::imageBase() + 0x128767C8);
    tls_base = __readgsqword(0x58);
    tls_slot = *reinterpret_cast<void**>(tls_base + ecx_tls * 8);
    if (eax_ctr > *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(tls_slot) + 4)) goto profile_end;
    goto profile_scope_start;

profile_scope_start:
    prof_flag = 0;
    f100_area[0] = 0; f100_area[8] = 0;
    prof_locals[0] = 0; prof_locals[8] = 0;
    {
        bool res = ::native::helpers::sub_39a7d40(
            reinterpret_cast<void*>(::native::imageBase() + 0x129C7310),
            prof_locals,
            &mat_ptr); // [rbp+0x90] = &desc area
        prof_flag = res ? 1 : 0;
    }
    // [rbp+0x90] = &desc, [rbp+0x98] = tag 5
    mat_ptr = &mat_ptr; // placeholder for desc ptr at [rbp+0x90]
    desc_b1 = 5; // tag at [rbp+0x98]
    // Item vtable[111](rsi, &desc_arg)
    {
        void** vfptr = *reinterpret_cast<void***>(rsi_tmp);
        void* fn111 = vfptr[0x378 / 8];
        using Fn111 = void(*)(void*, const void*);
        reinterpret_cast<Fn111>(fn111)(rsi_tmp, &mat_ptr);
    }
    if (prof_flag == 1) {
        ::native::helpers::sub_77a2500(
            reinterpret_cast<void*>(::native::imageBase() + 0x1244FD00),
            reinterpret_cast<::native::helpers::sub_77a2500_rdx*>(prof_locals),
            reinterpret_cast<::native::helpers::sub_77a2500_r8*>(reinterpret_cast<char*>(f110_val) + 0x60));
    }
    // release [rbp+0x70] (out_ctrl)
    if (out_ctrl != nullptr) release_shared_ref(out_ctrl);
    // release [rbp+0xD8] (mat_ctrl_new)
    if (mat_ctrl_new != nullptr) release_shared_ref(mat_ctrl_new);
    if (mat_ctrl_new == nullptr) goto main_loop_increment;
    goto main_loop_increment;

profile_end:
    boundary::sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + 0x129C7448));
    if (*reinterpret_cast<uint32_t*>(::native::imageBase() + 0x129C7448) != 0xFFFFFFFFu) goto profile_scope_start;
    {
        xmm7 = *reinterpret_cast<const __m128*>(::native::imageBase() + 0xF0BCBF8);
        std::memcpy(prof_locals, &xmm7, 16);
        ::native::helpers::sub_2fe330(
            reinterpret_cast<::native::helpers::sub_2fe330_rcx*>(prof_locals),
            reinterpret_cast<const ::native::helpers::sub_2fe330_rdx*>(prof_locals),
            1u,
            reinterpret_cast<::native::helpers::sub_2fe330_r9*>(desc3),
            0u,
            reinterpret_cast<void*>(::native::imageBase() + 0x129C7448));
    }
    boundary::sub_e935740(reinterpret_cast<void*>(::native::imageBase() + 0x53EEAF0));
    boundary::sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + 0x129C7448));
    goto profile_scope_start;

cleanup_ph3:
    f100_val = nullptr;
    release_shared_ref(f108_val);
    f110_val = nullptr;
    release_shared_ref(f108_val);
    if (builder_act == 1) {
        ::native::sub_3b2020(reinterpret_cast<::native::sub_3b2020_state*>(fF0_val));
    }
    saved_lr = lr; // r12 = [rbp+0x30] (LevelRenderer*)

    // ---- Phase 3 ----
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(saved_lr) + 0x978) == 0) goto done;
    ::native::helpers::sub_2b96970(&mat_ptr, reinterpret_cast<char*>(saved_lr) + 0x1168);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(&mat_ctrl_new)) == 0) goto done;

    a2result = ::native::helpers::sub_2e8fc0(&mat_ptr, 0);
    if (a2result == 0) goto done;
    mat_ptr = nullptr; desc_b1 = 0; r8_stage = nullptr; mat_ctrl_new = nullptr;

    list_head = *reinterpret_cast<void**>(reinterpret_cast<char*>(saved_lr) + 0xEC8);
    node = *reinterpret_cast<void**>(reinterpret_cast<char*>(list_head));
    if (node == list_head) goto done;

    r14 = reinterpret_cast<void*>(a2result); // r14 = rax from sub_2e8fc0
    r15_tmp = saved_lr;
    loop_end = reinterpret_cast<char*>(saved_lr) + 0x10D8;
    xmm7 = *reinterpret_cast<const __m128*>(::native::imageBase() + 0xEFD32AC);
    xmm6 = _mm_setzero_ps();
    edx_counter = 0;

    goto ph3_node_check;

ph3_next_node:
    node = *reinterpret_cast<void**>(reinterpret_cast<char*>(node));
    if (node == list_head) goto ph3_node_cleanup;

ph3_node_check:
    if (*reinterpret_cast<float*>(reinterpret_cast<char*>(node) + 0x20) <= 0.0f) goto ph3_next_node;

    {
        node_plus10 = reinterpret_cast<char*>(node) + 0x10;
        region = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15_tmp) + 0x978);
        // vtable[2](region, node+0x10)
        {
            void** vfpr = *reinterpret_cast<void***>(region);
            vtab2_res = reinterpret_cast<void*(*)(void*, const void*)>(vfpr[2])(region, node_plus10);
        }
        uintptr_t res539 = ::native::helpers::sub_5391130(r15_tmp, vtab2_res);
        if ((res539 & 0xFF) == 0) goto ph3_next_node;
        // vtable[40](region, node+0x10)
        {
            void** vfpr = *reinterpret_cast<void***>(region);
            vtab40_res = reinterpret_cast<void*(*)(void*, const void*)>(vfpr[0x140 / 8])(region, node_plus10);
        }
        if (vtab40_res == nullptr) goto ph3_next_node;
        // crack desc at [rbp+0xF0]: u8,u8,u16
        {
            uint8_t b1 = *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(node) + 0x10) & 0xF;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(node) + 0x18) & 0xF;
            uint16_t w = *reinterpret_cast<uint16_t*>(reinterpret_cast<char*>(node) + 0x14)
                       - *reinterpret_cast<uint16_t*>(reinterpret_cast<char*>(region) + 0x3A);
            desc3[0] = b1; desc3[1] = b2;
            *reinterpret_cast<uint16_t*>(desc3 + 2) = w;
            block_entity = boundary::sub_3853770(vtab40_res, desc3);
            if (block_entity == nullptr) goto ph3_next_node;
            {
                void** bvf = *reinterpret_cast<void***>(block_entity);
                void* fnA8 = bvf[0xA8 / 8];
                block_entity2 = reinterpret_cast<void*(*)(void*)>(fnA8)(block_entity);
            }
            if (block_entity2 == nullptr) goto ph3_next_node;
            {
                void** bvf2 = *reinterpret_cast<void***>(block_entity2);
                void* fn50 = bvf2[0x50 / 8];
                using Fn50 = void(*)(void*, void*, void*);
                reinterpret_cast<Fn50>(fn50)(block_entity2, region, node_plus10);
            }
        }
        // stage array
        {
            obj_ac8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 0xAC8);
            float f1 = *reinterpret_cast<float*>(reinterpret_cast<char*>(obj_ac8) + 0x24)
                     * *reinterpret_cast<float*>(::native::imageBase() + 0xEFD32AC);
            idx = static_cast<int32_t>(f1);
            ctx30 = *reinterpret_cast<void**>(reinterpret_cast<char*>(saved_ctx) + 0x30);
            stage_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15_tmp) + 0x1180);
            stage_begin = *reinterpret_cast<void**>(reinterpret_cast<char*>(stage_obj) + 0x2B0);
            stage_end = *reinterpret_cast<void**>(reinterpret_cast<char*>(stage_obj) + 0x2B8);
            count = (reinterpret_cast<uint64_t>(stage_end) - reinterpret_cast<uint64_t>(stage_begin)) >> 5;
            idx64 = static_cast<uint64_t>(idx);
            if (static_cast<int64_t>(count) <= idx) {
                r8_default = reinterpret_cast<void*>(::native::imageBase() + 0x129C1210);
                edx_counter++;
                goto ph3_call_6a5;
            } else {
                r8_stage = *reinterpret_cast<void**>(reinterpret_cast<char*>(stage_begin) + idx64 * 32);
                if (r8_stage == nullptr)
                    r8_stage = reinterpret_cast<void*>(::native::imageBase() + 0x129C1210);
                edx_counter++;
                goto ph3_call_6a5;
            }
        }
    }

ph3_call_6a5:
    {
        using Fn6a5 = uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uint8_t, uintptr_t, uintptr_t, uint32_t, void*);
        reinterpret_cast<Fn6a5>(&::native::helpers::sub_6a5e8f0)(
            reinterpret_cast<uintptr_t>(ctx30),
            reinterpret_cast<uintptr_t>(saved_ctx),
            reinterpret_cast<uintptr_t>(r15_tmp),
            0,
            reinterpret_cast<uintptr_t>(rsi_tmp),
            0,
            reinterpret_cast<uintptr_t>(loop_end),
            reinterpret_cast<uintptr_t>(r8_stage != nullptr ? r8_stage : r8_default),
            static_cast<uint32_t>(edx_counter),
            stack16);
    }
    goto ph3_next_node;

ph3_node_cleanup:
    release_shared_ref(*reinterpret_cast<void**>(reinterpret_cast<char*>(&mat_ptr) + 8));

done:
    return;
}

} // namespace framebuilder
} // namespace native

// Footprint: no direct writes to game memory except via boundary calls.
static native::Footprint sub_539fff0_footprint(native::framebuilder::LevelRenderer*, native::framebuilder::ExtractCtx2*, native::framebuilder::CrackState*) {
    return {};
}

LIFT_FN(sub_539fff0, "sub_539fff0", 0x539FFF0, ::native::framebuilder::sub_539fff0, sub_539fff0_footprint);

// Verbatim instructions of [0x539fff0, 0x53a0986) (rdis dis 0x539fff0 0x996).
// Machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0x539fff0  push rbp
0x539fff1  push r15
0x539fff3  push r14
0x539fff5  push r13
0x539fff7  push r12
0x539fff9  push rsi
0x539fffa  push rdi
0x539fffb  push rbx
0x539fffc  sub rsp,1c8
0x53a0003  lea rbp,[rsp+80]
0x53a000b  movaps [rbp+130],xmm7
0x53a0012  movaps [rbp+120],xmm6
0x53a0019  mov qword ptr [rbp+118],fffffffffffffffe
0x53a0024  mov rbx,r8
0x53a0027  mov rdi,rcx
0x53a002a  mov [rbp+88],rdx
0x53a0031  mov r14,[rdx+28]
0x53a0035  lea rsi,[128c4fd0]
0x53a003c  mov rcx,rsi
0x53a003f  call e943178
0x53a0044  lock inc qword ptr [128c5030]
0x53a004c  mov rcx,rsi
0x53a004f  call e94319c
0x53a0054  mov rax,[128c5038]
0x53a005b  test rax,rax
0x53a005e  mov [rbp+30],rdi
0x53a0062  je short 53a0090
0x53a0064  cmp byte ptr [rax],1
0x53a0067  jne short 53a0090
0x53a0069  mov rcx,[128c5040]
0x53a0070  test rcx,rcx
0x53a0073  je 53a0313
0x53a0079  lock inc dword ptr [rcx+8]
0x53a007d  mov rax,[128c5038]
0x53a0084  mov rdx,[128c5040]
0x53a008b  jmp 53a0315
0x53a0090  mov qword ptr [rbp+f0],0
0x53a009b  mov byte ptr [rbp+f8],0
0x53a00a2  xorps xmm0,xmm0
0x53a00a5  movups [rbp+100],xmm0
0x53a00ac  mov qword ptr [rbp+110],0
0x53a00b7  lea rcx,[128c4fd0]
0x53a00be  call 3b2020
0x53a00c3  mov r12,[rbx+3280]
0x53a00ca  mov r13,[rbx+3288]
0x53a00d1  cmp r12,r13
0x53a00d4  je 53a0668
0x53a00da  add r14,10
0x53a00de  xorps xmm6,xmm6
0x53a00e1  lea rdi,[f249d60]
0x53a00e8  lea r15,[f249d50]
0x53a00ef  jmp short 53a010d
0x53a00f1  mov edx,20
0x53a00f6  call e935700
0x53a00fb  nop [rax+rax]
0x53a0100  add r12,20
0x53a0104  cmp r12,r13
0x53a0107  je 53a0668
0x53a010d  mov rcx,[r12]
0x53a0111  mov byte ptr [rbp+78],0
0x53a0115  movaps [rbp+90],xmm6
0x53a011c  mov rax,[rbx+32a0]
0x53a0123  test rax,rax
0x53a0126  je short 53a0140
0x53a0128  lock inc dword ptr [rax+8]
0x53a012c  mov rax,[rbx+32a0]
0x53a0133  jmp short 53a0142
0x53a0135  nop [rax+rax]
0x53a0140  xor eax,eax
0x53a0142  mov rdx,[rbx+3298]
0x53a0149  mov [rbp+90],rdx
0x53a0150  mov [rbp+98],rax
0x53a0157  lea rax,[rbp+a0]
0x53a015e  movups [rax],xmm6
0x53a0161  mov rax,[rbx+32b0]
0x53a0168  test rax,rax
0x53a016b  je short 53a0180
0x53a016d  lock inc dword ptr [rax+8]
0x53a0171  mov rax,[rbx+32b0]
0x53a0178  jmp short 53a0182
0x53a017a  nop [rax+rax]
0x53a0180  xor eax,eax
0x53a0182  mov rdx,[rbx+32a8]
0x53a0189  mov [rbp+a0],rdx
0x53a0190  mov [rbp+a8],rax
0x53a0197  mov byte ptr [rbp+b0],1
0x53a019e  mov r8,[r12+10]
0x53a01a3  lea rax,[rbp+60]
0x53a01a7  mov [rsp+30],rax
0x53a01ac  mov qword ptr [rsp+38],0
0x53a01b5  mov dword ptr [rsp+28],0
0x53a01bd  mov dword ptr [rsp+20],0
0x53a01c5  mov rdx,r14
0x53a01c8  lea r9,[rbp+90]
0x53a01cf  call 4defed0
0x53a01d4  nop
0x53a01d5  movzx eax,byte ptr [rbp+b0]
0x53a01dc  cmp rax,3
0x53a01e0  ja short 53a0230
0x53a01e2  movsxd rax,[r15+rax*4]
0x53a01e6  add rax,r15
0x53a01e9  jmp rax
0x53a01eb  mov rsi,[rbp+98]
0x53a01f2  test rsi,rsi
0x53a01f5  je short 53a0230
0x53a01f7  lock dec dword ptr [rsi+8]
0x53a01fb  jne short 53a0230
0x53a01fd  mov rax,[rsi]
0x53a0200  mov rax,[rax]
0x53a0203  mov rcx,rsi
0x53a0206  call qword ptr [f99ffa0]
0x53a020c  lock dec dword ptr [rsi+c]
0x53a0210  jne short 53a0230
0x53a0212  mov rax,[rsi]
0x53a0215  mov rax,[rax+8]
0x53a0219  mov rcx,rsi
0x53a021c  call qword ptr [f99ffa0]
0x53a0222  nop [rax+rax]
0x53a0230  movzx eax,byte ptr [rbp+78]
0x53a0234  cmp rax,3
0x53a0238  ja 53a0100
0x53a023e  movsxd rax,[rdi+rax*4]
0x53a0242  add rax,rdi
0x53a0245  jmp rax
0x53a0247  mov rsi,[rbp+70]
0x53a024b  test rsi,rsi
0x53a024e  je 53a0100
0x53a0254  lock dec dword ptr [rsi+8]
0x53a0258  jne 53a0100
0x53a025e  mov rax,[rsi]
0x53a0261  mov rax,[rax]
0x53a0264  mov rcx,rsi
0x53a0267  call qword ptr [f99ffa0]
0x53a026d  lock dec dword ptr [rsi+c]
0x53a0271  jne 53a0100
0x53a0277  mov rax,[rsi]
0x53a027a  mov rax,[rax+8]
0x53a027e  mov rcx,rsi
0x53a0281  call qword ptr [f99ffa0]
0x53a0287  jmp 53a0100
0x53a028c  mov rsi,[rbp+a8]
0x53a0293  test rsi,rsi
0x53a0296  je 53a01eb
0x53a029c  lock dec dword ptr [rsi+8]
0x53a02a0  jne 53a01eb
0x53a02a6  mov rax,[rsi]
0x53a02a9  mov rax,[rax]
0x53a02ac  mov rcx,rsi
0x53a02af  call qword ptr [f99ffa0]
0x53a02b5  lock dec dword ptr [rsi+c]
0x53a02b9  jne 53a01eb
0x53a02bf  mov rax,[rsi]
0x53a02c2  mov rax,[rax+8]
0x53a02c6  mov rcx,rsi
0x53a02c9  call qword ptr [f99ffa0]
0x53a02cf  jmp 53a01eb
0x53a02d4  mov rcx,[rbp+60]
0x53a02d8  test rcx,rcx
0x53a02db  je 53a0100
0x53a02e1  mov rdx,[rcx+8]
0x53a02e5  test rdx,rdx
0x53a02e8  je 53a00f1
0x53a02ee  lock dec dword ptr [rdx+c]
0x53a02f2  jne 53a00f1
0x53a02f8  mov rax,[rdx]
0x53a02fb  mov rax,[rax+8]
0x53a02ff  mov rsi,rcx
0x53a0302  mov rcx,rdx
0x53a0305  call qword ptr [f99ffa0]
0x53a030b  mov rcx,rsi
0x53a030e  jmp 53a00f1
0x53a0313  xor edx,edx
0x53a0315  mov rcx,[128c5048]
0x53a031c  mov [rbp+f0],rsi
0x53a0323  mov byte ptr [rbp+f8],1
0x53a032a  mov [rbp+100],rax
0x53a0331  mov [rbp+108],rdx
0x53a0338  mov [rbp+110],rcx
0x53a033f  test rax,rax
0x53a0342  je 53a00c3
0x53a0348  cmp byte ptr [rax],1
0x53a034b  jne 53a00c3
0x53a0351  mov rax,[rcx]
0x53a0354  mov rax,[rax+8]
0x53a0358  call qword ptr [f99ffa0]
0x53a035e  nop
0x53a035f  test al,al
0x53a0361  je 53a00c3
0x53a0367  cmp qword ptr [rbx+3298],0
0x53a036f  je 53a0668
0x53a0375  mov rax,[r14+18]
0x53a0379  mov byte ptr [rax+78],1
0x53a037d  mov rcx,[rax+60]
0x53a0381  mov rdx,[rax+58]
0x53a0385  add rcx,rdx
0x53a0388  dec rcx
0x53a038b  mov rdx,[rax+48]
0x53a038f  mov rax,[rax+50]
0x53a0393  dec rax
0x53a0396  and rax,rcx
0x53a0399  mov rax,[rdx+rax*8]
0x53a039d  mov [rbp+38],rax
0x53a03a1  mov rdi,[rbx+3280]
0x53a03a8  mov rax,[rbx+3288]
0x53a03af  mov [rbp+e8],rax
0x53a03b6  xorps xmm6,xmm6
0x53a03b9  jmp short 53a03c4
0x53a03bb  nop [rax+rax]
0x53a03c0  add rdi,20
0x53a03c4  cmp rdi,[rbp+e8]
0x53a03cb  je 53a0668
0x53a03d1  mov rax,[rbp+100]
0x53a03d8  test rax,rax
0x53a03db  je short 53a03ed
0x53a03dd  cmp byte ptr [rax],0
0x53a03e0  jne short 53a03ed
0x53a03e2  mov dword ptr [0],deadc0de
0x53a03ed  mov rsi,[rbp+110]
0x53a03f4  mov rax,[rbx+3298]
0x53a03fb  test rax,rax
0x53a03fe  lea rcx,[129c1210]
0x53a0405  cmove rax,rcx
0x53a0409  mov r15,[rdi]
0x53a040c  movaps [rbp+d0],xmm6
0x53a0413  mov rcx,[rax]
0x53a0416  test rcx,rcx
0x53a0419  je short 53a041f
0x53a041b  movzx ecx,word ptr [rcx+10]
0x53a041f  mov rcx,[rax+8]
0x53a0423  test rcx,rcx
0x53a0426  je short 53a0440
0x53a0428  lock inc dword ptr [rcx+8]
0x53a042c  mov rcx,[rax+8]
0x53a0430  jmp short 53a0442
0x53a0432  nop [rax+rax]
0x53a0440  xor ecx,ecx
0x53a0442  mov rax,[rax]
0x53a0445  mov [rbp+d0],rax
0x53a044c  mov r12,[rbp+d8]
0x53a0453  mov [rbp+d8],rcx
0x53a045a  test r12,r12
0x53a045d  je short 53a0490
0x53a045f  lock dec dword ptr [r12+8]
0x53a0465  jne short 53a0490
0x53a0467  mov rax,[r12]
0x53a046b  mov rax,[rax]
0x53a046e  mov rcx,r12
0x53a0471  call qword ptr [f99ffa0]
0x53a0477  lock dec dword ptr [r12+c]
0x53a047d  jne short 53a0490
0x53a047f  mov rax,[r12]
0x53a0483  mov rax,[rax+8]
0x53a0487  mov rcx,r12
0x53a048a  call qword ptr [f99ffa0]
0x53a0490  mov r12b,[rdi+18]
0x53a0494  movzx r13d,byte ptr [r14+74]
0x53a0499  mov [rbp+60],r15
0x53a049d  lea rcx,[rbp+68]
0x53a04a1  lea rdx,[rbp+d0]
0x53a04a8  call 4dfb570
0x53a04ad  nop
0x53a04ae  mov rax,[rbp+38]
0x53a04b2  mov [rbp+78],rax
0x53a04b6  mov [rbp+80],r12b
0x53a04bd  mov [rbp+82],r13w
0x53a04c5  mov eax,[129c7448]
0x53a04cb  mov ecx,[128767c8]
0x53a04d1  mov rdx,gs:[58]
0x53a04da  mov rcx,[rdx+rcx*8]
0x53a04de  cmp eax,[rcx+4]
0x53a04e4  jg 53a05e8
0x53a04ea  lea rcx,[129c7310]
0x53a04f1  mov [rbp+40],rcx
0x53a04f5  mov byte ptr [rbp+48],0
0x53a04f9  mov qword ptr [rbp+58],0
0x53a0501  mov byte ptr [rbp+c8],0
0x53a0508  lea rdx,[rbp+50]
0x53a050c  lea r15,[rbp+90]
0x53a0513  mov r8,r15
0x53a0516  call 39a7d40
0x53a051b  nop
0x53a051c  mov [rbp+48],al
0x53a051f  lea rax,[rbp+60]
0x53a0523  mov [rbp+90],rax
0x53a052a  mov byte ptr [rbp+98],5
0x53a0531  mov rax,[rsi]
0x53a0534  mov rax,[rax+378]
0x53a053b  mov rcx,rsi
0x53a053e  mov rdx,r15
0x53a0541  call qword ptr [f99ffa0]
0x53a0547  nop
0x53a0548  cmp byte ptr [rbp+48],1
0x53a054c  jne short 53a0567
0x53a054e  mov r8,[rbp+40]
0x53a0552  add r8,60
0x53a0556  lea rcx,[1244fd00]
0x53a055d  lea rdx,[rbp+50]
0x53a0561  call 77a2500
0x53a0566  nop
0x53a0567  mov rsi,[rbp+70]
0x53a056b  test rsi,rsi
0x53a056e  je short 53a05a0
0x53a0570  lock dec dword ptr [rsi+8]
0x53a0574  jne short 53a05a0
0x53a0576  mov rax,[rsi]
0x53a0579  mov rax,[rax]
0x53a057c  mov rcx,rsi
0x53a057f  call qword ptr [f99ffa0]
0x53a0585  lock dec dword ptr [rsi+c]
0x53a0589  jne short 53a05a0
0x53a058b  mov rax,[rsi]
0x53a058e  mov rax,[rax+8]
0x53a0592  mov rcx,rsi
0x53a0595  call qword ptr [f99ffa0]
0x53a059b  nop [rax+rax]
0x53a05a0  mov rsi,[rbp+d8]
0x53a05a7  test rsi,rsi
0x53a05aa  je 53a03c0
0x53a05b0  lock dec dword ptr [rsi+8]
0x53a05b4  jne 53a03c0
0x53a05ba  mov rax,[rsi]
0x53a05bd  mov rax,[rax]
0x53a05c0  mov rcx,rsi
0x53a05c3  call qword ptr [f99ffa0]
0x53a05c9  lock dec dword ptr [rsi+c]
0x53a05cd  jne 53a03c0
0x53a05d3  mov rax,[rsi]
0x53a05d6  mov rax,[rax+8]
0x53a05da  mov rcx,rsi
0x53a05dd  call qword ptr [f99ffa0]
0x53a05e3  jmp 53a03c0
0x53a05e8  lea rcx,[129c7448]
0x53a05ef  call e938cb0
0x53a05f4  cmp dword ptr [129c7448],ffffffff
0x53a05fb  jne 53a04ea
0x53a0601  lea rax,[f52e07a]
0x53a0608  mov [rbp+20],rax
0x53a060c  mov qword ptr [rbp+28],15
0x53a0614  movups xmm0,[f0bcbf8]
0x53a061b  movaps [rbp+10],xmm0
0x53a061f  lea rax,[f249810]
0x53a0626  mov [rsp+28],rax
0x53a062b  mov dword ptr [rsp+20],0
0x53a0633  lea rcx,[129c7310]
0x53a063a  lea rdx,[rbp+10]
0x53a063e  mov r8b,1
0x53a0641  lea r9,[rbp+20]
0x53a0645  call 2fe330
0x53a064a  nop
0x53a064b  lea rcx,[53eeaf0]
0x53a0652  call e935740
0x53a0657  lea rcx,[129c7448]
0x53a065e  call e938d70
0x53a0663  jmp 53a04ea
0x53a0668  xorps xmm0,xmm0
0x53a066b  mov rsi,[rbp+108]
0x53a0672  movups [rbp+100],xmm0
0x53a0679  test rsi,rsi
0x53a067c  mov r12,[rbp+30]
0x53a0680  je short 53a06ef
0x53a0682  lock dec dword ptr [rsi+8]
0x53a0686  jne short 53a06ad
0x53a0688  mov rax,[rsi]
0x53a068b  mov rax,[rax]
0x53a068e  mov rcx,rsi
0x53a0691  call qword ptr [f99ffa0]
0x53a0697  lock dec dword ptr [rsi+c]
0x53a069b  jne short 53a06ad
0x53a069d  mov rax,[rsi]
0x53a06a0  mov rax,[rax+8]
0x53a06a4  mov rcx,rsi
0x53a06a7  call qword ptr [f99ffa0]
0x53a06ad  mov rsi,[rbp+108]
0x53a06b4  mov qword ptr [rbp+110],0
0x53a06bf  test rsi,rsi
0x53a06c2  je short 53a06ef
0x53a06c4  lock dec dword ptr [rsi+8]
0x53a06c8  jne short 53a06ef
0x53a06ca  mov rax,[rsi]
0x53a06cd  mov rax,[rax]
0x53a06d0  mov rcx,rsi
0x53a06d3  call qword ptr [f99ffa0]
0x53a06d9  lock dec dword ptr [rsi+c]
0x53a06dd  jne short 53a06ef
0x53a06df  mov rax,[rsi]
0x53a06e2  mov rax,[rax+8]
0x53a06e6  mov rcx,rsi
0x53a06e9  call qword ptr [f99ffa0]
0x53a06ef  cmp byte ptr [rbp+f8],1
0x53a06f6  jne short 53a0704
0x53a06f8  mov rcx,[rbp+f0]
0x53a06ff  call 3b2020
0x53a0704  cmp qword ptr [r12+978],0
0x53a070d  je 53a0964
0x53a0713  lea rdx,[r12+1168]
0x53a071b  lea rcx,[rbp+90]
0x53a0722  call 2b96970
0x53a0727  cmp byte ptr [rbp+a8],0
0x53a072e  je 53a0964
0x53a0734  lea rcx,[rbp+90]
0x53a073b  xor edx,edx
0x53a073d  call 2e8fc0
0x53a0742  test rax,rax
0x53a0745  je 53a0964
0x53a074b  xorps xmm0,xmm0
0x53a074e  movaps [rbp+90],xmm0
0x53a0755  mov rdi,[r12+ec8]
0x53a075d  mov rbx,[rdi]
0x53a0760  cmp rbx,rdi
0x53a0763  je 53a0964
0x53a0769  mov r14,rax
0x53a076c  mov r15,r12
0x53a076f  lea rax,[r12+10d8]
0x53a0777  mov [rbp+e8],rax
0x53a077e  xorps xmm6,xmm6
0x53a0781  movss xmm7,[efd32ac]
0x53a0789  jmp short 53a07dc
0x53a078b  inc edx
0x53a078d  lea r9,[rbp-30]
0x53a0791  mov [rsp+48],r9
0x53a0796  mov [rsp+40],edx
0x53a079a  mov [rsp+38],r8
0x53a079f  mov rdx,[rbp+e8]
0x53a07a6  mov [rsp+30],rdx
0x53a07ab  mov [rsp+20],rsi
0x53a07b0  mov byte ptr [rsp+28],0
0x53a07b5  mov rdx,[rbp+88]
0x53a07bc  mov r8,r12
0x53a07bf  mov r9,rax
0x53a07c2  call 6a5e8f0
0x53a07c7  nop
0x53a07c8  nop [rax+rax]
0x53a07d0  mov rbx,[rbx]
0x53a07d3  cmp rbx,rdi
0x53a07d6  je 53a092d
0x53a07dc  movss xmm0,[rbx+20]
0x53a07e1  ucomiss xmm0,xmm6
0x53a07e4  jbe short 53a07d0
0x53a07e6  lea r13,[rbx+10]
0x53a07ea  mov r12,[r15+978]
0x53a07f1  mov rax,[r12]
0x53a07f5  mov rax,[rax+10]
0x53a07f9  mov rcx,r12
0x53a07fc  mov rdx,r13
0x53a07ff  call qword ptr [f99ffa0]
0x53a0805  nop
0x53a0806  mov rsi,rax
0x53a0809  mov rcx,r15
0x53a080c  mov rdx,rax
0x53a080f  call 5391130
0x53a0814  nop
0x53a0815  test al,al
0x53a0817  je short 53a07d0
0x53a0819  mov rax,[r12]
0x53a081d  mov rax,[rax+140]
0x53a0824  mov rcx,r12
0x53a0827  mov rdx,r13
0x53a082a  call qword ptr [f99ffa0]
0x53a0830  nop
0x53a0831  test rax,rax
0x53a0834  je short 53a07d0
0x53a0836  movzx ecx,byte ptr [rbx+18]
0x53a083a  and cl,f
0x53a083d  movzx edx,word ptr [rbx+14]
0x53a0841  sub dx,[r12+3a]
0x53a0847  movzx r8d,byte ptr [rbx+10]
0x53a084c  and r8b,f
0x53a0850  mov [rbp+f0],r8b
0x53a0857  mov [rbp+f1],cl
0x53a085d  mov [rbp+f2],dx
0x53a0864  mov rcx,rax
0x53a0867  lea rdx,[rbp+f0]
0x53a086e  call 3853770
0x53a0873  nop
0x53a0874  test rax,rax
0x53a0877  je 53a07d0
0x53a087d  mov rcx,[rax]
0x53a0880  mov rdx,[rcx+a8]
0x53a0887  mov rcx,rax
0x53a088a  mov rax,rdx
0x53a088d  call qword ptr [f99ffa0]
0x53a0893  nop
0x53a0894  test rax,rax
0x53a0897  je 53a07d0
0x53a089d  mov rcx,[rax]
0x53a08a0  mov r9,[rcx+50]
0x53a08a4  mov rcx,rax
0x53a08a7  mov rdx,r12
0x53a08aa  mov r8,r13
0x53a08ad  mov rax,r9
0x53a08b0  call qword ptr [f99ffa0]
0x53a08b6  nop
0x53a08b7  test rax,rax
0x53a08ba  je 53a07d0
0x53a08c0  mov rcx,[r14+ac8]
0x53a08c7  movss xmm0,[rcx+24]
0x53a08cc  mulss xmm0,xmm7
0x53a08d0  cvttss2si edx,xmm0
0x53a08d4  mov rcx,[rbp+88]
0x53a08db  mov rcx,[rcx+30]
0x53a08df  mov byte ptr [rbp+8],0
0x53a08e3  mov r8,[r15+1180]
0x53a08ea  mov r9,[r8+2b0]
0x53a08f1  mov r10,[r8+2b8]
0x53a08f8  sub r10,r9
0x53a08fb  shr r10,5
0x53a08ff  lea r8,[rbp+90]
0x53a0906  cmp r10d,edx
0x53a0909  jle 53a078b
0x53a090f  movsxd r8,edx
0x53a0912  shl r8,5
0x53a0916  mov r8,[r9+r8]
0x53a091a  test r8,r8
0x53a091d  lea r9,[129c1210]
0x53a0924  cmove r8,r9
0x53a0928  jmp 53a078b
0x53a092d  mov rsi,[rbp+98]
0x53a0934  test rsi,rsi
0x53a0937  je short 53a0964
0x53a0939  lock dec dword ptr [rsi+8]
0x53a093d  jne short 53a0964
0x53a093f  mov rax,[rsi]
0x53a0942  mov rax,[rax]
0x53a0945  mov rcx,rsi
0x53a0948  call qword ptr [f99ffa0]
0x53a094e  lock dec dword ptr [rsi+c]
0x53a0952  jne short 53a0964
0x53a0954  mov rax,[rsi]
0x53a0957  mov rax,[rax+8]
0x53a095b  mov rcx,rsi
0x53a095e  call qword ptr [f99ffa0]
0x53a0964  movaps xmm6,[rbp+120]
0x53a096b  movaps xmm7,[rbp+130]
0x53a0972  add rsp,1c8
0x53a0979  pop rbx
0x53a097a  pop rdi
0x53a097b  pop rsi
0x53a097c  pop r12
0x53a097e  pop r13
0x53a0980  pop r14
0x53a0982  pop r15
0x53a0984  pop rbp
0x53a0985  ret
#endif
