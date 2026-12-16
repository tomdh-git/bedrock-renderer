// LIFT 0x67c0a80 size 0x1af 1.26.62.01 sub_67c0a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67c0a80.h"

#include <intrin.h>

namespace native {
namespace framebuilder {

// Layout assertions (also asserted in the header)
static_assert(offsetof(FrameBuilder_67c0a80, field0x20) == 0x20, "FrameBuilder_67c0a80: field0x20 at +0x20");
static_assert(offsetof(FrameBuilder_67c0a80, field0x28) == 0x28, "FrameBuilder_67c0a80: field0x28 at +0x28");
static_assert(offsetof(FrameBuilder_67c0a80, field0x30) == 0x30, "FrameBuilder_67c0a80: field0x30 at +0x30");
static_assert(offsetof(FrameBuilder_67c0a80, field0x38) == 0x38, "FrameBuilder_67c0a80: field0x38 at +0x38");
static_assert(offsetof(FrameBuilder_67c0a80, field0x50) == 0x50, "FrameBuilder_67c0a80: field0x50 at +0x50");
static_assert(offsetof(FrameBuilder_67c0a80, field0x60) == 0x60, "FrameBuilder_67c0a80: field0x60 at +0x60");
static_assert(sizeof(FrameBuilder_67c0a80) >= 0x68, "FrameBuilder_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolHeader_67c0a80, mask) == 0x00, "PoolHeader_67c0a80: mask at +0x00");
static_assert(offsetof(PoolHeader_67c0a80, index) == 0x08, "PoolHeader_67c0a80: index at +0x08");
static_assert(offsetof(PoolHeader_67c0a80, entries) == 0x18, "PoolHeader_67c0a80: entries at +0x18");
static_assert(sizeof(PoolHeader_67c0a80) >= 0x20, "PoolHeader_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolEntry_67c0a80, value_ptr) == 0x00, "PoolEntry_67c0a80: value_ptr at +0x00");
static_assert(sizeof(PoolEntry_67c0a80) >= 0x08, "PoolEntry_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolEntry2_67c0a80, slot_ptr) == 0x08, "PoolEntry2_67c0a80: slot_ptr at +0x08");
static_assert(sizeof(PoolEntry2_67c0a80) >= 0x10, "PoolEntry2_67c0a80: sizeof lower bound");

static_assert(offsetof(Slot_67c0a80, items) == 0x00, "Slot_67c0a80: items at +0x00");
static_assert(offsetof(Slot_67c0a80, refcount1) == 0x108, "Slot_67c0a80: refcount1 at +0x108");
static_assert(offsetof(Slot_67c0a80, refcount2) == 0x130, "Slot_67c0a80: refcount2 at +0x130");
static_assert(offsetof(Slot_67c0a80, field0x138) == 0x138, "Slot_67c0a80: field0x138 at +0x138");
static_assert(offsetof(Slot_67c0a80, field0x140) == 0x140, "Slot_67c0a80: field0x140 at +0x140");
static_assert(sizeof(Slot_67c0a80) >= 0x141, "Slot_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolAllocator_67c0a80, field0x28) == 0x28, "PoolAllocator_67c0a80: field0x28 at +0x28");
static_assert(sizeof(PoolAllocator_67c0a80) >= 0x30, "PoolAllocator_67c0a80: sizeof lower bound");

extern "C" void sub_67c0a80(void* a0, void* a1) {
    // All locals are declared before the first label, so no goto jumps past
    // an initialization.
    FrameBuilder_67c0a80* fb = static_cast<FrameBuilder_67c0a80*>(a0);
    void** a1_ptr = static_cast<void**>(a1);

    std::uint64_t r8 = 0;
    std::uint64_t rax = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rbx = 0;
    std::uint64_t prev = 0;
    std::uint64_t r10 = 0;
    PoolHeader_67c0a80* pool_header = nullptr;
    std::uint64_t r9_val = 0;
    PoolEntry_67c0a80** entries = nullptr;
    std::uint64_t r11 = 0;
    std::int64_t r11s = 0;
    std::uint64_t masked = 0;
    PoolEntry2_67c0a80* pool_entry2 = nullptr;
    Slot_67c0a80* slot = nullptr;
    std::uint32_t idx = 0;
    void* r8_val = nullptr;
    void* rdi = nullptr;
    std::uint64_t prev3 = 0;
    void* global_allocator = nullptr;
    void** vtable = nullptr;
    void* vslot2 = nullptr;
    std::uint32_t prev4 = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t expected = 0;
    std::uint32_t prev5 = 0;
    PoolAllocator_67c0a80* pool_alloc = nullptr;
    // 0x67c0a8c..0x67c0a91: lea rbp,[rsp+0x20]; mov qword ptr [rbp],-2
    // (a frame slot that is written once and never read again)
    volatile std::uint64_t frame_slot = 0xFFFFFFFFFFFFFFFEULL;
    (void)frame_slot;

    // 0x67c0a80..0x67c0b5c
    // 0x67c0a80  push rbp / push r15 / push r14 / push rsi / push rdi / push rbx
    // 0x67c0a88  sub rsp,0x28
    r8 = fb->field0x20;                    // 0x67c0a99
    rax = fb->field0x38;                   // 0x67c0a9d
    r9 = fb->field0x30;                    // 0x67c0aa1
    r8 += rax;                             // 0x67c0aa5
    r9 -= r8;                              // 0x67c0aa8
    // 0x67c0aab..0x67c0ab8: cmp r9,0x8000000000000001 / jb 0x67C0BCA
    if (r9 < 0x8000000000000001ULL) goto loc_67c0bca;
    rbx = 1;                               // 0x67c0abe (mov ebx,1)
    // 0x67c0ac3 (mov r9d,1) .. 0x67c0ac9: lock xadd [rcx+0x30],r9 (old value -> prev)
    prev = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&fb->field0x30), 1);
    r10 = fb->field0x20;                   // 0x67c0acf
    rax += r10;                            // 0x67c0ad3
    r9 = prev - rax;                       // 0x67c0ad6
    // 0x67c0ad9..0x67c0adc: cmp r9,0x8000000000000001 / jb 0x67C0BC5
    if (r9 < 0x8000000000000001ULL) goto loc_67c0bc5;
    // 0x67c0ae2: lock xadd [rcx+0x28],rbx (old value -> rbx)
    rbx = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&fb->field0x28), 1);
    rax = rbx;                             // 0x67c0ae8
    rax &= 0xFFFFFFFFFFFFFFE0ULL;          // 0x67c0aeb
    pool_header = static_cast<PoolHeader_67c0a80*>(fb->field0x60);  // 0x67c0aef
    r9_val = pool_header->index;           // 0x67c0af3
    entries = pool_header->entries;        // 0x67c0af7
    r11 = entries[r9_val]->value_ptr;      // 0x67c0afb, 0x67c0aff
    rax -= r11;                            // 0x67c0b02
    r11s = static_cast<std::int64_t>(rax) + 0x1F;                  // 0x67c0b05 (lea r11,[rax+0x1F])
    if (static_cast<std::int64_t>(rax) >= 0)                        // 0x67c0b09..0x67c0b0c (test rax,rax / cmovns r11,rax)
        r11s = static_cast<std::int64_t>(rax);
    r11s >>= 5;                            // 0x67c0b10 (sar r11,5: arithmetic shift)
    r11s += static_cast<std::int64_t>(r9_val);  // 0x67c0b14
    masked = (pool_header->mask - 1) & static_cast<std::uint64_t>(r11s);  // 0x67c0b17..0x67c0b1d
    pool_entry2 = reinterpret_cast<PoolEntry2_67c0a80*>(entries[masked]);  // 0x67c0b20
    slot = static_cast<Slot_67c0a80*>(pool_entry2->slot_ptr);               // 0x67c0b24
    rbx &= 0x1F;                           // 0x67c0b28
    idx = static_cast<std::uint32_t>(rbx); // 0x67c0b2b
    r8_val = slot->items[idx];             // 0x67c0b2d
    slot->items[idx] = nullptr;            // 0x67c0b31
    rdi = *a1_ptr;                         // 0x67c0b39
    *a1_ptr = r8_val;                      // 0x67c0b3c
    if (rdi == nullptr) goto loc_67c0b5f;  // 0x67c0b3f..0x67c0b42 (test rdi,rdi / je 0x67C0B5F)
    // 0x67c0b44  mov r15,rcx (fb saved across the calls)
    // 0x67c0b47  mov rcx,rdi
    // 0x67c0b4a  call 0x67C0C50                                ; -> sub_67c0c50
    ::native::sub_67c0c50(rdi);
    // 0x67c0b4f  mov edx,0xAA8 ; 0x67c0b54  mov rcx,rdi
    // 0x67c0b57  call 0xE935700                                ; -> sub_e935700
    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(rdi), 0xAA8ULL);
    // 0x67c0b5c  mov rcx,r15 (fb restored; used directly below)

loc_67c0b5f:
    // 0x67c0b5f..0x67c0b80
    rdi = slot->items[idx];                // 0x67c0b5f (rbx & 0x1F index)
    if (rdi != nullptr) {                  // 0x67c0b63..0x67c0b66 (test rdi,rdi / je 0x67C0B83)
        // 0x67c0b68  mov rbx,rcx (fb saved) ; 0x67c0b6b  mov rcx,rdi
        // 0x67c0b6e  call 0x67C0C50                                ; -> sub_67c0c50
        ::native::sub_67c0c50(rdi);
        // 0x67c0b73  mov edx,0xAA8 ; 0x67c0b78  mov rcx,rdi
        // 0x67c0b7b  call 0xE935700                                ; -> sub_e935700
        ::native::sub_e935700(reinterpret_cast<std::uint64_t>(rdi), 0xAA8ULL);
        // 0x67c0b80  mov rcx,rbx (fb restored)
    }

loc_67c0b83:
    // 0x67c0b83..0x67c0bc3
    // 0x67c0b83..0x67c0b88: mov edx,1 / lock xadd [rsi+0x108],rdx (old value -> prev3)
    prev3 = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&slot->refcount1), 1);
    // 0x67c0b91  mov al,1 (return register; this function returns void)
    if (prev3 != 0x1F) goto loc_67c0bcc;   // 0x67c0b93..0x67c0b97 (cmp rdx,0x1F / jne)
    pool_entry2->slot_ptr = nullptr;       // 0x67c0b99
    if (slot->field0x140 != 1) goto loc_67c0bd9;  // 0x67c0ba1..0x67c0ba8 (cmp byte ptr [rsi+0x140],1 / jne)
    global_allocator = gameData<void*>(0x1233E1A8);                            // 0x67c0baa (the load stays a load)
    vtable = *reinterpret_cast<void***>(global_allocator);                    // 0x67c0bb1
    vslot2 = reinterpret_cast<void**>(vtable)[2];                             // 0x67c0bb4 mov rax,[rax+0x10] (slot 2 into rax)
    // 0x67c0bb8  mov rdx,rsi ; 0x67c0bbb  call qword ptr [0xF99FFA0] (compiler CFG guard: jmp rax)
    reinterpret_cast<void (*)(void*, void*)>(vslot2)(global_allocator, slot);
    // 0x67c0bc1  mov al,1 ; 0x67c0bc3  jmp 0x67C0BCC
    goto loc_67c0bcc;

