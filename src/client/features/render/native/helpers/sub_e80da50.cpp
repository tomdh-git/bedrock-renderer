// LIFT 0xe80da50 size 0x2e7 1.26.62.01 sub_e80da50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80da50.h"
#include "client/features/render/native/d3d12/sub_e81b3b0.h"
#include "client/features/render/native/d3d12/sub_e834660.h"


namespace native::helpers {

LIFT_FN(sub_e80da50, "sub_e80da50", 0xe80da50, sub_e80da50, nullptr);

// Verbatim call instructions from the disassembly of [0xe80da50, 0xe80dd37)
#if 0
0xe80da92  call qword ptr [0xF99FFA0]
0xe80dacf  call qword ptr [0xF99FFA0]
0xe80dae4  call 0xE81B3B0
0xe80daf6  call 0xE81B3B0
0xe80db1a  call qword ptr [0xF99FFA0]
0xe80db2c  call qword ptr [0xF9A7B68]
0xe80db39  call 0xE81B3B0
0xe80db74  call qword ptr [0xF99FFA0]
0xe80db95  call 0xEEC6ED0
0xe80dbb7  call 0xEEC6ED0
0xe80dbf1  call 0xEEC6ED0
0xe80dc2a  call qword ptr [0xF99FFA0]
0xe80dc59  call qword ptr [0xF99FFA0]
0xe80dc87  call 0xE834660
0xe80dcd8  call r10
0xe80dd31  call 0xEEC59E0
#endif

// Data slot addresses (RVA)
static constexpr std::uintptr_t kSlot_F9A7B68 = 0xF9A7B68;   // sub_e80ecb0
static constexpr std::uintptr_t kSlot_12ADF800 = 0x12ADF800; // global pointer
static constexpr std::uintptr_t kSlot_F9A7310 = 0xF9A7310;   // std::_Xbad_function_call import

// VTable slot function type (thiscall: vtable ptr in rcx, arg in rdx)
using VTableFn = void (*)(void*, void*);

// Helper to call vtable slot 2 (offset 0x10) directly - matches: mov rax,[vtable+0x10]; call qword ptr [0xF99FFA0]
inline void call_vtable_slot2(void* vtablePtr, void* arg) {
    VTable* vt = reinterpret_cast<VTable*>(vtablePtr);
    VTableFn fn = reinterpret_cast<VTableFn>(vt->slot2);
    fn(vtablePtr, arg);
}

// Helper to call vtable slot 9 (offset 0x48) directly
inline void call_vtable_slot9(void* vtablePtr, void* arg) {
    VTable* vt = reinterpret_cast<VTable*>(vtablePtr);
    VTableFn fn = reinterpret_cast<VTableFn>(vt->slot9);
    fn(vtablePtr, arg);
}

// Helper to call vtable slot 14 (offset 0x70) directly
inline void call_vtable_slot14(void* vtablePtr, void* arg) {
    VTable* vt = reinterpret_cast<VTable*>(vtablePtr);
    VTableFn fn = reinterpret_cast<VTableFn>(vt->slot14);
    fn(vtablePtr, arg);
}

// Helper to call through data slot 0xF9A7B68 (sub_e80ecb0)
inline uint32_t call_e80ecb0(void* a0, uint32_t a1) {
    auto fn = ::native::gameData<uint32_t (*)(void*, uint32_t)>(kSlot_F9A7B68);
    return fn(a0, a1);
}

// Helper to call std::_Xbad_function_call through its import slot 0xF9A7310
[[noreturn]] inline void call_bad_function_call() {
    auto fn = ::native::gameData<void (*)()>(kSlot_F9A7310);
    fn();
}

// Helper to call CRT memset (sub_eec6ed0 = memset) via boundary
inline void* call_memset(void* dest, int ch, size_t count) {
    return ::native::Boundary<void*, void*, int, size_t>{"sub_eec6ed0"}(dest, ch, count);
}

void sub_e80da50(RendererContextD3D12* self) {
    // Pre-declare all variables to avoid goto skipping initialization
    FrameResourceArray* frameArray = nullptr;
    void* idSource = nullptr;
    std::uint64_t count = 0;
    FrameResourceElement* begin = nullptr;
    FrameResourceElement* end = nullptr;
    std::uint64_t savedCount = 0;
    std::uint64_t id = 0;
    uint32_t result = 0;
    std::uintptr_t idx = 0;
    __m128 xmm6_zero = _mm_setzero_ps();
    void* ptr = nullptr;
    uintptr_t diagBase = 0;
    std::uint64_t loopCount = 0;
    void* elementPtr = nullptr;
    void* globalPtr = nullptr;

    // 0xe80da50..0xe80da7c: basic block 0 - prologue and null check
    // -> if self->vtable == nullptr goto final_reset_main
    if (self->f0 == nullptr) {
        goto L_final_reset_main;
    }

    // 0xe80da7c..0xe80daa8: basic block 1 - get frame resource array
    frameArray = self->frameResources;
    idSource = frameArray->idSource;
    count = frameArray->count;
    call_vtable_slot14(self->f0, nullptr);  // vtable[0x70] = slot 14
    frameArray->count = count + 1;  // inc [rdi+0x28]
    
    begin = frameArray->begin;
    end = frameArray->end;
    if (begin == end) {
        goto L_notify_array_done;
    }

    // 0xe80daa8..0xe80dab0: basic block 2 - setup loop
    savedCount = 0;  // [rbp-0x20]

    // 0xe80dab0..0xe80dac5: basic block 3 - loop header
    // -> if element->notifyVtable == nullptr goto abort_bad_function_call
L_loop_notify:
    savedCount = frameArray->count;
    if (begin->notifyVtable == nullptr) {
        // 0xe80dd31..0xe80dd37: basic block 27 - call std::_Xbad_function_call (noreturn)
        call_bad_function_call();
    }

    // 0xe80dac5..0xe80dae1: basic block 4 - loop body
    call_vtable_slot2(begin->notifyVtable, &savedCount);  // vtable[0x10] = slot 2
    begin = reinterpret_cast<FrameResourceElement*>(reinterpret_cast<uintptr_t>(begin) + 0x88);
    if (begin != end) {
        goto L_loop_notify;
    }

L_notify_array_done:
    // 0xe80dae1..0xe80daf3: basic block 5 - first sub_e81b3b0 call
    // -> if frameArray->count < 2 goto final_reset_main
    native::d3d12::sub_e81b3b0(frameArray);
    if (frameArray->count < 2) {
        goto L_final_reset_main;
    }

    // 0xe80daf3..0xe80daff: basic block 6 - second sub_e81b3b0 call
    // -> if sub_e81b3b0 returns false goto final_reset_main
    if (!native::d3d12::sub_e81b3b0(frameArray)) {
        goto L_final_reset_main;
    }

    // 0xe80daff..0xe80db08: basic block 7 - decrement and bounds check
    // -> if frameArray->currentId >= frameArray->count-1 goto final_reset_main
    id = frameArray->count - 1;
    if (frameArray->currentId >= id) {
        goto L_final_reset_main;
    }

    // 0xe80db08..0xe80db36: basic block 8 - notify with specific id
    call_vtable_slot9(frameArray->idSource, &id);  // vtable[0x48] = slot 9
    result = call_e80ecb0(frameArray->notifyTarget, 0xFFFFFFFF);
    if (result != 0) {
        goto L_final_reset_main;
    }

    // 0xe80db36..0xe80db3e: basic block 9 - third sub_e81b3b0 call
    native::d3d12::sub_e81b3b0(frameArray);

L_final_reset_main:
    // 0xe80db3e..0xe80db48: basic block 10 - init big loop
    idx = 0x2CBD0;
    xmm6_zero = _mm_setzero_ps();

L_loop_main_check:
    // 0xe80db48..0xe80db50: basic block 11 - nop, fallthrough

    // 0xe80db50..0xe80db64: basic block 12 - loop increment and bounds
    idx += 0x2CBF8;
    if (idx == 0x2FB8350) {
        goto L_cleanup_tail;
    }

    // 0xe80db64..0xe80db6d: basic block 13 - load pointer at self+idx
    ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + idx);
    if (ptr == nullptr) {
        goto L_memset_block;
    }

