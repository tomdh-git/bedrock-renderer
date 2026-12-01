// LIFT 0x4de83f0 size 0x3ab 1.26.62.01 sub_4de83f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de83f0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native::helpers {

extern "C" void sub_75b60();
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_ab0c50(void* dest_ptr, void* src_ptr);

LIFT_FN(sub_4de83f0, "sub_4de83f0", 0x4de83f0, sub_4de83f0, nullptr);

// Layout assertions (offsetof checks for every field read or written)
static_assert(offsetof(sub_4de83f0_rcx, header) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_4de83f0_rcx, field_20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_4de83f0_rcx, field_24) == 0x24, "rcx+0x24");
static_assert(offsetof(sub_4de83f0_rcx, field_28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_4de83f0_rcx, type) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_4de83f0_rcx, field_38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_4de83f0_rcx, field_39) == 0x39, "rcx+0x39");
static_assert(offsetof(sub_4de83f0_rcx, ref_ptr) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_4de83f0_rcx, byte_50) == 0x50, "rcx+0x50");

static_assert(offsetof(sub_4de83f0_rdx, vtable) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_4de83f0_rdx, ref_obj) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_4de83f0_rdx, field_10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_4de83f0_rdx, field_14) == 0x14, "rdx+0x14");
static_assert(offsetof(sub_4de83f0_rdx, field_18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_4de83f0_rdx, data_ptr) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_4de83f0_rdx, field_28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_4de83f0_rdx, type) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_4de83f0_rdx, field_38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_4de83f0_rdx, field_39) == 0x39, "rdx+0x39");
static_assert(offsetof(sub_4de83f0_rdx, ref_data) == 0x40, "rdx+0x40");
static_assert(offsetof(sub_4de83f0_rdx, ref_weak) == 0x48, "rdx+0x48");
static_assert(offsetof(sub_4de83f0_rdx, byte_50) == 0x50, "rdx+0x50");
static_assert(offsetof(sub_4de83f0_rdx, str_a) == 0x1b0, "rdx+0x1b0");
static_assert(offsetof(sub_4de83f0_rdx, str_b) == 0x1c0, "rdx+0x1c0");
static_assert(offsetof(sub_4de83f0_rdx, field_1d0) == 0x1d0, "rdx+0x1d0");
static_assert(offsetof(sub_4de83f0_rdx, blob_1d8) == 0x1d8, "rdx+0x1d8");
static_assert(offsetof(sub_4de83f0_rdx, blob_1e8) == 0x1e8, "rdx+0x1e8");
static_assert(offsetof(sub_4de83f0_rdx, blob_1f8) == 0x1f8, "rdx+0x1f8");
static_assert(offsetof(sub_4de83f0_rdx, blob_208) == 0x208, "rdx+0x208");
static_assert(offsetof(sub_4de83f0_rdx, blob_218) == 0x218, "rdx+0x218");
static_assert(offsetof(sub_4de83f0_rdx, blob_228) == 0x228, "rdx+0x228");
static_assert(offsetof(sub_4de83f0_rdx, buf_start) == 0x248, "rdx+0x248");
static_assert(offsetof(sub_4de83f0_rdx, buf_end) == 0x250, "rdx+0x250");

