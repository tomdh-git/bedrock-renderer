// LIFT 0xbc5ded0 size 0xd4 1.26.62.01 sub_bc5ded0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5ded0.h"


namespace native::bgfx {

using namespace native::helpers;

// Layout assertions (the full set lives in sub_bc5ded0.h).
static_assert(offsetof(sub_567bce0_element, f0) == 0x00, "sub_bc5ded0: source f0 +0x00");
static_assert(offsetof(sub_567bce0_element, f10) == 0x10, "sub_bc5ded0: source f10 +0x10");
static_assert(offsetof(sub_567bce0_element, f18) == 0x18, "sub_bc5ded0: source f18 +0x18");
static_assert(offsetof(sub_567bce0_element, f30) == 0x30, "sub_bc5ded0: source f30 +0x30");
static_assert(offsetof(sub_567bce0_element, f38) == 0x38, "sub_bc5ded0: source f38 +0x38");
static_assert(offsetof(sub_567bce0_element, f40) == 0x40, "sub_bc5ded0: source f40 +0x40");
static_assert(sizeof(sub_567bce0_element) == 0x48, "sub_bc5ded0: source sizeof 0x48");
static_assert(offsetof(sub_567bce0_vector, f10) == 0x10, "sub_bc5ded0: vector end +0x10");
static_assert(offsetof(sub_567bce0_vector, f18) == 0x18, "sub_bc5ded0: vector cap +0x18");
static_assert(offsetof(SubBc5dc40Element, ptr) == 0x00, "sub_bc5ded0: element ptr +0x00");
static_assert(offsetof(SubBc5dc40Element, data18) == 0x18, "sub_bc5ded0: element data18 +0x18");

// Callee declarations (both in the lift set, called through their native symbols).
// sub_bc5dc40 (0xbc5dc40, lift set) - declared in sub_bc5dc40.h (namespace native::bgfx).
// sub_567bce0 (0x567bce0, lift set) - declared in sub_567bce0.h (namespace native::helpers).

std::uint64_t sub_bc5ded0(void* a0, void* a1, SubBc5dc40Element* a2) {
    // All locals are declared before the first label/goto target so no goto jumps
    // past an initialization (MSVC C2362).
    void* rdi = a0;
    void* rsi = a1;
    void* rbx = a2;
    std::uint64_t r14 = 0;
    void* a2ptr = nullptr;
    sub_567bce0_vector* header = nullptr;
    void* a1ptr = nullptr;
    // The original only writes f0[0], f0[1].byte0, f10, f30, f38, f40 and leaves
    // f0[1].byte1..7, f18, f20, f28 as stack garbage, so source is NOT zero-initialised.
    sub_567bce0_element source;
    sub_567bce0_element* end = nullptr;
    sub_567bce0_element* cap = nullptr;
    sub_567bce0_element* elem = nullptr;
    std::uint8_t state = 0;
    std::uint64_t ret = 0;

    // 0xbc5ded0..0xbc5def6: prologue, save args, call sub_bc5dc40(a0, a1, 0) [V]
    // 0xbc5def6  call 0xBC5DC40
    sub_bc5dc40(a0, a1, 0u);

    // 0xbc5defb..0xbc5df03: a2ptr = a2->ptr; if (a2ptr == 0) skip; r14 = a2ptr->data18 [V]
    // 0xbc5defb  mov rax,[rbx]
    // 0xbc5defe  test rax,rax
    // 0xbc5df01  je short 0xBC5DF07
    // 0xbc5df03  mov r14,[rax+0x18]
    a2ptr = *reinterpret_cast<void**>(rbx);
    if (a2ptr != nullptr) {
        // 0xbc5df03  mov r14,[rax+0x18]
        r14 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a2ptr) + 0x18);
    }

    // 0xbc5df07..0xbc5df26: build the source record at rbp-0x50 [V]
    // 0xbc5df07  mov rcx,[rdi+8]        header = a0+0x8
    // 0xbc5df0b  mov rax,[rsi]          a1ptr = *a1
    // 0xbc5df0e  mov [rbp-0x50],rax     source.f0[0] = a1ptr
    // 0xbc5df12  mov byte ptr [rbp-0x48],0  source.f0[1] byte0 = 0
    // 0xbc5df16  mov [rbp-0x40],r14     source.f10 = r14
    // 0xbc5df1a  mov byte ptr [rbp-0x20],6  source.f30 = 6
    // 0xbc5df1e  mov qword ptr [rbp-0x18],0  source.f38 = 0
    // 0xbc5df26  mov byte ptr [rbp-0x10],0  source.f40 = 0
    header = *reinterpret_cast<sub_567bce0_vector**>(reinterpret_cast<char*>(rdi) + 0x8);
    a1ptr = *reinterpret_cast<void**>(rsi);
    source.f0[0] = reinterpret_cast<std::uintptr_t>(a1ptr);
    *reinterpret_cast<char*>(&source.f0[1]) = 0;
    source.f10 = r14;
    source.f30 = 6;
    source.f38 = 0;
    source.f40 = 0;

    // 0xbc5df2a..0xbc5df32: end = header->f10; cap = header->f18; if (end == cap) goto full [V]
    // 0xbc5df2a  mov rdx,[rcx+0x10]
    // 0xbc5df2e  cmp rdx,[rcx+0x18]
    // 0xbc5df32  je short 0xBC5DF5C
    end = header->f10;
    cap = header->f18;
    if (end == cap) goto full;

    // 0xbc5df34..0xbc5df5a: not-full path - append source element, advance end, ret = 0 [V]
    // 0xbc5df34  lea rax,[rbp-0x18]             rax = &source.f38 (later zeroed)
    // 0xbc5df38  movups xmm0,[rbp-0x50]         copy source.f0[0..1] (16 bytes) -> elem->f0
    // 0xbc5df3c  movups [rdx],xmm0
    // 0xbc5df3f  mov [rdx+0x10],r14             elem->f10 = r14
    // 0xbc5df43  mov byte ptr [rdx+0x30],6      elem->f30 = 6
    // 0xbc5df47  mov r8,[rax]                   r8 = source.f38
    // 0xbc5df4a  mov [rdx+0x38],r8              elem->f38 = source.f38
    // 0xbc5df4e  movzx eax,byte ptr [rax+8]     al = source.f40 = 0; rax = 0 (upper 32 bits zeroed)
    // 0xbc5df52  mov [rdx+0x40],al              elem->f40 = source.f40
    // 0xbc5df55  add qword ptr [rcx+0x10],0x48  header->f10 += 0x48
    // 0xbc5df5a  jmp short 0xBC5DF99            goto epilogue, rax = 0
    elem = end;
    std::memcpy(&elem->f0, &source.f0, 16);
    elem->f10 = r14;
    elem->f30 = 6;
    elem->f38 = source.f38;
    elem->f40 = source.f40;
    header->f10 = reinterpret_cast<sub_567bce0_element*>(reinterpret_cast<char*>(header->f10) + 0x48);
    ret = 0;
    goto epilogue;

    // 0xbc5df5c..0xbc5df6e: full path - call sub_567bce0(header, end, &source); state = source.f30 [V]
    // 0xbc5df5c  lea r8,[rbp-0x50]
    // 0xbc5df60  call 0x567BCE0
    // 0xbc5df66  movzx eax,byte ptr [rbp-0x20]
    // 0xbc5df6a  cmp rax,6
    // 0xbc5df6e  ja short 0xBC5DF99
