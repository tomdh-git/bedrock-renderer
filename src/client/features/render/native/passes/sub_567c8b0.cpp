// LIFT 0x567c8b0 size 0x4ec 1.26.62.01 ResourceCache::get twin (sync loader)
#include "sub_567c8b0.h"

#include "client/features/render/native/Lift.h"


#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d050.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/bgfx/sub_bcc0ee0.h"

static_assert(offsetof(native::passes::sub_567c8b0_a0, f98) == 0x98, "sub_567c8b0 a0+0x98 layout assert");

namespace native {
using namespace helpers;
using namespace bgfx;

// ---------------------------------------------------------------------------
// Boundary callees (stl / alloc / os in native_boundary.tsv).
namespace {
native::Boundary<void, void*> sub_82be0("sub_82be0");             // stl: void(void*)
native::Boundary<void, void*, void*> sub_58f330("sub_58f330");     // stl
native::Boundary<void*, std::uint32_t> boundary_sub_9bc830("sub_9bc830");  // alloc: void*(uint32_t)
native::Boundary<void, const char*> sub_e938cb0("sub_e938cb0");    // os
native::Boundary<void, const char*> sub_e935740("sub_e935740");    // os
native::Boundary<void, const char*> sub_e938d70("sub_e938d70");    // os
} // namespace

// ---------------------------------------------------------------------------
// The game calls vtable slots through the CFG guard thunk at [0xF99FFA0]
// (sub_eea6040). Per the lift rules we do not call the thunk: we call the
// function pointer that the original loads into RAX just before each
// `call qword ptr [0xF99FFA0]`, with the same (rcx, rdx, ...) arguments.
// Guard object at 0x1233E1B0: rcx=obj, rdx=u32, fn = obj->vtable[2] (off 0x10).
// Allocator object at 0x1233E1A8: rcx=obj, rdx=u32, fn = obj->vtable[1] (off 0x08).
static inline void* guard_obj_ptr() {
    return reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1B0));
}
static inline void* alloc_obj_ptr() {
    return reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
}
static inline int guard_call_slot2(void* obj, std::uint32_t edx) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<int(__fastcall*)(void*, std::uint32_t)>(vtbl[2])(obj, edx);
}
static inline void* alloc_call_slot1(void* obj, std::uint32_t size) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__fastcall*)(void*, std::uint32_t)>(vtbl[1])(obj, size);
}

// ---------------------------------------------------------------------------
// Refcounted release via the guard thunk: lock dec [obj+8]; if 0 { vtable[0](obj);
// lock dec [obj+0xC]; if 0 { vtable[1](obj); } }. The jne after the first lock dec
// skips BOTH the destructor and the second dec, so the second decrement belongs
// INSIDE the first if.
static inline void release_guard(void* obj) {

    if (obj == nullptr) return;
    volatile long* strong = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(obj) + 8);
    if (_InterlockedDecrement(strong) == 0) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(obj);
        volatile long* weak = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(obj) + 0xC);
        if (_InterlockedDecrement(weak) == 0) {
            void** vtbl2 = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl2[1])(obj);
        }
    }
}

