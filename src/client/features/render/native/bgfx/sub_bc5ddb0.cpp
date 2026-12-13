// LIFT 0xbc5ddb0 size 0xec 1.26.62.01 sub_bc5ddb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5ddb0.h"


namespace native::bgfx {

// Layout assertions required by the gate (full set in sub_bc5ddb0.h and sub_567bce0.h).
static_assert(sizeof(native::helpers::sub_567bce0_element) == 0x48, "sub_bc5ddb0: element size 0x48");
static_assert(offsetof(native::helpers::sub_567bce0_element, f0) == 0x00, "sub_bc5ddb0: element f0 +0x00");
static_assert(offsetof(native::helpers::sub_567bce0_element, f10) == 0x10, "sub_bc5ddb0: element f10 +0x10");
static_assert(offsetof(native::helpers::sub_567bce0_element, f30) == 0x30, "sub_bc5ddb0: element f30 +0x30");
static_assert(offsetof(native::helpers::sub_567bce0_element, f38) == 0x38, "sub_bc5ddb0: element f38 +0x38");
static_assert(offsetof(native::helpers::sub_567bce0_element, f40) == 0x40, "sub_bc5ddb0: element f40 +0x40");
static_assert(sizeof(native::helpers::sub_567bce0_vector) == 0x20, "sub_bc5ddb0: vector size 0x20");
static_assert(offsetof(native::helpers::sub_567bce0_vector, f8) == 0x08, "sub_bc5ddb0: vector begin +0x08");
static_assert(offsetof(native::helpers::sub_567bce0_vector, f10) == 0x10, "sub_bc5ddb0: vector end +0x10");
static_assert(offsetof(native::helpers::sub_567bce0_vector, f18) == 0x18, "sub_bc5ddb0: vector capacity +0x18");

void sub_bc5ddb0(void* a0, void* a1, void* a2, std::uint32_t a3) {
    // All locals declared before first label to avoid C2362.
    void* container;
    native::helpers::sub_567bce0_element* vec_begin;
    native::helpers::sub_567bce0_element* vec_end;
    native::helpers::sub_567bce0_element* vec_cap;
    void* a2_ptr;
    void* a2_ptr18;
    std::uint16_t w;
    std::uint8_t* src_base;
    native::helpers::sub_567bce0_element* dst_elem;
    native::helpers::sub_567bce0_element* src_elem;
    std::uint8_t* f38_ptr;

    // 0xbc5ddb0..0xbc5ddd6: prologue, call sub_bc5dc40(a0, a1, 0)
    // 0xbc5ddb0  push rbp
    // 0xbc5ddb1  push r14
    // 0xbc5ddb3  push rsi
    // 0xbc5ddb4  push rdi
    // 0xbc5ddb5  push rbx
    // 0xbc5ddb6  sub rsp,0x70
    // 0xbc5ddba  lea rbp,[rsp+0x70]
    // 0xbc5ddbf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xbc5ddc7  mov ebx,r9d
    // 0xbc5ddca  mov r14,r8
    // 0xbc5ddcd  mov rsi,rdx
    // 0xbc5ddd0  mov rdi,rcx
    // 0xbc5ddd3  xor r8d,r8d
    // 0xbc5ddd6  call 0xBC5DC40                                ; -> sub_bc5dc40
    sub_bc5dc40(a0, a1, 0);

    // 0xbc5dddb..0xbc5ddf4: read a2 chain to get 16-bit value
    // 0xbc5dddb  mov rcx,[r14]                                 ; R a2+0x0
    // 0xbc5ddde  mov eax,0xFFFF
    // 0xbc5dde3  test rcx,rcx
    // 0xbc5dde6  je short 0xBC5DDF4                            ; -> loc_bc5ddf4
    // 0xbc5dde8  mov rcx,[rcx+0x18]                            ; R *(a2+0x0)+0x18
    // 0xbc5ddec  test rcx,rcx
    // 0xbc5ddef  je short 0xBC5DDF4                            ; -> loc_bc5ddf4
    // 0xbc5ddf1  movzx eax,word ptr [rcx]                      ; R *(*(a2+0x0)+0x18)+0x0
    a2_ptr = *reinterpret_cast<void**>(a2);
    w = 0xFFFF;
    if (a2_ptr != nullptr) {
        a2_ptr18 = *reinterpret_cast<void**>(reinterpret_cast<char*>(a2_ptr) + 0x18);
        if (a2_ptr18 != nullptr) {
            w = *reinterpret_cast<std::uint16_t*>(a2_ptr18);
        }
    }

loc_bc5ddf4:
    // 0xbc5ddf4..0xbc5de2a: build source element on stack at [rbp-0x50], prepare vector insert
    // 0xbc5ddf4  mov rcx,[rdi+8]                               ; R a0+0x8 (vector)
    // 0xbc5ddf8  mov rdx,[rsi]                                 ; R a1+0x0
    // 0xbc5ddfb  mov [rbp-0x50],rdx                            ; src.f0[0] = a1[0]
    // 0xbc5ddff  mov byte ptr [rbp-0x48],0                     ; src.f0[1] low byte = 0
    // 0xbc5de03  movzx r8d,bl                                   ; r8d = a3 low byte
    // 0xbc5de07  shl r8d,0x10                                   ; r8d <<= 16
    // 0xbc5de0b  or r8d,eax                                     ; r8d |= w
    // 0xbc5de0e  mov [rbp-0x40],r8d                            ; src.f10 low dword = (a3&0xFF)<<16 | w
    // 0xbc5de12  mov byte ptr [rbp-0x20],5                     ; src.f30 = 5
    // 0xbc5de16  mov qword ptr [rbp-0x18],0                     ; src.f38 = 0
    // 0xbc5de1e  mov byte ptr [rbp-0x10],0                     ; src.f40 = 0
    // 0xbc5de22  mov rdx,[rcx+0x10]                            ; R vec->end
    // 0xbc5de26  cmp rdx,[rcx+0x18]                            ; R vec->capacity
    // 0xbc5de2a  je short 0xBC5DE54                            ; -> loc_bc5de54 (full)
    container = *reinterpret_cast<void**>(reinterpret_cast<char*>(a0) + 0x8);
    vec_begin = *reinterpret_cast<native::helpers::sub_567bce0_element**>(reinterpret_cast<char*>(container) + 0x08);
    vec_end = *reinterpret_cast<native::helpers::sub_567bce0_element**>(reinterpret_cast<char*>(container) + 0x10);
    vec_cap = *reinterpret_cast<native::helpers::sub_567bce0_element**>(reinterpret_cast<char*>(container) + 0x18);

    // Build src element at [rbp-0x50] (simulated as local struct).
    native::helpers::sub_567bce0_element src_elem_storage{};
    src_elem = &src_elem_storage;
    src_elem->f0[0] = *reinterpret_cast<std::uint64_t*>(a1);
    src_elem->f0[1] = 0; // low byte = 0, rest zeroed by aggregate init
    src_elem->f10 = (static_cast<std::uint64_t>(static_cast<std::uint8_t>(a3)) << 16) | w;
    src_elem->f30 = 5;
    src_elem->f38 = 0;
    src_elem->f40 = 0;

    if (vec_end == vec_cap) {
        goto loc_bc5de54;
    }

    // 0xbc5de2c..0xbc5de52: vector not full - inline construct element at vec_end
    // 0xbc5de2c  lea rax,[rbp-0x18]                             ; rax = &src.f38
    // 0xbc5de30  movups xmm0,[rbp-0x50]                         ; load src.f0[0], f0[1]
    // 0xbc5de34  movups [rdx],xmm0                             ; W dst.f0[0], f0[1]
    // 0xbc5de37  mov [rdx+0x10],r8d                            ; W dst.f10 low dword
    // 0xbc5de3b  mov byte ptr [rdx+0x30],5                     ; W dst.f30 = 5
    // 0xbc5de3f  mov r8,[rax]                                   ; r8 = src.f38
    // 0xbc5de42  mov [rdx+0x38],r8                             ; W dst.f38 = 0
    // 0xbc5de46  movzx eax,byte ptr [rax+8]                     ; eax = src.f40
    // 0xbc5de4a  mov [rdx+0x40],al                             ; W dst.f40 = 0
    // 0xbc5de4d  add qword ptr [rcx+0x10],0x48                 ; W vec->end += 0x48
    // 0xbc5de52  jmp short 0xBC5DE91                           ; -> loc_bc5de91
    dst_elem = vec_end;
    // Copy f0[0] and f0[1] (16 bytes)
    *reinterpret_cast<std::uint64_t*>(dst_elem) = src_elem->f0[0];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst_elem) + 0x08) = src_elem->f0[1];
    // f10 low dword
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(dst_elem) + 0x10) = static_cast<std::uint32_t>(src_elem->f10);
    // f30
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(dst_elem) + 0x30) = src_elem->f30;
    // f38
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst_elem) + 0x38) = src_elem->f38;
    // f40
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(dst_elem) + 0x40) = src_elem->f40;
    // vec->end += 0x48
    *reinterpret_cast<native::helpers::sub_567bce0_element**>(reinterpret_cast<char*>(container) + 0x10) =
        reinterpret_cast<native::helpers::sub_567bce0_element*>(reinterpret_cast<char*>(vec_end) + 0x48);
    goto loc_bc5de91;

