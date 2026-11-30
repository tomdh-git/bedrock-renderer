// LIFT 0x5667860 size 0x3e4 1.26.62.01 sub_5667860
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5667860.h"


namespace native {
// Boundary callees (not in the lift set; provided by the harness boundary layer).
void sub_75b60();
void sub_9bc830(std::uintptr_t size);

// Lift-set callee (defined in sub_eec6de0.cpp); forward-declared here so this
// translation unit does not pull in that header's dependencies.
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_5667860, "sub_5667860", 0x5667860, sub_5667860, nullptr);

// Verbatim call instructions from the disassembly of [0x5667860, 0x5667c44) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The guarded indirect call `call qword ptr [0xF99FFA0]` calls the value that ends up in RAX:
//   rax = *(*gameData<uintptr_t>(0x1233E1A8) + 8)   (a vtable-style slot)
// and is invoked as rax(context, size).
#if 0
0x5667b6b  call qword ptr [0xF99FFA0]
0x5667ba0  call qword ptr [0xF99FFA0]
0x5667bde  call 0xEEC6DE0
0x5667c21  call 0x9BC830
0x5667c2f  call 0x9BC830
0x5667c3d  call 0x75B60
#endif

// Layout assertions for sub_5667860_state (mirror sub_5667860.h; every offset the
// function reads or writes is asserted here so the layout is pinned in this TU).
static_assert(offsetof(sub_5667860_state, f0) == 0x0, "sub_0x5667860 state+0x0 field");
static_assert(offsetof(sub_5667860_state, f10) == 0x10, "sub_0x5667860 state+0x10 field");
static_assert(offsetof(sub_5667860_state, f18) == 0x18, "sub_0x5667860 state+0x18 field");
static_assert(offsetof(sub_5667860_state, fD4) == 0xd4, "sub_0x5667860 state+0xd4 field");
static_assert(offsetof(sub_5667860_state, fE4) == 0xe4, "sub_0x5667860 state+0xe4 field");
static_assert(offsetof(sub_5667860_state, fE8) == 0xe8, "sub_0x5667860 state+0xe8 field");
static_assert(offsetof(sub_5667860_state, fF0) == 0xf0, "sub_0x5667860 state+0xf0 field");
static_assert(offsetof(sub_5667860_state, fF8) == 0xf8, "sub_0x5667860 state+0xf8 field");
static_assert(offsetof(sub_5667860_state, f100) == 0x100, "sub_0x5667860 state+0x100 field");
static_assert(offsetof(sub_5667860_state, f108) == 0x108, "sub_0x5667860 state+0x108 field");
static_assert(offsetof(sub_5667860_state, f110) == 0x110, "sub_0x5667860 state+0x110 field");
static_assert(sizeof(sub_5667860_state) >= 0x114, "sub_0x5667860 state sizeof lower bound");

