## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e92a350.h
- src/client/features/render/native/helpers/sub_e92a350.cpp
- docs/functions/e92a350.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0xE92A350

## UNRESOLVED CALL
none

## Reversed source (complete)

// sub_e92a350: tree map insertion/lookup with node allocation.
// self->f28 at +0x28 is a C11 mutex (_Mtx) protecting the tree.
// self->f74 at +0x74 is a counter (0x7FFFFFFF = locked/sentinel).
// self->fb8 at +0xb8 is another tree root for fallback search.
// self->fc8 at +0xc8 is a circular doubly-linked list head.
// self->fd0 at +0xd0 is a magic value compared to 0x555555555555555.

// Returns true if the key was found/inserted, false on failure.
// Returns via r14b (0/1 in al).

CLOSES? YES