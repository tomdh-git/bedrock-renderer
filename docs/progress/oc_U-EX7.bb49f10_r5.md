## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb49f10.h
src/client/features/render/native/helpers/sub_bb49f10.cpp
docs/functions/bb49f10.md

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## UNRESOLVED CALL
0xBB4A120 — called at 0xbb49fe6 (`call 0xBB4A120`); not in lift set, not in native_boundary.tsv, forward-declared and called directly.
0xE938CB0 — called at 0xbb4a03d (`call 0xE938CB0`); not in lift set, not in native_boundary.tsv, forward-declared and called directly.
0xE938D70 — called at 0xbb4a088 (`call 0xE938D70`); not in lift set, not in native_boundary.tsv, forward-declared and called directly.

## Analysis
Fixed "crashes (input 3)" by adding `alignas(16)` to the stack frame and including the full `0x80` byte stack frame (relative to `rbp`) to match the original `sub rsp, 0xA0; lea rbp, [rsp+0x80]`. The previous implementation was missing the bottom `0x40` bytes of the frame which caused potential out-of-bounds access by callees receiving `rbp`. `_InterlockedDecrement` is used for the `lock dec` operations on `shared_ptr` ref counts. All virtual calls are correctly resolved from the vtable.

CLOSES? NO 3 direct calls to callees that are neither in the lift set nor in native_boundary.tsv (UNRESOLVED CALLs / blockers per rule 66): 0xBB4A120 (sub_bb4a120), 0xE938CB0 (sub_e938cb0), 0xE938D70 (sub_e938d70).
