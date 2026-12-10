## NEXT
DONE

Lifted sub_bc5ee70 (0xbc5ee70, size 0x163, depth 3, bgfx region, D0). Behaviour now matches the game: equiv.py reports EQUIV SAME, liftcheck reports LIFTCHECK OK 0xbc5ee70, and gate.py reports GATE OK 0xBC5EE70.

Root cause of the earlier gate failure (memory 0x20010009 = a0+0x9): the destBase was loaded as `out[0]` (the pointer value P) instead of `*out[0]` (the dereferenced value). The original does `mov rax,[rbp-0x50]` (rax = out[0] = P) then `mov r13,[rax]` (r13 = *P), so destBase = *out[0]. Fixed in src/client/features/render/native/bgfx/sub_bc5ee70.cpp line 66:
`uint8_t* const destBase = *reinterpret_cast<uint8_t**>(reinterpret_cast<void*>(out[0]));`

## FILES
- src/client/features/render/native/bgfx/sub_bc5ee70.cpp (changed: fixed destBase = *out[0]; LIFT marker, full body, LIFT_FN registry, verbatim call quotes already present)
- docs/progress/oc_U-EX1.bc5ee70.md (created: this result file)
Pre-existing (not changed this unit): src/client/features/render/native/bgfx/sub_bc5ee70.h, docs/functions/bc5ee70.md

## LIFTCHECK
LIFTCHECK OK 0xbc5ee70

## UNRESOLVED CALL
none

CLOSES? YES
