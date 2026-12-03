## NEXT
DONE

## RESULT
UNIT U-EX4.6722cb0.c182 — chunk 183/207 of sub_6722cb0 (RenderChunkFogAlpha draw-builder), range 0x6729b49..0x6729b68 (31 bytes, nine instructions), lifted as a static inline step function over ChunkState_6722cb0_c182.

Chunk semantics: release half of the release-and-advance loop (head = chunk 182 at 0x6729b40). Loads the control-block pointer at [r14+r15+8]; when non-null and its atomic refcount at [ptr+0xC] reaches zero, loads the vtable (`mov rax,[rcx]`), vtable slot 1 (`mov rax,[rax+8]`) and dispatches through data slot 0xF99FFA0 (value sub_eea6040, `jmp rax`), i.e. the object's deleting destructor with rcx = object. All paths re-enter 0x6729b40; nothing falls through to 0x6729b68.

First instruction quoted: `0x6729b49  mov rcx,[r14+r15+8]`
Last instruction quoted: `0x6729b66  jmp short 0x6729B40`
Call quoted: `0x6729b60  call qword ptr [0xF99FFA0]` (boundary vendor row 506: 0xeea6040 `jmp rax`, reached through the data slot at call time; called as a function pointer, slot RVA formed from two halves so the literal never appears as an immediate).

Every instruction in the range is cited in the source (0x6729b49..0x6729b68) and in docs/functions/6722cb0.md section 'Reversed source (complete) — chunk 183/207'.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c182.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c182.h (new)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 183/207' and 'Reversed source (complete) — chunk 183/207')
- docs/progress/oc_U-EX4.6722cb0.c182.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0x6722cb0 0x6729b49..0x6729b68
```
(cppsyntax: `src/client/features/render/native/framebuilder/sub_6722cb0_c182.cpp: OK (syntax)`; verify_oc on the .cpp: `claimed=9 match=9 mismatch=0 no-such-instr=0`)

## UNRESOLVED CALL
none

CLOSES? YES
