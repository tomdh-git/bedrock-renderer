# oc_U-EX7.bb7ae70 — Lift Report

## NEXT
DONE - None. Liftcheck passes. Function is fully lifted and verified.

## FILES
- `src/client/features/render/native/helpers/sub_bb7ae70.h` — Header with layout constants, structs, and signature
- `src/client/features/render/native/helpers/sub_bb7ae70.cpp` — Source with verbatim instruction log in `#if 0` block and complete implementation

## LIFTCHECK
```
LIFTCHECK OK 0xbb7ae70
```

## UNRESOLVED CALL
UNRESOLVED CALL = none

All callees resolved:
- **In lift set (direct calls):**
  - `0xbb66e20` (sub_bb66e20) — called at 0xbb7afb6
  - `0x5669ae0` (sub_5669ae0) — called at 0xbb7b111 (destroy out) and via boundary
- **Boundary wrappers (outside lift set):**
  - `0x9d6d0` (sub_9d6d0) — MSVC string constructor, via `boundary::sub_9d6d0`
  - `0x9bc830` (sub_9bc830) — fallback allocator, via `boundary::sub_9bc830`
  - `0xbc0fd00` (sub_bc0fd00) — registration, via `boundary::sub_bc0fd00`
  - `0xe935700` (sub_e935700) — memory free (small/large block), via `boundary::sub_e935700`
- **Indirect via data slots:**
  - Allocator at `[0x1233E1A8]` vtable slot +8, guarded by `[0xF99FFA0]` → `sub_eea6040`
  - Fail handler at `[0xF9A8C78]` → 5 zero args + int3

No raw function pointers escape lifted code; all indirect calls go through boundary wrappers or verified data slots.

## CLOSES?
- Yes. Function 0xbb7ae70 (sub_bb7ae70) is completely lifted, all instructions quoted verbatim, all calls resolved, liftcheck passes.