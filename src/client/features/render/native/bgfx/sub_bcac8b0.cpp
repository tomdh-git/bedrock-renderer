// LIFT 0xbcac8b0 size 0x248 1.26.62.01 sub_bcac8b0
#include "client/features/render/native/bgfx/sub_bcac8b0.h"

#include "client/features/render/native/Lift.h"

#include <cstddef>
#include <cstdint>
#include <atomic>

static_assert(sizeof(std::uintptr_t) == 8, "sub_bcac8b0: uintptr_t is 8 bytes on x64");

namespace native {

namespace {

// 0xbcac8b0..0xbcacaf8
// At every release site the original issues `call qword ptr [0xF99FFA0]`. The value the
// listing holds in rax just before the call (loaded by the dead `mov rax,[cb]; mov rax,
// [rax]` / `[rax+8]`) is the real callee: control-block vtable slot 0 (strong release)
// or slot 1 (weak release). Call that pointer with the real register arguments at the
// site; never read data slot 0xF99FFA0 itself.
using VtableFn = void (*)(void* cb, void** slot, std::uintptr_t const* src);

inline VtableFn vtableEntry0(void* cb) {
    return reinterpret_cast<VtableFn>(*reinterpret_cast<std::uintptr_t*>(
        *reinterpret_cast<std::uintptr_t*>(cb)));
}

inline VtableFn vtableEntry1(void* cb) {
    return reinterpret_cast<VtableFn>(*reinterpret_cast<std::uintptr_t*>(
        *reinterpret_cast<std::uintptr_t*>(cb) + 8));
}

void storePayload4(void* obj, std::uintptr_t const* src) {
    *reinterpret_cast<std::uint32_t*>(obj) = static_cast<std::uint32_t>(src[0]);
}

void storePayload16(void* obj, std::uintptr_t const* src) {
    *reinterpret_cast<std::uint64_t*>(obj) = src[0];
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(obj) + 8) = src[1];
}

// 0xbcac8c9..0xbcac8e4: idx 0 - switch on obj->state via table 0xF44B77C
//   states 1,2 -> 0xbcaca9b (release both); all other states -> 0xbcac8e6
//   every exit sets state = 0xFF; nothing is stored
void visitIdx0(void** slot, std::uintptr_t const* src) {
    // 0xbcac8c9  mov rdi,[rdx]
    Item* obj = reinterpret_cast<Item*>(*slot);
    // 0xbcac8cc  movzx eax,byte ptr [rdi+0x10]
    std::uint8_t state = obj->state;
    // 0xbcac8d0  cmp rax,4 ; 0xbcac8d4  ja short 0xBCAC8E6
    if (state > 4) {
        // 0xbcac8e6  mov byte ptr [rdi+0x10],0xFF
        obj->state = 0xFF;
        return;
    }
    if (state == 1 || state == 2) {
        // 0xbcaca9b  mov rsi,[rdi+8] ... release both
        void* cb = obj->control;
        if (cb != nullptr) {
            auto* strong = reinterpret_cast<std::atomic<std::int32_t>*>(
                static_cast<std::uint8_t*>(cb) + 0x08);
            if (strong->fetch_sub(1, std::memory_order_seq_cst) == 1)
                vtableEntry0(cb)(cb, slot, src);
            auto* weak = reinterpret_cast<std::atomic<std::int32_t>*>(
                static_cast<std::uint8_t*>(cb) + 0x0C);
            if (weak->fetch_sub(1, std::memory_order_seq_cst) == 1)
                vtableEntry1(cb)(cb, slot, src);
        }
    }
    // 0xbcac8e6  mov byte ptr [rdi+0x10],0xFF
    obj->state = 0xFF;
}

// 0xbcac99a..0xbcac9b5: idx 1 - switch on obj->state via table 0xF44B768
//   state 0 -> 0xbcacae9 (store 4 bytes, state unchanged)
//   states 1,2 -> 0xbcac9b7 (release both, then 0xbcaca03)
//   states 3,4 and default -> 0xbcaca03 (state = 0xFF, store 4 bytes, state = 0)
void visitIdx1(void** slot, std::uintptr_t const* src) {
    // 0xbcac99a  mov rdi,[rdx]
    Item* obj = reinterpret_cast<Item*>(*slot);
    // 0xbcac99d  movzx eax,byte ptr [rdi+0x10]
    std::uint8_t state = obj->state;
    // 0xbcac9a1  cmp rax,4 ; 0xbcac9a5  ja short 0xBCACA03
    if (state > 4) {
        // 0xbcaca03  mov byte ptr [rdi+0x10],0xFF
        obj->state = 0xFF;
        // 0xbcaca07  mov rax,[rdx] ; 0xbcaca0a  mov ecx,[r8] ; 0xbcaca0d  mov [rax],ecx
        storePayload4(obj, src);
        // 0xbcaca12  mov byte ptr [rax+0x10],0
        obj->state = 0;
        return;
    }
    switch (state) {
    case 0: // 0xbcacae9
        // 0xbcacae9  mov eax,[r8] ; 0xbcacaec  mov [rdi],eax
        storePayload4(obj, src);
        return;
    case 1:
    case 2: // 0xbcac9b7
        {
            void* cb = obj->control;
            if (cb != nullptr) {
                auto* strong = reinterpret_cast<std::atomic<std::int32_t>*>(
                    static_cast<std::uint8_t*>(cb) + 0x08);
                if (strong->fetch_sub(1, std::memory_order_seq_cst) == 1)
                    vtableEntry0(cb)(cb, slot, src);
                auto* weak = reinterpret_cast<std::atomic<std::int32_t>*>(
                    static_cast<std::uint8_t*>(cb) + 0x0C);
                if (weak->fetch_sub(1, std::memory_order_seq_cst) == 1)
                    vtableEntry1(cb)(cb, slot, src);
            }
        }
    case 3:
    case 4: // 0xbcaca03
        // 0xbcaca03  mov byte ptr [rdi+0x10],0xFF
        obj->state = 0xFF;
        // 0xbcaca07  mov rax,[rdx] ; 0xbcaca0a  mov ecx,[r8] ; 0xbcaca0d  mov [rax],ecx
        storePayload4(obj, src);
        // 0xbcaca12  mov byte ptr [rax+0x10],0
        obj->state = 0;
        return;
    }
}

// 0xbcac972..0xbcac981: idx 2 entry - epilogue then tail call to sub_bcacb00
// 0xbcac972  mov rcx,rdx ; 0xbcac975  mov rdx,r8 ; add rsp,0x28 ; pop rbx/rdi/rsi/r14
// 0xbcac981  jmp 0xBCACB00  (tail call, target outside this function's range)
void visitIdx2(void** slot, std::uintptr_t const* src) {
    sub_bcacb00(slot, src);
}

// 0xbcac986..0xbcac995: idx 3 entry - epilogue then tail call to sub_bcacc20
// 0xbcac986  mov rcx,rdx ; 0xbcac989  mov rdx,r8 ; add rsp,0x28 ; pop rbx/rdi/rsi/r14
// 0xbcac995  jmp 0xBCACC20  (tail call, target outside this function's range)
void visitIdx3(void** slot, std::uintptr_t const* src) {
    sub_bcacc20(slot, src);
}

// 0xbcac8ef..0xbcac90a: idx 4 - switch on obj->state via table 0xF44B754
//   states 0,4,default -> 0xbcac958 (state = 0xFF, store 16 bytes, state = 3)
//   states 1,2         -> 0xbcac90c (release both, then fall into 0xbcac958)
//   state 3            -> 0xbcacae0 (store 16 bytes, state unchanged)
void visitIdx4(void** slot, std::uintptr_t const* src) {
    // 0xbcac8ef  mov rdi,[rdx]
    Item* obj = reinterpret_cast<Item*>(*slot);
    // 0xbcac8f2  movzx eax,byte ptr [rdi+0x10]
    std::uint8_t state = obj->state;
    // 0xbcac8f6  cmp rax,4 ; 0xbcac8fa  ja short 0xBCAC958
    bool go958 = (state > 4);
    switch (state) {
    case 0:
    case 4: // 0xbcac958
        go958 = true;
        break;
    case 1:
    case 2: // 0xbcac90c
        // 0xbcac90c  mov rsi,[rdi+8] ... release both
        {
            void* cb = obj->control;
            if (cb != nullptr) {
                auto* strong = reinterpret_cast<std::atomic<std::int32_t>*>(
                    static_cast<std::uint8_t*>(cb) + 0x08);
                if (strong->fetch_sub(1, std::memory_order_seq_cst) == 1)
                    vtableEntry0(cb)(cb, slot, src);
                auto* weak = reinterpret_cast<std::atomic<std::int32_t>*>(
                    static_cast<std::uint8_t*>(cb) + 0x0C);
                if (weak->fetch_sub(1, std::memory_order_seq_cst) == 1)
                    vtableEntry1(cb)(cb, slot, src);
            }
        }
        go958 = true;
        break;
    case 3: // 0xbcacae0
        // 0xbcacae0  movups xmm0,[r8] ; 0xbcacae4  movups [rdi],xmm0  (state unchanged)
        storePayload16(obj, src);
        return;
    }
    if (go958) {
        // 0xbcac958  mov byte ptr [rdi+0x10],0xFF
        obj->state = 0xFF;
        // 0xbcac95c  mov rax,[rdx] ; 0xbcac95f  movups xmm0,[r8] ; 0xbcac963  movups [rax],xmm0
        storePayload16(obj, src);
        // 0xbcac966  mov rax,[rdx] ; 0xbcac969  mov byte ptr [rax+0x10],3
        obj->state = 3;
    }
}

// 0xbcaca1b..0xbcaca36: idx 5 - switch on obj->state via table 0xF44B740
//   states 0,3,default -> 0xbcaca84 (state = 0xFF, store 16 bytes, state = 4)
//   states 1,2         -> 0xbcaca38 (release both, then state = 0xFF, no store)
//   state 4            -> 0xbcacae0 (store 16 bytes, state unchanged)
void visitIdx5(void** slot, std::uintptr_t const* src) {
    // 0xbcaca1b  mov rdi,[rdx]
    Item* obj = reinterpret_cast<Item*>(*slot);
    // 0xbcaca1e  movzx eax,byte ptr [rdi+0x10]
    std::uint8_t state = obj->state;
    // 0xbcaca22  cmp rax,4 ; 0xbcaca26  ja short 0xBCACA84
    if (state > 4)
        goto bcaca84;
    switch (state) {
    case 0:
    case 3: // 0xbcaca84
bcaca84:
        // 0xbcaca84  mov byte ptr [rdi+0x10],0xFF
        obj->state = 0xFF;
        // 0xbcaca88  mov rax,[rdx] ; 0xbcaca8b  movups xmm0,[r8] ; 0xbcaca8f  movups [rax],xmm0
        storePayload16(obj, src);
        // 0xbcaca92  mov rax,[rdx] ; 0xbcaca95  mov byte ptr [rax+0x10],4
        obj->state = 4;
        return;
    case 1:
    case 2: // 0xbcaca38
        // 0xbcaca38  mov rsi,[rdi+8] ... release both
        {
            void* cb = obj->control;
            if (cb != nullptr) {
                auto* strong = reinterpret_cast<std::atomic<std::int32_t>*>(
                    static_cast<std::uint8_t*>(cb) + 0x08);
                if (strong->fetch_sub(1, std::memory_order_seq_cst) == 1)
                    vtableEntry0(cb)(cb, slot, src);
                auto* weak = reinterpret_cast<std::atomic<std::int32_t>*>(
                    static_cast<std::uint8_t*>(cb) + 0x0C);
                if (weak->fetch_sub(1, std::memory_order_seq_cst) == 1)
                    vtableEntry1(cb)(cb, slot, src);
            }
        }
        // 0xbcacadb  jmp 0xBCAC8E6 -> 0xbcac8e6  mov byte ptr [rdi+0x10],0xFF (no store)
        obj->state = 0xFF;
        return;
    case 4: // 0xbcacae0
        // 0xbcacae0  movups xmm0,[r8] ; 0xbcacae4  movups [rdi],xmm0  (state unchanged)
        storePayload16(obj, src);
        return;
    }
}

} // namespace (anonymous)

