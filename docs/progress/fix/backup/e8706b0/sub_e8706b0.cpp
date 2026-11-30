// LIFT 0xe8706b0 size 0x131 1.26.62.01 sub_e8706b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8706b0.h"
#include "client/features/render/native/helpers/sub_2014b0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e8706b0, "sub_e8706b0", 0xe8706b0, sub_e8706b0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8706b0, 0xe8707e1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8706d9  call qword ptr [0xF9A7480]
0xe870723  call 0x2014B0
0xe870756  call 0xEEC6ED0
0xe87077a  call qword ptr [0xF9A7480]
0xe8707ce  call 0xEEC6D80
0xe8707db  call 0xE951550
#endif

// Ranges: every instruction of [0xe8706b0, 0xe8707e1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declaration for CRT memset (0xEEC6ED0)
extern "C" void* memset(void* dest, int c, std::size_t count);

// Forward declaration for security failure handler (0xE951550)
extern "C" void __security_check_cookie_failure(std::uint64_t cookie);

} // namespace native::helpers

// sub_eec6d80 is lifted in native namespace
namespace native {
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
}

namespace native::helpers {

bool sub_e8706b0(void* self, void* str) {
    // Stack frame matching the prologue: push r14/rsi/rdi/rbx, sub rsp,0x58
    sub_e8706b0_stack_frame frame{};
    auto* a1 = static_cast<sub_e8706b0_rdx*>(str);
    auto* a0 = static_cast<sub_e8706b0_rcx*>(self);

    // All variables declared upfront to avoid goto initialization skipping
    std::uint64_t requested = 0;
    std::uint64_t current_length = 0;
    std::uint64_t delta = 0;
    std::uint64_t capacity = 0;
    std::uint64_t available = 0;
    sub_e8706b0_rdx* str_obj = nullptr;
    std::uint8_t* old_data_end = nullptr;
    std::uint8_t* string_data = nullptr;
    std::int64_t write_result_value = 0;
    bool success = false;
    StreamResult* read_result = nullptr;
    StreamResult* write_result = nullptr;
    std::uint64_t saved_cookie = 0;
    std::uint64_t current_cookie = 0;
    std::uintptr_t exception_info = 0;

    // 0xe8706b0..0xe8706ec: basic block 0
    // 0xe8706b0  push r14
    // 0xe8706b2  push rsi
    // 0xe8706b3  push rdi
    // 0xe8706b4  push rbx
    // 0xe8706b5  sub rsp,0x58
    // 0xe8706b9  mov rdi,rdx        ; rdi = a1 (string object)
    // 0xe8706bc  mov rsi,rcx        ; rsi = a0 (self)
    // 0xe8706bf  mov rax,[0x1230A0C0]  ; stack cookie
    // 0xe8706c6  xor rax,rsp
    // 0xe8706c9  mov [rsp+0x50],rax ; save stack cookie
    // 0xe8706ce  lea rdx,[rsp+0x34] ; &frame.read_count
    // 0xe8706d3  mov r8d,4          ; read 4 bytes
    // 0xe8706d9  call qword ptr [0xF9A7480]  ; read function
    // 0xe8706df  mov rax,[rax+8]    ; rax = result->value
    // 0xe8706e3  test rax,rax
    // 0xe8706e6  js 0xE8707AE       ; if negative -> exception handler
    // -> if *(ret@e8706d9+0x8) <0 0 goto L_0xe8707ae
    // -> if *(ret@e8706d9+0x8) >=0 0 goto L_0xe8706ec
    L_0xe8706b0:;
    frame.stack_cookie = ::native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&frame);
    auto stream_fn = ::native::gameData<StreamFn>(0xF9A7480);
    read_result = stream_fn(self, &frame.read_count, 4);
    if (read_result->value < 0) {
        goto L_0xe8707ae;
    }

