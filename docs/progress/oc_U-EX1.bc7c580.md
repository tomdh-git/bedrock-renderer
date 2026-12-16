## NEXT
DONE

# U-EX1.bc7c580

X1.bc7c580 LIFT sub_bc7c580 (0xbc7c580, 0x121e bytes, depth 1, D0, 6 callees in set)

## FILES
- docs/functions/bc7c580.md
- src/client/features/render/native/bgfx/sub_bc7c580.h
- src/client/features/render/native/bgfx/sub_bc7c580.cpp
- docs/progress/oc_U-EX1.bc7c580.md

## SIGNATURE
`extern "C" void sub_bc7c580(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5);`

Prologue pushes rbp + r15/r14/r13/r12/rsi/rdi/rbx, `sub rsp,0x478`, `lea rbp,[rsp+0x80]`.
The body reads `[rbp+0x460]` (a4) and `[rbp+0x468]` (a5), which are `[entry rsp+0x28]` and
`[entry rsp+0x30]`; therefore the function takes six arguments (rcx, rdx, r8, r9, then two
stack arguments).

## LIFT_FN
`LIFT_FN(sub_bc7c580, "native::bgfx::sub_bc7c580", 0xBC7C580, sub_bc7c580, nullptr);`
inside `namespace native::bgfx`.

## VERIFICATION NOTES
- Disassembly cross-checks: invalid-parameter path at 0xbc7d4bb; large-block free shape at
  0xbc7d1ba..0xbc7d1fa (start >= 0x20 -> invalid, size = capacity + 0x28, pointer = header);
  refcount release at 0xbc7d2b7..0xbc7d2e5 and 0xbc7d3f9..0xbc7d42a with the second lock dec
  inside the first if; deleting-destructor vcall at 0xbc7d289 (vt[4] with bool); child node
  block 0xbc7cc7c..0xbc7cd46.
- All in-set and outside-set callees are emitted as verbatim `0xRVA  call target` lines in the
  `#if 0` quote block and are called through native symbols.
- 0xeec6ec0, 0xeec6de0 and 0xe935700 are lifted helpers with headers/sources under
  src/client/features/render/native/helpers/.
- 0x9d6d0, 0x76a8a0, 0x75720 and 0x75740 are in this unit's `callees_outside_set` column, so
  they are part of the CALLEES list and are called by native symbol; they are not "in neither
  table".

## LIFTCHECK
LIFTCHECK OK 0xbc7c580

## UNRESOLVED CALL
none

CLOSES? YES
