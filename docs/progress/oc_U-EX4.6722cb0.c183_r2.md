## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c183.cpp (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c183.h (created)
- docs/functions/6722cb0.md (appended: '## Chunk state (unit c183)' and '## Reversed source (complete) - unit c183')
- docs/progress/oc_U-EX4.6722cb0.c183.md (this file)

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729b68 0x6729b76
Output: LIFTCHECK OK 0x6722cb0 0x6729b68..0x6729b76

Coverage statement (CHUNK item): range 0x6729b68..0x6729b76 is fully cited, 14 bytes, two instructions, no calls.
- First instruction of range: 0x6729b68  mov r14,[rbp+0x7A0]
- Last instruction of range:  0x6729b6f  lea r15,[rbp+0x110]
- Calls in range: none (therefore no verbatim call quotes required).
- Both instructions are translated in src/client/features/render/native/framebuilder/sub_6722cb0_c183.cpp sub_6722cb0_chunk_c183, and quoted verbatim in its #if 0 block.
- cppsyntax.py sub_6722cb0_c183.cpp: OK (syntax).
- python tools/ctx/gate.py 0x6722cb0.c183: GATE OK 0x6722CB0.c183

## UNRESOLVED CALL
none

CLOSES? YES