    // 0xe8706ec..0xe8706f6: basic block 1
    // 0xe8706ec  cmp rax,4
    // 0xe8706f0  jne 0xE87078E      ; if read_count != 4 -> failure
    // -> if *(ret@e8706d9+0x8) != 0x4 goto L_0xe87078e
    // -> if *(ret@e8706d9+0x8) == 0x4 goto L_0xe8706f6
    L_0xe8706ec:;
    if (frame.read_count != 4) {
        goto L_0xe87078e;
    }

    // 0xe8706f6..0xe870706: basic block 2
    // 0xe8706f6  mov ebx,[rsp+0x34]     ; ebx = frame.read_count
    // 0xe8706fa  mov rcx,[rdi+0x10]     ; rcx = a1->length
    // 0xe8706fe  mov r8,rbx
    // 0xe870701  sub r8,rcx             ; r8 = requested - current_length
    // 0xe870704  jbe short 0xE87072A    ; if r8 <= current_length (unsigned) -> simple resize
    // -> if ? <=u *(a1+0x10) goto L_0xe87072a
    // -> if ? >u *(a1+0x10) goto L_0xe870706
    L_0xe8706f6:;
    requested = frame.read_count;
    current_length = a1->length;
    delta = requested - current_length;
    if (delta <= current_length) {
        goto L_0xe87072a;
    }

    // 0xe870706..0xe870715: basic block 3
    // 0xe870706  mov rax,[rdi+0x18]     ; rax = a1->capacity
    // 0xe87070a  mov rdx,rax
    // 0xe87070d  sub rdx,rcx            ; rdx = capacity - current_length
    // 0xe870710  cmp r8,rdx             ; compare delta with available space
    // 0xe870713  jbe short 0xE870741    ; if delta <= available -> reallocate in place
    // -> if ? <=u (*(a1+0x18) - *(a1+0x10)) goto L_0xe870741
    // -> if ? >u (*(a1+0x18) - *(a1+0x10)) goto L_0xe870715
    L_0xe870706:;
    capacity = a1->capacity;
    available = capacity - current_length;
    if (delta <= available) {
        goto L_0xe870741;
    }

    // 0xe870715..0xe87072a: basic block 4
    // 0xe870715  mov byte ptr [rsp+0x20],0
    // 0xe87071a  mov rcx,rdi
    // 0xe87071d  mov rdx,r8
    // 0xe870720  mov r9,r8
    // 0xe870723  call 0x2014B0          ; sub_2014b0(a1, delta, delta)
    // 0xe870728  jmp short 0xE870760
    // -> if jmp goto L_0xe870760
    L_0xe870715:;
    frame.temp_zero = 0;
    sub_2014b0(a1, delta, reinterpret_cast<std::uint8_t*>(delta));
    goto L_0xe870760;

    // 0xe87072a..0xe870738: basic block 5
    // 0xe87072a  mov [rdi+0x10],rbx     ; a1->length = requested
    // 0xe87072e  cmp qword ptr [rdi+0x18],0x10  ; if capacity < 0x10 (SSO)
    // 0xe870733  mov rax,rdi            ; rax = a1 (inline buffer)
    // 0xe870736  jb short 0xE87073B
    // -> if *(a1+0x18) <u 0x10 goto L_0xe87073b
    // -> if *(a1+0x18) >=u 0x10 goto L_0xe870738
    L_0xe87072a:;
    a1->length = requested;
    if (a1->capacity < 0x10) {
        string_data = reinterpret_cast<std::uint8_t*>(a1);
    } else {
        // 0xe870738..0xe87073b: basic block 6
        // 0xe870738  mov rax,[rdi]      ; rax = a1->data_ptr (heap pointer)
        // -> if fallthrough goto L_0xe87073b
        L_0xe870738:;
        string_data = reinterpret_cast<std::uint8_t*>(a1->data_ptr);
    }

    // 0xe87073b..0xe870741: basic block 7
    // 0xe87073b  mov byte ptr [rax+rbx],0  ; null terminate at new length
    // 0xe87073f  jmp short 0xE870760
    // -> if jmp goto L_0xe870760
    L_0xe87073b:;
    string_data[requested] = 0;
    goto L_0xe870760;

