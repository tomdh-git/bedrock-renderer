## NEXT
DONE

## SUMMARY
Unit U-EX4.6640d80.c03 (chunk c03/4 of sub_6640d80, range 0x6644d1c..0x6644d9a, 0x7e bytes, 42 instructions).

The range is the `ja 0x6644D1C` target of the switch bounds check at 0x6640dcc (byte [rdx+8] > 7). It is a contiguous run of MSVC STL throw helpers emitted as cold blocks: 1 call to 0x1166E0 (crt), 6 calls to 0x75B60 (stl), 14 calls to 0x75740 (stl), 20 nops and a final int3. All three targets are boundary rows in docs/data/native_boundary.tsv (lines 4, 5, 50). Each helper builds its own arguments, so the boundary wrappers take no arguments; rcx (this) and rdx (desc) are dead at every call site. The chunk is noreturn and the translation keeps every call and nop in the original order, ending in __debugbreak() for the int3.

Files: new header with ChunkState_6640d80_c03 (rcx/rdx) + frame constants + static_asserts; new chunk .cpp with the static inline step function, LIFT marker, CHUNK marker, LIFT_FN registry entry and verbatim call quotes; dossier gained 'Chunk state' and the chunk's 'Reversed source (complete)' block. The dossier's existing dispatch quote block was corrected to verbatim rdis text (spaces after commas removed) so verify_oc is clean.

## FILES
- src/client/features/render/native/framebuilder/sub_6640d80.h (created)
- src/client/features/render/native/framebuilder/sub_6640d80_c03.cpp (created)
- docs/functions/6640d80.md (edited: added 'Chunk state', replaced 'Reversed source (complete)' placeholder with chunk c03 source, corrected 5 dispatch quote lines to verbatim rdis text)
- docs/progress/oc_U-EX4.6640d80.c03.md (this file)

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0x6640d80 0x6644d1c 0x6644d9a
Output:
LIFTCHECK OK 0x6640d80 0x6644d1c..0x6644d9a

Coverage statement: every instruction of [0x6644d1c, 0x6644d9a) is inside the cited range and translated line by line; all 21 call instructions are quoted verbatim in the .cpp #if 0 block; the range's first instruction (0x6644d1c  call 0x1166E0) and last instruction (0x6644d99  int3) are quoted. The step function compiles in my head against ChunkState_6640d80_c03 {this_ptr, desc}: it performs no memory access and only forwards the calls. Syntax check: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6640d80_c03.cpp -> OK (syntax).

## UNRESOLVED CALL
none

CLOSES? YES
