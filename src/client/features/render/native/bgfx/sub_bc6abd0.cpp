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
    // 0xbc6abe6  mov rax,[0x1230A0C0]
    // 0xbc6abed  xor rax,rsp
    // 0xbc6abf0  mov [rsp+0x70],rax
    cookie = cookie_secret() ^ reinterpret_cast<std::uintptr_t>(&cookie);
    // 0xbc6abf5  lea rdi,[rcx+0x1EBF300]
    counts = reinterpret_cast<std::uint32_t*>(static_cast<char*>(ctx) + 0x1EBF300);
    // 0xbc6abfc  mov rcx,rdi
    // 0xbc6abff  call 0xBC6AEB0                                ; -> sub_bc6aeb0
    if (!sub_bc6aeb0(counts)) {
        // 0xbc6ac06  je 0xBC6AE7C
        goto epilogue;
    }

    // 0xbc6ac0c..0xbc6ac31: setup loop
    // 0xbc6ac0c  mov r14d,[rsi]                                ; R a1+0x0
    saved_pos = *static_cast<std::uint32_t*>(cmdbuf);
    // 0xbc6ac0f  mov ebp,[rdi]                                 ; R a0+0x1EBF300+0x0
    loop_bound = counts[0];
    // 0xbc6ac11  test rbp,rbp
    // 0xbc6ac14  je 0xBC6AE73                                  ; -> loc_bc6ae73

    if (loop_bound == 0) {
        goto zero_loop_bound;
    }

    // 0xbc6ac1a  mov [rsp+0x4C],r14d
    // 0xbc6ac1f  lea rdi,[rsi+8]                               ; R a1+0x8
    data_ptr = static_cast<std::uint8_t*>(cmdbuf) + 8;
    // 0xbc6ac23  mov r15d,0xFFFFFFFF
    prev_val = -1;
    // 0xbc6ac29  xor r14d,r14d
    idx = 0;
    // 0xbc6ac2c  lea r13,[rsp+0x64]
    // stack_scratch already zeroed
    // 0xbc6ac31  jmp short 0xBC6AC4C                           ; -> loc_bc6ac4c

    // Loop header (loc_bc6ac40): increment index, compare with bound
    for (;;) {
        // 0xbc6ac40  inc r14
        // 0xbc6ac43  cmp rbp,r14
        // 0xbc6ac46  je 0xBC6AE4A                                  ; -> loc_bc6ae4a
        if (idx >= loop_bound) {
            // 0xbc6ae4a..0xbc6ae73: loop exit
            // 0xbc6ae4a  cmp r15d,0xFFFFFFFF
            // 0xbc6ae4e  lea rdi,[rbx+0x1EBF300]
            // 0xbc6ae55  mov r14d,[rsp+0x4C]
            // 0xbc6ae5a  je short 0xBC6AE73                            ; -> loc_bc6ae73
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
        // 0xbc6ac4c  mov edx,[rbx+r14*4+0x1EBF704]                 ; R a0+0x1EBF704+idx
        std::uint32_t* counts2 = reinterpret_cast<std::uint32_t*>(static_cast<char*>(ctx) + 0x1EBF704);
        std::uint32_t val = counts2[idx] + 1;
        // 0xbc6ac54  inc edx
        // 0xbc6ac56  and edx,0xFFFFFFFE
        val &= 0xFFFFFFFEu;
        // 0xbc6ac59  mov [rsi],edx                                 ; W a1+0x0
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        // 0xbc6ac5b  add rdx,rdi
        std::uint8_t* dst = data_ptr + val;

        // 0xbc6ac5e  mov r8d,2
        // 0xbc6ac64  lea rcx,[rsp+0x6E]
        // 0xbc6ac69  call 0xEBCE390                                ; -> sub_ebce390
        // rcx=dest (stack), rdx=src (cmdbuf), r8d=count
        sub_ebce390(&stack_scratch[0x6E], dst, 2);

        // 0xbc6ac6e  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6ac70  add edx,2
        // 0xbc6ac73  mov [rsi],edx                                 ; W a1+0x0
        val = *static_cast<std::uint32_t*>(cmdbuf) + 2;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6ac78  mov r8d,1
        // 0xbc6ac7e  lea rcx,[rsp+0x6D]
        // 0xbc6ac83  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x6D], dst, 1);

        // 0xbc6ac88  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6ac8a  inc edx
        // 0xbc6ac8c  mov [rsi],edx                                 ; W a1+0x0
        val = *static_cast<std::uint32_t*>(cmdbuf) + 1;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6ac91  mov r8d,1
        // 0xbc6ac97  lea rcx,[rsp+0x6C]
        // 0xbc6ac9c  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x6C], dst, 1);

        // 0xbc6aca1  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6aca3  and edx,0xFFFFFFFE
        // 0xbc6aca6  add edx,2
        // 0xbc6aca9  mov [rsi],edx                                 ; W a1+0x0
        val = (*static_cast<std::uint32_t*>(cmdbuf) & 0xFFFFFFFEu) + 2;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6acab  add rdx,rdi
        // 0xbc6acae  mov r8d,8
        // 0xbc6acb4  mov rcx,r13                                    ; r13 = &stack_scratch[0x64]
        // 0xbc6acb7  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x64], dst, 8);

        // 0xbc6acbc  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6acbe  add edx,9
        // 0xbc6acc1  and edx,0xFFFFFFFE
        // 0xbc6acc4  mov [rsi],edx                                 ; W a1+0x0
        val = (*static_cast<std::uint32_t*>(cmdbuf) + 9) & 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6acc6  add rdx,rdi
        // 0xbc6acc9  mov r8d,2
        // 0xbc6accf  lea rcx,[rsp+0x62]
        // 0xbc6acd4  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x62], dst, 2);

        // 0xbc6acd9  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6acdb  add edx,3
        // 0xbc6acde  and edx,0xFFFFFFFE
        // 0xbc6ace1  mov [rsi],edx                                 ; W a1+0x0
        val = (*static_cast<std::uint32_t*>(cmdbuf) + 3) & 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6ace3  add rdx,rdi
        // 0xbc6ace6  mov r8d,2
        // 0xbc6acec  lea rcx,[rsp+0x60]
        // 0xbc6acf1  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x60], dst, 2);

        // 0xbc6acf6  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6acf8  add edx,3
        // 0xbc6acfb  and edx,0xFFFFFFFE
        // 0xbc6acfe  mov [rsi],edx                                 ; W a1+0x0
        val = (*static_cast<std::uint32_t*>(cmdbuf) + 3) & 0xFFFFFFFEu;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6ad00  add rdx,rdi
        // 0xbc6ad03  mov r8d,2
        // 0xbc6ad09  lea rcx,[rsp+0x5E]
        // 0xbc6ad0e  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x5E], dst, 2);

        // 0xbc6ad13  mov edx,[rsi]                                 ; R a1+0x0
        // 0xbc6ad15  add edx,9
        // 0xbc6ad18  and edx,0xFFFFFFF8
        // 0xbc6ad1b  mov [rsi],edx                                 ; W a1+0x0
        val = (*static_cast<std::uint32_t*>(cmdbuf) + 9) & 0xFFFFFFF8u;
        *static_cast<std::uint32_t*>(cmdbuf) = val;
        dst = data_ptr + val;

        // 0xbc6ad1d  add rdx,rdi
        // 0xbc6ad20  mov r8d,8
        // 0xbc6ad26  lea rcx,[rsp+0x50]
        // 0xbc6ad2b  call 0xEBCE390                                ; -> sub_ebce390
        sub_ebce390(&stack_scratch[0x50], dst, 8);

        // 0xbc6ad30  add dword ptr [rsi],8                         ; W a1+0x0
        *static_cast<std::uint32_t*>(cmdbuf) += 8;

        // 0xbc6ad33  mov r12d,[rbx+r14*4+0x1EBF304]                ; R a0+0x1EBF304+idx
        std::uint32_t* counts3 = reinterpret_cast<std::uint32_t*>(static_cast<char*>(ctx) + 0x1EBF304);
        std::uint32_t cur = counts3[idx];

        // 0xbc6ad3b  cmp r12d,r15d
        // 0xbc6ad3e  je short 0xBC6AD88                            ; -> loc_bc6ad88
        if (cur == static_cast<std::uint32_t>(prev_val)) {
            goto loop_continue;
        }

        // 0xbc6ad40  cmp r15d,0xFFFFFFFF
        // 0xbc6ad44  je short 0xBC6AD5D                            ; -> loc_bc6ad5d
        if (prev_val == -1) {
            goto first_iteration;
        }

        // 0xbc6ad46..0xbc6ad57: rax = vtable[0xE8], then guarded indirect call
        // 0xbc6ad46  mov rcx,[rbx+0x1EBF2D0]                       ; R a0+0x1EBF2D0
        // 0xbc6ad4d  mov rax,[rcx]                                 ; R *(a0+0x1EBF2D0)+0x0
        // 0xbc6ad50  mov rax,[rax+0xE8]                            ; R *(*(a0+0x1EBF2D0)+0x0)+0xE8
        // 0xbc6ad57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            void* obj = *reinterpret_cast<void**>(static_cast<char*>(ctx) + 0x1EBF2D0);
            void* vtable = *reinterpret_cast<void**>(obj);
            GuardedFn thunk = reinterpret_cast<GuardedFn>(
                *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xE8));
            thunk(obj, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);   // 0xbc6ad57 call qword ptr [0xF99FFA0]
        }

    first_iteration:
        // 0xbc6ad5d..0xbc6ad7f: rax = vtable[0xD8], then guarded indirect call
        // 0xbc6ad5d  mov rcx,[rbx+0x1EBF2D0]                       ; R a0+0x1EBF2D0
        // 0xbc6ad64  movzx r9d,byte ptr [rsp+0x6C]
        // 0xbc6ad6a  movzx r8d,byte ptr [rsp+0x6D]
        // 0xbc6ad70  movzx edx,word ptr [rsp+0x6E]
        // 0xbc6ad75  mov rax,[rcx]                                 ; R *(a0+0x1EBF2D0)+0x0
        // 0xbc6ad78  mov rax,[rax+0xD8]                            ; R *(*(a0+0x1EBF2D0)+0x0)+0xD8
        // 0xbc6ad7f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // 0xbc6ad85  mov r15d,r12d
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
        // 0xbc6ad88  mov rcx,[rbx+0x1EBF2D0]                       ; R a0+0x1EBF2D0
        // 0xbc6ad8f  mov r10,[rsp+0x50]
        // 0xbc6ad94  movzx r11d,word ptr [rsp+0x5E]
        // 0xbc6ad9a  movzx r12d,word ptr [rsp+0x60]
        // 0xbc6ada0  movzx r13d,word ptr [rsp+0x62]
        // 0xbc6ada6  movzx r9d,byte ptr [rsp+0x6C]
        // 0xbc6adac  movzx r8d,byte ptr [rsp+0x6D]
        // 0xbc6adb2  movzx edx,word ptr [rsp+0x6E]
        // 0xbc6adb7  mov rax,[rcx]                                 ; R *(a0+0x1EBF2D0)+0x0
        // 0xbc6adba  mov rax,[rax+0xE0]                            ; R *(*(a0+0x1EBF2D0)+0x0)+0xE0
        // 0xbc6adc1  mov [rsp+0x40],r10
        // 0xbc6adc6  mov [rsp+0x38],r11w
        // 0xbc6adcc  mov [rsp+0x30],r12w
        // 0xbc6add2  mov [rsp+0x28],r13w
        // 0xbc6add8  lea r13,[rsp+0x64]
        // 0xbc6addd  mov [rsp+0x20],r13
        // 0xbc6ade2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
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
        // 0xbc6ade8  mov r12,[rsp+0x50]
        // 0xbc6aded  mov rcx,[r12]
        // 0xbc6adf1  lea rax,[r12+0x10]
        // 0xbc6adf6  cmp rcx,rax
        // 0xbc6adf9  je short 0xBC6AE0E                            ; -> loc_bc6ae0e
        // 0xbc6adfb  mov rax,[rax]
        // 0xbc6adfe  test rax,rax
        // 0xbc6ae01  je short 0xBC6AE0E                            ; -> loc_bc6ae0e
        // 0xbc6ae03  mov rdx,[r12+0x18]
        // 0xbc6ae08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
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
        // 0xbc6ae0e  mov rcx,[0x12ADF800]                          ; [data_12adf800]
        // 0xbc6ae15  test rcx,rcx
        // 0xbc6ae18  je 0xBC6AC40                                  ; -> loc_bc6ac40
        // 0xbc6ae1e  mov rax,[rcx]
        // 0xbc6ae21  mov rax,[rax+8]
        // 0xbc6ae25  mov dword ptr [rsp+0x28],0
        // 0xbc6ae2d  mov qword ptr [rsp+0x20],0
        // 0xbc6ae36  mov rdx,r12
        // 0xbc6ae39  xor r8d,r8d
        // 0xbc6ae3c  xor r9d,r9d
        // 0xbc6ae3f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // 0xbc6ae45  jmp 0xBC6AC40                                 ; -> loc_bc6ac40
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
    // 0xbc6ae73  mov dword ptr [rdi],0
    counts[0] = 0;
    // 0xbc6ae79  mov [rsi],r14d
    *static_cast<std::uint32_t*>(cmdbuf) = saved_pos;

