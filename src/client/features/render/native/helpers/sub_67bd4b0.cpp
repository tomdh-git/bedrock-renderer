// LIFT 0x67bd4b0 size 0x405 1.26.62.01 sub_67bd4b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bd4b0.h"
#include "client/features/render/native/helpers/sub_67ba750.h"
#include "client/features/render/native/helpers/sub_67bb680.h"
#include "client/features/render/native/helpers/sub_67bc2c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_67bd4b0, "sub_67bd4b0", 0x67bd4b0, sub_67bd4b0, nullptr);

#if 0
0x67bd609  call 0x67BB680
0x67bd6a3  call 0x67BA750
0x67bd73f  call qword ptr [0xF99FFA0]
0x67bd755  call qword ptr [0xF99FFA0]
0x67bd7a6  call qword ptr [0xF99FFA0]
0x67bd7bc  call qword ptr [0xF99FFA0]
0x67bd7c6  call 0x67BC2C0
0x67bd7e6  call qword ptr [0xF99FFA0]
0x67bd7fc  call qword ptr [0xF99FFA0]
0x67bd81d  call qword ptr [0xF99FFA0]
0x67bd833  call qword ptr [0xF99FFA0]
0x67bd854  call qword ptr [0xF99FFA0]
0x67bd86a  call qword ptr [0xF99FFA0]
0x67bd88b  call qword ptr [0xF99FFA0]
0x67bd8a1  call qword ptr [0xF99FFA0]
#endif

// Increment strong refcount (lock inc dword ptr [ptr+8])
static inline void refcount_inc(void* ptr) {
    if (ptr) {
        auto obj = static_cast<sub_67bd4b0_RefCounted*>(ptr);
        _InterlockedIncrement(reinterpret_cast<long*>(&obj->strong_refcount));
    }
}

// Decrement strong refcount; if zero, call vtable[0] (destructor), then decrement weak refcount;
// if weak also zero, call vtable[1] (deleting destructor)
static inline void refcount_dec_and_cleanup(void* ptr) {
    if (!ptr) return;
    auto obj = static_cast<sub_67bd4b0_RefCounted*>(ptr);
    long refs = _InterlockedDecrement(reinterpret_cast<long*>(&obj->strong_refcount));
    if (refs != 0) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    auto dtor = reinterpret_cast<void(__fastcall*)(void*)>(vtable[0]);
    dtor(obj);
    long weak = _InterlockedDecrement(reinterpret_cast<long*>(&obj->weak_refcount));
    if (weak != 0) return;
    auto deleting_dtor = reinterpret_cast<void(__fastcall*)(void*)>(vtable[1]);
    deleting_dtor(obj);
}

// Helpers for overlapping stack frame slots and width mismatches
static inline void*& slot_160(sub_67bd4b0_StackFrame* f) { return f->slot_158[1]; } // +0x160 overlaps slot_158[1]
static inline void*& slot_170(sub_67bd4b0_StackFrame* f) { return *reinterpret_cast<void**>(&f->slot_168[1]); } // +0x170 overlaps slot_168[1]
static inline std::uint64_t& slot_1c0_u64(sub_67bd4b0_StackFrame* f) { return *reinterpret_cast<std::uint64_t*>(&f->slot_1c0); } // 8-byte access to slot_1c0
static inline std::uint64_t& slot_1d0_u64(sub_67bd4b0_StackFrame* f) { return f->slot_1d0; }
static inline std::uint64_t& slot_1e0_u64(sub_67bd4b0_StackFrame* f) { return reinterpret_cast<std::uint64_t&>(f->slot_1e0); }
static inline std::uint64_t& slot_1f0_u64(sub_67bd4b0_StackFrame* f) { return reinterpret_cast<std::uint64_t&>(f->slot_1f0); }
static inline void*& slot_188_ptr(sub_67bd4b0_StackFrame* f) { return *reinterpret_cast<void**>(&f->slot_188); } // 8-byte access to slot_188

