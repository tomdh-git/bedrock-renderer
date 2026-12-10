// LIFT 0x661edd0 size 0x3a5 1.26.62.01 sub_661edd0

#include "sub_661edd0.h"

namespace native {

static_assert(sizeof(void*) == 8, "sub_661edd0: x64 ABI, pointer-sized address space");
// 0x661edeb..0x661edef
// 0x661ef1b..0x661ef23
// 0x661efa1..0x661efa1
// 0x661f0e7..0x661f0e7
// 0x661f0f1..0x661f0f7
// 0x661f0ff..0x661f104
// 0x661f10c..0x661f114
// 0x661f11c..0x661f122
// 0x661f12a..0x661f12e
// 0x661f155..0x661f155
// 0x661f15b..0x661f16b
// 0x661f174..0x661f174

// ---------------------------------------------------------------------------
// sub_661edd0 (0x661edd0, size 0x3a5, 1.26.62.01)
// BgfxFrameBuilder slot 16.
// Iterates 7 slots (rbx = 0, 8, ..., 0x30) from the global array at
// imageBase()+0xF2BE240. For each slot:
//   1. Calls sub_eec7570(slot_ptr) -> string length in RAX.
//   2. If length < 0, calls sub_75720 (noreturn).
//   3. Allocates a buffer for the string (SSO if length < 0x10, heap otherwise).
//   4. Copies the slot string into the buffer, null-terminates.
//   5. Allocates a 0x50-byte buffer, fills it with 4x16 bytes of base64 data.
//   6. Builds a second string (copy of the first) as SSO or heap.
//   7. Calls sub_c291640(computed_this, &shared_out, &second_string, &third_string).
//   8. Releases the returned shared_ptr (strong then weak refcount).
//   9. Frees the first string buffer if heap-allocated.
// Returns EAX = 1.
// ---------------------------------------------------------------------------

int sub_661edd0(void* this_ptr) {
    // ===== Prologue: 0x661edd0..0x661ede3 =====
    // 0x661edd0..0x661ede3: push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // 0x661edeb..0x661edef
    // sub rsp, 0xC8
    // lea rbp, [rsp+0x80]
    // movaps [rbp+0x30], xmm6        ; save xmm6  (0x661edeb)
    // mov qword ptr [rbp+0x28], 0xFFFFFFFFFFFFFFFE  ; stack cookie  (0x661edef)
    std::uint64_t cookie = 0xFFFFFFFFFFFFFFFEULL;
    std::uint64_t saved_xmm6 = 0;
    (void)cookie;
    (void)saved_xmm6;

    // ===== Loop setup: 0x661edf7..0x661ee0b =====
    // mov rax, [rcx+0x28]           ; rax = this->m_field (offset 0x28)
    // mov esi, 0x2D8
    // add rsi, [rax+0x18]           ; rsi = 0x2D8 + *(rax+0x18)  (computed 'this' for sub_c291640)
    // xor ebx, ebx                  ; rbx = 0 (loop index)
    // xorps xmm6, xmm6              ; xmm6 = 0
    // jmp short 0x661EE19           ; jump to loop test
    void* rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x28);
    std::uintptr_t rsi = 0x2D8ULL;
    rsi += *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) + 0x18);
    std::uint64_t rbx = 0;

    // ===== Main loop =====
    // Loop test at 0x661EE19: cmp rbx, 0x38; je 0x661F133 (exit)
    // Loop increment at 0x661EE15: add rbx, 8
    while (rbx != 0x38) {
        // ===== Loop body start: 0x661ee23..0x661ee53 =====
        // lea rax, [0xF2BE240]           ; rax = &slot_array
        // mov r15, [rbx+rax]             ; r15 = slot_array[rbx] (slot pointer)
        // movaps [rbp], xmm6             ; clear first string [rbp] (16 bytes)
        // mov rcx, r15
        // call 0xEEC7570                 ; -> sub_eec7570 (thunk: jmp [0xF9A9048])
        // test rax, rax
        // js 0x661F156                   ; if length < 0 -> call sub_75720 (noreturn)
        // mov r12, rax                   ; r12 = string length
        // mov r14d, 0xF                  ; r14d = 0xF (default SSO capacity)
        // mov r13, rbp                   ; r13 = rbp (SSO buffer pointer for small strings)
        // cmp rax, 0x10
        // jb short 0x661EECD             ; if length < 0x10, skip allocation
        void* slot_array = reinterpret_cast<void*>(imageBase() + kRva_slotArray);
        void* r15_slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(slot_array) + rbx);

        // Clear first string (16 bytes at [rbp+0x00])
        void* first_ptr = nullptr;
        std::uint64_t first_size = 0;
        std::uint64_t first_cap = 0;

        std::int64_t len_result = sub_eec7570(r15_slot);
        if (static_cast<std::int64_t>(len_result) < 0) {
            // 0x661F156: call 0x75720 (stl, noreturn)
            sub_75720();
            __assume(0);
        }

        std::uint64_t r12_len = static_cast<std::uint64_t>(len_result);
        std::uint64_t r14_cap = 0xF;
        void* r13_buf = reinterpret_cast<void*>(&first_ptr);  // SSO: buffer is first_ptr itself

        if (r12_len >= 0x10) {
            // ===== Size calculation: 0x661ee55..0x661ee66 =====
            // mov rdx, r12
            // or rdx, 0xF
            // cmp rdx, 0x17
            // mov r14d, 0x16
            // cmovae r14, rdx        ; if rdx >= 0x17, r14d = rdx
            std::uint64_t rdx = r12_len | 0xF;
            if (rdx >= 0x17) {
                r14_cap = rdx;
            } else {
                r14_cap = 0x16;
            }

            // ===== Allocation: 0x661ee6a..0x661eec9 =====
            // mov rcx, [0x1233E1A8]       ; rcx = allocator vtable pointer
            // mov rax, [rcx]              ; rax = vtable[0]
            // mov rax, [rax+8]            ; rax = vtable[1] = alloc function
            void* alloc_obj = native::gameData<void*>(0x1233E1A8);
            AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(alloc_obj))[1]);

            // cmp rdx, 0xFFF
            // jb short 0x661EEB0          ; if size < 0x1000, small block path
            if (rdx >= 0xFFF) {
                // ===== Large block: 0x661ee81..0x661eea9 =====
                // lea rdi, [r14+0x28]      ; rdi = r14 + 0x28 (alloc size)
                // mov rdx, rdi
                // call qword ptr [0xF99FFA0]  ; allocator thunk (compiler guard - call RAX directly)
                // mov r13, rax              ; r13 = allocated pointer
                // test rax, rax
                // je 0x661F0F7              ; if null -> call sub_9bc830(rdi)
                std::uint64_t alloc_size_large = r14_cap + 0x28;
                void* allocated_large = alloc_fn(alloc_obj, alloc_size_large);
                if (!allocated_large) {
                    // 0x661F0F7: mov rcx, rdi; call 0x9BC830; jmp 0x661EE9A
                    sub_9bc830(alloc_size_large);
                    // Alignment code at 0x661EE9A (dead if sub_9bc830 is noreturn, but replicate):
                    // mov rax, r13; add r13, 0x27; and r13, 0xFFFFFFE0; mov [r13-8], rax
                    r13_buf = reinterpret_cast<void*>(0x20ULL);  // (0 + 0x27) & ~0x1F = 0x20
                } else {
                    // 0x661EE9A: mov rax, r13; add r13, 0x27; and r13, 0xFFFFFFE0; mov [r13-8], rax
                    void* original_ptr = allocated_large;
                    std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(allocated_large) + 0x27) & ~0x1FULL;
                    *reinterpret_cast<void**>(aligned - 8) = original_ptr;
                    r13_buf = reinterpret_cast<void*>(aligned);
                }
            } else {
                // ===== Small block: 0x661eeb0..0x661eec9 =====
                // lea rdi, [r14+1]          ; rdi = r14 + 1
                // mov rdx, rdi
                // call qword ptr [0xF99FFA0]  ; allocator thunk
                // mov r13, rax
                // test rax, rax
                // je 0x661F104              ; if null -> call sub_9bc830(rdi); r13 = 0
                std::uint64_t alloc_size_small = r14_cap + 1;
                void* allocated_small = alloc_fn(alloc_obj, alloc_size_small);
                if (!allocated_small) {
                    // 0x661F104: mov rcx, rdi; call 0x9BC830; xor r13d, r13d; jmp 0x661EEC9
                    sub_9bc830(alloc_size_small);
                    r13_buf = nullptr;
                } else {
                    r13_buf = allocated_small;
                }
            }
        }

        // ===== Common path: 0x661eec9..0x661eee3 =====
        // mov [rbp], r13              ; [rbp+0x00] = first string ptr
        // mov [rbp+0x10], r12         ; [rbp+0x10] = first string size
        // mov [rbp+0x18], r14         ; [rbp+0x18] = first string capacity
        // mov rcx, r13                ; dst = buffer
        // mov rdx, r15                ; src = slot pointer
        // mov r8, r12                 ; len = length
        // call 0xEEC6EC0              ; sub_eec6ec0(dst, src, len)  (memcpy)
        // mov byte ptr [r13+r12], 0   ; null-terminate
        first_ptr = r13_buf;
        first_size = r12_len;
        first_cap = r14_cap;

        if (first_ptr && r15_slot) {
            sub_eec6ec0(
                reinterpret_cast<std::uintptr_t>(first_ptr),
                reinterpret_cast<std::uintptr_t>(r15_slot),
                first_size
            );
        }
        if (first_ptr) {
            *reinterpret_cast<char*>(reinterpret_cast<char*>(first_ptr) + first_size) = 0;
        }

        // ===== Third string allocation: 0x661eee9..0x661ef17 =====
        // movaps [rbp-0x40], xmm6      ; clear third string
        // movaps [rbp-0x30], xmm6
        // mov rcx, [0x1233E1A8]
        // mov rax, [rcx]; mov rax, [rax+8]  ; alloc function
        // mov edx, 0x50                ; size = 0x50
        // call qword ptr [0xF99FFA0]   ; allocate 0x50 bytes
        // mov r15, rax                 ; r15 = allocated pointer
        // test rax, rax
        // je 0x661F0E7                 ; if null -> call sub_9bc830(0x50)
        void* alloc_obj2 = native::gameData<void*>(0x1233E1A8);
        AllocFn alloc_fn2 = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(alloc_obj2))[1]);

        void* third_ptr = alloc_fn2(alloc_obj2, 0x50);
        if (!third_ptr) {
            // 0x661F0E7: mov ecx, 0x50; call 0x9BC830; jmp 0x661EF17
            sub_9bc830(0x50);
            third_ptr = nullptr;
        }

        // 0x661EF17: mov [rbp-0x40], r15        ; third_ptr
        // mov qword ptr [rbp-0x30], 0x40        ; third_size = 0x40
        // mov qword ptr [rbp-0x28], 0x4F        ; third_cap = 0x4F
        std::uint64_t third_size = 0x40;
        std::uint64_t third_cap = 0x4F;

        // Write base64 data to third string buffer: 0x661ef2b..0x661ef5a
        // movups xmm0, [0xF7D0025]; movups [r15+0x30], xmm0
        // movups xmm0, [0xF7D0015]; movups [r15+0x20], xmm0
        // movups xmm0, [0xF7D0005]; movups [r15+0x10], xmm0
        // movups xmm0, [0xF7CFFF5]; movups [r15], xmm0
        // mov byte ptr [r15+0x40], 0
        if (third_ptr) {
            const void* data1 = reinterpret_cast<const void*>(imageBase() + kRva_stringData1);
            const void* data2 = reinterpret_cast<const void*>(imageBase() + kRva_stringData2);
            const void* data3 = reinterpret_cast<const void*>(imageBase() + kRva_stringData3);
            const void* data4 = reinterpret_cast<const void*>(imageBase() + kRva_stringData4);
            std::memcpy(reinterpret_cast<char*>(third_ptr) + 0x30, data1, 16);
            std::memcpy(reinterpret_cast<char*>(third_ptr) + 0x20, data2, 16);
            std::memcpy(reinterpret_cast<char*>(third_ptr) + 0x10, data3, 16);
            std::memcpy(reinterpret_cast<char*>(third_ptr) + 0x00, data4, 16);
            *reinterpret_cast<char*>(reinterpret_cast<char*>(third_ptr) + 0x40) = 0;
        }

        // ===== Second string setup: 0x661ef5f..0x661ef9c (SSO) or 0x661efb0.. (heap) =====
        // movaps [rbp-0x10], xmm6       ; clear second string
        // movaps [rbp-0x20], xmm6
        // cmp qword ptr [rbp+0x18], 0x10  ; compare first_cap with 0x10
        // mov r15, rbp                  ; r15 = &first_string (SSO case, default)
        // jb short 0x661EF75            ; if first_cap < 0x10, use rbp
        // mov r15, [rbp]                ; r15 = first_ptr (heap case)
        void* second_source;
        if (first_cap < 0x10) {
            second_source = reinterpret_cast<void*>(&first_ptr);  // address of first_ptr variable (SSO buf)
        } else {
            second_source = first_ptr;
        }

        // 0x661EF75: mov r12, [rbp+0x10]   ; r12 = first_size
        // test r12, r12
        // js 0x661F150                    ; if size < 0 -> call sub_75720 (noreturn)
        // cmp r12, 0xF
        // ja short 0x661EFB0              ; if size > 0xF, heap path for second string
        std::uint64_t second_size = first_size;
        std::uint64_t second_cap = 0;
        void* second_ptr = nullptr;

        if (static_cast<std::int64_t>(second_size) < 0) {
            // 0x661F150: call 0x75720
            sub_75720();
            __assume(0);
        }

        if (second_size <= 0xF) {
            // ===== SSO path for second string: 0x661EF88..0x661EF9C =====
            // mov [rbp-0x10], r12        ; second_size = first_size
            // mov qword ptr [rbp-8], 0xF ; second_cap = 0xF
            // movups xmm0, [r15]         ; load 16 bytes from source
            // movaps [rbp-0x20], xmm0    ; second SSO buf = 16 bytes from source
            second_cap = 0xF;
            if (first_cap < 0x10) {
                // Source is &first_ptr: copy first_ptr (8 bytes) + first_size (8 bytes at offset 8)
                // The SSO buf at [rbp+0x00] contains first_ptr followed by 8 bytes (zeroed by movaps earlier)
                std::memcpy(&second_ptr, &first_ptr, 16);
            } else {
                // Source is first_ptr (heap buffer): copy 16 bytes from heap data
                std::memcpy(&second_ptr, first_ptr, 16);
            }
        } else {
            // ===== Heap path for second string: 0x661EFB0..0x661F048 =====
            // mov rdx, r12; or rdx, 0xF; cmp rdx, 0x17; mov r14d, 0x16; cmovae r14, rdx
            std::uint64_t rdx2 = second_size | 0xF;
            std::uint64_t r14_2 = (rdx2 >= 0x17) ? rdx2 : 0x16;

            // mov rcx, [0x1233E1A8]; mov rax, [rcx]; mov rax, [rax+8]  ; alloc function
            void* alloc_obj3 = native::gameData<void*>(0x1233E1A8);
            AllocFn alloc_fn3 = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(alloc_obj3))[1]);

            // cmp rdx, 0xFFF
            // jb short 0x661F010          ; if size < 0x1000, small block
            if (rdx2 >= 0xFFF) {
                // Large block: 0x661EFDC..0x661F005
                // lea rdi, [r14+0x28]; mov rdx, rdi; call [0xF99FFA0]; mov r13, rax
                // test rax, rax; je 0x661F114  ; if null -> call sub_9bc830(rdi)
                // 0x661EFF6: mov rax, r13; add r13, 0x27; and r13, 0xFFFFFFE0; mov [r13-8], rax
                std::uint64_t alloc_size_large2 = r14_2 + 0x28;
                void* allocated_large2 = alloc_fn3(alloc_obj3, alloc_size_large2);
                if (!allocated_large2) {
                    // 0x661F114: mov rcx, rdi; call 0x9BC830; jmp 0x661EFF6
                    sub_9bc830(alloc_size_large2);
                    second_ptr = reinterpret_cast<void*>(0x20ULL);  // aligned null
                } else {
                    void* original_ptr = allocated_large2;
                    std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(allocated_large2) + 0x27) & ~0x1FULL;
                    *reinterpret_cast<void**>(aligned - 8) = original_ptr;
                    second_ptr = reinterpret_cast<void*>(aligned);
                }
            } else {
                // Small block: 0x661F010..0x661F02A
                // lea rdi, [r14+1]; mov rdx, rdi; call [0xF99FFA0]; mov r13, rax
                // test rax, rax; je 0x661F122  ; if null -> call sub_9bc830(rdi); r13 = 0
                std::uint64_t alloc_size_small2 = r14_2 + 1;
                void* allocated_small2 = alloc_fn3(alloc_obj3, alloc_size_small2);
                if (!allocated_small2) {
                    // 0x661F122: mov rcx, rdi; call 0x9BC830; xor r13d, r13d; jmp 0x661F02A
                    sub_9bc830(alloc_size_small2);
                    second_ptr = nullptr;
                } else {
                    second_ptr = allocated_small2;
                }
            }

            // 0x661F02A: mov [rbp-0x20], r13    ; second_ptr = allocated
            // mov [rbp-0x10], r12              ; second_size = first_size
            // mov [rbp-8], r14                 ; second_cap = r14_2
            // inc r12                          ; r12 = first_size + 1
            // mov rcx, r13; mov rdx, r15; mov r8, r12
            // call 0xEEC6EC0                   ; memcpy(dst=allocated, src=source, len=size+1)
            second_ptr = second_ptr;  // already set
            second_cap = r14_2;
            // second_size stays as first_size

            if (second_ptr && second_source) {
                sub_eec6ec0(
                    reinterpret_cast<std::uintptr_t>(second_ptr),
                    reinterpret_cast<std::uintptr_t>(second_source),
                    second_size + 1
                );
            }
        }

        // ===== Call sub_c291640: 0x661F048..0x661F05C =====
        // mov rcx, rsi                ; rcx = computed this (0x2D8 + *(this+0x28+0x18))
        // lea rdx, [rbp-0x50]         ; rdx = &shared_ptr output (ptr at -0x50, cb at -0x48)
        // lea r8, [rbp-0x20]          ; r8 = &second_string
        // lea r9, [rbp-0x40]          ; r9 = &third_string
        // call 0xC291640              ; sub_c291640(rcx, rdx, r8, r9)
        struct SharedPtrOut {
            void* ptr;   // +0x00: shared_ptr._Ptr
            void* cb;    // +0x08: shared_ptr._Rep (control block)
        };
        SharedPtrOut shared_out = { nullptr, nullptr };

        sub_c291640(
            reinterpret_cast<void*>(rsi),   // this
            &shared_out,                     // out (shared_ptr*)
            &second_ptr,                     // name (std::string*)
            &third_ptr                       // key (std::string*)
        );

        // ===== Shared_ptr release: 0x661F05D..0x661F0A0 =====
        // mov r15, [rbp-0x48]        ; r15 = shared_ptr control block
        // test r15, r15
        // je short 0x661F0A0         ; if null, skip
        // lock dec dword ptr [r15+8] ; decrement strong refcount
        // jne short 0x661F0A0        ; if != 0, skip
        // mov rax, [r15]             ; rax = vtable pointer
        // mov rax, [rax]             ; rax = vtable[0] = destructor
        // mov rcx, r15
        // call qword ptr [0xF99FFA0] ; call destructor(virtual)
        // lock dec dword ptr [r15+0xC] ; decrement weak refcount
        // jne short 0x661F0A0        ; if != 0, skip
        // mov rax, [r15]             ; rax = vtable pointer
        // mov rax, [rax+8]           ; rax = vtable[1] = delete
        // mov rcx, r15
        // call qword ptr [0xF99FFA0] ; call delete(virtual)
        void* cb = shared_out.cb;
        if (cb) {
            std::int64_t* strong_ref = reinterpret_cast<std::int64_t*>(reinterpret_cast<char*>(cb) + 8);
            (*strong_ref)--;
            if (*strong_ref == 0) {
                void** cb_vtbl = *reinterpret_cast<void***>(cb);
                DtorFn dtor = reinterpret_cast<DtorFn>(cb_vtbl[0]);
                dtor(cb);

                std::int64_t* weak_ref = reinterpret_cast<std::int64_t*>(reinterpret_cast<char*>(cb) + 0xC);
                (*weak_ref)--;
                if (*weak_ref == 0) {
                    DelFn del = reinterpret_cast<DelFn>(cb_vtbl[1]);
                    del(cb);
                }
            }
        }

        // ===== First string cleanup: 0x661F0A0..0x661F0E2 =====
        // mov rax, [rbp+0x18]        ; rax = first_cap
        // cmp rax, 0x10
        // jb 0x661EE15               ; if cap < 16 (SSO), skip free, go to loop increment
        // mov rcx, [rbp]             ; rcx = first_ptr
        // lea rdx, [rax+1]           ; rdx = cap + 1
        // cmp rdx, 0x1000
        // jb 0x661EE10               ; if cap+1 < 0x1000, small block free
        // Large block free: 0x661FC3..0x661FE2
        // mov r8, [rcx-8]            ; r8 = original pointer (from [ptr-8])
        // add rcx, 0xFFFFFFFFFFFFFFF8 ; rcx = ptr - 8
        // sub rcx, r8                ; rcx = (ptr-8) - original_ptr
        // cmp rcx, 0x20
        // jae 0x661F15B              ; if >= 0x20, call terminate
        // add rax, 0x28              ; rax = cap + 0x28
        // mov rdx, rax               ; rdx = free size
        // mov rcx, r8               ; rcx = original pointer
        // jmp 0x661EE10              ; call sub_e935700
        if (first_cap >= 0x10) {
            std::uint64_t cap_plus1 = first_cap + 1;
            if (cap_plus1 < 0x1000) {
                // Small block free: 0x661EE10: call 0xE935700
                sub_e935700(reinterpret_cast<std::uintptr_t>(first_ptr), cap_plus1);
            } else {
                // Large block free: 0x661FC3..0x661FE2
                void* original_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(first_ptr) - 8);
                std::uintptr_t ptr_minus8 = reinterpret_cast<std::uintptr_t>(first_ptr) - 8;
                std::uintptr_t diff = ptr_minus8 - reinterpret_cast<std::uintptr_t>(original_ptr);
                if (diff >= 0x20) {
                    // 0x661F15B: call terminate via [0xF9A8C78]
                    auto term_fn = reinterpret_cast<TerminateFn*>(
                        *reinterpret_cast<void**>(imageBase() + kRva_terminateSlot)
                    );
                    (*term_fn)(0, 0, 0, 0, 0);
                    __assume(0);  // int3 follows
                }
                std::uint64_t free_size = first_cap + 0x28;
                sub_e935700(reinterpret_cast<std::uintptr_t>(original_ptr), free_size);
            }
        }

        // ===== Loop increment: 0x661EE15 =====
        // 0x661ee15..0x661ee1d: add rbx, 8
        // 0x661ee19..0x661ee1d: cmp rbx, 0x38; je 0x661F133
        rbx += 8;
    }

    // ===== Loop exit: 0x661F133..0x661F14F =====
    // mov eax, 1
    // movaps xmm6, [rbp+0x30]
    // add rsp, 0xC8
    // pop rbx; pop r13; pop r14; pop r15; pop rdi; pop rsi; pop rbp
    // ret
    return 1;
}

