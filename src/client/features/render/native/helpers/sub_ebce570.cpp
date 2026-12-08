// LIFT 0xebce570 size 0x66 1.26.62.01 sub_ebce570
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ebce570.h"

namespace native {

// Registry entry: ID, Sigs.json symbol, 1.26.62.01 RVA, lifted function, footprint.
// Pure function (reads only) -> footprint nullptr.
LIFT_FN(sub_ebce570, "sub_ebce570", 0xEBCE570, native::sub_ebce570, nullptr);

// Layout assertions for the argument struct the function reads (offsets from the disassembly).
static_assert(offsetof(Ebce570Str, ptr) == 0x0, "sub_ebce570: ptr field at +0x0");
static_assert(offsetof(Ebce570Str, size) == 0x8, "sub_ebce570: size field at +0x8");
static_assert(sizeof(Ebce570Str) == 0x10, "sub_ebce570: object size is 0x10");

// Verbatim instructions of [0xebce570, 0xebce5d6) from rdis `dis 0xebce570 0x66`.
// Plain lines, two spaces after the address; parseable by tools/sigs/verify_oc.py.
// There are no calls in this function, so no call quotes are needed.
#if 0
0xebce570  cmp [rdx+8],r8d
0xebce574  mov r11d,r8d
0xebce577  mov r9,[rdx]
0xebce57a  mov r10d,r8d
0xebce57d  cmovl r11d,[rdx+8]
0xebce582  cmp [rcx+8],r8d
0xebce586  mov rdx,[rcx]
0xebce589  cmovl r10d,[rcx+8]
0xebce58e  cmp r10d,r11d
0xebce591  mov eax,r10d
0xebce594  cmovge eax,r11d
0xebce598  test eax,eax
0xebce59a  jle short 0xEBCE5C2
0xebce59c  nop [rax]
0xebce5a0  movzx ecx,byte ptr [r9]
0xebce5a4  movzx r8d,byte ptr [rdx]
0xebce5a8  cmp r8b,cl
0xebce5ab  jne short 0xEBCE5CC
0xebce5ad  test r8b,r8b
0xebce5b0  je short 0xEBCE5CC
0xebce5b2  test cl,cl
0xebce5b4  je short 0xEBCE5CC
0xebce5b6  inc rdx
0xebce5b9  inc r9
0xebce5bc  dec eax
0xebce5be  test eax,eax
0xebce5c0  jg short 0xEBCE5A0
0xebce5c2  jne short 0xEBCE5CC
0xebce5c4  cmp r10d,r11d
0xebce5c7  jne short 0xEBCE5CC
0xebce5c9  xor eax,eax
0xebce5cb  ret
0xebce5cc  movsx eax,byte ptr [rdx]
0xebce5cf  movsx ecx,byte ptr [r9]
0xebce5d3  sub eax,ecx
0xebce5d5  ret
#endif

// Lifted body of sub_ebce570 (0xebce570, size 0x66, 1.26.62.01).
// Control flow follows the instruction stream (one goto per jcc), registers are named
// after the originals; r8d is reused as the compare-byte register after 0xebce5a4.
std::int32_t sub_ebce570(const Ebce570Str* a0, const Ebce570Str* a1, std::int32_t count) {
    std::int32_t r11d = 0;
    const char* r9 = nullptr;
    std::int32_t r10d = 0;
    const char* rdx = nullptr;
    std::int32_t eax = 0;
    std::int32_t ecx = 0;
    std::int32_t r8d_byte = 0;

    // 0xebce574  mov r11d,r8d
    r11d = count;
    // 0xebce577  mov r9,[rdx]            (rdx == a1 at entry; a1->ptr saved before rdx is reused)
    r9 = a1->ptr;
    // 0xebce57a  mov r10d,r8d
    r10d = count;
    // 0xebce586  mov rdx,[rcx]           (rcx == a0; rdx now holds a0->ptr)
    rdx = a0->ptr;
    // 0xebce570  cmp [rdx+8],r8d / 0xebce57d  cmovl r11d,[rdx+8]    (a1->size read first)
    if (a1->size < count) r11d = a1->size;
    // 0xebce582  cmp [rcx+8],r8d / 0xebce589  cmovl r10d,[rcx+8]    (a0->size read second)
    if (a0->size < count) r10d = a0->size;
    // 0xebce591  mov eax,r10d
    eax = r10d;
    // 0xebce58e  cmp r10d,r11d / 0xebce594  cmovge eax,r11d
    if (r10d >= r11d) eax = r11d;
    // 0xebce59c  nop [rax]               (no operation)
    // 0xebce598  test eax,eax / 0xebce59a  jle short 0xEBCE5C2
    if (eax <= 0) goto loc_ebce5c2;
    // fall through into the loop head (0xebce59c -> 0xebce5a0)
loc_ebce5a0:
    // 0xebce5a0  movzx ecx,byte ptr [r9]      (*a1_ptr, zero-extended)
    ecx = static_cast<std::int32_t>(static_cast<unsigned char>(*r9));
    // 0xebce5a4  movzx r8d,byte ptr [rdx]     (*a0_ptr, zero-extended; r8d reused)
    r8d_byte = static_cast<std::int32_t>(static_cast<unsigned char>(*rdx));
    // 0xebce5a8  cmp r8b,cl / 0xebce5ab  jne short 0xEBCE5CC
    if (r8d_byte != ecx) goto loc_ebce5cc;
    // 0xebce5ad  test r8b,r8b / 0xebce5b0  je short 0xEBCE5CC
    if (r8d_byte == 0) goto loc_ebce5cc;
    // 0xebce5b2  test cl,cl / 0xebce5b4  je short 0xEBCE5CC
    if (ecx == 0) goto loc_ebce5cc;
    // 0xebce5b6  inc rdx
    ++rdx;
    // 0xebce5b9  inc r9
    ++r9;
    // 0xebce5bc  dec eax
    --eax;
    // 0xebce5be  test eax,eax / 0xebce5c0  jg short 0xEBCE5A0
    if (eax > 0) goto loc_ebce5a0;

    // 0xebce5c2  jne short 0xEBCE5CC   (taken only when the entry bound was negative)
    loc_ebce5c2:
    if (eax != 0) goto loc_ebce5cc;
    // 0xebce5c4  cmp r10d,r11d / 0xebce5c7  jne short 0xEBCE5CC
    if (r10d != r11d) goto loc_ebce5cc;
    // 0xebce5c9  xor eax,eax / 0xebce5cb  ret
    eax = 0;
    return eax;

    // 0xebce5cc  movsx eax,byte ptr [rdx]     ((signed char)*a0_ptr, current pointer)
    // 0xebce5cf  movsx ecx,byte ptr [r9]      ((signed char)*a1_ptr, current pointer)
    // 0xebce5d3  sub eax,ecx
    // 0xebce5d5  ret
    loc_ebce5cc:
    eax = static_cast<std::int32_t>(static_cast<signed char>(*rdx));
    ecx = static_cast<std::int32_t>(static_cast<signed char>(*r9));
    eax = eax - ecx;
    return eax;
}

} // namespace native
