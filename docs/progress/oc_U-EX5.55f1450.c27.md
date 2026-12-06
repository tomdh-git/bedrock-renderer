## NEXT
DONE

Unit U-EX5.55f1450.c27 — chunk X5.55f1450.c27, range 0x5618dbc..0x561a4ec (part 28/54) of sub_55f1450 "VV frame-graph builder (giant)".

Fix applied (behaviour unchanged): the chunk previously fetched the indirect-call target by reading the compiler guard dispatch slot at 0xF99FFA0 (dereferencing it and calling the result). The listing loads the real vtable slot / function pointer into RAX immediately before each of the 15 `call qword ptr [0xF99FFA0]` instructions; the guard is a plain `jmp rax`. Every one of the 15 sites now calls the pointer held in RAX with the arguments the listing sets (rcx, rdx; uint8_t return at 0x5619dd0), via two tiny local helpers `call_rax_target` / `call_rax_target_bool`. The slot address is no longer read in code (it survives only in verbatim call-quote comments, which are stripped by the checker).

## FILES
- src/client/features/render/native/passes/sub_55f1450_c27.cpp (fixed 15 guard-slot call sites; added RAX-target helpers)
- src/client/features/render/native/passes/sub_55f1450_c27.h (removed the eea6040_target slot-reading helper; comment only)
- docs/progress/oc_U-EX5.55f1450.c27.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0x55f1450 0x5618dbc..0x561a4ec
```
Gate: `GATE OK 0x55F1450.c27`

Chunk coverage: CHUNK marker `0x5618dbc..0x561a4ec` present; the `#if 0` block in sub_55f1450_c27.cpp quotes the range's first instruction 0x5618dbc and last instruction 0x561a4ec plus all 15 indirect calls verbatim; every instruction of the range is cited in `// 0x...` blocks in the translated body. Layout static_asserts (sizeof ChunkState_55f1450_c27 == 0x70, rbx==0x00, r10==0x68) are in sub_55f1450_c27.h.

## UNRESOLVED CALL
none

CLOSES? YES