loc_67c0bc5:
    // 0x67c0bc5  lock inc qword ptr [rcx+0x38] (falls through to the epilogue)
    _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&fb->field0x38), 1);
    goto loc_67c0bcc;

loc_67c0bca:
    // 0x67c0bca  xor eax,eax (falls through to the epilogue)
loc_67c0bcc:
    // 0x67c0bcc..0x67c0bd8 (epilogue)
    return;

loc_67c0bd9:
    // 0x67c0bd9..0x67c0c00 (includes the padding nop at 0x67c0bf2)
    pool_alloc = static_cast<PoolAllocator_67c0a80*>(fb->field0x50);           // 0x67c0bd9 (mov rcx,[rcx+0x50])
    // 0x67c0bdd..0x67c0be2: mov edx,0x80000000 / lock xadd [rsi+0x130],edx (old value -> prev4)
    prev4 = static_cast<std::uint32_t>(_InterlockedExchangeAdd(
        reinterpret_cast<volatile LONG*>(&slot->refcount2), static_cast<LONG>(0x80000000)));
    if (prev4 != 0) goto loc_67c0bcc;      // 0x67c0bea..0x67c0bec (test edx,edx / jne)
    rax_val = pool_alloc->field0x28;       // 0x67c0bee
    // 0x67c0bf2  nop [rax+rax] (padding before 0x67c0c00)
    goto loc_67c0c00;

