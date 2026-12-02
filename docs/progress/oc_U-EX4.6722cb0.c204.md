## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.6722cb0.c204.md (this result file)
src/client/features/render/native/framebuilder/sub_6722cb0_c205.cpp (new; chunk 205/207 step function `sub_6722cb0_chunk_c205`)
src/client/features/render/native/framebuilder/sub_6722cb0_c205.h (new; layout constants, static_asserts, ChunkState_6722cb0_c205, signature, LIFT_FN registry entry)
docs/functions/6722cb0.md (extended: 'Chunk state — chunk 205/207' and 'Reversed source (complete) — chunk 205/207' sections)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x672a331 0x672a337` -> LIFTCHECK OK 0x6722cb0 0x672a331..0x672a337
Coverage: whole chunk range [0x672a331, 0x672a337) cited (`// 0x672a331..0x672a337` beside the body block; per-instruction cites `// 0x672a331..0x672a337` / `// 0x672a336  nop`); first instruction of the range quoted (`0x672a331  call 0x1166E0`) and last instruction quoted (`0x672a336  nop`); the call is quoted verbatim (plain line inside the #if 0 block) and matches the exe; syntax check (`python tools/cppsyntax.py sub_6722cb0_c205.cpp`) OK.

## UNRESOLVED CALL
none — the only call in the range, `0x672a331  call 0x1166E0`, targets boundary callee 0x1166e0, class crt (docs/data/native_boundary.tsv line 50), called via `static Boundary<void> sub_1166e0("sub_1166e0");` with no arguments (rcx/rdx/r8/r9 dead at 0x672a331; live-ins are r14,rbp,rbx,rsi per docs/data/native_chunks/6722cb0.tsv line 205) and void return (rax dead at 0x672a337).

CLOSES? YES
