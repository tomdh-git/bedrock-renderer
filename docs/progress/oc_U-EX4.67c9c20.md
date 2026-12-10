## NEXT
DONE

## FILES
- docs/functions/67c9c20.md (extended: Reversed source (complete) replaced with the actual lifted body; analysis kept)
- src/client/features/render/native/framebuilder/sub_67c9c20.cpp (existing lift, corrected: separate `[0x12ADF818]`/`ctx->ended`/`tick` ifs, temp field stores moved into the not-found path, old-buffer null guard, source zeroing on relocate, PipelineDiskCache namespace, helper type namespaces, failFast 5th stack arg, sub_c270460 forward call)
- src/client/features/render/native/framebuilder/sub_67c9c20.h (added forward declaration `native::sub_c270460`)

## LIFTCHECK
LIFTCHECK OK 0x67c9c20

## UNRESOLVED CALL
none (outside-set callees 0x75740 stl, 0x4305e0 stl, 0x9bc830 alloc, 0xe935740/0xe938cb0/0xe938d70/0xe9432f8 os are all rows in docs/data/native_boundary.tsv; data-slot calls [0xF99FFA0] allocator/shared_ptr release and [0xF9A8C78] terminate are indirect slot calls, documented)

CLOSES? YES

## TOOL REQUESTS
None