full:
    // 0xbc5df60  call 0x567BCE0
    native::helpers::sub_567bce0(header, end, &source);
    state = source.f30;                 // eax == state (==6) [V]
    ret = state;
    if (state > 6u) goto epilogue;

    // 0xbc5df70..0xbc5df7e: jump table at imageBase()+0xF441338; jt[state] -> target [V]
    // 0xbc5df70  lea rcx,[0xF441338]
    // 0xbc5df77  movsxd rax,[rcx+rax*4]     loads signed jt[state] offset, clobbering eax==state
    // 0xbc5df7b  add rax,rcx                rax == target address (what the epilogue returns)
    // 0xbc5df7e  jmp rax
    // state is set to 6 unconditionally at 0xbc5df1a and never changed, so jt[6] is used;
    // jt[6] -> epilogue, so the return value is the epilogue target address, not 6.
    // 0xbc5df80..0xbc5df91: zeroing block (jt[0..2], unreachable since state==6) [V]
    // 0xbc5df80  cmp qword ptr [rbp-0x38],0      if (source.f18 == 0) goto epilogue
    // 0xbc5df85  je short 0xBC5DF99
    // 0xbc5df87  lea rax,[rbp-0x38]              rax = &source.f18
    // 0xbc5df8b  xorps xmm0,xmm0
    // 0xbc5df8e  movups [rax],xmm0               memset(&source.f18, 0, 16)
    // 0xbc5df91  mov qword ptr [rax+0x10],0      source.f28 = 0
    switch (state) {
    case 0:
    case 1:
    case 2:
        if (source.f18 == 0) goto epilogue;
        {
            char* rax = reinterpret_cast<char*>(&source.f18);
            std::memset(rax, 0, 16);
            *reinterpret_cast<std::uint64_t*>(rax + 0x10) = 0;
        }
        goto epilogue;
    case 3:
    case 4:
    case 5:
    case 6: {
        // jt[state] -> epilogue; eax == target address, returned by epilogue [V]
        std::uintptr_t rcx = imageBase() + 0xF441338u;
        std::int32_t off = *reinterpret_cast<std::int32_t*>(rcx + state * 4u);
        ret = rcx + off;
        break;
    }
    }
    goto epilogue;

    // 0xbc5df99..0xbc5dfa3: epilogue - restore stack/registers, ret [V]
    // 0xbc5df99  add rsp,0x70
    // 0xbc5df9d  pop rbx
    // 0xbc5df9e  pop rdi
    // 0xbc5df9f  pop rsi
    // 0xbc5dfa0  pop r14
    // 0xbc5dfa2  pop rbp
    // 0xbc5dfa3  ret
epilogue:
    return ret;
}

LIFT_FN(sub_bc5ded0, "sub_bc5ded0", 0xbc5ded0, sub_bc5ded0, nullptr);

} // namespace native::bgfx

// Verbatim log of every call instruction in [0xbc5ded0, 0xbc5dfa4) (rdis dis output, two spaces after address):
#if 0
0xbc5def6  call 0xBC5DC40                                ; -> sub_bc5dc40 (lift set)
0xbc5df60  call 0x567BCE0                                ; -> native::helpers::sub_567bce0 (lift set)
#endif

// Calls out of lifted code:
//   sub_bc5dc40 (0xbc5dc40, lift set) - 0xbc5def6  call 0xBC5DC40
//   native::helpers::sub_567bce0 (0x567bce0, lift set) - 0xbc5df60  call 0x567BCE0
// UNRESOLVED CALL = none
