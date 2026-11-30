# sub_e83aed0 0xe83aed0 size 0x201

## Identity
- RVA: 0xe83aed0, size 0x201 bytes ([0xe83aed0, 0xe83b0d1)), depth 1, milestone 2, region helpers.
- Root: RendererContextD3D12 base slot 26. Callees in lift set: 0xbc5f110,0xe835f00. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_e83aed0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e83aed0(sub_e83aed0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe83aed0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe83aed0, 0xe83b0d1))

0xe83aed0..0xe83b0d1: whole function (scaffold placeholder; split into phases during the lift).
  0xe83aed0  push rsi
  0xe83aed1  push rdi
  0xe83aed2  push rbx
  0xe83aed3  sub rsp,0x20
  0xe83aed7  mov rdi,rdx
  0xe83aeda  mov rsi,rcx
  0xe83aedd  movzx ecx,byte ptr [rcx+0xC018]
  0xe83aee4  cmp rdx,0x1000
  0xe83aeeb  setae dl
  0xe83aeee  mov al,1
  0xe83aef0  test dl,cl
  0xe83aef2  jne short 0xE83AF5C
  0xe83aef4  mov rax,0xAAAAAAAAAAAAAAAB
  0xe83aefe  mul qword ptr [rsi+0xC008]
  0xe83af05  shr rdx,3
  0xe83af09  mov eax,ecx
  0xe83af0b  cmp rdi,rdx
  0xe83af0e  jb short 0xE83AF5C
  0xe83af10  mov rbx,rdi
  0xe83af13  and rbx,0xFFFFFFFFFFFFF000
  0xe83af1a  add rbx,0x1000
  0xe83af21  mov rcx,rsi
  0xe83af24  mov rdx,rbx
  0xe83af27  call 0xE835F00
  0xe83af2c  mov rax,0xAAAAAAAAAAAAAAAB
  0xe83af36  mul qword ptr [rsi+0xC008]
  0xe83af3d  shr rdx,3
  0xe83af41  cmp rdx,rbx
  0xe83af44  jb short 0xE83AF9F
  0xe83af46  shl rbx,2
  0xe83af4a  lea rax,[rbx+rbx*2]
  0xe83af4e  mov [rsi+0xC008],rax
  0xe83af55  movzx eax,byte ptr [rsi+0xC018]
  0xe83af5c  cmp rdi,0x1000
  0xe83af63  jb 0xE83AFEA
  0xe83af69  test al,al
  0xe83af6b  je 0xE83AFEA
  0xe83af71  lea rdx,[0xF7F68E3]
  0xe83af78  xor ecx,ecx
  0xe83af7a  call 0xBC5F110
  0xe83af7f  shl rdi,2
  0xe83af83  lea rcx,[rdi+rdi*2]
  0xe83af87  jmp short 0xE83AFFF
  0xe83af89  nop [rax]
  0xe83af90  add rax,rsi
  0xe83af93  mov byte ptr [rax+8],0
  0xe83af97  inc rdx
  0xe83af9a  cmp rdx,rbx
  0xe83af9d  je short 0xE83AF46
  0xe83af9f  lea rax,[rdx*4]
  0xe83afa7  lea rax,[rax+rax*2]
  0xe83afab  cmp rdx,0xFFF
  0xe83afb2  jbe short 0xE83AF90
  0xe83afb4  add rax,0xFFFFFFFFFFFF4000
  0xe83afba  mov rcx,[rsi+0xC000]
  0xe83afc1  mov rcx,[rcx]
  0xe83afc4  cmp rax,0xC000
  0xe83afca  jb short 0xE83AFE5
  0xe83afcc  nop [rax]
  0xe83afd0  add rax,0xFFFFFFFFFFFF4000
  0xe83afd6  mov rcx,[rcx+0xC000]
  0xe83afdd  cmp rax,0xBFFF
  0xe83afe3  ja short 0xE83AFD0
  0xe83afe5  add rax,rcx
  0xe83afe8  jmp short 0xE83AF93
  0xe83afea  lea rax,[rdi*4]
  0xe83aff2  lea rcx,[rax+rax*2]
  0xe83aff6  cmp rdi,0xFFF
  0xe83affd  jbe short 0xE83B047
  0xe83afff  lea rax,[rcx-0xC000]
  0xe83b006  mov rdx,[rsi+0xC000]
  0xe83b00d  mov r8,[rdx]
  0xe83b010  cmp rax,0xC000
  0xe83b016  jb 0xE83B0C6
  0xe83b01c  mov r9,rax
  0xe83b01f  add rcx,0xFFFFFFFFFFFE8000
  0xe83b026  mov rdx,0xAAAAAAAAAAAAAAAB
  0xe83b030  mov rax,rcx
  0xe83b033  mul rdx
  0xe83b036  shr rdx,0xF
  0xe83b03a  mov eax,edx
  0xe83b03c  not eax
  0xe83b03e  test al,7
  0xe83b040  jne short 0xE83B04F
  0xe83b042  mov rax,r9
  0xe83b045  jmp short 0xE83B072
  0xe83b047  add rsi,rcx
  0xe83b04a  mov rax,rsi
  0xe83b04d  jmp short 0xE83B0C9
  0xe83b04f  inc edx
  0xe83b051  and edx,7
  0xe83b054  neg rdx
  0xe83b057  mov rax,r9
  0xe83b05a  nop [rax+rax]
  0xe83b060  add rax,0xFFFFFFFFFFFF4000
  0xe83b066  mov r8,[r8+0xC000]
  0xe83b06d  inc rdx
  0xe83b070  jne short 0xE83B060
  0xe83b072  cmp rcx,0x54000
  0xe83b079  jb short 0xE83B0C6
  0xe83b07b  nop [rax+rax]
  0xe83b080  mov rcx,[r8+0xC000]
  0xe83b087  mov rcx,[rcx+0xC000]
  0xe83b08e  mov rcx,[rcx+0xC000]
  0xe83b095  mov rcx,[rcx+0xC000]
  0xe83b09c  mov rcx,[rcx+0xC000]
  0xe83b0a3  mov rcx,[rcx+0xC000]
  0xe83b0aa  mov rcx,[rcx+0xC000]
  0xe83b0b1  add rax,0xFFFFFFFFFFFA0000
  0xe83b0b7  mov r8,[rcx+0xC000]
  0xe83b0be  cmp rax,0xBFFF
  0xe83b0c4  ja short 0xE83B080
  0xe83b0c6  add rax,r8
  0xe83b0c9  add rsp,0x20
  0xe83b0cd  pop rbx
  0xe83b0ce  pop rdi
  0xe83b0cf  pop rsi
  0xe83b0d0  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-c000 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc000 | ? | ? | meaning unknown | [open] |
