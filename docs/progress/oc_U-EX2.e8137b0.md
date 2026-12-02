## NEXT
DONE

## FILES
- docs/functions/e8137b0.md
- docs/progress/oc_U-EX2.e8137b0.md
- src/client/features/render/native/d3d12/sub_e8137b0.cpp
- src/client/features/render/native/d3d12/sub_e8137b0.h

## LIFTCHECK
LIFTCHECK OK 0xe8137b0
GATE OK 0xE8137B0
CLOSES? YES

## PATHCHECK
`python tools/ctx/pathcheck.py X2.e8137b0` prints 11 suspect paths and no `call through ... without the object` warning. Each remaining access maps to an instruction in the supplied listing:
- `read G f449528`: the renderer table slot load follows `lea rax,[0xF449520]` at `0xe8137db` and `mov rax,[rax+8]` at `0xe813a1f`; corresponding second interface uses `0xF449530` at `0xe813f25..0xe813f33`.
- `read [[G 12adf800]+0]+0`: allocator object vtable load at `0xe813d66` / `0xe813f5a`. The following `vt[1]` slot is at +8 (`0xe813d69` / `0xe813f5d`); calls pass the allocator object in RCX and preserve the listing's RDX/R8/R9 and stack arguments.
- `write A0+aaa178+i`: final allocation pointer stored at record +0 (`0xe813f9b`).
- `read A0+aaa180+i`: hash-node pointer at record +8 (`0xe813e80`, initialized at `0xe813dcb`).
- `write A0+aaa188+i`, `aaa18c+i`, `aaa18e+i`: stage dword/word/byte stores at `0xe813d1a`, `0xe813d2d`, `0xe813d37`; removed synthetic padding writes.
- `write A0+aaa1f8+i`: hash-table result entry at `0xe814088`.
- `write A0+aaa220+i`, `aaa224+i`, `aaa228+i`: hash, stage-count, and stage-total fields at `0xe814163`, `0xe813987`, and `0xe813995` respectively.

## UNRESOLVED CALL
none - every direct call target is in the supplied CALLEES list and uses its native symbol; indirect slots are read at call time.

## TOOL REQUESTS
None.

CLOSES? YES