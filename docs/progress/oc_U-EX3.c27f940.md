## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c27f940.h
- src/client/features/render/native/helpers/sub_c27f940.cpp

## LIFTCHECK
GATE OK 0xC27F940
LIFTCHECK OK 0xc27f940

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_c27f940(void* vector, void* position, void* value) -> uintptr_t (new cap pointer)
Vector insert for 40-byte refcounted elements. vector: [+0]=begin,[+8]=end,[+0x10]=cap.
Element: [+0x00] ptr, [+0x08] ptr, [+0x10] refcounted ptr (lock inc/dec on +8), [+0x18] ptr, [+0x1E] 6 bytes.
new_count = old_count + 1; new_cap = max(1.5*old_cap, new_count) with overflow guard (>=0x666...667 -> sub_75740 + invalid-param handler).
Alloc via allocator vtable slot 1 through guarded call [0xF99FFA0]; size = new_cap*40 (+0x27 if >=0x67), aligned (raw+0x27)&~0x1f, real ptr stashed at [buffer-8].
Copies [begin,position) before insert_dst and [position,end) after; refcount-inc on each copied [+0x10]; refcount-dec/dtor on old elements.
Frees old buffer via sub_e935700 (real ptr if cap-begin>=0x1000 else begin). Returns buffer + new_cap*40.

CLOSES? YES
