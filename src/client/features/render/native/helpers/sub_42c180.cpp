// LIFT 0x42c180 size 0x1f8 1.26.62.01 sub_42c180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_42c180.h"
#include "client/features/render/native/helpers/sub_13622e0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

static_assert(offsetof(sub_42c180_rcx, begin) == 0x0, "sub_0x42c180 rcx+0x0 field");
static_assert(offsetof(sub_42c180_rcx, end) == 0x8, "sub_0x42c180 rcx+0x8 field");
static_assert(offsetof(sub_42c180_rcx, cap_end) == 0x10, "sub_0x42c180 rcx+0x10 field");
static_assert(sizeof(sub_42c180_rcx) >= 0x18, "sub_0x42c180 rcx sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x42c180, 0x42c378) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0x42c1db  call qword ptr [0xF99FFA0]   ; sub_eea6040 via data slot (large alloc)
// 0x42c22b  call qword ptr [0xF99FFA0]   ; sub_eea6040 via data slot (small alloc)
// 0x42c26e  call 0xE935700               ; sub_e935700 (dealloc old buffer)
// 0x42c33c  call 0x9BC830                ; sub_9bc830 (alloc OOM, large)
// 0x42c34c  call 0x9BC830                ; sub_9bc830 (alloc OOM, small)
// 0x42c359  call 0x75740                 ; sub_75740 (count overflow)
// 0x42c371  call qword ptr [0xF9A8C78]   ; fail handler via data slot

uintptr_t sub_42c180(void* self, std::uintptr_t count, std::uintptr_t fill) {
    sub_42c180_rcx* const state = reinterpret_cast<sub_42c180_rcx*>(self);

    // 0x42c180..0x42c1a8: prologue + setup
    // 0x42c189  mov rsi,r8        ; rsi = fill (3rd arg)
    // 0x42c18c  mov rbx,rcx       ; rbx = self
    // 0x42c18f  mov rcx,[rcx]     ; rcx = begin
    // 0x42c192  mov rax,[rbx+8]   ; rax = end
    // 0x42c196  mov r8,rax
    // 0x42c199  sub r8,rcx        ; r8 = count_bytes = end - begin
    // 0x42c19c  mov r9,r8
    // 0x42c19f  sar r9,3          ; r9 = count_qwords = count_bytes >> 3 (signed)
    void* const begin = state->begin;
    void* const end = state->end;
    const std::uintptr_t count_bytes =
        reinterpret_cast<const std::uint8_t*>(end) - reinterpret_cast<const std::uint8_t*>(begin);
    const std::int64_t count_qwords = static_cast<std::int64_t>(count_bytes) >> 3;
    const std::uint64_t fill64 = static_cast<std::uint64_t>(fill);

    // 0x42c1a3  cmp r9,rdx
    // 0x42c1a6  jae short 0x42C1FB   ; count_qwords >= count -> no realloc path
    if (count_qwords >= static_cast<std::int64_t>(count)) {
        // L_0x42c1fb: 0x42c1fb cmp rcx(begin),rax(end)
        // 0x42c1fe  je 0x42C32C      ; begin == end -> return end
        if (begin == end) {
            return reinterpret_cast<std::uintptr_t>(end);   // L_0x42c32c ret, rax = end
        }
        // L_0x42c204: r8 = count_bytes - 8
        // 0x42c208  cmp r8,0x18
        // 0x42c20c  jae 0x42C2DE     ; count_bytes - 8 >= 0x18 -> vector fill existing buffer
        const std::uintptr_t r8v = count_bytes - 8;
        if (r8v >= 0x18) {
            // L_0x42c2de: vector fill existing buffer [begin, end)
            // 0x42c2de  shr r8,3; 0x42c2e2  inc r8   ; r8q = (count_bytes-8)>>3 + 1
            // 0x42c2e8  and r9,r8,~3               ; r9q = aligned down 4
            const std::uintptr_t r8q = (r8v >> 3) + 1;
            const std::uintptr_t r9q = r8q & ~0x3ULL;
            std::uint8_t* const dst = reinterpret_cast<std::uint8_t*>(begin);
            std::uint8_t* const rax_end = reinterpret_cast<std::uint8_t*>(end);
            // 0x42c2f0  movq xmm0,rsi; 0x42c2f5  pshufd xmm0,xmm0,0x44 -> fill64 pattern
            std::uintptr_t r10 = 0;
            while (r10 != r9q) {                          // L_0x42c300 loop
                std::uint8_t* const p = dst + r10 * 8;
                std::memcpy(p, &fill64, 8);
                std::memcpy(p + 8, &fill64, 8);
                std::memcpy(p + 16, &fill64, 8);
                std::memcpy(p + 24, &fill64, 8);
                r10 += 4;
            }
            // L_0x42c316: cmp r8q,r9q; je L_0x42c32C else L_0x42c320
            if (r8q != r9q) {
                // L_0x42c320: scalar fill [rdx = begin + r9q*8, rax = end)
                std::uint8_t* rdx = dst + r9q * 8;
                while (rdx != rax_end) {                  // L_0x42c320 loop
                    std::memcpy(rdx, &fill64, 8);
                    rdx += 8;
                }
            }
            return reinterpret_cast<std::uintptr_t>(rax_end); // L_0x42c32c ret
        } else {
            // L_0x42c212: rdx = rcx = begin; L_0x42c320 scalar fill [begin, end)
            std::uint8_t* rdx = reinterpret_cast<std::uint8_t*>(begin);
            std::uint8_t* const rax_end = reinterpret_cast<std::uint8_t*>(end);
            while (rdx != rax_end) {                      // L_0x42c320 loop
                std::memcpy(rdx, &fill64, 8);
                rdx += 8;
            }
            return reinterpret_cast<std::uintptr_t>(rax_end); // L_0x42c32c ret
        }
    } else {
        // L_0x42c1a8: rax = rdx(count); shr rax,0x3D
        // 0x42c1af  jne 0x42C359   ; count >> 61 != 0 -> overflow
        if ((count >> 61) != 0) {
            // L_0x42c359: call 0x75740  (RCX = begin); noreturn
            ::native::sub_75740(reinterpret_cast<std::uintptr_t>(begin));
            __assume(false);
        }
        // L_0x42c1b5: rdi = count * 8
        const std::uintptr_t rdi = count * 8;
        void* r14 = nullptr;   // new_buf
        if (count < 0x200) {
            // L_0x42c21a: small alloc, size = rdi
            // 0x42c21a  mov rcx,[0x1233E1A8]
            // 0x42c221  mov rax,[rcx]
            // 0x42c224  mov rax,[rax+8]
            void* const allocator_iface = *reinterpret_cast<void* volatile*>(imageBase() + 0x1233E1A8);
            void* const allocator_vtable = *reinterpret_cast<void* volatile*>(allocator_iface);
            void* const alloc_slot_target = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
            // 0x42c224  mov rax,[rax+8]  -> RAX = vtable[1] = alloc fn target for the indirect-call guard
            native::AllocatorAllocFn const alloc_fn = reinterpret_cast<native::AllocatorAllocFn>(alloc_slot_target);
            // 0x42c22b  call qword ptr [0xF99FFA0]  -> alloc_fn(allocator_iface, rdi)  (target is the value in RAX)
            r14 = alloc_fn(allocator_iface, rdi);
            if (r14 == nullptr) {
                // L_0x42c349: call 0x9BC830 (RCX = rdi); noreturn (dead after)
                ::native::sub_9bc830(rdi);
                __assume(false);
            }
        } else {
            // L_0x42c1c6: large alloc, size = rdi + 0x27
            const std::uintptr_t large_size = rdi + 0x27;
            void* const allocator_iface = *reinterpret_cast<void* volatile*>(imageBase() + 0x1233E1A8);
            void* const allocator_vtable = *reinterpret_cast<void* volatile*>(allocator_iface);
            void* const alloc_slot_target = *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
            // 0x42c1d4  mov rax,[rax+8]  -> RAX = vtable[1] = alloc fn target for the indirect-call guard
            native::AllocatorAllocFn const alloc_fn = reinterpret_cast<native::AllocatorAllocFn>(alloc_slot_target);
            // 0x42c1db  call qword ptr [0xF99FFA0]  -> alloc_fn(allocator_iface, large_size)  (target is the value in RAX)
            void* const raw = alloc_fn(allocator_iface, large_size);
            if (raw == nullptr) {
                // L_0x42c336: call 0x9BC830 (RCX = large_size); noreturn (dead after)
                ::native::sub_9bc830(large_size);
                __assume(false);
            }
            // L_0x42c1ea: r14 = raw; r14 += 0x27; r14 &= ~0x1F; [r14-8] = raw
            r14 = reinterpret_cast<void*>(
                (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~0x1FULL);
            *reinterpret_cast<void* volatile*>(
                reinterpret_cast<std::uint8_t*>(r14) - 8) = raw;
        }
        // L_0x42c23d: rcx = state->begin (reload old begin); rdx = state->cap_end
        // 0x42c23d  mov rcx,[rbx]
        // 0x42c240  mov rdx,[rbx+0x10]
        // 0x42c244  sub rdx,rcx        ; delta = cap_end - begin
        void* const cur_begin = state->begin;
        void* const cap_end = state->cap_end;
        const std::uintptr_t delta =
            reinterpret_cast<const std::uint8_t*>(cap_end) - reinterpret_cast<const std::uint8_t*>(cur_begin);
        if (cur_begin == cap_end) {
            // -> L_0x42c273 (store new buffer)
        } else if (delta < 0x1000) {
            // L_0x42c26e: call 0xE935700 (RCX = cur_begin)  -> sub_e935700(cur_begin)
            ::native::sub_e935700(cur_begin);
        } else {
            // L_0x42c252: stored_orig = [cur_begin-8]
            void* const stored_orig = *reinterpret_cast<void* volatile*>(
                reinterpret_cast<std::uint8_t*>(cur_begin) - 8);
            const std::uintptr_t delta2 =
                reinterpret_cast<const std::uint8_t*>(cur_begin) - 8 -
                reinterpret_cast<const std::uint8_t*>(stored_orig);
            // 0x42c25d  cmp rcx,0x20
            // 0x42c261  jae 0x42C35E   ; delta2 >= 0x20 -> fail handler
            if (delta2 >= 0x20) {
                // L_0x42c35e: [rsp+0x20]=0; ecx=edx=r8d=r9d=0; call [0xF9A8C78]; noreturn
                using FailFn = void (__cdecl*)(void*, void*, void*, void*);
                ::native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
                __assume(false);
            }
            // L_0x42c267: rdx += 0x27 (unused); rcx = rax = stored_orig
            // L_0x42c26e: call 0xE935700 (RCX = stored_orig)
            ::native::sub_e935700(stored_orig);
        }
        // L_0x42c273: store new buffer
        // 0x42c273  mov [rbx],r14            ; state->begin = r14
        // 0x42c276  lea rax,[r14+rdi]        ; rax = new_end = r14 + count*8
        // 0x42c27a  mov [rbx+8],rax          ; state->end = new_end
        // 0x42c27e  mov [rbx+0x10],rax       ; state->cap_end = new_end
        state->begin = r14;
        void* const new_end = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(r14) + rdi);
        state->end = new_end;
        state->cap_end = new_end;
        // 0x42c282  add rdi,0xFFFFFFFFFFFFFFF8   ; rdi = count*8 - 8
        // 0x42c286  cmp rdi,0x18
        // 0x42c28a  jae short 0x42C291   ; count*8 - 8 >= 0x18 -> vector fill
        const std::uintptr_t fill_bytes = rdi - 8;
        if (fill_bytes >= 0x18) {
            // L_0x42c291: vector fill [r14, new_end)
            // 0x42c291  shr rdi,3; 0x42c295  inc rdi   ; rdi_q = (fill_bytes>>3) + 1
            // 0x42c298  mov rdx,rdi; 0x42c29b  and rdx,~3   ; rdx2 = aligned down 4
            const std::uintptr_t rdi_q = (fill_bytes >> 3) + 1;
            const std::uintptr_t rdx2 = rdi_q & ~0x3ULL;
            std::uint8_t* const dst = reinterpret_cast<std::uint8_t*>(r14);
            std::uint8_t* const rax_end = reinterpret_cast<std::uint8_t*>(new_end);
            std::uintptr_t r8 = 0;
            while (r8 != rdx2) {                          // L_0x42c2b0 loop
                std::uint8_t* const p = dst + r8 * 8;
                std::memcpy(p, &fill64, 8);
                std::memcpy(p + 8, &fill64, 8);
                std::memcpy(p + 16, &fill64, 8);
                std::memcpy(p + 24, &fill64, 8);
                r8 += 4;
            }
            // L_0x42c2c6: cmp rdi_q, rdx2; je L_0x42c32c else L_0x42c320
            if (rdi_q != rdx2) {
                // L_0x42c320: scalar fill [rcx = r14 + rdx2*8, rax = new_end)
                std::uint8_t* rcx = dst + rdx2 * 8;
                while (rcx != rax_end) {                  // L_0x42c320 loop
                    std::memcpy(rcx, &fill64, 8);
                    rcx += 8;
                }
            }
            return reinterpret_cast<std::uintptr_t>(rax_end); // L_0x42c32c ret
        } else {
            // L_0x42c28c: rcx = r14; L_0x42c320 scalar fill [r14, new_end)
            std::uint8_t* rcx = reinterpret_cast<std::uint8_t*>(r14);
            std::uint8_t* const rax_end = reinterpret_cast<std::uint8_t*>(new_end);
            while (rcx != rax_end) {                      // L_0x42c320 loop
                std::memcpy(rcx, &fill64, 8);
                rcx += 8;
            }
            return reinterpret_cast<std::uintptr_t>(rax_end); // L_0x42c32c ret
        }
    }
}

LIFT_FN(sub_42c180, "sub_42c180", 0x42c180, sub_42c180, nullptr);

} // namespace native::helpers