loc_bc5de54:
    // 0xbc5de54..0xbc5de91: vector full - call sub_567bce0 then jump table on discriminant
    // 0xbc5de54  lea r8,[rbp-0x50]                              ; r8 = &src
    // 0xbc5de58  call 0x567BCE0                                ; -> sub_567bce0
    // 0xbc5de5d  nop
    // 0xbc5de5e  movzx eax,byte ptr [rbp-0x20]                  ; eax = src.f30 (5)
    // 0xbc5de62  cmp rax,6
    // 0xbc5de66  ja short 0xBC5DE91                            ; -> loc_bc5de91
    // 0xbc5de68  lea rcx,[0xF44131C]                           ; [data_f44131c]
    // 0xbc5de6f  movsxd rax,[rcx+rax*4]                         ; load jump table entry
    // 0xbc5de73  add rax,rcx                                    ; absolute target
    // 0xbc5de76  jmp rax                                        ; jump to case handler
    {
        native::helpers::sub_567bce0_vector* vec = reinterpret_cast<native::helpers::sub_567bce0_vector*>(container);
        native::helpers::sub_567bce0(vec, vec_end, src_elem);
        // Discriminant is 5; jump table at 0xF44131C entries 3-6 all target 0xBC5DE91 (return).
        // Since 5 <= 6, we fall through to the epilogue.
    }
    goto loc_bc5de91;

    // 0xbc5de78..0xbc5de89: jump table cases 0-2 (not taken for discriminant 5)
    // 0xbc5de78  cmp qword ptr [rbp-0x38],0
    // 0xbc5de7d  je short 0xBC5DE91                            ; -> loc_bc5de91
    // 0xbc5de7f  lea rax,[rbp-0x38]
    // 0xbc5de83  xorps xmm0,xmm0
    // 0xbc5de86  movups [rax],xmm0
    // 0xbc5de89  mov qword ptr [rax+0x10],0
    // (This block is for jump table entries 0,1,2 targeting 0xBC5DE78.)
    // Not reached for discriminant 5; present for instruction coverage.

loc_bc5de91:
    // 0xbc5de91..0xbc5de9b: epilogue
    // 0xbc5de91  add rsp,0x70
    // 0xbc5de95  pop rbx
    // 0xbc5de96  pop rdi
    // 0xbc5de97  pop rsi
    // 0xbc5de98  pop r14
    // 0xbc5de9a  pop rbp
    // 0xbc5de9b  ret
    return;
}

// Verbatim log of every call instruction in [0xbc5ddb0, 0xbc5de9c) (rdis dis output):
#if 0
0xbc5ddd6  call 0xBC5DC40                                ; -> sub_bc5dc40
0xbc5de58  call 0x567BCE0                                ; -> sub_567bce0
#endif
// Calls out of lifted code:
//   sub_bc5dc40 (0xbc5dc40, lift set, native::bgfx) - call 0xBC5DC40
//   sub_567bce0 (0x567bce0, lift set, native::helpers) - call 0x567BCE0
// UNRESOLVED CALL = none

LIFT_FN(sub_bc5ddb0, "sub_bc5ddb0", 0xbc5ddb0, sub_bc5ddb0, nullptr);

} // namespace native::bgfx