static_assert(offsetof(sub_4de83f0_r14, vtable) == 0x0, "r14+0x0");
static_assert(offsetof(sub_4de83f0_r14, ref_obj) == 0x8, "r14+0x8");
static_assert(offsetof(sub_4de83f0_r14, field_10) == 0x10, "r14+0x10");
static_assert(offsetof(sub_4de83f0_r14, field_14) == 0x14, "r14+0x14");
static_assert(offsetof(sub_4de83f0_r14, field_18) == 0x18, "r14+0x18");
static_assert(offsetof(sub_4de83f0_r14, str_a) == 0x1b0, "r14+0x1b0");
static_assert(offsetof(sub_4de83f0_r14, str_b) == 0x1c0, "r14+0x1c0");
static_assert(offsetof(sub_4de83f0_r14, field_1d0) == 0x1d0, "r14+0x1d0");
static_assert(offsetof(sub_4de83f0_r14, blob_1d8) == 0x1d8, "r14+0x1d8");
static_assert(offsetof(sub_4de83f0_r14, blob_1e8) == 0x1e8, "r14+0x1e8");
static_assert(offsetof(sub_4de83f0_r14, blob_1f8) == 0x1f8, "r14+0x1f8");
static_assert(offsetof(sub_4de83f0_r14, blob_208) == 0x208, "r14+0x208");
static_assert(offsetof(sub_4de83f0_r14, blob_218) == 0x218, "r14+0x218");
static_assert(offsetof(sub_4de83f0_r14, blob_228) == 0x228, "r14+0x228");
static_assert(offsetof(sub_4de83f0_r14, buf_range) == 0x248, "r14+0x248");
static_assert(offsetof(sub_4de83f0_r14, buf_end_computed) == 0x258, "r14+0x258");

static_assert(offsetof(sub_4de83f0_rax, vtable) == 0x0, "rax+0x0");
static_assert(offsetof(sub_4de83f0_rax, strong_refs) == 0x8, "rax+0x8");
static_assert(offsetof(sub_4de83f0_rax, weak_refs) == 0xc, "rax+0xc");

static_assert(offsetof(sub_4de83f0_rdi, vtable) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_4de83f0_rdi, strong_refs) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_4de83f0_rdi, weak_refs) == 0xc, "rdi+0xc");
static_assert(offsetof(sub_4de83f0_rdi, field_27) == 0x27, "rdi+0x27");

static_assert(offsetof(sub_4de83f0_rsp, slot_50) == 0x50, "rsp+0x50");

// Verbatim call instructions from the disassembly of [0x4de83f0, 0x4de879b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4de8492  call 0xAB0C50
0x4de84e1  call qword ptr [0xF99FFA0]
0x4de84f7  call qword ptr [0xF99FFA0]
0x4de855d  call qword ptr [0xF99FFA0]
0x4de8573  call qword ptr [0xF99FFA0]
0x4de8676  call qword ptr [0xF99FFA0]
0x4de86ab  call qword ptr [0xF99FFA0]
0x4de86f1  call 0xEEC6DE0
0x4de8737  call qword ptr [0xF99FFA0]
0x4de874d  call qword ptr [0xF99FFA0]
0x4de8779  call 0x9BC830
0x4de8787  call 0x9BC830
0x4de8794  call 0x75B60
#endif

namespace {

using dtor_fn = void (*)(void*);
using dealloc_fn = void (*)(void*);
using alloc_fn = void* (*)(void*, std::uint64_t);

// Allocator helper: reads the allocator context at [0x1233E1A8], takes the
// function pointer at *(*context + 8), and calls it as func(context, size).
// Matches `mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]`.
static void* do_alloc(void* context, std::uint64_t size) {
    void** context_ptr = reinterpret_cast<void**>(context);
    void* func = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(context_ptr) + 8);
    return reinterpret_cast<alloc_fn>(func)(context, size);
}

[[noreturn]] void noreturn_stl() {
    // block 37: noreturn error path (sub_75b60 boundary)
    sub_75b60();
    for (;;) {}
}

void release_ref_obj(void* obj) {
    // Blocks 10-12 / 16-18 / 31-33: strong decrement; if it hits zero, run destructor
    // via vtable slot [0] (RAX preloaded: mov rax,[rdi]; mov rax,[rax]), then weak
    // decrement; if it hits zero, run deallocator via vtable slot [8]
    // (RAX preloaded: mov rax,[rdi]; mov rax,[rax+8]).
    if (obj == nullptr) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(obj) + 0x8)) == 0) {
        void** vt = reinterpret_cast<void**>(*reinterpret_cast<void**>(obj));
        dtor_fn dtor = reinterpret_cast<dtor_fn>(vt[0]);
        dtor(obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(obj) + 0xC)) == 0) {
            dealloc_fn dealloc = reinterpret_cast<dealloc_fn>(vt[1]);
            dealloc(obj);
        }
    }
}

} // namespace