sub_5667860_state* sub_5667860(sub_5667860_state* dst, const sub_5667860_state* src) {
    void* buf = nullptr;
    std::ptrdiff_t size = 0;
    std::ptrdiff_t half = 0;
    void* src_begin = nullptr;
    void* raw = nullptr;

    // Allocator reached through the guarded indirect call at 0x5667b6b/0x5667ba0.
    //   rcx = context = gameData<uintptr_t>(0x1233E1A8)
    //   rax = *(rcx); rax = *(rax + 8)   -> function pointer in RAX
    //   call rax(context, size)
    auto do_alloc = [](std::uintptr_t alloc_size) -> void* {
        std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(context);
        std::uintptr_t func = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
        using AllocFn = void* (*)(std::uintptr_t, std::uintptr_t);
        return reinterpret_cast<AllocFn>(func)(context, alloc_size);
    };

    // 0x5667860..0x5667b0f: basic block 0
    // 0x5667887  movups xmm0,[rdx]      ; dst->f0 = src->f0  (16-byte store)
    // 0x566787f/0x5667883               ; dst->f10 = src->f10  (qword)
    // 0x566788d..0x5667ad9              ; dst->f18..fD0 = src->f18..fD0  (float each)
    // 0x5667ae1/0x5667ae8               ; dst->fD4 = src->fD4  (16-byte store)
    // 0x5667aef/0x5667af5               ; dst->fE4 = src->fE4  (dword)
    // 0x5667afb                         ; dst->f100 = 0
    // 0x5667b02/0x5667b09               ; if src->f100 != 1 goto L_0x5667bf4
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f10 = src->f10;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28 = src->f28;
    dst->f2c = src->f2c;
    dst->f30 = src->f30;
    dst->f34 = src->f34;
    dst->f38 = src->f38;
    dst->f3c = src->f3c;
    dst->f40 = src->f40;
    dst->f44 = src->f44;
    dst->f48 = src->f48;
    dst->f4c = src->f4c;
    dst->f50 = src->f50;
    dst->f54 = src->f54;
    dst->f58 = src->f58;
    dst->f5c = src->f5c;
    dst->f60 = src->f60;
    dst->f64 = src->f64;
    dst->f68 = src->f68;
    dst->f6c = src->f6c;
    dst->f70 = src->f70;
    dst->f74 = src->f74;
    dst->f78 = src->f78;
    dst->f7c = src->f7c;
    dst->f80 = src->f80;
    dst->f84 = src->f84;
    dst->f88 = src->f88;
    dst->f8c = src->f8c;
    dst->f90 = src->f90;
    dst->f94 = src->f94;
    dst->f98 = src->f98;
    dst->f9c = src->f9c;
    dst->fa0 = src->fa0;
    dst->fa4 = src->fa4;
    dst->fa8 = src->fa8;
    dst->fac = src->fac;
    dst->fb0 = src->fb0;
    dst->fb4 = src->fb4;
    dst->fb8 = src->fb8;
    dst->fbc = src->fbc;
    dst->fc0 = src->fc0;
    dst->fc4 = src->fc4;
    dst->fc8 = src->fc8;
    dst->fcc = src->fcc;
    dst->fd0 = src->fd0;
    dst->fD4[0] = src->fD4[0];
    dst->fD4[1] = src->fD4[1];
    dst->fE4 = src->fE4;
    dst->f100 = std::uint8_t{0};
    if (src->f100 != std::uint8_t{1}) goto L_0x5667bf4;

L_0x5667b0f:;  // 0x5667b0f..0x5667b41: basic block 1
    // 0x5667b19  movups [rdx],xmm0      ; dst->fE8 = nullptr; dst->fF0 = nullptr
    // 0x5667b1c  mov [rdx+0x10],0       ; dst->fF8 = nullptr
    // 0x5667b24/0x5667b2b               ; rbx = src->fF0, rcx = src->fE8
    // 0x5667b35/0x5667b38               ; size = rbx - rcx
    // 0x5667b3b                         ; if size == 0 goto L_0x5667bed
    dst->fE8 = nullptr;
    dst->fF0 = nullptr;
    dst->fF8 = nullptr;
    src_begin = src->fE8;
    size = reinterpret_cast<std::uint8_t*>(src->fF0)
         - reinterpret_cast<std::uint8_t*>(src_begin);
    if (size == 0) goto L_0x5667bed;
    half = size >> 1;
    // 0x5667b44 mov [rbp-8],rdx — dead store (never read), omitted
    // 0x5667b48 js 0x5667C3D             ; if half < 0 goto L_0x5667c3d (abort)
    if (half < 0) {
        native::sub_75b60();
        std::terminate();
    }
    // 0x5667b4e cmp rax,0x800 ; jb 0x5667B8F ; if half <u 0x800 goto L_0x5667b8f else L_0x5667b56
    if (static_cast<std::uintptr_t>(half) < 0x800ULL) goto L_0x5667b8f;
    goto L_0x5667b56;

L_0x5667b56:;  // 0x5667b56..0x5667b7e: basic block 4 — large allocation (size + 0x27)
    // 0x5667b6b  call qword ptr [0xF99FFA0]  -> do_alloc(size + 0x27)
    // 0x5667b78 je 0x5667C1E             ; if raw == nullptr goto L_0x5667c1e
    raw = do_alloc(static_cast<std::uintptr_t>(size) + 0x27ULL);
    if (raw == nullptr) goto L_0x5667c1e;
    goto L_0x5667b7e;

L_0x5667b8f:;  // 0x5667b8f..0x5667baf: basic block 6 — small allocation (size)
    // 0x5667ba0  call qword ptr [0xF99FFA0]  -> do_alloc(size)
    // 0x5667bad je short 0x5667C2C       ; if raw == nullptr goto L_0x5667c2c
    raw = do_alloc(static_cast<std::uintptr_t>(size));
    if (raw == nullptr) goto L_0x5667c2c;
    buf = raw;
    goto L_0x5667baf;

L_0x5667b7e:;  // 0x5667b7e..0x5667b8f: basic block 5 — align_down(raw + 0x27, 32), header store
    // 0x5667b81  add r14,0x27 ; and r14,~0x1F   ; buf = align_down(raw + 0x27, 32)
    // 0x5667b89  mov [r14-8],rax              ; *(buf - 8) = raw
    buf = reinterpret_cast<void*>(
        (reinterpret_cast<std::uintptr_t>(
             reinterpret_cast<std::uint8_t*>(raw) + 0x27)
         & ~0x1FULL));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(buf) - 8) = raw;
    goto L_0x5667baf;

L_0x5667baf:;  // 0x5667baf..0x5667bed: basic block 7 — install buffer, memmove, finish
    // 0x5667baf  dst->fE8 = buf
    // 0x5667bb6  dst->fF0 = buf
    // 0x5667bc0  dst->fF8 = buf + size
    // 0x5667bde  call 0xEEC6DE0  ; memmove(buf, src_begin, size)
    // 0x5667be6  dst->fF0 = buf + size
    dst->fE8 = buf;
    dst->fF0 = buf;
    dst->fF8 = reinterpret_cast<std::uint8_t*>(buf) + size;
    native::sub_eec6de0(buf, src_begin, static_cast<std::uint64_t>(size));
    dst->fF0 = reinterpret_cast<std::uint8_t*>(buf) + size;
    goto L_0x5667bed;

L_0x5667bed:;  // 0x5667bed..0x5667bf4: basic block 8
    // 0x5667bed  mov byte ptr [rsi+0x100],1
    dst->f100 = std::uint8_t{1};

L_0x5667bf4:;  // 0x5667bf4..0x5667c1e: basic block 9 — tail fields, return dst
    // 0x5667bfa  dst->f110 = src->f110
    // 0x5667c07  dst->f108 = src->f108
    // 0x5667c0e  return dst
    dst->f110 = src->f110;
    dst->f108 = src->f108;
    return dst;

L_0x5667c1e:;  // 0x5667c1e..0x5667c2c: basic block 10 — OOM on large alloc
    // 0x5667c21  call 0x9BC830  (rcx = size + 0x27)
    native::sub_9bc830(static_cast<std::uintptr_t>(size) + 0x27ULL);
    std::terminate();

L_0x5667c2c:;  // 0x5667c2c..0x5667c3d: basic block 11 — OOM on small alloc
    // 0x5667c2f  call 0x9BC830  (rcx = size)
    // 0x5667c35  r14 = 0  -> buf = 0  -> falls into block 7 (memmove with null dst crashes)
    native::sub_9bc830(static_cast<std::uintptr_t>(size));
    buf = nullptr;
    goto L_0x5667baf;
}

} // namespace native::helpers
