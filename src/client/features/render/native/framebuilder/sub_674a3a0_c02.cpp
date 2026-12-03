// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674cc90..0x674ce4f
// Unit U-EX4.674a3a0.c02 -- chunk 2/5 (record_kind_switch_epilogue, 447 bytes,
// 100 instructions, 9 calls). Static inline step function; live state in
// ChunkState_674a3a0_c02 (sub_674a3a0_c02.h).
// Entry at 0x674cc90 walks a record list (rdi advances by 0x28 until rdi == rbx),
// each iteration checks [rdi+0x18]==2, then releases refcounted object at [rdi+8] via
// two virtual calls through data slot 0xF99FFA0 (sub_eea6040 vendor boundary).
// After the list is exhausted: TLS-thread data lookup, guard cmp [0x129FA2A0],ecx
// jg 0x674E3C0, then record processing with 7 lift calls, table lookup, and epilogue.
// Calls in range:
//   0x674ccbb  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
//   0x674ccd1  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
//   0x674cd05  call 0x66B2310               (lift)
//   0x674cd50  call 0x67D6D70               (lift)
//   0x674cd5c  call 0x66A0760               (lift, return tested with test al,al)
//   0x674cd74  call 0xBCAB880               (lift, return tested with test al,al)
//   0x674cd9a  call 0x675DD80               (lift)
//   0x674cdae  call 0x7E6D0                 (lift)
//   0x674ce2f  call 0x7E6D0                 (lift)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_674a3a0_c02.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {
namespace framebuilder {

static inline void sub_674a3a0_chunk_c02_step(ChunkState_674a3a0_c02* s) {
    std::uintptr_t rdi = s->rdi;
    std::uintptr_t rbx = s->rbx;
    std::uintptr_t rsi = s->rsi;
    std::uintptr_t r13 = s->r13;
    std::uintptr_t r14 = s->r14;
    std::uintptr_t r15 = s->r15;
    std::uintptr_t edi = s->edi;
    std::uintptr_t rbp = s->rbp;
    std::uintptr_t rax = s->rax;
    std::uintptr_t rcx = s->rcx;
    std::uintptr_t rdx = s->rdx;
    std::uintptr_t r8 = s->r8;
    std::uintptr_t r9 = s->r9;
    std::uintptr_t r10 = s->r10;
    std::uint32_t eax32 = s->eax32;
    std::uint32_t ecx32 = s->ecx32;
    std::uintptr_t call_ret = 0ui64;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)edi;
    (void)call_ret;

    // ---- 0x674cc90: loop header - record list walk ----
loc_674cc90:
    // 0x674cc90  add rdi,0x28                              ; advance to next record
    rdi += 0x28ui64;
    // 0x674cc94  cmp rdi,rbx                                ; compare with list end sentinel
    // 0x674cc97  je 0x674CE34                               ; if rdi == rbx, goto epilogue
    if (rdi == rbx) goto loc_674ce34;
    // 0x674cc9d  cmp byte ptr [rdi+0x18],2                 ; check record kind byte
    // 0x674cca1  jne short 0x674CC90                       ; if kind != 2, skip to next record
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x18) != 2ui8) goto loc_674cc90;
    // 0x674cca3  mov rsi,[rdi+8]                            ; rsi = object pointer at [rdi+8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    // 0x674cca7  test rsi,rsi                                ; null check
    // 0x674ccaa  je short 0x674CC90                        ; if null, skip to next record
    if (rsi == 0ui64) goto loc_674cc90;
    // 0x674ccac  lock dec dword ptr [rsi+8]                ; decrement refcount1
    // 0x674ccb0  jne short 0x674CC90                       ; if refcount1 != 0, skip to next record
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cc90;
    // 0x674ccb2  mov rax,[rsi]                               ; R vtable pointer
    // 0x674ccb5  mov rax,[rax]                               ; R vtable[0]
    // 0x674ccb8  mov rcx,rsi                                 ; RCX = obj
    // 0x674ccbb  call qword ptr [0xF99FFA0]                 ; sub_eea6040 vendor boundary: vtable[0](obj, obj)
    vtableCallSlot0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi));
    // 0x674ccc1  lock dec dword ptr [rsi+0xC]               ; decrement refcount2
    // 0x674ccc5  jne short 0x674CC90                       ; if refcount2 != 0, skip to next record
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cc90;
    // 0x674ccc7  mov rax,[rsi]                               ; R vtable pointer
    // 0x674ccca  mov rax,[rax+8]                            ; R vtable[1]
    // 0x674ccce  mov rcx,rsi                                 ; RCX = obj
    // 0x674ccd1  call qword ptr [0xF99FFA0]                 ; sub_eea6040 vendor boundary: vtable[1](obj, obj)
    vtableCallSlot1(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi));
    // 0x674ccd7  jmp short 0x674CC90                        ; next record
    goto loc_674cc90;

    // ---- 0x674ccd9: TLS guard sequence (fall-through from loop exit path) ----
