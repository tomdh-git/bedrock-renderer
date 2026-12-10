// LIFT 0xbc5dc40 size 0x16b 1.26.62.01 sub_bc5dc40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5dc40.h"


namespace native::bgfx {

// Layout assertions required by the gate (the full set lives in sub_bc5dc40.h).
static_assert(sizeof(SubBc5dc40Element) == 0x48, "sub_bc5dc40: element sizeof 0x48");
static_assert(offsetof(SubBc5dc40Element, ptr) == 0x00, "sub_bc5dc40: element ptr +0x00");
static_assert(offsetof(SubBc5dc40Element, flag8) == 0x08, "sub_bc5dc40: element flag8 +0x08");
static_assert(offsetof(SubBc5dc40Element, data18) == 0x18, "sub_bc5dc40: element data18 +0x18");
static_assert(offsetof(SubBc5dc40Element, state) == 0x30, "sub_bc5dc40: element state +0x30");
static_assert(offsetof(SubBc5dc40Element, data38) == 0x38, "sub_bc5dc40: element data38 +0x38");
static_assert(offsetof(SubBc5dc40Element, flag40) == 0x40, "sub_bc5dc40: element flag40 +0x40");
static_assert(sizeof(SubBc5dc40Array) >= 0x18, "sub_bc5dc40: array sizeof >=0x18");
static_assert(offsetof(SubBc5dc40Array, begin) == 0x08, "sub_bc5dc40: array begin +0x08");
static_assert(offsetof(SubBc5dc40Array, end) == 0x10, "sub_bc5dc40: array end +0x10");
static_assert(offsetof(SubBc5dc40Arg1, ptr) == 0x00, "sub_bc5dc40: arg1 ptr +0x00");

// Callee declarations matching the header (linkage must agree).
// sub_bc5dfe0: lifted header sub_bc5dfe0.h - C++ linkage
// sub_b432e0:  boundary (native_boundary.tsv, other-subsystem) - C++ linkage, [[noreturn]]
// sub_567b9d0: boundary (native_boundary.tsv, other-subsystem) - C linkage

extern "C" void sub_567b9d0(std::int64_t selector, void* stackSlotPtr, void* elemData);

void sub_bc5dc40(void* a0, void* a1, std::uint32_t a2) {
    // All locals declared before the first label so gotos never cross an init (C2362).
    void* array;
    SubBc5dc40Element* begin;
    SubBc5dc40Element* end;
    void* matchPtr;
    SubBc5dc40Element* current;
    SubBc5dc40Element* next;
    void* stackSlot;
    void* blockPtr;
    SubBc5dc40Element* r8;
    std::uint64_t* rdx;
    const std::int32_t* jumpTable;
    std::uint8_t state;

    // 0xbc5dc40..0xbc5dc58: prologue, call sub_bc5dfe0(a0)
    sub_bc5dfe0(a0);

    // 0xbc5dc5d..0xbc5dc6c: load array header from a0+0x8, then begin/end from array+0x8/0x10
    array = *reinterpret_cast<void**>(reinterpret_cast<char*>(a0) + 0x8);
    begin = *reinterpret_cast<SubBc5dc40Element**>(reinterpret_cast<char*>(array) + 0x8);
    end = *reinterpret_cast<SubBc5dc40Element**>(reinterpret_cast<char*>(array) + 0x10);

    // 0xbc5dc69..0xbc5dc6c: if (begin == end) goto exit
    if (begin == end) goto exit;

    // 0xbc5dc72..0xbc5dc75: match_ptr = a1->ptr
    matchPtr = *reinterpret_cast<void**>(a1);

    // 0xbc5dc80..0xbc5dca4: first loop - skip elements with flag8 == 1, find match
    current = begin;
    while (true) {
        // 0xbc5dc80  cmp edx,1 ; 0xbc5dc83  jne error
        if (current->flag8 != 1u) goto error;

        // 0xbc5dc9b  cmp [r15],rcx ; 0xbc5dc9e  jne loc_bc5dc89
        // 0xbc5dca0  cmp [r15+0x40],bl ; 0xbc5dca4  jne loc_bc5dc89
        if (current->ptr == matchPtr && current->flag40 == static_cast<std::uint8_t>(a2)) break;

        // 0xbc5dc89  add r15,0x48 ; 0xbc5dc8d  cmp r15,r12 ; 0xbc5dc90  je loc_bc5dca6
        current = reinterpret_cast<SubBc5dc40Element*>(reinterpret_cast<char*>(current) + 0x48);
        if (current == end) goto exit;

        // 0xbc5dc92  movzx edx,byte ptr [r15+8] ; 0xbc5dc97  test edx,edx ; 0xbc5dc99  jne loc_bc5dc80
        // loop continues at top of while
    }

    // 0xbc5dca6..0xbc5dcbd: if (current == end) goto exit; next = current+1; if (next == end) goto loc_bc5dd2f; stack_slot = &current->data18; goto loc_bc5dd0d
    next = reinterpret_cast<SubBc5dc40Element*>(reinterpret_cast<char*>(current) + 0x48);
    if (next == end) goto loc_bc5dd2f;

    stackSlot = &current->data18;
    goto loc_bc5dd0d;

    // 0xbc5dcc0..0xbc5dd00: second loop - copy next to current, call sub_567b9d0, update current
loc_bc5dcc0:
    // 0xbc5dcc0  cmp eax,1 ; 0xbc5dcc3  jne error
    if (next->flag8 != 1u) goto error;

    // 0xbc5dcc9  movups xmm0,[r13] ; 0xbc5dcce  movups [r15],xmm0
    // Copy 16 bytes (ptr + flag8 + pad + data18 low 8)
    std::memcpy(current, next, 16);

    // 0xbc5dcd2  lea rax,[r15+0x10] ; 0xbc5dcd6  lea r8,[r13+0x10]
    // 0xbc5dcda  mov [rsp+0x28],rax ; 0xbc5dcdf  movsx rcx,byte ptr [r13+0x30]
    // 0xbc5dce4  inc rcx ; 0xbc5dce7  mov rdx,r14 ; 0xbc5dcea  call 0x567B9D0
    // selector = sign-extended next->state + 1 ; rdx = blockPtr (a0+0x10 set by sub_bc5dfe0) ; r8 = &current->data18
    blockPtr = *reinterpret_cast<void**>(reinterpret_cast<char*>(a0) + 0x10);
    {
        std::int64_t selector = static_cast<std::int64_t>(static_cast<std::int8_t>(next->state)) + 1;
        sub_567b9d0(selector, blockPtr, stackSlot);   // 0xbc5dcea  call 0x567B9D0
    }

    // 0xbc5dcef  movzx eax,byte ptr [r13+0x40] ; 0xbc5dcf4  mov [r15+0x40],al
    current->flag40 = next->flag40;

    // 0xbc5dcf8  mov rax,[r13+0x38] ; 0xbc5dcfc  mov [r15+0x38],rax
    current->data38 = next->data38;

    // 0xbc5dd00  add r15,0x48
    current = reinterpret_cast<SubBc5dc40Element*>(reinterpret_cast<char*>(current) + 0x48);

    // 0xbc5dd04..0xbc5dd25: advance next, check flag8/ptr/flag40, loop or goto copy
loc_bc5dd04:
    next = reinterpret_cast<SubBc5dc40Element*>(reinterpret_cast<char*>(next) + 0x48);
    if (next == end) goto loc_bc5dd27;

loc_bc5dd0d:
    // 0xbc5dd0d  movzx eax,byte ptr [r13+8] ; 0xbc5dd12  test eax,eax ; 0xbc5dd14  jne loc_bc5dcc0
    if (next->flag8 != 0u) goto loc_bc5dcc0;

    // 0xbc5dd16  mov rax,[r13] ; 0xbc5dd1a  cmp rax,[rdi] ; 0xbc5dd1d  jne loc_bc5dcc9
    if (next->ptr != matchPtr) goto loc_bc5dcc9;

    // 0xbc5dd1f  cmp [r13+0x40],bl ; 0xbc5dd23  je loc_bc5dd04 ; 0xbc5dd25  jmp loc_bc5dcc9
    if (next->flag40 == static_cast<std::uint8_t>(a2)) goto loc_bc5dd04;
    goto loc_bc5dcc9;

loc_bc5dcc9:
    // Copy 16 bytes without calling sub_567b9d0
    std::memcpy(current, next, 16);
    current->flag40 = next->flag40;
    current->data38 = next->data38;
    current = reinterpret_cast<SubBc5dc40Element*>(reinterpret_cast<char*>(current) + 0x48);
    goto loc_bc5dd04;

    // 0xbc5dd27..0xbc5dd2f: reload end from array header
loc_bc5dd27:
    end = *reinterpret_cast<SubBc5dc40Element**>(reinterpret_cast<char*>(array) + 0x10);

    // 0xbc5dd2f..0xbc5dd45: if (current == end) goto exit; rdx=&current->data18; rcx=jump_table; xorps xmm0; r8=current; goto loc_bc5dd70
loc_bc5dd2f:
    if (current == end) goto exit;

    rdx = &current->data18;
    jumpTable = reinterpret_cast<const std::int32_t*>(reinterpret_cast<char*>(native::imageBase()) + kJumpTableRva);
    r8 = current;
    goto loc_bc5dd70;

    // 0xbc5dd47..0xbc5dd5c: jump table cases 2,3 - zero memory at data18
    // 0xbc5dd50..0xbc5dd54: zero 16 bytes at r9 and 8 bytes at r9+0x10
loc_bc5dd50:
    std::memset(rdx, 0, 16);
    std::memset(reinterpret_cast<char*>(rdx) + 0x10, 0, 8);
    goto loc_bc5dd5c;

    // 0xbc5dd5c..0xbc5dd6e: advance r8, rdx; if (rdx == end) goto loc_bc5dd91; rdx = next data18; goto loc_bc5dd70
loc_bc5dd5c:
    r8 = reinterpret_cast<SubBc5dc40Element*>(reinterpret_cast<char*>(r8) + 0x48);
    rdx = &r8->data18;
    if (rdx == reinterpret_cast<std::uint64_t*>(end)) goto loc_bc5dd91;
    goto loc_bc5dd70;

    // 0xbc5dd70..0xbc5dd82: load state from [rdx+0x18]; if (state > 6) goto loc_bc5dd5c; jmp jump_table[state]
loc_bc5dd70:
    state = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdx) + 0x18);
    if (state > 6u) goto loc_bc5dd5c;

    switch (state) {
    case 0: goto case_0;
    case 1: goto case_1;
    case 2: goto loc_bc5dd50;
    case 3: goto loc_bc5dd50;
    default: goto loc_bc5dd5c;   // cases 4,5,6 fall through to advance
    }

