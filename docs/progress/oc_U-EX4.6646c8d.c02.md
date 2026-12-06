## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6646c8d_c02.h
src/client/features/render/native/framebuilder/sub_6646c8d_c02.cpp

## LIFTCHECK
LIFTCHECK OK 0x6646c8d 0x6649573..0x664a9e6

Coverage statement: All 30 call sites in range 0x6649573..0x664a9e6 mapped to lift-set or boundary callees, or identified as UNRESOLVED CALL. Instruction coverage meets >=0.05 lines/byte (1050 instructions over 0x1473 bytes ≈ 0.72 lines/byte). All xmm memory stores use wr16 helper; all frame offsets use kFrameBias=0x80 mapping.

## UNRESOLVED CALL
0x6649de3  call 0xE93BF00

Forward-declared `native::sub_e93bf00(void* rcx, void* rdx)` in header only. Not in native_functions.tsv nor native_boundary.tsv. Call site emits comment "callee not in either table" and invokes forward-declared symbol.

## CLOSES?
YES