loc_674ccd9:
    // 0x674ccd9  mov eax,[0x128767C8]                      ; load TLS array index
    eax32 = static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(imageBase() + kData_674a3a0_c02_128767C8));
    // 0x674ccdf  mov rcx,gs:[0x58]                          ; RCX = TLS base
    // 0x674cce8  mov rax,[rcx+rax*8]                        ; rax = TLS slot entry
    rax = *reinterpret_cast<std::uintptr_t*>(
        __readgsqword(0x58) + static_cast<std::uintptr_t>(eax32) * 8ui64);
    // 0x674ccec  mov ecx,[rax+4]                            ; ecx = dword at [rax+4]
    ecx32 = *reinterpret_cast<std::uint32_t*>(rax + 4);
    // 0x674ccf2  mov rdi,r15                                ; rdi = r15
    rdi = r15;
    // 0x674ccf5  cmp [0x129FA2A0],ecx                       ; compare guard dword with ecx
    // 0x674ccfb  jg 0x674E3C0                               ; if guard > ecx, goto cold entry
    if (*reinterpret_cast<std::uint32_t*>(imageBase() + kData_674a3a0_c02_129FA2A0) > ecx32) goto loc_674e3c0;

    // ---- 0x674cd01: record processing (fall-through from guard) ----
loc_674cd01:
    // 0x674cd01  mov r15,[rsi+0x68]                         ; r15 = [rsi+0x68]
    r15 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x68);
    // 0x674cd05  call 0x66B2310                             ; sub_66b2310 (lift), arg=r15
    (void)sub_66b2310(r15);
    // 0x674cd0a  mov r9,[rsi+0x40]                          ; r9 = [rsi+0x40] (loop counter)
    r9 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x40);
    // 0x674cd0e  lea rax,[0xF2BE648]                        ; "UI/Fill" string address
    rax = imageBase() + kData_674a3a0_c02_F2BE648;
    // 0x674cd15  mov [rbp+0xC10],rax                        ; store material name pointer
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_C10) = rax;
    // 0x674cd1c  mov qword ptr [rbp+0xC18],7                ; store material name length
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_C18) = 7ui64;
    // 0x674cd27  lea rax,[0x129FB170]                       ; load vtable-ish pointer
    rax = imageBase() + kData_674a3a0_c02_129FB170;
    // 0x674cd2e  mov [rsp+0x28],rax                         ; store to stack slot
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x674cd33  lea rax,[rbp+0xC10]                        ; address of material name ptr slot
    rax = rbp + kStack_674a3a0_c02_C10;
    // 0x674cd3a  mov [rsp+0x20],rax                         ; store to stack slot
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674cd3f  lea r8,[0x129FA290]                        ; r8 = table base address
    r8 = imageBase() + kData_674a3a0_c02_129FA290;
    // 0x674cd46  lea rdx,[rbp+0x910]                        ; rdx = uniform block pointer address
    rdx = rbp + kStack_674a3a0_c02_910;
    // 0x674cd4d  mov rcx,r15                                ; RCX = r15
    rcx = r15;
    // 0x674cd50  call 0x67D6D70                             ; sub_67d6d70 (lift), arg=r15
    (void)sub_67d6d70(rcx);
    // 0x674cd55  mov rcx,[rbp+0x910]                        ; RCX = uniform block ptr
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_910);
    // 0x674cd5c  call 0x66A0760                             ; sub_66a0760 (lift), arg=uniform block ptr
    call_ret = sub_66a0760(rcx);
    // 0x674cd61  nop                                        ; alignment NOP
    // 0x674cd62  test al,al                                 ; test low byte of return
    // 0x674cd64  je 0x674CE28                               ; if zero, goto sub_7e6d0 path
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674cd6a  mov r15,rdi                                ; r15 = rdi
    r15 = rdi;
    // 0x674cd6d  mov rcx,[rbp+0x910]                        ; RCX = uniform block ptr
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_910);
    // 0x674cd74  call 0xBCAB880                             ; sub_bcab880 (lift), arg=uniform block ptr
    call_ret = sub_bcab880(rcx);
    // 0x674cd79  nop                                        ; alignment NOP
    // 0x674cd7a  test al,al                                 ; test low byte of return
    // 0x674cd7c  je 0x674CE28                               ; if zero, goto sub_7e6d0 path
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674cd82  mov r8,[rsi]                               ; r8 = [rsi]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cd85  mov rdx,[rbp+0x910]                        ; rdx = uniform block ptr
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_910);
    // 0x674cd8c  mov byte ptr [rbp+0xBF0],0                 ; clear flag byte
    *reinterpret_cast<std::uint8_t*>(rbp + kStack_674a3a0_c02_BF0) = 0ui8;
    // 0x674cd93  lea rcx,[rbp+0xB68]                        ; RCX = material struct address
    rcx = rbp + kStack_674a3a0_c02_B68;
    // 0x674cd9a  call 0x675DD80                             ; sub_675dd80 (lift), arg=material struct
    (void)sub_675dd80(rcx);
    // 0x674cd9f  nop                                        ; alignment NOP
    // 0x674cda0  mov byte ptr [rbp+0xBF0],1                 ; set flag byte
    *reinterpret_cast<std::uint8_t*>(rbp + kStack_674a3a0_c02_BF0) = 1ui8;
    // 0x674cda7  lea rcx,[rbp+0x910]                        ; RCX = uniform block ptr address
    rcx = rbp + kStack_674a3a0_c02_910;
    // 0x674cdae  call 0x7E6D0                               ; sub_7e6d0 (lift), arg=uniform block ptr
    (void)sub_7e6d0(reinterpret_cast<void*>(rcx));
    // 0x674cdb3  cmp byte ptr [rbp+0xBF0],1                 ; compare flag byte with 1
    // 0x674cdba  jne short 0x674CE34                        ; if not equal, goto epilogue
    if (*reinterpret_cast<std::uint8_t*>(rbp + kStack_674a3a0_c02_BF0) != 1ui8) goto loc_674ce34;
    // 0x674cdbc  movups xmm0,[r15]                          ; load 16 bytes from r15 into xmm0
    // 0x674cdc0  movaps [rbp+0xC10],xmm0                    ; store 16 bytes to material name ptr slot
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_C10) =
        *reinterpret_cast<std::uintptr_t*>(r15);
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_C10 + 8) =
        *reinterpret_cast<std::uintptr_t*>(r15 + 8);
    // 0x674cdc7  mov qword ptr [rbp+0x910],1                ; set uniform block ptr = 1
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_910) = 1ui64;
    // 0x674cdd2  lea rax,[rbp+0xC10]                        ; rax = address of material name ptr
    rax = rbp + kStack_674a3a0_c02_C10;
    // 0x674cdd9  mov [rbp+0x918],rax                        ; store table walk ptr out
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_918) = rax;
    // 0x674cde0  mov rax,[rbp+0xBA0]                        ; rax = table base pointer
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c02_BA0);
    // 0x674cde7  movzx r8d,word ptr [rbp+0xBAA]             ; r8d = table entry count (16-bit)
    r8 = static_cast<std::uintptr_t>(
        *reinterpret_cast<std::uint16_t*>(rbp + kStack_674a3a0_c02_BAA));
    // 0x674cdef  mov ecx,r8d                                ; ecx = entry count
    ecx32 = static_cast<std::uint32_t>(r8);
    // 0x674cdf2  shl ecx,4                                  ; ecx *= 16 (entry size)
    ecx32 = ecx32 << 4;
    // 0x674cdf5  mov rdx,rax                                ; rdx = table walk pointer
    rdx = rax;
    // 0x674cdf8  test r8d,r8d                               ; test entry count
    // 0x674cdfb  je short 0x674CE4F                         ; if zero, goto chunk c03 entry
    if (ecx32 == 0) goto loc_674ce4f;
    // 0x674cdfd  mov r8,[0x129FA178]                        ; r8 = global table walk base
    r8 = *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c02_129FA178);
    // 0x674ce04  mov r9,rcx                                 ; r9 = entry count * 16 (remaining)
    r9 = rcx;
    // 0x674ce07  mov rdx,rax                                ; rdx = table walk pointer
    rdx = rax;
    // 0x674ce0a  nop [rax+rax]                              ; 3-byte NOP, no effect