    // 0xe80db6d..0xe80db82: basic block 14 - release pointer
    call_vtable_slot2(ptr, nullptr);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + idx) = nullptr;

L_memset_block:
    // 0xe80db82..0xe80dc23: basic block 15 - multiple memset calls
    {
        uintptr_t base = reinterpret_cast<uintptr_t>(self) + idx;
        // memset at base - 0x2CB80 (0xFD3480 = -0x2CB80), size 0x200
        call_memset(reinterpret_cast<void*>(base - 0x2CB80), 0, 0x200);
        *reinterpret_cast<uint16_t*>(base - 0x2CB88) = 0;
        // memset at base - 0x22970 (0xFDD690 = -0x22970), size 0x200
        call_memset(reinterpret_cast<void*>(base - 0x22970), 0, 0x200);
        *reinterpret_cast<uint16_t*>(base - 0x22978) = 0;
        *reinterpret_cast<uint64_t*>(base - 0xC760) = 0;
        *reinterpret_cast<uint64_t*>(base - 0xA740) = 0;
        // memset at base - 0xA720 (0xFFFFFFFFFFFF58E0 = -0xA720), size 0x200
        call_memset(reinterpret_cast<void*>(base - 0xA720), 0, 0x200);
        *reinterpret_cast<uint16_t*>(base - 0xA728) = 0;
        _mm_storeu_ps(reinterpret_cast<float*>(base - 0x510), xmm6_zero);
        *reinterpret_cast<uint16_t*>(base - 0x518) = 0;
        
        void* checkPtr = *reinterpret_cast<void**>(base - 0x2CB98);
        if (checkPtr == nullptr) {
            goto L_loop_main_check;
        }
        
        // 0xe80dc23..0xe80dc41: basic block 16 - release checkPtr
        call_vtable_slot2(checkPtr, nullptr);
        *reinterpret_cast<void**>(base - 0x2CB98) = nullptr;
        goto L_loop_main_check;
    }

