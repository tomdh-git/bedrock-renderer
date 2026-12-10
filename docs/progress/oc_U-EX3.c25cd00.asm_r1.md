## NEXT
DONE — assembled 0xc25cd00 (size 0x1d8b), whole-function liftcheck OK.

## FILES
- src/client/features/render/native/dragon/sub_c25cd00.cpp (assembled entry; chunk c00 step now internal, c01/c02/c03 joined into the same translation unit)
- docs/functions/c25cd00.md (Reversed source (complete) replaced with the assembled frame/locals/entry; Chunk state section removed; status updated)
- docs/progress/oc_U-EX3.c25cd00.asm.md (this file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py 0xc25cd00
LIFTCHECK OK 0xc25cd00

(Also: `python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c25cd00.cpp` -> OK (syntax).)

## UNRESOLVED CALL
- 0xc25d18b  call 0xEEC5870 — caller instruction `0xc25d18b  call 0xEEC5870`; target is a
  one-instruction import thunk `jmp qword ptr [0xF9A75A0]`, present in neither
  docs/data/native_functions.tsv nor docs/data/native_boundary.tsv. No wrapper invented.
- 0xc25d1be  call 0xEEC5860 — caller instruction `0xc25d1be  call 0xEEC5860`; target is a
  one-instruction import thunk `jmp qword ptr [0xF9A7570]`, present in neither table.
  No wrapper invented.

## ASSEMBLY NOTES
- Original prologue/epilogue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx,
  sub rsp,0x318, lea rbp,[rsp+0x80], movaps [rbp+0x280],xmm6,
  [rbp+0x278] = 0xFFFFFFFFFFFFFFFE. Modelled by ChunkState_c25cd00
  (alignas(16), frame[0x2D0], rbp == frame + 0x40), asserted by static_assert
  in sub_c25cd00.cpp and sub_c25cd00.h.
- Return: original 0xc25ea22 mov rax,rsi with rsi = [rbp-0x18] = a1; the
  assembled entry returns the value of step c03 (which returns a1).
- Signature: extern "C" void* sub_c25cd00(void* a0, void* a1, void* a2, void* a3)
  (rcx, rdx, r8, r9 / unused a3).
- 98 call instructions quoted verbatim in the .cpp `#if 0` block; four chunk
  ranges 0xc25cd00..0xc25cd80, 0xc25cd80..0xc25e4f5, 0xc25e4f5..0xc25e8c6,
  0xc25e8c6..0xc25ea8b tile the function.
- Registry: LIFT_FN(sub_c25cd00, "sub_c25cd00", 0xc25cd00,
  native::dragon::sub_c25cd00, nullptr).

CLOSES? YES
