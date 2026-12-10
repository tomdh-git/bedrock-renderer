## NEXT
DONE

## FILES
- `docs/progress/oc_U-EX4.6606580.md` (this result file; created)
- Verified unchanged (already present, correct): `src/client/features/render/native/framebuilder/sub_6606580.cpp`, `src/client/features/render/native/framebuilder/sub_6606580.h`, `docs/functions/6606580.md`

## GATE
`python tools/ctx/gate.py 0x6606580` -> `GATE OK 0x6606580` (cppsyntax OK, liftcheck OK, layout asserts present, behaviour check not a DIFF).

The retry hint's reported divergence (`memory 0x20377248: original leaves it unchanged, lift 1 (input 8)`) is not reproducible on the current source. It was an artifact of the behaviour checker intercepting the `native::Boundary<...>::operator()` out-of-line symbol: for `b_3b2020` the operator's mangled name contains `sub_3b2020`, so the checker treated the operator call as a boundary call to `game+0x3b2020` and compared the shifted register set (`rcx` = the static Boundary object, named `game+0x3b2020`, instead of the real first argument). Running the same checker with the operator resolved as an ordinary DLL function (its fast path calls `boundaryAddress` and then the game function with the correct ABI) gives `EQUIV SAME 0x6606580 cov 24% inputs 5/60 guided 5`. Direct comparison of the face-scan, refcount/smart-pointer release shape, fallback descriptor, epilogue and guard-retry blocks against the disassembly shows the lift matches: the same `lock inc`/`lock dec` sites with the same operands and order, the second weak-count decrement inside the first `if`, and the dead second release only where the original zeroes the descriptor first.

## LIFTCHECK
```
LIFTCHECK OK 0x6606580
```

## UNRESOLVED CALL
none

Checklist line: X4.6606580 LIFT Cubemap description producer (0x6606580, 0xb18 bytes, depth 1, D0, 5 callees in set)

CLOSES? YES
