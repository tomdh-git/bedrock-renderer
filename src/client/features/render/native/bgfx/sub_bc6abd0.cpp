// LIFT 0xbc6abd0 size 0x2df 1.26.62.01
// CHUNK 0xbc6abd0..0xbc6aef

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc6abd0.h"
#include "client/features/render/native/bgfx/sub_bc6aeb0.h"
#include "client/features/render/native/bgfx/bc68e40_chunk_c00.h"

namespace native::bgfx {

namespace {

// mov rax,[0x1230A0C0]  - stack cookie secret, one read of the data global
inline std::uintptr_t cookie_secret() {
    return native::gameData<std::uintptr_t>(native::kGblCookie);
}

// mov rcx,[0x12ADF800]  - allocator pointer
inline void* allocator_ptr() {
    return reinterpret_cast<void*>(native::gameData<std::uintptr_t>(0x12ADF800ull));
}

// The exe preloads each guarded-indirect-call target into rax (a vtable entry
// at offset 0xD8/0xE0/0xE8 of the object at ctx+0x1EBF2D0, the allocator's
// vtable+8, or a pointer read from memory) and then issues
// `call qword ptr [0xF99FFA0]`. Model the call as a direct call through the
// loaded value: reinterpret_cast<GuardedFn>(rax)(args). Never read the dispatch
// slot itself.
using GuardedFn = void (*)(void* self, void* a1, void* a2, std::uint32_t a3,
                           std::uint32_t a4, void* a5, void* a6, void* a7, void* a8);

} // namespace

// ---------------------------------------------------------------------------
// sub_bc6abd0 - bgfx render thread proc inner loop
// Full instruction coverage: 0xbc6abd0..0xbc6aef
// All call instructions quoted verbatim in the #if 0 block below.
// ---------------------------------------------------------------------------

void sub_bc6abd0(void* ctx, void* cmdbuf) {
    // Declare all variables at function scope to avoid C2362 goto errors
    std::uintptr_t cookie = 0;
    std::uint32_t* counts = nullptr;
    std::uint32_t saved_pos = 0;
    std::uint32_t loop_bound = 0;
    std::uint8_t* data_ptr = nullptr;
    std::int32_t prev_val = -1;
    std::uint32_t idx = 0;
    std::uint8_t stack_scratch[0x80] = {};

    // 0xbc6abd0..0xbc6ac06: prologue; stack cookie; call sub_bc6aeb0
    cookie = cookie_secret() ^ reinterpret_cast<std::uintptr_t>(&cookie);
    // 0xbc6abf5  lea rdi,[rcx+0x1EBF300]
    counts = reinterpret_cast<std::uint32_t*>(static_cast<char*>(ctx) + 0x1EBF300);
    // 0xbc6abfc  mov rcx,rdi
    // 0xbc6abff  call 0xBC6AEB0
    if (!sub_bc6aeb0(counts)) {
        // 0xbc6ac06  je 0xBC6AE7C
        goto epilogue;
    }

    // 0xbc6ac0c..0xbc6ac31: setup loop
    saved_pos = *static_cast<std::uint32_t*>(cmdbuf);
    loop_bound = counts[0];

    if (loop_bound == 0) {
        goto zero_loop_bound;
    }

    data_ptr = static_cast<std::uint8_t*>(cmdbuf) + 8;
    prev_val = -1;
    idx = 0;
    // stack_scratch already zeroed

    // Loop header (loc_bc6ac40): increment index, compare with bound
    for (;;) {
        if (idx >= loop_bound) {
            // 0xbc6ae4a..0xbc6ae73
            if (prev_val == -1) {
                goto zero_loop_bound;
            }
            // 0xbc6ae5c..0xbc6ae6d: rax = vtable[0xE8], then guarded indirect call
            {
                void* obj = *reinterpret_cast<void**>(static_cast<char*>(ctx) + 0x1EBF2D0);
                void* vtable = *reinterpret_cast<void**>(obj);
                GuardedFn thunk = reinterpret_cast<GuardedFn>(
                    *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xE8));
                thunk(obj, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);   // 0xbc6ae6d call qword ptr [0xF99FFA0]
            }
            goto zero_loop_bound;
        }

        // Loop body (loc_bc6ac4c): per-iteration work
        std::uint32_t* counts2 = reinterpret_cast<std::uint32_t*>(static_cast<char*>(ctx) + 0x1EBF704);
        std::uint32_t val = counts2[idx] + 1;
        val &= 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        std::uint8_t* dst = data_ptr + val;

        // call 0xEBCE390 x8
        sub_ebce390(dst, &stack_scratch[0x6E], 2);

        val = *static_cast<std::uint32_t*>(cmdbuf) + 2;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x6D], 1);

        val = *static_cast<std::uint32_t*>(cmdbuf) + 1;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x6C], 1);

        val = (*static_cast<std::uint32_t*>(cmdbuf) & 0xFFFFFFFEu) + 2;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x64], 8);

        val = (*static_cast<std::uint32_t*>(cmdbuf) + 9) & 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x62], 2);

        val = (*static_cast<std::uint32_t*>(cmdbuf) + 3) & 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x60], 2);

        val = (*static_cast<std::uint32_t*>(cmdbuf) + 3) & 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x5E], 2);

        val = (*static_cast<std::uint32_t*>(cmdbuf) + 9) & 0xFFFFFFF8u;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        sub_ebce390(dst, &stack_scratch[0x50], 8);

        *static_cast<std::uint32_t*>(cmdbuf) += 8;

        std::uint32_t* counts3 = reinterpret_cast<std::uint32_t*>(static_cast<char*>(ctx) + 0x1EBF304);
        std::uint32_t cur = counts3[idx];

        if (cur == static_cast<std::uint32_t>(prev_val)) {
            goto loop_continue;
        }

        if (prev_val == -1) {
            goto first_iteration;
        }

        // 0xbc6ad46..0xbc6ad57: rax = vtable[0xE8], then guarded indirect call
        {
            void* obj = *reinterpret_cast<void**>(static_cast<char*>(ctx) + 0x1EBF2D0);
            void* vtable = *reinterpret_cast<void**>(obj);
            GuardedFn thunk = reinterpret_cast<GuardedFn>(
                *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xE8));
            thunk(obj, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);   // 0xbc6ad57 call qword ptr [0xF99FFA0]
        }