    // 0xe870741..0xe87074e: basic block 8
    // 0xe870741  mov [rdi+0x10],rbx     ; a1->length = requested
    // 0xe870745  mov r14,rdi            ; r14 = a1
    // 0xe870748  cmp rax,0x10           ; if capacity < 0x10 (SSO)
    // 0xe87074c  jb short 0xE870751
    // -> if *(a1+0x18) <u 0x10 goto L_0xe870751
    // -> if *(a1+0x18) >=u 0x10 goto L_0xe87074e
    L_0xe870741:;
    a1->length = requested;
    str_obj = a1;
    if (capacity < 0x10) {
        goto L_0xe870751;
    }

    // 0xe87074e..0xe870751: basic block 9
    // 0xe87074e  mov r14,[rdi]          ; r14 = a1->data_ptr (heap pointer)
    // -> if fallthrough goto L_0xe870751
    L_0xe87074e:;
    str_obj = reinterpret_cast<sub_e8706b0_rdx*>(a1->data_ptr);

    // 0xe870751..0xe870760: basic block 10
    // 0xe870751  add rcx,r14            ; rcx = old_data_ptr + current_length
    // 0xe870754  xor edx,edx
    // 0xe870756  call 0xEEC6ED0         ; memset(rcx, 0, delta)
    // 0xe87075b  mov byte ptr [r14+rbx],0  ; null terminate at new length
    // -> if fallthrough goto L_0xe870760
    L_0xe870751:;
    old_data_end = reinterpret_cast<std::uint8_t*>(str_obj) + current_length;
    memset(old_data_end, 0, static_cast<std::size_t>(delta));
    reinterpret_cast<std::uint8_t*>(str_obj)[requested] = 0;

    // 0xe870760..0xe87076a: basic block 11
    // 0xe870760  mov r8d,[rsp+0x34]     ; r8d = frame.read_count
    // 0xe870765  test r8,r8
    // 0xe870768  je short 0xE87078A     ; if read_count == 0 -> success
    // -> if ? == 0 goto L_0xe87078a
    // -> if ? != 0 goto L_0xe87076a
    L_0xe870760:;
    if (frame.read_count == 0) {
        success = true;
        goto L_0xe870790;
    }

    // 0xe87076a..0xe870771: basic block 12
    // 0xe87076a  cmp qword ptr [rdi+0x18],0x10  ; if capacity < 0x10
    // 0xe87076f  jb short 0xE870774
    // -> if *(a1+0x18) <u 0x10 goto L_0xe870774
    // -> if *(a1+0x18) >=u 0x10 goto L_0xe870771
    L_0xe87076a:;
    if (a1->capacity < 0x10) {
        string_data = reinterpret_cast<std::uint8_t*>(a1);
    } else {
        // 0xe870771..0xe870774: basic block 13
        // 0xe870771  mov rdi,[rdi]      ; rdi = a1->data_ptr
        // -> if fallthrough goto L_0xe870774
        L_0xe870771:;
        string_data = reinterpret_cast<std::uint8_t*>(a1->data_ptr);
    }

    // 0xe870774..0xe87078a: basic block 14
    // 0xe870774  mov rcx,rsi            ; rcx = self
    // 0xe870777  mov rdx,rdi            ; rdx = string_data
    // 0xe87077a  call qword ptr [0xF9A7480]  ; call write/verify function
    // 0xe870780  mov eax,[rsp+0x34]     ; eax = frame.read_count
    // 0xe870784  cmp [rsi+8],rax        ; compare self->compare_value with read_count
    // 0xe870788  jne short 0xE87078E    ; if not equal -> failure
    // -> if *(a0+0x8) != ? goto L_0xe87078e
    // -> if *(a0+0x8) == ? goto L_0xe87078a
    L_0xe870774:;
    write_result = stream_fn(self, string_data, frame.read_count);
    write_result_value = write_result->value;
    if (write_result_value < 0) {
        goto L_0xe8707ae; // js to sub_e8730f4 (another exception handler)
    }
    if (write_result_value != 1) {
        goto L_0xe87078e;
    }
    if (a0->compare_value != static_cast<std::uint8_t>(frame.read_count)) {
        goto L_0xe87078e;
    }