loc_674ce10:
    // 0x674ce10  mov r10,[rdx]                              ; r10 = qword at [rdx] (table entry)
    r10 = *reinterpret_cast<std::uintptr_t*>(rdx);
    // 0x674ce13  cmp [r10+0x28],r8                          ; compare [r10+0x28] with r8
    // 0x674ce17  je short 0x674CE4F                         ; if equal, goto chunk c03 entry
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == r8) goto loc_674ce4f;
    // 0x674ce19  add rdx,0x10                               ; advance table pointer by 0x10
    rdx += 0x10ui64;
    // 0x674ce1d  add r9,0xFFFFFFFFFFFFFFF0                  ; r9 -= 0x10 (decrement counter)
    r9 += 0xFFFFFFFFFFFFFFF0ui64;
    // 0x674ce21  jne short 0x674CE10                        ; if counter != 0, continue loop
    if (r9 != 0ui64) goto loc_674ce10;
    // 0x674ce23  jmp 0x674B411                              ; goto table-miss exit (outside chunk)
    goto loc_674b411;

    // ---- 0x674ce28: sub_7e6d0 call path ----
loc_674ce28:
    // 0x674ce28  lea rcx,[rbp+0x910]                        ; rcx = rbp + 0x910
    rcx = rbp + kStack_674a3a0_c02_910;
    // 0x674ce2f  call 0x7E6D0                               ; sub_7e6d0 (lift), arg=uniform block ptr
    (void)sub_7e6d0(reinterpret_cast<void*>(rcx));
    // fall through to epilogue at 0x674ce34

    // ---- 0x674ce34: epilogue ----