namespace passes {

void* sub_567c8b0(void* a0, void* output, void* key, void* a3,
                  void* p5, void* p6,
                  void* /*p7*/, void* /*p8*/,
                  void* /*p9*/, void* /*p10*/, void* /*p11*/,
                  void* /*p12*/, void* /*p13*/)
{
    // ---- All locals declared before the first label/goto target. ----
    passes::sub_567c8b0_a0* const a0p = static_cast<passes::sub_567c8b0_a0*>(a0);
    passes::sub_567c8b0_key* const kp = static_cast<passes::sub_567c8b0_key*>(key);

    void* const rdi = a3;           // R9 saved (ResourceLoader*)
    void* rbx = key;                // R8 saved (key object)
    void* rsi = output;             // RDX saved (output pointer)
    passes::sub_567c8b0_a0* const r14 = a0p;  // RCX saved (this)
    void* const f98 = a0p->f98;     // a0+0x98 sub-object pointer
    void* r15 = f98;                // R15 = a0+0x98 (reassigned later)
    int r12d = 0;
    std::uint8_t guard_byte = 0;
    void* f98save = nullptr;
    void* guard_obj = guard_obj_ptr();

    // Stack slots
    std::uint8_t out0xA0[0x78] = {0};      // sub_567d280 out, then StringObject dest
    std::uint8_t stack_0x50[0x78] = {0};   // [rbp-0x50] intermediate StringObject copy
    std::uint8_t obj0x28[0x78] = {0};      // [rbp+0x28] sub_567d050 obj / StringObject
    std::uint8_t stack_minus_0x60[16] = {0};// [rbp-0x60] = [rsp+0x20] zeroed 16 bytes
    std::uint8_t view1[16] = {0};          // [rbp+0x120]
    std::uint8_t view2[16] = {0};          // [rbp+0x130]
    std::uint8_t result0x140[16] = {0};// [rbp+0x140]
    std::uint8_t flag0x118 = 0;         // [rbp+0x118]

    // Hash / chain-walk locals (declared here so no goto skips an init)
    std::uint64_t q0 = 0, key_q1 = 0, h = 0, prime = 0, idx = 0;
    void* end_node = nullptr;
    void* bucket_array = nullptr;
    void* node = nullptr;
    void* found_node = nullptr;
    void* node_ptr = nullptr;
    void* write_cursor = nullptr;
    void* write_end = nullptr;
    void* ref = nullptr;
    void* old_val = nullptr;
    void* allocated = nullptr;
    void* rbx_alloc = nullptr;
    void* alloc_data = nullptr;
    void* node_val = nullptr;
    std::uint64_t result_val0 = 0, result_val1 = 0;
    void* rdi2 = nullptr;
    void* node_val2 = nullptr;
    std::uint64_t rax_ret = 0;

    // ------------------------------------------------------------------
    // 0x567c8e0..0x567c8f0: guard-thunk call, result -> r12d
    r12d = guard_call_slot2(guard_obj, 0x30u);

    // ------------------------------------------------------------------
    // 0x567c90a: [rbp+0x167] = r12b (guard result, both paths)
    // 0x567c903: sub_eec59f0(r15); test eax; jne -> 0x567CD38 (mutex fail)
    guard_byte = static_cast<std::uint8_t>(r12d);
    if (sub_eec59f0(f98) != 0) {
        goto L_mutex_fail;   // 0x567c911 -> 0x567CD38
    }
    // 0x567c917: f98save = r15 (mutex success only)
    f98save = f98;

    // 0x567c91e..0x567c929: flag check; je -> 0x567CD43 (flag fail)
    if (r14->fE4 == 0x7FFFFFFFu) {
        goto L_flag_fail;   // 0x567c929 -> 0x567CD43
    }

L_mutex_fail:  // 0x567CD38
    sub_eec5a00(5);
    // 0x567cd42 nop falls into 0x567cd43 flag-fail block
L_flag_fail:   // 0x567CD43
    r14->fE4 = 0x7FFFFFFE;
    sub_eec5a00(6);
    // 0x567cd58 nop falls into 0x567cd59 error path
    goto L_error;

// 0x567cd42..0x567cd54

    // ------------------------------------------------------------------
    // 0x567c92f..0x567c9c1: FNV-1a hash of key bytes 0x08..0x0F, then bucket index
    q0 = kp->q0;          // rax = key->q0 (preserved)
    key_q1 = kp->q1;      // bytes 0x08..0x0F

    h = 0xCBF29CE484222325ULL;
    prime = 0x100000001B3ULL;
    h ^= (key_q1 >> 0)  & 0xFF; h *= prime;   // byte 8
    h ^= (key_q1 >> 8)  & 0xFF; h *= prime;   // byte 9
    h ^= (key_q1 >> 16) & 0xFF; h *= prime;   // byte A
    h ^= (key_q1 >> 24) & 0xFF; h *= prime;   // byte B
    h ^= (key_q1 >> 32) & 0xFF; h *= prime;   // byte C
    h ^= (key_q1 >> 40) & 0xFF; h *= prime;   // byte D
    h ^= (key_q1 >> 48) & 0xFF; h *= prime;   // byte E
    h ^= (key_q1 >> 56) & 0xFF; h *= prime;   // byte F -> final hash

    idx = 0x9E3779B9ULL + (q0 >> 2) + (q0 << 6);
    idx += h;
    idx ^= q0;
    idx &= r14->f70;  // hash mask

    // ------------------------------------------------------------------
    // 0x567c9c5..0x567ca08: hash map chain walk
    end_node = r14->f48;
    bucket_array = r14->f58;
    node = *reinterpret_cast<void**>(reinterpret_cast<char*>(bucket_array) + (idx << 4) + 8);
    found_node = nullptr;

    if (node != end_node) {
        void* const anchor = *reinterpret_cast<void**>(reinterpret_cast<char*>(bucket_array) + (idx << 4));

    L_check_node:  // 0x567c9e7
        if (q0 == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node) + 0x10)) {
            goto L_check_q1;
        }
        goto L_advance;

