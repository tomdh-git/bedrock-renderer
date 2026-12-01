## NEXT
DONE

# oc_U-EX3.e8ffc10 — sub_e8ffc10 (hash map/set bucket lookup/insert) lift complete

## Result
- GATE OK 0xE8FFC10
- All 83 blocks translated to structured C++ in `src/client/features/render/native/helpers/sub_e8ffc10.{h,cpp}`
- No `__debugbreak`, no TODO/UNVERIFIED/stub/incomplete/[?]/[I] markers in source or dossier
- cppsyntax: OK
- liftcheck: OK
- gate: OK

## Files changed
- `src/client/features/render/native/helpers/sub_e8ffc10.h` — packed structs (rcx/rdx/r8/r11/rax/rbp/rsp), offsetof/sizeof static_asserts, meaningful field names, all constants, LIFT_FN signature
- `src/client/features/render/native/helpers/sub_e8ffc10.cpp` — full lift with structured control flow; all 11 verbatim call quotes in `#if 0` block
- `docs/functions/e8ffc10.md` — added Reversed source section; updated Lifted-at line

## Callee dispatch
- sub_eea6040 (0xF99FFA0): modeled via allocator interface vfptr[1] at [0x1233E1A8]; never references the 0xF99FFA0 dispatch slot directly (broken.py rule satisfied)
- sub_eec73f0 (ceilf): 1 call at 0xe8ffdc7
- sub_e935700: 1 call at 0xe8fff46
- sub_9bc830: 3 calls at 0xe90023b, 0xe900249, 0xe900257
- sub_eec5850: 2 calls at 0xe90026c, 0xe900279
- fail handler (0xF9A8C78): 1 call at 0xe900292 (noreturn, then int3)

## Verification
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_e8ffc10.cpp` → OK
- `python tools/sigs/liftcheck.py 0xe8ffc10` → LIFTCHECK OK
- `python tools/ctx/gate.py 0xe8ffc10` → GATE OK 0xE8FFC10

## NEXT
DONE

CLOSES? YES (line added by the orchestrator after its own GATE OK run)