void* sub_4de83f0(void* dest, void* src) {
    sub_4de83f0_rdx* a1 = static_cast<sub_4de83f0_rdx*>(src);
    sub_4de83f0_r14* a0 = static_cast<sub_4de83f0_r14*>(dest);
    sub_4de83f0_rcx* rcx_dest = static_cast<sub_4de83f0_rcx*>(dest);
    std::uint8_t* r14_cur = reinterpret_cast<std::uint8_t*>(a0);
    void* rax_val = nullptr;
    void* rdi = nullptr;
    void* rbx_val = nullptr;
    std::int64_t rdi_diff = 0;
    std::uint64_t rdi_end = 0;
    void* rdx_src = nullptr;
    std::int64_t rdi_diff2 = 0;
    void* rcx_tmp = nullptr;
    void* heap_ctx = nullptr;

    // 0x4de83f0..0x4de8427: basic block 0
    rcx_dest->header[0] = 0;
    rcx_dest->header[1] = 0;
    rcx_dest->type = 0xFF;
    std::uint8_t al = a1->type;
    std::uint32_t ecx = static_cast<std::uint32_t>(al);

    // 0x4de8427..0x4de842b: basic block 1
    if (ecx == 0) goto L_0x4de844f;

    // 0x4de842b..0x4de8435: basic block 2
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx_dest) + 0x20) =
        reinterpret_cast<std::uint64_t>(a1->data_ptr);
    goto L_0x4de844f;

L_0x4de844f:
    // 0x4de844f..0x4de8453: basic block 5
    rcx_dest->type = al;

    if (ecx > 1) goto L_0x4de8435;
    goto L_0x4de8453;

L_0x4de8435:
    // 0x4de8435..0x4de843a: basic block 3
    if (ecx != 2) goto L_0x4de8453;

    // 0x4de843a..0x4de844f: basic block 4
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx_dest) + 0x20) =
        *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 0x20);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx_dest) + 0x24) =
        *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 0x24);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rcx_dest) + 0x28) =
        *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 0x28);
    goto L_0x4de844f;

L_0x4de8453:
    // 0x4de8453..0x4de846f: basic block 6
    al = a1->field_38;
    rcx_dest->field_38 = al;
    al = a1->field_39;
    rcx_dest->field_39 = al;
    rcx_dest->ref_ptr[0] = 0;
    rcx_dest->ref_ptr[1] = 0;

    if (a1->ref_weak == nullptr) goto L_0x4de8483;

    // 0x4de846f..0x4de8483: basic block 7
    rax_val = a1->ref_data;
    rcx_dest->ref_ptr[0] = reinterpret_cast<std::uintptr_t>(rax_val);
    rax_val = a1->ref_weak;
    rcx_dest->ref_ptr[1] = reinterpret_cast<std::uintptr_t>(rax_val);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        static_cast<std::uint8_t*>(rax_val) + 0xC));

L_0x4de8483:
    // 0x4de8483..0x4de84b3: basic block 8
    rbx_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0x50);
    // 0x4de8492  call 0xAB0C50  (release old content at dest+0x50, direct callee sub_ab0c50)
    sub_ab0c50(rbx_val, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a1) + 0x50));
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1B0) = 0;
    rax_val = a1->str_a[1];   // str_b subsumed by str_a[1] at +0x1b8
    if (rax_val == nullptr) goto L_0x4de84ff;

    // 0x4de84b3..0x4de84d2: basic block 9
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        static_cast<std::uint8_t*>(rax_val) + 0x8));
    rdi = *reinterpret_cast<void**>(r14_cur + 0x1B8);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1B0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1B0);
    if (rdi == nullptr) goto L_0x4de8518;

    // 0x4de84d2..0x4de84d8: basic block 10
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(rdi) + 0x8)) != 0)
        goto L_0x4de8518;

    // 0x4de84d8..0x4de84ed: basic block 11
    {
        void** vt0 = reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        dtor_fn dtor = reinterpret_cast<dtor_fn>(vt0[0]);
        dtor(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(rdi) + 0xC)) != 0)
            goto L_0x4de8518;
    }

    // 0x4de84ed..0x4de84ff: basic block 12
    {
        void** vt0 = reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        dealloc_fn dealloc = reinterpret_cast<dealloc_fn>(vt0[1]);
        dealloc(rdi);
    }
    goto L_0x4de8518;