loc_674ce34:
    // 0x674ce34  movaps xmm6,[rbp+0xE00]                    ; restore saved xmm6
    // 0x674ce3b  add rsp,0xE98                              ; deallocate frame
    // 0x674ce42..0x674ce4d  pop rbx/rdi/rsi/r12/r13/r14/r15/rbp
    // 0x674ce4e  ret                                        ; return to caller
    // Epilogue: control returns to the caller; no further state changes modeled.
    s->rdi = rdi;
    s->rbx = rbx;
    s->rsi = rsi;
    s->rax = rax;
    s->rcx = rcx;
    s->rdx = rdx;
    s->r8 = r8;
    s->r9 = r9;
    s->r10 = r10;
    s->eax32 = eax32;
    s->ecx32 = ecx32;
    s->rbp = rbp;
    return;

    // ---- Exit targets that leave this chunk (labels only) ----
loc_674cdd5:
    // 0x674CDD5: reached via je short from 0x674ce00; target outside this chunk.
    return;
loc_674b411:
    // 0x674B411: reached via jmp from 0x674ce23; target outside this chunk.
    return;
loc_674e3c0:
    // 0x674E3C0: TLS guard cold entry; target outside this chunk.
    return;
loc_674ce4f:
    // 0x674CE4F: cold-tail entry (chunk c03); target outside this chunk.
    return;
}

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c02 of 0x674a3a0
LIFT_FN(sub_674a3a0_chunk_c02, "sub_674a3a0 chunk c02 (0x674cc90..0x674ce4f)",
        0x674cc90, native::framebuilder::sub_674a3a0_chunk_c02_step, nullptr);