epilogue:
    // 0xbc6ae7c..0xbc6aea0: cookie verify; restore registers; return
    // 0xbc6ae7c  mov rax,[rsp+0x70]
    // 0xbc6ae81  xor rax,rsp
    // 0xbc6ae84  mov rcx,[0x1230A0C0]
    // 0xbc6ae8b  cmp rcx,rax
    // 0xbc6ae8e  jne short 0xBC6AEA1
    // 0xbc6aea1  mov rcx,[rsp+0x70]
    // 0xbc6aea6  xor rcx,rsp
    // 0xbc6aea9  call 0xE951550                                ; -> sub_e951550
    std::uintptr_t recovered = cookie ^ reinterpret_cast<std::uintptr_t>(&cookie);
    if (recovered != cookie_secret()) {
        sub_e951550(recovered);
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
    std::uint32_t iterValSlot;                       // +0x1EBF704 counts2[idx] source per iteration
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
//   sub_ebce390 (0xebce390, lift set) - 8 calls per iteration
//   6x guarded indirect calls (target preloaded in rax) at vtable offsets 0xD8, 0xE0, 0xE8 and allocator vtable+8
//   sub_e951550 (0xe951550, boundary) - call 0xE951550
//   every call target is lifted or a boundary

LIFT_FN(sub_bc6abd0, "sub_bc6abd0", 0xbc6abd0, sub_bc6abd0, nullptr);

} // namespace native::bgfx