| +0xc008 | ? | ? | meaning unknown | [open] |
| +0xc018 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe83af27 (sub_e835f00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE835F00` [[V]]
- 0xe83af7a (sub_bc5f110) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC5F110` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e83aed0(sub_e83aed0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe83aed0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe83af27  call 0xE835F00
0xe83af7a  call 0xBC5F110

## Reversed source (complete)

```cpp
// LIFT 0xe83aed0 size 0x201 1.26.62.01 sub_e83aed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83aed0.h"
#include "client/features/render/native/d3d12/sub_e835f00.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e83aed0, "sub_e83aed0", 0xe83aed0, sub_e83aed0, nullptr);

// Verbatim call instructions from the disassembly of [0xe83aed0, 0xe83b0d1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xe83af27  call 0xE835F00
0xe83af7a  call 0xBC5F110
#endif

// Ranges: every instruction of [0xe83aed0, 0xe83b0d1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// MSVC-compatible 128-bit multiply: returns high 64 bits in *high
static inline uint64_t mul_high_u64(uint64_t a, uint64_t b) {
    uint64_t high;
    _umul128(a, b, &high);
    return high;
}

uintptr_t sub_e83aed0(void* self, uintptr_t a1) {
    auto* rcx = static_cast<sub_e83aed0_rcx*>(self);
    uintptr_t rdi = a1;
    uintptr_t rsi = reinterpret_cast<uintptr_t>(self);
    uint8_t cl = rcx->fc018;

    // Variables declared at function scope to avoid C2362 (goto skips initialization)
    uint8_t dl = 0;
    uint8_t al = 0;
    uint64_t rdx = 0;
    uintptr_t rbx = 0;
    uintptr_t rax = 0;
    uintptr_t rcx_val = 0;
    uintptr_t rdx_ptr = 0;
    uintptr_t rcx_ptr = 0;
    auto* r8_struct = static_cast<sub_e83aed0_r8*>(nullptr);
    uintptr_t r8_val = 0;
    uintptr_t r9 = 0;
    uint32_t eax = 0;
    uint32_t edx = 0;

    // 0xe83aed0..0xe83aef4: basic block 0
    // 0xe83aed0  push rsi
    // 0xe83aed1  push rdi
    // 0xe83aed2  push rbx
    // 0xe83aed3  sub rsp,0x20
    // 0xe83aed7  mov rdi,rdx
    // 0xe83aeda  mov rsi,rcx
    // 0xe83aedd  movzx ecx,byte ptr [rcx+0xC018]
    // 0xe83aee4  cmp rdx,0x1000
    // 0xe83aeeb  setae dl
    // 0xe83aeee  mov al,1
    // 0xe83aef0  test dl,cl
    // 0xe83aef2  jne short 0xE83AF5C
    // -> if (a1 >= 0x1000) && (byte_at_C018 != 0) goto L_0xe83af5c
    // -> if (a1 < 0x1000) || (byte_at_C018 == 0) goto L_0xe83aef4
    L_0xe83aed0:;
    dl = (rdi >= 0x1000) ? 1 : 0;
    al = 1;
    if ((dl & cl) != 0) {
        goto L_0xe83af5c;
    }

    // 0xe83aef4..0xe83af10: basic block 1
    // 0xe83aef4  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xe83aefe  mul qword ptr [rsi+0xC008]
    // 0xe83af05  shr rdx,3
    // 0xe83af09  mov eax,ecx
    // 0xe83af0b  cmp rdi,rdx
    // 0xe83af0e  jb short 0xE83AF5C
    // -> if a1 <u (fc008 / 48) goto L_0xe83af5c
    // -> if a1 >=u (fc008 / 48) goto L_0xe83af10
    L_0xe83aef4:;
    rdx = mul_high_u64(0xAAAAAAAAAAAAAAABull, rcx->fc008);
    rdx >>= 3;
    al = cl;
    if (rdi < rdx) {
        goto L_0xe83af5c;
    }

    // 0xe83af10..0xe83af46: basic block 2
    // 0xe83af10  mov rbx,rdi
    // 0xe83af13  and rbx,0xFFFFFFFFFFFFF000
    // 0xe83af1a  add rbx,0x1000
    // 0xe83af21  mov rcx,rsi
    // 0xe83af24  mov rdx,rbx
    // 0xe83af27  call 0xE835F00
    // 0xe83af2c  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xe83af36  mul qword ptr [rsi+0xC008]
    // 0xe83af3d  shr rdx,3
    // 0xe83af41  cmp rdx,rbx
    // 0xe83af44  jb short 0xE83AF9F
    // -> if (fc008 / 48) <u rbx goto L_0xe83af9f
    // -> if (fc008 / 48) >=u rbx goto L_0xe83af46
    L_0xe83af10:;
    rbx = (rdi & ~0xFFFull) + 0x1000;
    sub_e835f00(self, rbx);
    rdx = mul_high_u64(0xAAAAAAAAAAAAAAABull, rcx->fc008);
    rdx >>= 3;
    if (rdx < rbx) {
        goto L_0xe83af9f;
    }

    // 0xe83af46..0xe83af5c: basic block 3
    // 0xe83af46  shl rbx,2
    // 0xe83af4a  lea rax,[rbx+rbx*2]
    // 0xe83af4e  mov [rsi+0xC008],rax
    // 0xe83af55  movzx eax,byte ptr [rsi+0xC018]
    // -> if fallthrough goto L_0xe83af5c
    L_0xe83af46:;
    rbx <<= 2;
    rcx->fc008 = rbx * 3;
    al = rcx->fc018;

    // 0xe83af5c..0xe83af69: basic block 4
    // 0xe83af5c  cmp rdi,0x1000
    // 0xe83af63  jb 0xE83AFEA
    // -> if a1 <u 0x1000 goto L_0xe83afea
    // -> if a1 >=u 0x1000 goto L_0xe83af69
    L_0xe83af5c:;
    if (rdi < 0x1000) {
        goto L_0xe83afea;
    }

    // 0xe83af69..0xe83af71: basic block 5
    // 0xe83af69  test al,al
    // 0xe83af6b  je 0xE83AFEA
    // -> if byte_at_C018 == 0 goto L_0xe83afea
    // -> if byte_at_C018 != 0 goto L_0xe83af71
    L_0xe83af69:;
    if (al == 0) {
        goto L_0xe83afea;
    }

    // 0xe83af71..0xe83af89: basic block 6
    // 0xe83af71  lea rdx,[0xF7F68E3]
    // 0xe83af78  xor ecx,ecx
    // 0xe83af7a  call 0xBC5F110
    // 0xe83af7f  shl rdi,2
    // 0xe83af83  lea rcx,[rdi+rdi*2]
    // 0xe83af87  jmp short 0xE83AFFF
    // -> if jmp goto L_0xe83afff
    L_0xe83af71:;
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), 0, 0);
    rdi <<= 2;
    rcx_val = rdi * 3;
    goto L_0xe83afff;

    // 0xe83af89..0xe83af90: basic block 7
    // 0xe83af89  nop [rax]
    // -> if fallthrough goto L_0xe83af90
    L_0xe83af89:;
    // nop [rax] - no-op in C++
    // fallthrough

    // 0xe83af90..0xe83af93: basic block 8
    // 0xe83af90  add rax,rsi
    // -> if fallthrough goto L_0xe83af93
    L_0xe83af90:;
    rax = rcx_val + rsi;

    // 0xe83af93..0xe83af9f: basic block 9
    // 0xe83af93  mov byte ptr [rax+8],0
    // 0xe83af97  inc rdx
    // 0xe83af9a  cmp rdx,rbx
    // 0xe83af9d  je short 0xE83AF46
    // -> if rdx == rbx goto L_0xe83af46
    // -> if rdx != rbx goto L_0xe83af9f
    L_0xe83af93:;
    *reinterpret_cast<uint8_t*>(rax + 8) = 0;
    rdx++;
    if (rdx == rbx) {
        goto L_0xe83af46;
    }

    // 0xe83af9f..0xe83afb4: basic block 10
    // 0xe83af9f  lea rax,[rdx*4]
    // 0xe83afa7  lea rax,[rax+rax*2]
    // 0xe83afab  cmp rdx,0xFFF
    // 0xe83afb2  jbe short 0xE83AF90
    // -> if rdx <=u 0xFFF goto L_0xe83af90
    // -> if rdx >u 0xFFF goto L_0xe83afb4
    L_0xe83af9f:;
    rax = rdx * 12;
    if (rdx <= 0xFFF) {
        goto L_0xe83af90;
    }

    // 0xe83afb4..0xe83afcc: basic block 11
    // 0xe83afb4  add rax,0xFFFFFFFFFFFF4000
    // 0xe83afba  mov rcx,[rsi+0xC000]
    // 0xe83afc1  mov rcx,[rcx]
    // 0xe83afc4  cmp rax,0xC000
    // 0xe83afca  jb short 0xE83AFE5
    // -> if rax <u 0xC000 goto L_0xe83afe5
    // -> if rax >=u 0xC000 goto L_0xe83afcc
    L_0xe83afb4:;
    rax -= 0xC000;
    rdx_ptr = reinterpret_cast<uintptr_t>(rcx->fc000);
    rcx_ptr = rdx_ptr;
    if (rax < 0xC000) {
        goto L_0xe83afe5;
    }

    // 0xe83afcc..0xe83afd0: basic block 12
    // 0xe83afcc  nop [rax]
    // -> if fallthrough goto L_0xe83afd0
    L_0xe83afcc:;
    // nop [rax] - no-op
    // fallthrough

    // 0xe83afd0..0xe83afe5: basic block 13
    // 0xe83afd0  add rax,0xFFFFFFFFFFFF4000
    // 0xe83afd6  mov rcx,[rcx+0xC000]
    // 0xe83afdd  cmp rax,0xBFFF
    // 0xe83afe3  ja short 0xE83AFD0
    // -> if rax >u 0xBFFF goto L_0xe83afd0
    // -> if rax <=u 0xBFFF goto L_0xe83afe5
    L_0xe83afd0:;
    do {
        rax -= 0xC000;
        r8_struct = reinterpret_cast<sub_e83aed0_r8*>(rcx_ptr);
        rcx_ptr = reinterpret_cast<uintptr_t>(r8_struct->fc000);
    } while (rax > 0xBFFF);

    // 0xe83afe5..0xe83afea: basic block 14
    // 0xe83afe5  add rax,rcx
    // 0xe83afe8  jmp short 0xE83AF93
    // -> if jmp goto L_0xe83af93
    L_0xe83afe5:;
    rax += rcx_ptr;
    goto L_0xe83af93;

    // 0xe83afea..0xe83afff: basic block 15
    // 0xe83afea  lea rax,[rdi*4]
    // 0xe83aff2  lea rcx,[rax+rax*2]
    // 0xe83aff6  cmp rdi,0xFFF
    // 0xe83affd  jbe short 0xE83B047
    // -> if a1 <=u 0xFFF goto L_0xe83b047
    // -> if a1 >u 0xFFF goto L_0xe83afff
    L_0xe83afea:;
    rax = rdi * 4;
    rcx_val = rax + rax * 2; // rdi * 12
    if (rdi <= 0xFFF) {
        goto L_0xe83b047;
    }

    // 0xe83afff..0xe83b01c: basic block 16
    // 0xe83afff  lea rax,[rcx-0xC000]
    // 0xe83b006  mov rdx,[rsi+0xC000]
    // 0xe83b00d  mov r8,[rdx]
    // 0xe83b010  cmp rax,0xC000
    // 0xe83b016  jb 0xE83B0C6
    // -> if rax <u 0xC000 goto L_0xe83b0c6
    // -> if rax >=u 0xC000 goto L_0xe83b01c
    L_0xe83afff:;
    rax = rcx_val - 0xC000;
    rdx_ptr = reinterpret_cast<uintptr_t>(rcx->fc000);
    r8_struct = reinterpret_cast<sub_e83aed0_r8*>(rdx_ptr);
    r8_val = reinterpret_cast<uintptr_t>(r8_struct->fc000);
    if (rax < 0xC000) {
        goto L_0xe83b0c6;
    }

    // 0xe83b01c..0xe83b042: basic block 17
    // 0xe83b01c  mov r9,rax
    // 0xe83b01f  add rcx,0xFFFFFFFFFFFE8000
    // 0xe83b026  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xe83b030  mov rax,rcx
    // 0xe83b033  mul rdx
    // 0xe83b036  shr rdx,0xF
    // 0xe83b03a  mov eax,edx
    // 0xe83b03c  not eax
    // 0xe83b03e  test al,7
    // 0xe83b040  jne short 0xE83B04F
    // -> if ((~((rcx_val - 0x18000) / 48) & 7) != 0 goto L_0xe83b04f
    // -> if ((~((rcx_val - 0x18000) / 48) & 7) == 0 goto L_0xe83b042
    L_0xe83b01c:;
    r9 = rax;
    rcx_val -= 0x18000;
    rdx = mul_high_u64(rcx_val, 0xAAAAAAAAAAAAAAABull);
    rdx >>= 0xF;
    eax = static_cast<uint32_t>(rdx);
    eax = ~eax;
    if ((eax & 7) != 0) {
        goto L_0xe83b04f;
    }

    // 0xe83b042..0xe83b047: basic block 18
    // 0xe83b042  mov rax,r9
    // 0xe83b045  jmp short 0xE83B072
    // -> if jmp goto L_0xe83b072
    L_0xe83b042:;
    rax = r9;
    goto L_0xe83b072;

    // 0xe83b047..0xe83b04f: basic block 19
    // 0xe83b047  add rsi,rcx
    // 0xe83b04a  mov rax,rsi
    // 0xe83b04d  jmp short 0xE83B0C9
    // -> if jmp goto L_0xe83b0c9
    L_0xe83b047:;
    rsi += rcx_val;
    rax = rsi;
    goto L_0xe83b0c9;

    // 0xe83b04f..0xe83b060: basic block 20
    // 0xe83b04f  inc edx
    // 0xe83b051  and edx,7
    // 0xe83b054  neg rdx
    // 0xe83b057  mov rax,r9
    // 0xe83b05a  nop [rax+rax]
    // -> if fallthrough goto L_0xe83b060
    L_0xe83b04f:;
    edx = static_cast<uint32_t>(rdx) + 1;
    edx &= 7;
    rdx = static_cast<uintptr_t>(-static_cast<int64_t>(edx));
    rax = r9;
    // nop [rax+rax] - no-op
    // fallthrough

    // 0xe83b060..0xe83b072: basic block 21
    // 0xe83b060  add rax,0xFFFFFFFFFFFF4000
    // 0xe83b066  mov r8,[r8+0xC000]
    // 0xe83b06d  inc rdx
    // 0xe83b070  jne short 0xE83B060
    // -> if rdx != 0 goto L_0xe83b060
    // -> if rdx == 0 goto L_0xe83b072
    L_0xe83b060:;
    do {
        rax -= 0xC000;
        r8_struct = reinterpret_cast<sub_e83aed0_r8*>(r8_val);
        r8_val = reinterpret_cast<uintptr_t>(r8_struct->fc000);
        rdx++;
    } while (rdx != 0);

    // 0xe83b072..0xe83b07b: basic block 22
    // 0xe83b072  cmp rcx,0x54000
    // 0xe83b079  jb short 0xE83B0C6
    // -> if rcx_val <u 0x54000 goto L_0xe83b0c6
    // -> if rcx_val >=u 0x54000 goto L_0xe83b07b
    L_0xe83b072:;
    if (rcx_val < 0x54000) {
        goto L_0xe83b0c6;
    }

    // 0xe83b07b..0xe83b080: basic block 23
    // 0xe83b07b  nop [rax+rax]
    // -> if fallthrough goto L_0xe83b080
    L_0xe83b07b:;
    // nop [rax+rax] - no-op
    // fallthrough

    // 0xe83b080..0xe83b0c6: basic block 24
    // 0xe83b080  mov rcx,[r8+0xC000] (7 times)
    // 0xe83b0b1  add rax,0xFFFFFFFFFFFA0000
    // 0xe83b0b7  mov r8,[rcx+0xC000]
    // 0xe83b0be  cmp rax,0xBFFF
    // 0xe83b0c4  ja short 0xE83B080
    // -> if rax >u 0xBFFF goto L_0xe83b080
    // -> if rax <=u 0xBFFF goto L_0xe83b0c6
    L_0xe83b080:;
    do {
        for (int i = 0; i < 7; i++) {
            r8_struct = reinterpret_cast<sub_e83aed0_r8*>(r8_val);
            r8_val = reinterpret_cast<uintptr_t>(r8_struct->fc000);
        }
        rax -= 0x60000;
        r8_struct = reinterpret_cast<sub_e83aed0_r8*>(r8_val);
        r8_val = reinterpret_cast<uintptr_t>(r8_struct->fc000);
    } while (rax > 0xBFFF);

    // 0xe83b0c6..0xe83b0c9: basic block 25
    // 0xe83b0c6  add rax,r8
    // -> if fallthrough goto L_0xe83b0c9
    L_0xe83b0c6:;
    rax += r8_val;

    // 0xe83b0c9..0xe83b0d1: basic block 26
    // 0xe83b0c9  add rsp,0x20
    // 0xe83b0cd  pop rbx
    // 0xe83b0ce  pop rdi
    // 0xe83b0cf  pop rsi
    // 0xe83b0d0  ret
    // -> (fall-through / ret / end)
    L_0xe83b0c9:;
    return rax;
}

} // namespace native::helpers
```