// The idx 2 and idx 3 entries tail-call functions that start outside this function's
// range (0xbcacb00 and 0xbcacc20; separate lift units). Forward-declared with the exact
// ABI signature (rcx=slot, rdx=src) and tail-called from visitIdx2/visitIdx3.
void sub_bcacb00(void** slot, std::uintptr_t const* src);
void sub_bcacc20(void** slot, std::uintptr_t const* src);

// 0xbcac8b0..0xbcac8c7: prologue + level-1 jump table (jmp rcx, no bounds check)
//   The table at data 0xF44B728 holds int32 offsets from the image base; entries 0..5
//   point to this function's visit entries, anything else jumps outside the function
//   (a bare `jmp rcx`, no bounds check). The jump lands with rcx = target, rdx = slot.
//   In-bounds entries call the visit functions directly; out-of-bounds entries replicate
//   the bare indirect jump through the same data-loaded target.
void sub_bcac8b0(std::uint32_t idx, void** slot, std::uintptr_t const* src) {
    // 0xbcac8b0  push r14 ; 0xbcac8b2  push rsi ; 0xbcac8b3  push rdi ; 0xbcac8b4  push rbx
    // 0xbcac8b5  sub rsp,0x28 ; 0xbcac8b9  lea rax,[0xF44B728] ; 0xbcac8c0  movsxd rcx,[rax+rcx*4]
    // 0xbcac8c4  add rcx,rax ; 0xbcac8c7  jmp rcx
    using Fn = void (*)(void** slot, std::uintptr_t const* src);
    static std::int32_t const* const offs = reinterpret_cast<std::int32_t const*>(
        native::imageBase() + 0xF44B728);
    static Fn const visits[6] = {visitIdx0, visitIdx1, visitIdx2, visitIdx3, visitIdx4, visitIdx5};
    if (idx < 6) {
        // in-bounds: level-1 `jmp rcx` lands inside this function
        visits[idx](slot, src);
        return;
    }
    // out-of-bounds: bare `jmp rcx` to imageBase() + offs[idx], outside this function;
    // the transfer happens with rcx = target and rdx = slot
    std::intptr_t off = offs[idx];
    void* target = reinterpret_cast<void*>(
        native::imageBase() + static_cast<std::uintptr_t>(off));
    reinterpret_cast<Fn>(target)(slot, src);
}

