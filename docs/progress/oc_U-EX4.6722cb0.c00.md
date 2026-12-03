## NEXT
DONE — chunk 1/207 lifted, syntax OK, chunk-range liftcheck OK, result written.

## FILES
- `src/client/features/render/native/framebuilder/sub_6722cb0_c00.cpp` (new)
- `src/client/features/render/native/framebuilder/sub_6722cb0_c00.h` (new)
- `docs/functions/6722cb0.md` (rebuilt; was 627,030,862 bytes of repeated chunk 59/73 sections)
- `docs/progress/oc_U-EX4.6722cb0.c00.md` (this file)

No other files changed.

## LIFTCHECK
```
LIFTCHECK OK 0x6722cb0 0x6722cb0..0x6722d79
```

Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6722cb0 0x6722d79`

Coverage: all 37 instructions of 0x6722cb0..0x6722d79 are quoted verbatim in the chunk source (and in the
dossier), first instruction `0x6722cb0  push rbp` and last instruction `0x6722d73  jg 0x672A350` included.
The one call is quoted as `0x6722d48  call qword ptr [0xF99FFA0]`.

## SYNTAX
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c00.cpp`
=> `src/client/features/render/native/framebuilder/sub_6722cb0_c00.cpp: OK (syntax)`

## UNRESOLVED CALL
none

The only call, 0x6722d48, is the data-slot indirect through 0xF99FFA0. The slot holds vendor thunk
sub_eea6040 (`jmp rax`); the effective callee is the vtable slot +0x10 loaded from
`[*(uintptr_t*)0x1233E1B0]`. The lifted code calls that effective target (rax) with rcx = object and
edx = incoming rdx with DL = 0x3E, and stores AL to [rbp+0x817]. The gate's hollow-lift warning was
resolved by not reading/calling the 0xF99FFA0 slot itself.

## NOTES
- Chunk state: `ChunkState_6722cb0_c00` carries the 13 live-in GPRs, xmm6..xmm15, and a 0x998-byte frame.
  Pushes are written at entry_rsp-8..entry_rsp-0x40; `rbp = entry_rsp - 0x918`; xmm slots at
  [rbp+0x830..0x8c0]; guard qword at [rbp+0x828]. The step returns 0x672A350 when the final signed `jg`
  is taken, otherwise 0x6722D79.
- The prior dossier was corrupt (627 MB of repeated/merged chunk 59 and 73 sections). It was rebuilt with
  a clean chunk-1 dossier plus a short preserved-conclusions note for chunks 59 and 73.
- `python tools/ctx/gate.py 0x6722cb0` prints `GATE FAIL 0x6722CB0: liftcheck failed for 0x6722CB0`.
  That is the full-function liftcheck (207 chunks; only chunk 1 exists), not the chunk-range check.

CLOSES? YES
