## NEXT
DONE

## Step 1 — Chunk source files created
- src/client/features/render/native/helpers/sub_bb93d80_c01.h (new)
- src/client/features/render/native/helpers/sub_bb93d80_c01.cpp (new)
No existing files modified.

## Step 2 — Translation complete
- Full chunk 2 body translated into C++ (density rule).
- LIFT marker first line; // CHUNK 0xbb94d00..0xbb95e00 marker line 2.
- Quoted calls in #if 0 block (all 34 calls verbatim).
- static_asserts in header.
- No stubs, no TODOs.

## Fixes applied
- Q(st, r15 + 0x28) -> *reinterpret_cast<uintptr_t*>(r15 + 0x28) at 0xbb955dd
- Q(st, r15 + 0x2D8) -> *reinterpret_cast<uintptr_t*>(r15 + 0x2D8) at 0xbb95905..0xbb95909
- Q(st, r15 + 0x58) -> *reinterpret_cast<uintptr_t*>(r15 + 0x58) at 0xbb95a39
- Q(st, rsi + 0x58) -> *reinterpret_cast<uintptr_t*>(rsi + 0x58) at 0xbb95bda
- Q(st, r14 - 0x1C0) -> *reinterpret_cast<uintptr_t*>(r14 - 0x1C0) at 0xbb95d16
- Added missing kSlotPartial5B0/kSlotPartial5B8 constants to header
- Added boundary decls sub_eec6ec0/sub_568b0d0 to header
- Added r14d/r8d uint32_t locals
- Added missing L_bb950f5 label before 0xbb950f5 code block
- Added missing namespace closing braces (helpers/native)
- Added missing call quote 0xbb95ba1 call 0xE935700 to #if 0 block

## Verification
- cppsyntax.py: OK (0 errors)
- liftcheck --range 0xbb93d80 0xbb94d00 0xbb95e00: LIFTCHECK OK

## Chunk state (unit c01) appended to docs/functions/bb93d80.md
## Reversed source (complete) - unit c01 appended to docs/functions/bb93d80.md

CLOSES? YES