## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/sub_c25cd00_c03.cpp (new): chunk c03 step function + registry entry + verbatim call quotes
- docs/functions/c25cd00.md (extended: chunk c03 added to section 'Reversed source (complete)')

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xc25cd00 0xc25e8c6 0xc25ea8b`
Output:
```
LIFTCHECK OK 0xc25cd00 0xc25e8c6..0xc25ea8b
```

Coverage statement: chunk c03 range `0xc25e8c6..0xc25ea8b` is fully cited in
`src/client/features/render/native/dragon/sub_c25cd00_c03.cpp`. First instruction
`0xc25e8c6  jmp 0xC25E9B9`, last instruction `0xc25ea8a  int3`. Every `call`
instruction in the range is quoted verbatim (plain `0xRVA  call ...` lines) in
the `#if 0` block and matches the exe (verify_oc mismatch=0). The reachable path
from entry `0xc25e8c6` is the unconditional jump to the finalize block
`0xc25e9b9`, which copies `a2` into `a1`, calls `sub_6755b50` (lift set) and
returns `a1`; the alloc-failure thunks `0xc25e8cb..0xc25e9b4` and terminator
stubs `0xc25ea40..0xc25ea8a` are dead blocks from this entry, cited for coverage.
`python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c25cd00_c03.cpp`
-> OK (syntax).

## UNRESOLVED CALL
none. Every call target in the range is either in the lift set
(`sub_6755b50` at `0xc25ea1d`, forward-declared in `native::dragon`) or a
boundary wrapper (`0x9bc830` alloc x16, `0x78ed0` crt, `0x75720` stl x2,
`0x75740` stl x2, `0xb432e0` crt, `0x1166e0` crt, `0x75b60` stl, all in
`docs/data/native_boundary.tsv`), or an indirect call through data slot
`0xF9A8C78` at `0xc25ea5f` (terminate handler), documented by slot RVA and
called as a function pointer per the indirect-call rule. No callee is outside
both tables.

CLOSES? YES