void* sub_67bd4b0(void* ctx, void* dst, void* src) {
    auto context = static_cast<sub_67bd4b0_Context*>(ctx);
    auto dest = static_cast<sub_67bd4b0_Destination*>(dst);
    auto source = static_cast<sub_67bd4b0_Source*>(src);

    // Stack frame: sub rsp, 0x290; lea rbp, [rsp+0x80]
    // rbp points to our StackFrame; rbp-0x40 is a 64-byte sub-frame for callees
    alignas(16) std::uint8_t stack_storage[0x290];
    auto rbp = stack_storage + 0x80;
    auto frame = reinterpret_cast<sub_67bd4b0_StackFrame*>(rbp);
    auto sub_frame = rbp - 0x40; // passed as rcx to sub_67bb680 and sub_67bc2c0

    // 0x67bd4b0..0x67bd4ef: Prologue, handle source->refcounted_ptr1
    frame->slot_208 = static_cast<std::uint64_t>(-1);

    void* ptr1 = source->refcounted_ptr1;
    if (ptr1) refcount_inc(ptr1); // 0x67bd4e3 lock inc [rax+8]
    slot_1d0_u64(frame) = reinterpret_cast<std::uint64_t>(source->vtable); // 0x67bd4ef mov rax,[r8]; 0x67bd4f2 mov [rbp+0x1D0],rax
    frame->slot_1d8 = ptr1;                  // 0x67bd4f9 mov [rbp+0x1D8],rdx
    std::memset(&frame->slot_1e0, 0, 16);    // 0x67bd500 movaps [rbp+0x1E0],xmm0 (zero)

    // 0x67bd507..0x67bd523: Handle source->refcounted_ptr2
    void* ptr2 = source->refcounted_ptr2;
    if (ptr2) refcount_inc(ptr2);            // 0x67bd510 lock inc [rax+8]
    slot_1e0_u64(frame) = source->field_10;  // 0x67bd523 mov r9,[r8+0x10]; 0x67bd527 mov [rbp+0x1E0],r9
    frame->slot_1e8 = ptr2;                  // 0x67bd52e mov [rbp+0x1E8],rax

    // 0x67bd523..0x67bd556: Copy source data_20 and field_30
    std::memcpy(&frame->slot_1f0, &source->data_20, 16); // 0x67bd535 movups xmm0,[r8+0x20]; 0x67bd53a movaps [rbp+0x1F0],xmm0
    frame->slot_200 = source->field_30;                  // 0x67bd541 mov r8,[r8+0x30]; 0x67bd545 mov [rbp+0x200],r8
    std::memset(&frame->slot_190, 0, 16);                // 0x67bd54c xorps xmm0; 0x67bd54f movaps [rbp+0x190],xmm0

    // 0x67bd556..0x67bd572: Handle frame->slot_1d8 (ptr1)
    if (frame->slot_1d8) refcount_inc(frame->slot_1d8);  // 0x67bd55b lock inc [rdx+8]
    frame->slot_190 = reinterpret_cast<void*>(frame->slot_1d0); // 0x67bd579 mov r9,[rbp+0x1D0]; 0x67bd580 mov [rbp+0x190],r9
    frame->slot_198 = frame->slot_1d8;                   // 0x67bd587 mov [rbp+0x198],r8
    // slot_1a0 zeroed by memset above (slot_190 zeroed 16 bytes covers slot_1a0)

    // 0x67bd595..0x67bd5a9: Handle frame->slot_1e8 (ptr2)
    if (frame->slot_1e8) refcount_inc(frame->slot_1e8);  // 0x67bd59a lock inc [rax+8]
    frame->slot_1a0 = frame->slot_1e0;                   // 0x67bd5a9 mov rax,[rbp+0x1E0]; 0x67bd5b0 mov [rbp+0x1A0],rax
    frame->slot_1a8 = frame->slot_1e8;                   // 0x67bd5b7 mov [rbp+0x1A8],rdi

    // 0x67bd5a9..0x67bd609: Prepare and call sub_67bb680
    std::memcpy(&frame->slot_1b0, &frame->slot_1f0, 16); // 0x67bd5be movups xmm0,[rdx]; 0x67bd5c1 movaps [rbp+0x1B0],xmm0
    slot_1c0_u64(frame) = frame->slot_200;               // 0x67bd5c8 mov rax,[rdx+0x10]; 0x67bd5cc mov [rbp+0x1C0],rax

    // Call sub_67bb680(sub_frame) - takes only self pointer per its signature
    sub_67bb680(sub_frame); // 0x67bd609 call 0x67BB680

    // 0x67bd60f..0x67bd63b: After sub_67bb680
    std::memset(&frame->slot_158, 0, 16);                // 0x67bd60f xorps; 0x67bd612 movups [rbp+0x158],xmm0

    if (frame->slot_198) refcount_inc(frame->slot_198);  // 0x67bd625 lock inc [rax+8]
    frame->slot_158[0] = frame->slot_190;                // 0x67bd642 mov rdx,[rbp+0x190]; 0x67bd649 mov [rbp+0x158],rdx
    slot_160(frame) = frame->slot_198;                   // 0x67bd650 mov [rbp+0x160],rcx
    std::memset(&frame->slot_168, 0, 16);                // 0x67bd657 movups [rbp+0x168],xmm0 (zero)

    if (frame->slot_1a8) refcount_inc(frame->slot_1a8);  // 0x67bd663 lock inc [rdi+8]
    frame->slot_168[0] = reinterpret_cast<std::uint64_t>(frame->slot_1a0); // 0x67bd672 mov rdx,[rbp+0x1A0]; 0x67bd679 mov [rbp+0x168],rdx
    slot_170(frame) = frame->slot_1a8;                   // 0x67bd680 mov [rbp+0x170],rcx

    std::memcpy(&frame->slot_178, &frame->slot_1b0, 16); // 0x67bd687 movups xmm0,[rax]; 0x67bd68a movups [rbp+0x178],xmm0
    std::uint64_t tmp_1c0 = slot_1c0_u64(frame);
    slot_188_ptr(frame) = reinterpret_cast<void*>(tmp_1c0); // 0x67bd691 mov rax,[rax+0x10]; 0x67bd695 mov [rbp+0x188],rax

    // 0x67bd69c..0x67bd6a3: Call sub_67ba750(dst, sub_frame)
    sub_67ba750(dst, sub_frame); // 0x67bd6a3 call 0x67BA750

    // 0x67bd6a9..0x67bd6ce: After sub_67ba750
    std::memset(reinterpret_cast<std::uint8_t*>(dst) + 0x198, 0, 16); // 0x67bd6a9 xorps; 0x67bd6ac movups [rsi+0x198],xmm0

    if (slot_160(frame)) refcount_inc(slot_160(frame));  // 0x67bd6bf lock inc [rax+8]
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x198) = frame->slot_158[0]; // 0x67bd6d5 mov rdx,[rbp+0x158]; 0x67bd6dc mov [rsi+0x198],rdx
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1a0) = slot_160(frame);    // 0x67bd6e3 mov [rsi+0x1A0],rcx
    std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1a8, &frame->slot_178, 16);               // 0x67bd6ea movups [rsi+0x1A8],xmm0 (zero from 0x67bd657)

    // 0x67bd6ce..0x67bd78b: Handle frame->slot_170 (two paths)
    if (slot_170(frame)) {
        refcount_inc(slot_170(frame));                   // 0x67bd6fd lock inc [rcx+8]
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1a8, &frame->slot_168, 16); // 0x67bd708 movups xmm0,[rbp+0x168]; 0x67bd70f movups [rsi+0x1A8],xmm0
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1b8, &frame->slot_178, 16); // 0x67bd716 movups xmm0,[rax]; 0x67bd719 movups [rsi+0x1B8],xmm0
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1c8) = slot_188_ptr(frame); // 0x67bd720 mov rax,[rax+0x10]; 0x67bd724 mov [rsi+0x1C8],rax
        refcount_dec_and_cleanup(slot_170(frame));       // 0x67bd730..0x67bd75b cleanup blocks
    } else {
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1a8) = reinterpret_cast<void*>(frame->slot_168[0]); // 0x67bd75d mov rcx,[rbp+0x168]; 0x67bd764 mov [rsi+0x1A8],rcx
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1b0) = 0;         // 0x67bd76b mov qword ptr [rsi+0x1B0],0
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1b8, &frame->slot_178, 16);            // 0x67bd776 movups xmm0,[rax]; 0x67bd779 movups [rsi+0x1B8],xmm0
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1c8) = slot_188_ptr(frame);   // 0x67bd780 mov rax,[rax+0x10]; 0x67bd784 mov [rsi+0x1C8],rax
    }

    // 0x67bd78b..0x67bd7c2: Cleanup frame->slot_160
    if (slot_160(frame)) refcount_dec_and_cleanup(slot_160(frame)); // 0x67bd797..0x67bd7c2

    // 0x67bd7c2: Call sub_67bc2c0(sub_frame)
    sub_67bc2c0(sub_frame); // 0x67bd7c6 call 0x67BC2C0

    // 0x67bd7cb..0x67bd802: Cleanup frame->slot_1a8
    if (frame->slot_1a8) refcount_dec_and_cleanup(frame->slot_1a8); // 0x67bd7d7..0x67bd802

    // 0x67bd802..0x67bd839: Cleanup frame->slot_198
    if (frame->slot_198) refcount_dec_and_cleanup(frame->slot_198); // 0x67bd80e..0x67bd839

    // 0x67bd839..0x67bd870: Cleanup frame->slot_1e8
    if (frame->slot_1e8) refcount_dec_and_cleanup(frame->slot_1e8); // 0x67bd845..0x67bd870

    // 0x67bd870..0x67bd8a7: Cleanup frame->slot_1d8
    if (frame->slot_1d8) refcount_dec_and_cleanup(frame->slot_1d8); // 0x67bd87c..0x67bd8a7

    // 0x67bd8a7: Return dst (mov rax, rsi)
    return dst;
}

} // namespace native::helpers