case_0:
    // 0xbc5dd85..0xbc5dd8f: case 0 - if (*rdx != 0) r9=rdx; goto loc_bc5dd50; else goto loc_bc5dd5c
    if (*rdx != 0ull) goto loc_bc5dd50;
    goto loc_bc5dd5c;

case_1:
    // 0xbc5dd8b..0xbc5dd8f: case 1 - r9=rdx; goto loc_bc5dd50
    goto loc_bc5dd50;

    // 0xbc5dd91: array->end = current
loc_bc5dd91:
    *reinterpret_cast<SubBc5dc40Element**>(reinterpret_cast<char*>(array) + 0x10) = r8;
    goto exit;

exit:
    // 0xbc5dd95..0xbc5dda4: epilogue, restore registers, ret
    return;

error:
    // 0xbc5dda5..0xbc5ddab: error path - call sub_b432e0, int3
    sub_b432e0();   // 0xbc5dda5  call 0xB432E0
    // int3 follows - sub_b432e0 is [[noreturn]] so this is unreachable
}

LIFT_FN(sub_bc5dc40, "sub_bc5dc40", 0xbc5dc40, sub_bc5dc40, nullptr);

} // namespace native::bgfx

// Verbatim log of every call instruction in [0xbc5dc40, 0xbc5ddab) (rdis dis output, two spaces after address):
#if 0
0xbc5dc58  call 0xBC5DFE0                                ; -> sub_bc5dfe0
0xbc5dcea  call 0x567B9D0                                ; -> sub_567b9d0
0xbc5dda5  call 0xB432E0                                 ; -> sub_b432e0
#endif

// Calls out of lifted code:
//   sub_bc5dfe0 (0xbc5dfe0, lift set) - call 0xBC5DFE0                                ; -> sub_bc5dfe0
//   sub_567b9d0 (0x567b9d0, boundary) - call 0x567B9D0                                ; -> sub_567b9d0
//   sub_b432e0 (0xb432e0, boundary) - call 0xB432E0                                 ; -> sub_b432e0
// UNRESOLVED CALL = none