#if 0
// Verbatim instruction quotes for chunk 0x674cc90..0x674ce4f (0x1BF bytes = 447 bytes);
// first instruction of the range: 0x674cc90  add rdi,0x28
// last instruction of the range:  0x674ce4e  ret
// nine calls in the range: two vendor boundary sub_eea6040 via data slot 0xF99FFA0,
// seven lift calls (sub_66b2310, sub_67d6d70, sub_66a0760, sub_bcab880, sub_675dd80, sub_7e6d0 x2)
0x674cc90  add rdi,0x28
0x674cc94  cmp rdi,rbx
0x674cc97  je 0x674CE34
0x674cc9d  cmp byte ptr [rdi+0x18],2
0x674cca1  jne short 0x674CC90
0x674cca3  mov rsi,[rdi+8]
0x674cca7  test rsi,rsi
0x674ccaa  je short 0x674CC90
0x674ccac  lock dec dword ptr [rsi+8]
0x674ccb0  jne short 0x674CC90
0x674ccb2  mov rax,[rsi]
0x674ccb5  mov rax,[rax]
0x674ccb8  mov rcx,rsi
0x674ccbb  call qword ptr [0xF99FFA0]
0x674ccc1  lock dec dword ptr [rsi+0xC]
0x674ccc5  jne short 0x674CC90
0x674ccc7  mov rax,[rsi]
0x674ccca  mov rax,[rax+8]
0x674ccce  mov rcx,rsi
0x674ccd1  call qword ptr [0xF99FFA0]
0x674ccd7  jmp short 0x674CC90
0x674ccd9  mov eax,[0x128767C8]
0x674ccdf  mov rcx,gs:[0x58]
0x674cce8  mov rax,[rcx+rax*8]
0x674ccec  mov ecx,[rax+4]
0x674ccf2  mov rdi,r15
0x674ccf5  cmp [0x129FA2A0],ecx
0x674ccfb  jg 0x674E3C0
0x674cd01  mov r15,[rsi+0x68]
0x674cd05  call 0x66B2310
0x674cd0a  mov r9,[rsi+0x40]
0x674cd0e  lea rax,[0xF2BE648]
0x674cd15  mov [rbp+0xC10],rax
0x674cd1c  mov qword ptr [rbp+0xC18],7
0x674cd27  lea rax,[0x129FB170]
0x674cd2e  mov [rsp+0x28],rax
0x674cd33  lea rax,[rbp+0xC10]
0x674cd3a  mov [rsp+0x20],rax
0x674cd3f  lea r8,[0x129FA290]
0x674cd46  lea rdx,[rbp+0x910]
0x674cd4d  mov rcx,r15
0x674cd50  call 0x67D6D70
0x674cd55  mov rcx,[rbp+0x910]
0x674cd5c  call 0x66A0760
0x674cd61  nop
0x674cd62  test al,al
0x674cd64  je 0x674CE28
0x674cd6a  mov r15,rdi
0x674cd6d  mov rcx,[rbp+0x910]
0x674cd74  call 0xBCAB880
0x674cd79  nop
0x674cd7a  test al,al
0x674cd7c  je 0x674CE28
0x674cd82  mov r8,[rsi]
0x674cd85  mov rdx,[rbp+0x910]
0x674cd8c  mov byte ptr [rbp+0xBF0],0
0x674cd93  lea rcx,[rbp+0xB68]
0x674cd9a  call 0x675DD80
0x674cd9f  nop
0x674cda0  mov byte ptr [rbp+0xBF0],1
0x674cda7  lea rcx,[rbp+0x910]
0x674cdae  call 0x7E6D0
0x674cdb3  cmp byte ptr [rbp+0xBF0],1
0x674cdba  jne short 0x674CE34
0x674cdbc  movups xmm0,[r15]
0x674cdc0  movaps [rbp+0xC10],xmm0
0x674cdc7  mov qword ptr [rbp+0x910],1
0x674cdd2  lea rax,[rbp+0xC10]
0x674cdd9  mov [rbp+0x918],rax
0x674cde0  mov rax,[rbp+0xBA0]
0x674cde7  movzx r8d,word ptr [rbp+0xBAA]
0x674cdef  mov ecx,r8d
0x674cdf2  shl ecx,4
0x674cdf5  mov rdx,rax
0x674cdf8  test r8d,r8d
0x674cdfb  je short 0x674CE4F
0x674cdfd  mov r8,[0x129FA178]
0x674ce04  mov r9,rcx
0x674ce07  mov rdx,rax
0x674ce0a  nop [rax+rax]
0x674ce10  mov r10,[rdx]
0x674ce13  cmp [r10+0x28],r8
0x674ce17  je short 0x674CE4F
0x674ce19  add rdx,0x10
0x674ce1d  add r9,0xFFFFFFFFFFFFFFF0
0x674ce21  jne short 0x674CE10
0x674ce23  jmp 0x674B411
0x674ce28  lea rcx,[rbp+0x910]
0x674ce2f  call 0x7E6D0
0x674ce34  movaps xmm6,[rbp+0xE00]
0x674ce3b  add rsp,0xE98
0x674ce42  pop rbx
0x674ce43  pop rdi
0x674ce44  pop rsi
0x674ce45  pop r12
0x674ce47  pop r13
0x674ce49  pop r14
0x674ce4b  pop r15
0x674ce4d  pop rbp
0x674ce4e  ret
#endif