L_0x4de84ff:
    // 0x4de84ff..0x4de8518: basic block 13
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1B0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1B0);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1B8) = 0;

L_0x4de8518:
    // 0x4de8518..0x4de852f: basic block 14
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1C0) = 0;
    rax_val = a1->str_b[1];   // str_c subsumed by str_b[1] at +0x1c8
    if (rax_val == nullptr) goto L_0x4de857b;

    // 0x4de852f..0x4de854e: basic block 15
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        static_cast<std::uint8_t*>(rax_val) + 0x8));
    rdi = *reinterpret_cast<void**>(r14_cur + 0x1C8);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1C0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1C0);
    if (rdi == nullptr) goto L_0x4de8594;

    // 0x4de854e..0x4de8554: basic block 16
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(rdi) + 0x8)) != 0)
        goto L_0x4de8594;

    // 0x4de8554..0x4de8569: basic block 17
    {
        void** vt0 = reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        dtor_fn dtor = reinterpret_cast<dtor_fn>(vt0[0]);
        dtor(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(rdi) + 0xC)) != 0)
            goto L_0x4de8594;
    }

    // 0x4de8569..0x4de857b: basic block 18
    {
        void** vt0 = reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        dealloc_fn dealloc = reinterpret_cast<dealloc_fn>(vt0[1]);
        dealloc(rdi);
    }
    goto L_0x4de8594;

L_0x4de857b:
    // 0x4de857b..0x4de8594: basic block 19
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1C0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1C0);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1C8) = 0;

L_0x4de8594:
    // 0x4de8594..0x4de8635: basic block 20
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1D0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1D0);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1D8) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1D8);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1E8) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1E8);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x1F8) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x1F8);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x208) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x208);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x218) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x218);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x228) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x228);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x236) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x236);
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x248) = 0;
    *reinterpret_cast<std::uint64_t*>(r14_cur + 0x258) = 0;
    rdi = a1->buf_end;
    rdi_diff = reinterpret_cast<std::int64_t>(rdi) -
               reinterpret_cast<std::int64_t>(a1->buf_start);
    if (rdi_diff == 0) goto L_0x4de8700;

    // 0x4de8635..0x4de8658: basic block 21
    rbx_val = reinterpret_cast<void*>(a0);
    if (rdi_diff < 0) { noreturn_stl(); }
    // 0x4de8658..0x4de8661: basic block 22
    if (static_cast<std::uint64_t>(rdi_diff) < 0x1000) goto L_0x4de869a;

    // 0x4de8661..0x4de8689: basic block 23
    {
        std::uint64_t alloc_size = static_cast<std::uint64_t>(rdi_diff) + 0x27;
        heap_ctx = native::gameData<void*>(0x1233E1A8);
        rbx_val = do_alloc(heap_ctx, alloc_size);
        if (rbx_val == nullptr) goto L_0x4de8776;
    }

L_0x4de8689:
    // 0x4de8689..0x4de869a: basic block 24
    {
        void* rax_tmp = rbx_val;
        std::uint64_t rbx_new =
            reinterpret_cast<std::uint64_t>(rbx_val) + 0x27;
        rbx_new &= 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(rbx_val) +
            (rbx_new - reinterpret_cast<std::uint64_t>(rbx_val)) - 8) = rax_tmp;
        rbx_val = reinterpret_cast<void*>(rbx_new);
    }
    goto L_0x4de86be;

