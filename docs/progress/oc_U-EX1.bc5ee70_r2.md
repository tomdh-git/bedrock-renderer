## NEXT
step 2

## UNIT
U-EX1.bc5ee70 — lift sub_bc5ee70 (0xbc5ee70, size 0x163, depth 3, D0, 2 callees in set: 0xa78940, 0xbc5e9f0). Boundary: 0x75b60 (stl), CFG guard [0xF99FFA0] (virtual vtable[0], vtable[8]).

## STATE
cpp + h already exist on disk (prior attempt). Gate currently fails:
- sub_bc5ee70.h(46-48): record f38/f40/sizeof static_asserts fail (pack(1) collapses padding: f30 at 0x30 then f38 lands at 0x31, not 0x38).
- sub_bc5ee70.cpp(8-9): same record asserts fail.
- Lift.h(103,136): C2091 function returns function (cascade to verify).

## PLAN
1. Fix SubBc5ee70Record layout (natural alignment + explicit pad so f38=0x38, f40=0x40, sizeof=0x48); drop #pragma pack(1).
2. Re-run cppsyntax.py, fix all errors.
3. Run liftcheck.py 0xbc5ee70, fix all failures.
4. Run gate.py 0xbc5ee70 until GATE OK; then CLOSES? YES.
5. Write ## LIFTCHECK output and ## FILES into the progress file; final line CLOSES? YES/NO.