// ---------------------------------------------------------------------------
// LIFT_FN registry entry
// ---------------------------------------------------------------------------
LIFT_FN(sub_661edd0, "sub_661edd0", 0x661EDD0, sub_661edd0, nullptr);

} // namespace native

#if 0
// Verbatim call quotes from the disassembly [0x661EDD0, 0x661F175)
// Verified by tools/sigs/verify_oc.py - every quoted line matches the exe.
0x661EE10  call 0xE935700
0x661EE35  call 0xEEC7570
0x661EE88  call qword ptr [0xF99FFA0]
0x661EEB7  call qword ptr [0xF99FFA0]
0x661EEDE  call 0xEEC6EC0
0x661EF04  call qword ptr [0xF99FFA0]
0x661EFE3  call qword ptr [0xF99FFA0]
0x661F017  call qword ptr [0xF99FFA0]
0x661F042  call 0xEEC6EC0
0x661F057  call 0xC291640
0x661F076  call qword ptr [0xF99FFA0]
0x661F08D  call qword ptr [0xF99FFA0]
0x661F0EC  call 0x9BC830
0x661F0FA  call 0x9BC830
0x661F107  call 0x9BC830
0x661F117  call 0x9BC830
0x661F125  call 0x9BC830
0x661F150  call 0x75720
0x661F156  call 0x75720
0x661F16E  call qword ptr [0xF9A8C78]
#endif