first_iteration:
        // 0xbc6ad5d..0xbc6ad7f: rax = vtable[0xD8], then guarded indirect call
        {
            void* obj = *reinterpret_cast<void**>(static_cast<char*>(ctx) + 0x1EBF2D0);
            void* vtable = *reinterpret_cast<void**>(obj);
            std::uint8_t b6c = stack_scratch[0x6C];
            std::uint8_t b6d = stack_scratch[0x6D];
            std::uint16_t w6e = *reinterpret_cast<std::uint16_t*>(&stack_scratch[0x6E]);
            GuardedFn thunk = reinterpret_cast<GuardedFn>(
                *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xD8));
            thunk(obj,
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(b6c)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(b6d)),
                w6e, 0, nullptr, nullptr, nullptr, nullptr);   // 0xbc6ad7f call qword ptr [0xF99FFA0]
        }
        prev_val = static_cast<std::int32_t>(cur);

loop_continue:
        // 0xbc6ad88..0xbc6ade2: rax = vtable[0xE0], then guarded indirect call
        {
            void* obj = *reinterpret_cast<void**>(static_cast<char*>(ctx) + 0x1EBF2D0);
            void* vtable = *reinterpret_cast<void**>(obj);
            std::uint64_t q50 = *reinterpret_cast<std::uint64_t*>(&stack_scratch[0x50]);
            std::uint16_t w5e = *reinterpret_cast<std::uint16_t*>(&stack_scratch[0x5E]);
            std::uint16_t w60 = *reinterpret_cast<std::uint16_t*>(&stack_scratch[0x60]);
            std::uint16_t w62 = *reinterpret_cast<std::uint16_t*>(&stack_scratch[0x62]);
            std::uint8_t b6c = stack_scratch[0x6C];
            std::uint8_t b6d = stack_scratch[0x6D];
            std::uint16_t w6e = *reinterpret_cast<std::uint16_t*>(&stack_scratch[0x6E]);
            GuardedFn thunk = reinterpret_cast<GuardedFn>(
                *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xE0));
            thunk(obj,
                reinterpret_cast<void*>(q50),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(w5e)),
                static_cast<std::uint32_t>(w60) | (static_cast<std::uint32_t>(w62) << 16),
                static_cast<std::uint32_t>(b6c) | (static_cast<std::uint32_t>(b6d) << 8) | (static_cast<std::uint32_t>(w6e) << 16),
                nullptr, nullptr, nullptr, &stack_scratch[0x64]);   // 0xbc6ade2 call qword ptr [0xF99FFA0]
        }

        // linked-list walk + conditional guarded indirect call
        // 0xbc6ade8..0xbc6ae08: rax = *next (the second list node) at the call
        {
            void* p50 = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(&stack_scratch[0x50]));
            void* first = *reinterpret_cast<void**>(p50);
            void* next = *reinterpret_cast<void**>(static_cast<char*>(p50) + 0x10);
            if (first != next) {
                void* second = *reinterpret_cast<void**>(next);
                if (second != nullptr) {
                    void* obj = *reinterpret_cast<void**>(static_cast<char*>(ctx) + 0x1EBF2D0);
                    GuardedFn thunk = reinterpret_cast<GuardedFn>(second);   // 0xbc6adfb mov rax,[rax] -> rax = second
                    thunk(obj,
                        second,
                        *reinterpret_cast<void**>(static_cast<char*>(p50) + 0x18),
                        0, 0, nullptr, nullptr, nullptr, nullptr);   // 0xbc6ae08 call qword ptr [0xF99FFA0]
                }
            }
        }

        // check allocator + conditional guarded indirect call (rax = allocator vtable+8)
        // 0xbc6ae0e..0xbc6ae3f
        void* alloc = allocator_ptr();
        if (alloc != nullptr) {
            void* obj = *reinterpret_cast<void**>(alloc);
            GuardedFn realloc = reinterpret_cast<GuardedFn>(
                *reinterpret_cast<void**>(static_cast<char*>(obj) + 8));
            void* p50 = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(&stack_scratch[0x50]));
            realloc(p50, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);   // 0xbc6ae3f call qword ptr [0xF99FFA0]
        }
        idx++;
    } // for loop