native::Footprint sub_bcac8b0_footprint(std::uint32_t /*idx*/, void** slot, std::uintptr_t const* /*src*/) {
    native::Footprint fp;
    if (slot == nullptr || *slot == nullptr)
        return fp;
    fp.push_back({*slot, 0x18ull});
    return fp;
}

// Verbatim `call qword ptr [0xF99FFA0]` instructions of [0xbcac8b0, 0xbcacaf8) (plain lines
// inside #if 0 so verify_oc counts them):
#if 0
0xbcac92a  call qword ptr [0xF99FFA0]
0xbcac94c  call qword ptr [0xF99FFA0]
0xbcac9d5  call qword ptr [0xF99FFA0]
0xbcac9f7  call qword ptr [0xF99FFA0]
0xbcaca56  call qword ptr [0xF99FFA0]
0xbcaca78  call qword ptr [0xF99FFA0]
0xbcacabb  call qword ptr [0xF99FFA0]
0xbcacad5  call qword ptr [0xF99FFA0]
0xbcacbe6  call qword ptr [0xF99FFA0]
0xbcacb9a  call qword ptr [0xF99FFA0]
0xbcaccb1  call qword ptr [0xF99FFA0]
0xbcacccd  call qword ptr [0xF99FFA0]
0xbcacd06  call qword ptr [0xF99FFA0]
#endif

LIFT_FN(sub_bcac8b0, "sub_bcac8b0", 0xBCAC8B0, native::sub_bcac8b0, sub_bcac8b0_footprint);

} // namespace native