L_0x4de869a:
    // 0x4de869a..0x4de86be: basic block 25
    {
        heap_ctx = native::gameData<void*>(0x1233E1A8);
        rbx_val = do_alloc(heap_ctx, static_cast<std::uint64_t>(rdi_diff));
        if (rbx_val == nullptr) goto L_0x4de8784;
    }
    goto L_0x4de86be;

L_0x4de86be:
    // 0x4de86be..0x4de8700: basic block 26
    a0->buf_range[0] = reinterpret_cast<std::uintptr_t>(rbx_val);
    a0->buf_range[1] = reinterpret_cast<std::uintptr_t>(rbx_val);
    rdi_end =
        reinterpret_cast<std::uint64_t>(rdi) +
        reinterpret_cast<std::uint64_t>(rbx_val);
    a0->buf_end_computed = rdi_end;
    rdx_src = a1->buf_start;
    rdi = a1->buf_end;
    rdi_diff2 =
        reinterpret_cast<std::int64_t>(rdi) -
        reinterpret_cast<std::int64_t>(rdx_src);
    native::sub_eec6de0(rbx_val, rdx_src, static_cast<std::uint64_t>(rdi_diff2));
    rdi_end = reinterpret_cast<std::uint64_t>(rdi) +
              reinterpret_cast<std::uint64_t>(rbx_val);
    a0->buf_range[1] = static_cast<std::uintptr_t>(rdi_end);
    goto L_0x4de8700;

L_0x4de8700:
    // 0x4de8700..0x4de8709: basic block 27
    rax_val = a1->ref_obj;
    if (rax_val != nullptr) goto L_0x4de8709;
    rax_val = nullptr;
    goto L_0x4de8715;

L_0x4de8709:
    // 0x4de8709..0x4de8713: basic block 28
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        static_cast<std::uint8_t*>(rax_val) + 0x8));
    rax_val = a1->ref_obj;
    goto L_0x4de8715;

L_0x4de8713:
    // 0x4de8713..0x4de8715: basic block 29
    rax_val = nullptr;

L_0x4de8715:
    // 0x4de8715..0x4de8728: basic block 30
    rcx_tmp = reinterpret_cast<void*>(a1->vtable);
    *reinterpret_cast<void**>(r14_cur) = rcx_tmp;
    rdi = *reinterpret_cast<void**>(r14_cur + 8);
    *reinterpret_cast<void**>(r14_cur + 8) = rax_val;
    if (rdi == nullptr) goto L_0x4de8753;

    // 0x4de8728..0x4de872e: basic block 31
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(rdi) + 0x8)) != 0)
        goto L_0x4de8753;

    // 0x4de872e..0x4de8743: basic block 32
    {
        void** vt0 = reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        dtor_fn dtor = reinterpret_cast<dtor_fn>(vt0[0]);
        dtor(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(rdi) + 0xC)) != 0)
            goto L_0x4de8753;
    }

    // 0x4de8743..0x4de8753: basic block 33
    {
        void** vt0 = reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        dealloc_fn dealloc = reinterpret_cast<dealloc_fn>(vt0[1]);
        dealloc(rdi);
    }
    goto L_0x4de8753;

L_0x4de8753:
    // 0x4de8753..0x4de8776: basic block 34
    a0->field_10 = static_cast<std::uint8_t>(a1->field_10);
    a0->field_14 = static_cast<std::uint8_t>(a1->field_14);
    a0->field_18 = static_cast<std::uint8_t>(a1->field_18);
    return a0;

L_0x4de8776:
    // 0x4de8776..0x4de8784: basic block 35
    sub_9bc830(static_cast<std::uint64_t>(rdi_diff));
    goto L_0x4de8689;

L_0x4de8784:
    // 0x4de8784..0x4de8794: basic block 36
    sub_9bc830(static_cast<std::uint64_t>(rdi_diff2));
    rbx_val = nullptr;
    goto L_0x4de86be;

L_0x4de8794:
    // 0x4de8794..0x4de879b: basic block 37
    noreturn_stl();
}

} // namespace native::helpers