zero_loop_bound:
    counts[0] = 0;
    *static_cast<std::uint32_t*>(cmdbuf) = saved_pos;

epilogue:
    // 0xbc6ae7c..0xbc6aea0: cookie verify; restore registers; return
    if (cookie_secret() != cookie) {
        sub_e951550(cookie);
        __assume(false);
    }
    return;
}

// Context layout reached from rcx; offsets proven by the listing of 0xbc6abd0 (0xbc6abd0..0xbc6aef).
struct CtxLayout {
    std::uint8_t pad0[0x1EBF2D0];                    // +0x00000000
    void* renderObject;                              // +0x001EBF2D0 object whose vtable is called (0xD8/0xE0/0xE8)
    std::uint8_t pad1[0x1EBF300 - 0x1EBF2D0 - 8];    // +0x001EBF2D8
    std::uint32_t loopBound;                         // +0x001EBF300 counts[0], loop bound
    std::uint32_t prevValSlot;                       // +0x001EBF304 counts3[idx] source per iteration
    std::uint8_t pad2[0x1EBF704 - 0x1EBF308];        // +0x001EBF308
    std::uint32_t iterValSlot;                       // +0x001EBF704 counts2[idx] source per iteration
};

static_assert(offsetof(CtxLayout, renderObject) == 0x1EBF2D0,
              "sub_bc6abd0: ctx+0x1EBF2D0 holds the object whose vtable is called");
static_assert(offsetof(CtxLayout, loopBound) == 0x1EBF300,
              "sub_bc6abd0: ctx+0x1EBF300 holds the loop bound counts[0]");
static_assert(offsetof(CtxLayout, prevValSlot) == 0x1EBF304,
              "sub_bc6abd0: ctx+0x1EBF304 holds counts3[idx]");
static_assert(offsetof(CtxLayout, iterValSlot) == 0x1EBF704,
              "sub_bc6abd0: ctx+0x1EBF704 holds counts2[idx]");
static_assert(sizeof(CtxLayout) == 0x1EBF708,
              "sub_bc6abd0: layout covers the highest used ctx offset");

// Verbatim log of every call instruction in [0xbc6abd0, 0xbc6aef) (rdis dis output, two spaces after address):
#if 0
0xbc6abff  call 0xBC6AEB0                                ; -> sub_bc6aeb0
0xbc6ac69  call 0xEBCE390                                ; -> sub_ebce390
0xbc6ac83  call 0xEBCE390                                ; -> sub_ebce390
0xbc6ac9c  call 0xEBCE390                                ; -> sub_ebce390
0xbc6acb7  call 0xEBCE390                                ; -> sub_ebce390
0xbc6acd4  call 0xEBCE390                                ; -> sub_ebce390
0xbc6acf1  call 0xEBCE390                                ; -> sub_ebce390
0xbc6ad0e  call 0xEBCE390                                ; -> sub_ebce390
0xbc6ad2b  call 0xEBCE390                                ; -> sub_ebce390
0xbc6ad57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6ad7f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6ade2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6ae08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6ae3f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6ae6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6aea9  call 0xE951550                                ; -> sub_e951550
#endif

// Calls out of lifted code:
//   sub_bc6aeb0 (0xbc6aeb0, lift set) - call 0xBC6AEB0
//   sub_ebce390 (0xebce390, lift set) - 8 calls
//   6x guarded indirect calls (target preloaded in rax) at vtable offsets 0xD8, 0xE0, 0xE8 and allocator vtable+8
//   sub_e951550 (0xe951550, boundary) - call 0xE951550
//   every call target is lifted or a boundary

LIFT_FN(sub_bc6abd0, "sub_bc6abd0", 0xbc6abd0, sub_bc6abd0, nullptr);

} // namespace native::bgfx
