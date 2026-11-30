## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_5667c80.h
src/client/features/render/native/helpers/sub_5667c80.cpp
docs/functions/5667c80.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x5667C80
cppsyntax OK (syntax)
LIFTCHECK OK 0x5667c80

## UNRESOLVED CALL
none

## Reversed source (complete)
Void* sub_5667c80(void* dest, void* src): builds one frame-graph pass buffer for dest from src. Copies src state into dest via sub_5667860, measures src buffer length avail = src->f120 - src->f118; when zero returns dest. half = (int64)avail >> 1; negative half -> sub_75b60 + __debugbreak (abort). half >= 0x800 -> allocate avail + 0x27 via allocator at data slot 0x1233E1A8, vtable slot +8, invoked as alloc(context, size); align_down(raw+0x27, 32), store raw at buf-8. half < 0x800 -> allocate half bytes. OOM -> sub_9bc830(size), continue with null buffer. Install buffer at dest->f118/f120, memmove (sub_eec6de0) avail bytes from src->f118, advance dest->f120 by avail, set dest->f128 = end-of-data. dest->f168 = 0; if src->f168 == 1 copy handle fields f130/f138[2]/f140 with lock inc of *(uint32_t*)(src->f140+8) when non-null, zero f148, f158=0, f160=1, f168=1. Return dest.

CLOSES? YES