    L_check_q1:  // 0x567c9ff
        if (key_q1 == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node) + 0x18)) {
            found_node = node;
            goto L_chain_done;
        }
        goto L_advance;

    L_advance:  // 0x567c9f0
        if (node == anchor) {
            goto L_chain_done;
        }
        node = *reinterpret_cast<void**>(reinterpret_cast<char*>(node) + 8);
        if (q0 != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node) + 0x10)) {
            goto L_advance;
        }
        goto L_check_q1;

    L_chain_done:;
    }

    r15 = found_node;   // found_node == nullptr when not found

    // ------------------------------------------------------------------
    // Found path (0x567ca0a..0x567ca91)
    if (found_node != nullptr) {
        // 0x567ca0a..0x567ca1c: sub_567d280(r14, &out0xA0, rbx=key)
        sub_567d280(r14, reinterpret_cast<sub_567d280_rdx*>(&out0xA0[0]),
                    reinterpret_cast<sub_567d280_r8*>(rbx));

        // 0x567ca1d..0x567ca5e: write node value to output buffer, grow if full
        void* const node_ptr = *reinterpret_cast<void**>(&out0xA0[0]);
        void* write_cursor = r14->f88;
        void* const write_end = r14->f90;
        if (write_cursor == write_end) {
            // 0x567ca65: grow path - sub_58f330(r14+0x80, node_ptr+0x20)
            sub_58f330(reinterpret_cast<char*>(r14) + 0x80,
                       reinterpret_cast<char*>(node_ptr) + 0x20);
        } else {
            std::memset(write_cursor, 0, 16);
            void* const ref = *reinterpret_cast<void**>(reinterpret_cast<char*>(node_ptr) + 0x28);
            if (ref != nullptr) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(ref) + 8));
            }
            *reinterpret_cast<std::uint64_t*>(write_cursor) =
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node_ptr) + 0x20);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(write_cursor) + 8) =
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node_ptr) + 0x28);
            r14->f88 = reinterpret_cast<char*>(write_cursor) + 0x10;
        }
        goto L_write_done;
    } else {
        // 0x567ca60: not found
        r12d = 0;
        goto L_converge;
    }

L_write_done:  // 0x567ca76
    // 0x567ca76..0x567ca91: sub_567cf50 + sub_567d9f0
    sub_567cf50(r14, rbx, nullptr);
    r15 = found_node;
    flag0x118 = 1;
    sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x40), r15);
    goto L_converge;

L_converge:  // 0x567ca92: second sub_567d280 call (both paths converge)
    // 0x567ca92..0x567caa5: sub_567d280(r14, &out0xA0, rbx=key)
    sub_567d280(r14, reinterpret_cast<sub_567d280_rdx*>(&out0xA0[0]),
                reinterpret_cast<sub_567d280_r8*>(rbx));
// 0x567caac..0x567cab3
    r15 = *reinterpret_cast<void**>(&out0xA0[0]);   // r15 = node ptr
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);  // rbx = node->f20 (value)
    if (rbx == nullptr) {
        // 0x567CC38: allocate new node
        goto L_alloc;
    }
    // 0x567cab9: [r15+0x30] = 1; rbx = [rbx] (next)
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0x30) = 1;
    goto L_next;

