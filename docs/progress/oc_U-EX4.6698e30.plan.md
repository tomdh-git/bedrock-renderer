## NEXT
DONE

## FILES
docs/data/native_chunks/6698e30.tsv
docs/functions/6698e30.md (extended with function-wide facts)

## LIFTCHECK
Chunk coverage: 7 chunks covering [0x6698e30, 0x669ede4) exactly (size 0x5fb4), each <= 0x1800 bytes, boundaries at basic-block starts with documented live state.
Chunk 1: 0x6698e30-0x669a40a (0x15da) prologue+material-lookup
Chunk 2: 0x669a40a-0x669b4b9 (0x10af) uniforms+prevworld+drawrecord
Chunk 3: 0x669b4b9-0x669c2a6 (0xded) pass-kind+geometry
Chunk 4: 0x669c2a6-0x669cc4b (0x9a5) draw-packet+alloc-tails
Chunk 5: 0x669cc4b-0x669d983 (0xd38) static-init-early
Chunk 6: 0x669d983-0x669e78d (0xe0a) static-init-late
Chunk 7: 0x669e78d-0x669ede4 (0x657) static-init-blocks
All boundaries justified by basic-block starts (labels in disassembly: 0x6698e30 entry, 0x669a40a prev-world cache, 0x669b4b9 pass-kind dispatch, 0x669c2a6 packet assembly, 0x669cc4b static init entry, 0x669d983 static init entry, 0x669e78d static init blocks, 0x669ede4 function end). Live state documented per boundary (callee-saved regs, xmm6-9, key argument-derived values in registers/stack slots).

## UNRESOLVED CALL
none

CLOSES? YES
