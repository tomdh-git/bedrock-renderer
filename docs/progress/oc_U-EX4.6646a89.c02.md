## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6646a89_c02.cpp (new: chunk lift, step + registry + verbatim quotes)
- src/client/features/render/native/framebuilder/sub_6646a89_c02.h (new: frame constants, callee forward declarations, ChunkState_6646a89_c02, static_asserts)
- docs/functions/6646a89.md (extended: 'Chunk state' c02 paragraph, new 'Reversed source (complete)' section for c02)
- docs/progress/oc_U-EX4.6646a89.c02.md (this file)

## LIFTCHECK
Coverage statement for chunk 0x6648F34..0x6649DC2 (0xE8E bytes), as required for a CHUNK item:
- every instruction of the chunk lies inside a cited range in sub_6646a89_c02.cpp: 0x6648f34..0x66490ec, 0x66490ec..0x6649191, 0x6649191..0x664921d, 0x664921d..0x664929d, 0x664929d..0x6649321, 0x6649321..0x66493db, 0x66493db..0x664940d, 0x664940d..0x6649522, 0x6649522..0x66495b1, 0x66495b1..0x66495fb, 0x66495c4..0x66495d7, 0x66495fb..0x66495fe, 0x66495fe..0x6649641, 0x6649641..0x66496ce, 0x66496ce..0x664975c, 0x664975c..0x66497e9, 0x66497e9..0x664987a, 0x664987a..0x6649915, 0x6649915..0x66499a1, 0x66499a1..0x6649a10, 0x6649a10..0x6649ac0, 0x6649ac0..0x6649b83, 0x6649b83..0x6649bfa, 0x6649bfa..0x6649d1f, 0x6649d1f..0x6649dc2
- first instruction quoted: `0x6648f34  mov dword ptr [rbp+0x220],0x3F800000`
- last instruction quoted: `0x6649dbd  jmp 0x664BF56`
- all 22 call instructions in the range quoted verbatim in the `#if 0` block: 0x6698060; 0xE86B370 x2; qword ptr [0xF99FFA0] x4; 0x5679DB0 x9; 0xBBD7F70 x2; 0xBCABA00; 0xE869FF0 x2; 0x66B2B30
Command named in the GOAL, executed:

$ python tools/sigs/liftcheck.py --range 0x6646a89 0x6648f34 0x6649dc2
LIFTCHECK OK 0x6646a89 0x6648f34..0x6649dc2

Supporting machine checks:
$ python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_6646a89_c02.cpp
src/client/features/render/native/framebuilder/sub_6646a89_c02.cpp: claimed=24 match=24 mismatch=0 no-such-instr=0
$ python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6646a89_c02.cpp
src/client/features/render/native/framebuilder/sub_6646a89_c02.cpp: OK (syntax)
(the .h was syntax-checked through a temporary translation unit; OK. Source density is ~0.2 lines/byte.)

## UNRESOLVED CALL
none

Note (not a call): 0x66495C4 and 0x66495D7 are entries from jump table 0xF2BF34C, not reached from this chunk's dispatch at 0x6649522; their live-in xmm0 is not part of the documented GPR chunk state and is modelled as the 16 bytes copied from [rbp+0x768] [I]. No other chunk-visible value is assumed.

CLOSES? YES