L_next:  // 0x567cabe: rbx = [rbx] (next)
    rbx = *reinterpret_cast<void**>(rbx);
    if (rbx == nullptr) {
        // 0x567CAF5: build job object via sub_567d050
        goto L_buildjob;
    }

    // 0x567cac6..0x567cae5: TLS / security check
    {
        const std::uint32_t g = native::gameData<std::uint32_t>(0x129CA5E0);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_error;
        }
    }

L_loopcheck:  // 0x567caeb
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x10) != 0) {
        goto L_unlock;
    }
    goto L_buildjob;

L_alloc:  // 0x567CC38
    {
        void* const allocated = alloc_call_slot1(alloc_obj_ptr(), 0x20u);
        void* rbx_alloc = allocated;
// 0x567cd28..0x567cd38
        if (allocated == nullptr) {
            boundary_sub_9bc830(0x20u);
        }
        // 0x567cc5e: mov rax, rbx -> rax = rbx_alloc (nullptr here)
        // 0x567cc5e: rax = rbx_alloc
        void* rax = rbx_alloc;
        // 0x567cc61-0x567cc6b: [allocated+8] = 0x100000001
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(allocated) + 8) = 0x100000001ULL;
        // 0x567cc6f-0x567cc76: [allocated] = imageBase + 0xF09AA70
        *reinterpret_cast<void**>(allocated) = reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
        // 0x567cc79: alloc_data = allocated + 0x10
        void* const alloc_data = reinterpret_cast<char*>(allocated) + 0x10;
        // 0x567cc7d-0x567cc80: [allocated+0x10] = 0 (16 bytes)
        std::memset(reinterpret_cast<char*>(allocated) + 0x10, 0, 16);
        // 0x567cc84: [r15+0x20] = alloc_data
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20) = alloc_data;
        // 0x567cc88: save old value [r15+0x28]
        void* const old_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28);
        // 0x567cc8c: [r15+0x28] = allocated
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28) = allocated;

        // 0x567cc90-0x567ccd2: release old value if present
        if (old_val != nullptr) {
            release_guard(old_val);
        }
        // 0x567ccc6: rbx = [r15+0x20]
        rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
        // 0x567ccca: [r15+0x30] = 1
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0x30) = 1;
        // 0x567cccf: test rbx,rbx; jne 0x567CABE
        if (rbx != nullptr) {
            goto L_next;
        }
        // 0x567ccd8: jmp 0x567CC18
        goto L_unlock;
    }

// 0x567cd58..0x567cd98
L_error:  // 0x567cd59
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x129CA5E0));
    if (native::gameData<std::uint32_t>(0x129CA5E0) != 0xFFFFFFFFu) {
        goto L_loopcheck;
    }
    sub_567db00(reinterpret_cast<sub_567db00_rcx*>(native::imageBase() + 0x129CA568));
    sub_e935740(reinterpret_cast<const char*>(native::imageBase() + 0x567DBA0));
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x129CA5E0));
    goto L_loopcheck;

L_buildjob:  // 0x567caf5
    // 0x567caf5..0x567cb10: view1 = *p5, view2 = *p6 (16 bytes each)
    std::memcpy(view1, p5, 16);
    std::memcpy(view2, p6, 16);

    // 0x567cb17..0x567cb1a: [rsp+0x20] = [rbp-0x60] zeroed 16 bytes
    // stack_minus_0x60 is already zero-initialized

    // 0x567cb1f..0x567cb3a: sub_567d050(&obj0x28, &view1, &view2, 0, 0, 0)
    sub_567d050(reinterpret_cast<sub_567d050_obj*>(&obj0x28[0]),
                reinterpret_cast<const sub_567d050_view*>(view1),
                reinterpret_cast<const sub_567d050_list*>(view2),
                0, 0, 0);

    // 0x567cb3a..0x567cb48: sub_567e2b0(&stack_0x50, &obj0x28)
    sub_567e2b0(&stack_0x50[0], &obj0x28[0]);

    // 0x567cb48..0x567cb5a: sub_567e2b0(&out0xA0, &stack_0x50)
    sub_567e2b0(&out0xA0[0], &stack_0x50[0]);

