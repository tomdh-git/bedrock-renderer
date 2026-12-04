## NEXT
DONE

## FILES
src/client/features/render/native/dragon/per_frame_loader_tracked_list_merge_chunk2.h
src/client/features/render/native/dragon/per_frame_loader_tracked_list_merge_chunk2.cpp

## LIFTCHECK
Syntax check: OK (syntax) via python tools/cppsyntax.py on the chunk .cpp.
LIFTCHECK OK: python tools/sigs/liftcheck.py --range c288990 0xc28a010 0xc28a912 --explain -> LIFTCHECK OK 0xc288990 0xc28a010..0xc28a912.
Coverage statement: Chunk range 0xc28a010..0xc28a912 (0x902 bytes) fully covered: every instruction lies inside a cited `// 0xA..0xB` range or a verbatim `// 0xRVA  instr` quote; standalone re-check of the chunk source reports 550 instructions in range, 0 uncovered.
Calls: all 22 call instructions in range quoted verbatim as `0xRVA  call ...` (two spaces) inside the `#if 0 ... #endif` block; verify_oc on the chunk source: claimed=23 match=23 mismatch=0 no-such-instr=0.
Static assert: `static_assert(sizeof(ChunkState) == 112, ...)` present in the chunk source.
Registry entry: `LIFT_FN(per_frame_loader_tracked_list_merge_chunk2, "sub_c288990", 0xC288990, ::native::per_frame_loader_tracked_list_merge_chunk2, nullptr)` at end of the chunk .cpp.

## UNRESOLVED CALL
none — every direct callee in the chunk is a boundary/lift callee (0x9BC830 alloc, 0xE935700 lift, 0x75740/0x75B60 stl) or a guarded indirect call through data slots (0xF99FFA0 allocator vtable[1], 0xF9A8C78 guard), lifted as indirect calls through RAX per the cppsyntax/broken.py rule; no [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub text in the source.

## CLOSES? YES