L_cleanup_tail:
    // 0xe80dc41..0xe80dc52: basic block 17 - check self vtable and flag
    // -> if (self->vtable == nullptr AND self->f2f8d150 == 0) goto skip_vtable_release
    if (self->f0 == nullptr && self->f2f8d150 == 0) {
        goto L_skip_vtable_release;
    }

    // 0xe80dc52..0xe80dc66: basic block 18 - release self vtable
    call_vtable_slot2(self->f0, nullptr);
    self->f0 = nullptr;

L_skip_vtable_release:
    // 0xe80dc66..0xe80dc70: basic block 19 - check frameResourceCount
    // -> if frameResourceCount == 0 goto final_writes
    if (self->frameResourceCount == 0) {
        goto L_final_writes;
    }

    // 0xe80dc70..0xe80dc7b: basic block 20 - init sub_e834660 loop
    diagBase = reinterpret_cast<uintptr_t>(self) + 0x2CBE8;
    loopCount = 0;

L_loop_sub_e834660_check:
    // 0xe80dc7b..0xe80dc80: basic block 21 - nop, fallthrough

    // 0xe80dc80..0xe80dc9f: basic block 22 - call sub_e834660
    native::d3d12::sub_e834660(reinterpret_cast<void*>(diagBase - 0x18788));
    loopCount++;
    diagBase += 0x2CBF8;
    if (loopCount >= self->frameResourceCount) {
        goto L_final_writes;
    }

    // 0xe80dc9f..0xe80dca7: basic block 23 - check element pointer
    elementPtr = *reinterpret_cast<void**>(diagBase);
    if (elementPtr == nullptr) {
        goto L_loop_sub_e834660_check;
    }

    // 0xe80dca7..0xe80dcb3: basic block 24 - check global pointer
    globalPtr = ::native::gameData<void*>(kSlot_12ADF800);
    if (globalPtr == nullptr) {
        goto L_loop_sub_e834660_check;
    }

    // 0xe80dcb3..0xe80dcde: basic block 25 - call through global vtable
    // Original: mov rax, [globalVtable]; mov rax, [rax+8] (slot 1); mov r10, [0xF99FFA0]; setup args; call r10
    // The CFG guard at 0xF99FFA0 expects target in RAX and jumps to it. We call the target directly.
    {
        VTable* globalVtable = reinterpret_cast<VTable*>(globalPtr);
        // Slot 1 at offset 0x08 (vtable[1])
        using Slot1Fn = void (*)(void*, void*, uint64_t, uint64_t, uint64_t, uint64_t);
        Slot1Fn targetFn = reinterpret_cast<Slot1Fn>(globalVtable->slot1);
        // Args: RCX = globalVtable (this), RDX = elementPtr, R8=0, R9=0, stack 5th=0, 6th=0
        targetFn(globalVtable, elementPtr, 0, 0, 0, 0);
        goto L_loop_sub_e834660_check;
    }

L_final_writes:
    // 0xe80dcde..0xe80dd31: basic block 26 - final field writes and epilogue
    self->frameResourceCount = 0;
    self->f2f8c8b0 = 0x110;
    self->f2f8c8a8 = 0x110;
    self->f2f8d140 = 0x110;
    self->f2f8d138 = 0x110;
    self->f2f8c020 = 0;
    // xmm6 restored from stack, registers popped, return
    return;
}

} // namespace native::helpers