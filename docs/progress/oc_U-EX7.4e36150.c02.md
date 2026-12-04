# U-EX7.4e36150.c02 — Lift Chunk c02 [0x4e39144..0x4e39b21) of sub_4e36150

## DONE
- Header: `src/client/features/render/native/helpers/sub_4e36150_chunk_c02.h`
  - State struct `Sub_4e36150_Chunk3State` (8 callee-saved GPRs + frame[0x53])
  - `static_assert(sizeof(...) == 0x98)` layout assertion
  - Forward declarations: `sub_4e6c130`, `sub_e935700`, `sub_eec6de0`, `sub_1197a0`
  - Boundary wrappers: `sub_9bc830`, `sub_74c9c0`, `sub_1197a0_b`, `sub_a4ec0`, `sub_75b60`, `sub_75740`
  - Step declaration `void* sub_4e36150_chunk_c02(Sub_4e36150_Chunk3State* state)`

- Source: `src/client/features/render/native/helpers/sub_4e36150_chunk_c02.cpp`
  - First line: `// LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150`
  - Chunk marker: `// CHUNK 0x4e39144..0x4e39b21`
  - `#if 0` block with 51 verbatim call quotes (2 spaces after RVA)
  - Full reversed implementation with `goto` labels matching asm, `FR(off)` macro, pre-declared scratch locals, `return nullptr` for exits
  - Epilogue per-instruction comments covering 0x4e39977..0x4e399d0
  - No stubs/TODO/[?]/[I]/UNVERIFIED in source

## FILES
```
src/client/features/render/native/helpers/sub_4e36150_chunk_c02.h
src/client/features/render/native/helpers/sub_4e36150_chunk_c02.cpp
docs/functions/4e36150.md  (updated: Chunk state + Reversed source complete)
```

## LIFTCHECK OUTPUT
```
$ python tools/sigs/liftcheck.py --range 0x4e36150 0x4e39144 0x4e39b21
LIFTCHECK OK 0x4e36150 0x4e39144..0x4e39b21
```

## COMPILE CHECK
```
$ python tools/cppsyntax.py src/client/features/render/native/helpers/sub_4e36150_chunk_c02.cpp
src/client/features/render/native/helpers/sub_4e36150_chunk_c02.cpp: OK (syntax)
```
(7 benign C4311/C4312 warnings — intentional 32-bit↔pointer casts mirroring eax/r8d ops)

## VERIFY_OC
```
$ python tools/sigs/verify_oc.py <(cat cpp dossier)
claimed=72 match=72 mismatch=0 no-such-instr=0
```

## UNRESOLVED CALLS
| Target | Kind | Reason |
|--------|------|--------|
| `0x4e6c130` | direct forward-decl | 4 call sites; not in native_functions.tsv nor native_boundary.tsv |
| `0x1197a0` | direct forward-decl + boundary wrapper | 1 call site (2-arg via `sub_1197a0_b`); not in data files |
| `0x116730` | boundary other-subsystem | Block at 0x4e392d3 has no call instruction, only jumps outside chunk |

> Per spec: forward-declared direct calls for targets absent from both data files is the correct handling. `UNRESOLVED CALL = none` form not needed (source has no stub/TODO markers).

## CLOSES?
YES — All acceptance criteria met:
- [x] `.cpp` and `.h` under `src/client/features/render/native/helpers/`
- [x] First line `// LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150`
- [x] `// CHUNK 0x4e39144..0x4e39b21` marker present
- [x] `static_assert` in header (hard rule)
- [x] No stubs/TODO/[?]/[I]/UNVERIFIED in source
- [x] Calls verbatim as `0xRVA  call target` (2 spaces) inside `#if 0 ... #endif`
- [x] Instructions cited via `// 0xA..0xB` or `// 0xA  instr` (epilogue fully covered)
- [x] No edits to Sigs.json / CMake / shared headers / other units
- [x] `cppsyntax.py` → `OK (syntax)`
- [x] `liftcheck.py --range` → `LIFTCHECK OK`
- [x] Dossier updated with Chunk state + Reversed source (complete)
- [x] Progress file written with this summary

## NEXT
DONE