loc_67c0c00:
    // 0x67c0c00..0x67c0c2d
    slot->field0x138 = rax_val;            // 0x67c0c00
    slot->refcount2 = 1;                   // 0x67c0c07 (dword store at [rsi+0x130])
    expected = rax_val;
    // 0x67c0c11  lock cmpxchg [rcx+0x28],rsi (on failure rax <- current value)
    rax_val = static_cast<std::uint64_t>(_InterlockedCompareExchange64(
        reinterpret_cast<volatile LONG64*>(&pool_alloc->field0x28),
        reinterpret_cast<LONG64>(slot), static_cast<LONG64>(expected)));
    if (rax_val == expected) goto loc_67c0c2b;   // 0x67c0c17 (je 0x67C0C2B)
    // 0x67c0c19..0x67c0c1e: mov edx,0x7FFFFFFF / lock xadd [rsi+0x130],edx (old value -> prev5)
    prev5 = static_cast<std::uint32_t>(_InterlockedExchangeAdd(
        reinterpret_cast<volatile LONG*>(&slot->refcount2), 0x7FFFFFFF));
    if (prev5 == 1) goto loc_67c0c00;      // 0x67c0c26..0x67c0c29 (cmp edx,1 / je 0x67C0C00)
loc_67c0c2b:
    // 0x67c0c2b  mov al,1 ; 0x67c0c2d  jmp 0x67C0BCC (void return: al is not used)
    goto loc_67c0bcc;
}

// Verbatim call instructions of the function (two spaces after the address):
#if 0
0x67c0b4a  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b57  call 0xE935700                                ; -> sub_e935700
0x67c0b6e  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b7b  call 0xE935700                                ; -> sub_e935700
0x67c0bbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif

// Calls out of lifted code:
//   sub_67c0c50 (0x67c0c50, lift set) - call 0x67C0C50                                ; -> sub_67c0c50
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_67c0c50 (0x67c0c50, lift set) - call 0x67C0C50                                ; -> sub_67c0c50
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (CFG guard: jmp rax to allocator vtable slot 2 at +0x10; args rcx=object at [0x1233E1A8], rdx=slot)
//   UNRESOLVED CALL = none

LIFT_FN(sub_67c0a80, "sub_67c0a80", 0x67C0A80, native::framebuilder::sub_67c0a80, nullptr);

} // namespace framebuilder
} // namespace native