// 0x567cb58..0x567cb5a
    flag0x118 = static_cast<std::uint8_t>(r12d);

    // 0x567cb60..0x567cb76: sub_bcc0ee0(rdi, &result0x140, &out0xA0, nullptr)
    sub_bcc0ee0(reinterpret_cast<ResourceLoader*>(rdi), &result0x140[0],
                &out0xA0[0], nullptr);

    // 0x567cb77..0x567cb87: sub_82be0(out0xA0); sub_82be0(stack_0x50)
    sub_82be0(&out0xA0[0]);
    sub_82be0(&stack_0x50[0]);

    // 0x567cb8c..0x567cbd2: release [r15+0x20] (node value), store result0x140 into [node_val]
    {
        void* const node_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
        const std::uint64_t result_val0 = *reinterpret_cast<std::uint64_t*>(&result0x140[0]);
        const std::uint64_t result_val1 = *reinterpret_cast<std::uint64_t*>(&result0x140[8]);
        std::memset(&result0x140[0], 0, 16);
        void* const rdi2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(node_val) + 8);
        if (rdi2 != nullptr) {
            release_guard(rdi2);
        }
        *reinterpret_cast<std::uint64_t*>(node_val) = result_val0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node_val) + 8) = result_val1;

        // 0x567cbd8..0x567cc0f: release [rbp+0x148]
        // result0x140 was just zeroed, so [rbp+0x148] == 0 -> release is a no-op
    }

    // 0x567cc0f: sub_82be0(&obj0x28)
    sub_82be0(&obj0x28[0]);

L_unlock:  // 0x567cc18
    std::memset(rsi, 0, 16);   // zero output

    node_val2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28);
    rax_ret = 0;
    if (node_val2 != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(node_val2) + 8));
        rax_ret = reinterpret_cast<std::uint64_t>(node_val2);
    }
// 0x567cce5..0x567ccec
    *reinterpret_cast<void**>(rsi) = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 8) = rax_ret;

    // 0x567ccf0..0x567ccf7: sub_eec5a10(f98save)
    sub_eec5a10(f98save);

    // 0x567ccfc..0x567cd0c: guard-thunk release call
    guard_call_slot2(guard_obj, static_cast<std::uint32_t>(guard_byte));

// 0x567cd12..0x567cd28
    // 0x567cd13: rax = rsi (output pointer)
    return rsi;
}

LIFT_FN(sub_567c8b0, "ResourceCache::get twin (sync loader)", 0x567c8b0,
        ::native::passes::sub_567c8b0, nullptr);

} // namespace passes
} // namespace native

// Verbatim instruction quotes (all calls in [0x567c8b0, 0x567cd9c)):
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567c8f0  call qword ptr [0xF99FFA0]
0x567c903  call 0xEEC59F0
0x567ca17  call 0x567D280
0x567ca70  call 0x58F330
0x567ca7c  call 0x567CF50
0x567ca8c  call 0x567D9F0
0x567ca9f  call 0x567D280
0x567cb34  call 0x567D050
0x567cb42  call 0x567E2B0
0x567cb53  call 0x567E2B0
0x567cb71  call 0xBCC0EE0
0x567cb7e  call 0x82BE0
0x567cb87  call 0x82BE0
0x567cbbc  call qword ptr [0xF99FFA0]
0x567cbd2  call qword ptr [0xF99FFA0]
0x567cbf3  call qword ptr [0xF99FFA0]
0x567cc09  call qword ptr [0xF99FFA0]
0x567cc13  call 0x82BE0
0x567cc4b  call qword ptr [0xF99FFA0]
0x567cca9  call qword ptr [0xF99FFA0]
0x567ccc0  call qword ptr [0xF99FFA0]
0x567cd2d  call 0x9BC830
0x567cd3d  call 0xEEC5A00
0x567cd53  call 0xEEC5A00
0x567ccf7  call 0xEEC5A10
0x567cd0c  call qword ptr [0xF99FFA0]
0x567cd60  call 0xE938CB0
0x567cd79  call 0x567DB00
0x567cd86  call 0xE935740
0x567cd92  call 0xE938D70
#endif
