# Progress: U-EX2.e8403d0 (RTX SuperSampling evaluate)

## Objective
Lift the RTX SuperSampling evaluate function (0xe8403d0, size 0xaa5b) from 8 existing chunk sources into a single complete C++ function with proper prologue/epilogue, locals, and registry entry.

## Requirements
- Use existing chunk source files (c00-c07) under `src/client/features/render/native/d3d12/`
- Join chunks into one function matching the exact x64 ABI signature
- Cite instruction ranges as `// 0xA..0xB` beside every block
- Quote every `call` verbatim as `0xRVA  call target`
- Every call must resolve to lifted function, boundary function, or UNRESOLVED CALL
- No stubs, no skipped branches, no TODO/UNVERIFIED in code
- Write to `src/client/features/render/native/d3d12/sub_e8403d0.cpp` and update `docs/functions/e8403d0.md`
- Run `python tools/sigs/liftcheck.py 0xe8403d0` until LIFTCHECK OK

## Status
- [ ] Read all chunk files and headers
- [ ] Write complete assembled `sub_e8403d0.cpp`
- [ ] Update `docs/functions/e8403d0.md` with "Reversed source (complete)" section
- [ ] Run liftcheck and fix issues
- [ ] Write progress file with results

## Next Step
Creating the complete assembled function file `sub_e8403d0.cpp`