## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c25.md (this file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c25.cpp (new: chunk 26/207, 0x6725053..0x6725067)
- src/client/features/render/native/framebuilder/sub_6722cb0_c25.h (new: ChunkState_6722cb0_c25 + static_asserts, forward decl of native::helpers::sub_6760a80, LIFT_FN)
- docs/functions/6722cb0.md (appended sections 'Chunk state — chunk 26/207' and 'Reversed source (complete) — chunk 26/207')

## LIFTCHECK
```
LIFTCHECK OK 0x6722cb0 0x6725053..0x6725067
```
(command: `PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x6722cb0 0x6725053 0x6725067`)

Coverage statement for the chunk: the whole range [0x6725053, 0x6725067) is cited and translated, instruction by instruction:
- `0x6725053  lea rcx,[r14+0x750]` -> `rcx = r14 + 0x750` (vector object self)
- `0x672505a  lea r8,[rbp+0x698]` -> `r8 = rbp + 0x698` (source element address)
- `0x6725061  call 0x6760A80` -> `rax = native::helpers::sub_6760a80(rcx, rdx, r8)` (lift-set callee)
- `0x6725066  nop` -> no architectural effect
First instruction of the range: `0x6725053  lea rcx,[r14+0x750]`. Last instruction of the range: `0x6725066  nop`.
The only call in the range is quoted verbatim (plain line in the source `#if 0` block):
`0x6725061  call 0x6760A80` -- lift set, native symbol `native::helpers::sub_6760a80`, signature `void*(void*, void*, void*)` (RCX=self, RDX=insert position, R8=source element).
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c25.cpp` -> OK (syntax).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None — liftcheck --range and cppsyntax covered everything; the dossier tail (893 lines) had to be read to append without duplicating, a tool that lists existing chunk sections for one function would save that read.

CLOSES? YES