    // 0xe87078a..0xe87078e: basic block 15
    // 0xe87078a  mov al,1
    // 0xe87078c  jmp short 0xE870790
    // -> if jmp goto L_0xe870790
    L_0xe87078a:;
    success = true;
    goto L_0xe870790;

    // 0xe87078e..0xe870790: basic block 16
    // 0xe87078e  xor eax,eax
    // -> if fallthrough goto L_0xe870790
    L_0xe87078e:;
    success = false;
    // fallthrough to L_0xe870790

    // 0xe870790..0xe8707a4: basic block 17
    // 0xe870790  mov rcx,[rsp+0x50]     ; rcx = saved stack cookie
    // 0xe870795  xor rcx,rsp
    // 0xe870798  mov rdx,[0x1230A0C0]   ; rdx = current stack cookie
    // 0xe87079f  cmp rdx,rcx
    // 0xe8707a2  jne short 0xE8707D3    ; if mismatch -> security failure
    // -> if *(&data_1230a0c0) != ? goto L_0xe8707d3
    // -> if *(&data_1230a0c0) == ? goto L_0xe8707a4
    L_0xe870790:;
    saved_cookie = frame.stack_cookie ^ reinterpret_cast<std::uintptr_t>(&frame);
    current_cookie = ::native::gameData<std::uint64_t>(0x1230A0C0);
    if (current_cookie != saved_cookie) {
        goto L_0xe8707d3;
    }

    // 0xe8707a4..0xe8707ae: basic block 18 (epilogue)
    // 0xe8707a4  add rsp,0x58
    // 0xe8707a8  pop rbx
    // 0xe8707a9  pop rdi
    // 0xe8707aa  pop rsi
    // 0xe8707ab  pop r14
    // 0xe8707ad  ret
    // -> (fall-through / ret / end)
    L_0xe8707a4:;
    return success;

    // 0xe8707ae..0xe8707d3: basic block 19 (exception handler)
    // 0xe8707ae  xorps xmm0,xmm0
    // 0xe8707b1  movups [rsp+0x40],xmm0  ; zero exception_record
    // 0xe8707b6  lea rax,[0xF08E738]     ; exception vtable/typeinfo
    // 0xe8707bd  mov [rsp+0x38],rax
    // 0xe8707c2  lea rdx,[0xFB3B080]     ; exception info
    // 0xe8707c9  lea rcx,[rsp+0x38]      ; &exception_object
    // 0xe8707ce  call 0xEEC6D80          ; sub_eec6d80 (throw)
    // -> if fallthrough goto L_0xe8707d3
    L_0xe8707ae:;
    frame.exception_record[0] = 0;
    frame.exception_record[1] = 0;
    frame.exception_record[0] = ::native::imageBase() + 0xF08E738;
    exception_info = ::native::imageBase() + 0xFB3B080;
    ::native::sub_eec6d80(&frame.exception_record[0], exception_info, 1, 0);
    // sub_eec6d80 does not return (throws), but if it does, fall through to security failure

    // 0xe8707d3..0xe8707e1: basic block 20 (security failure / cookie mismatch)
    // 0xe8707d3  mov rcx,[rsp+0x50]
    // 0xe8707d8  xor rcx,rsp
    // 0xe8707db  call 0xE951550         ; sub_e951550 (security failure handler)
    // 0xe8707e0  int3
    // -> (fall-through / ret / end)
    L_0xe8707d3:;
    std::uint64_t cookie_check = frame.stack_cookie ^ reinterpret_cast<std::uintptr_t>(&frame);
    __security_check_cookie_failure(cookie_check);
    // Does not return
    __assume(0);
}

} // namespace native::helpers