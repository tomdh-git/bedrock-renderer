# Progress: Lifting sub_67cfd80 (0x67CFD80)

## Objective
- Lift the function at 0x67cfd80 from the game executable into C++ by writing a fill file and submitting it through the gate system.
- Write ONE fill file at docs/progress/fill/67cfd80.txt with all block implementations
- Submit using `python tools/ctx/submit.py 0x67cfd80`
- The fill file must compile and pass liftcheck
- No TODO, UNVERIFIED, UNRESOLVED, stub, or [?] markers in the output

## Decisions
- Function signature determined as `void* sub_67cfd80(void* self, void* arg2, void* arg3, void* arg4)` based on x64 ABI (rcx, rdx, r8, r9)
- All local variables declared in `=== locals` section to avoid C2362 goto initialization errors
- External callees declared as `extern "C"` with correct signatures
- Used `native::gameData<T>(RVA)` for global data access per Lift.h contract
- Moved `fnv_prime` constant to locals section to fix goto initialization skipping

## Work State
### Completed
- Initial fill file written and submitted
- Gate failure analyzed (20 C++ syntax errors)
- Fixed locals section: added `fnv_prime` and `map_out` variables
- Fixed block 0: corrected `saved_r12b` assignment and `sub_eec59f0` call with `_Mtx*` cast
- Fixed block 2: removed duplicate `fnv_prime` declaration
- Fixed block 20: added null check for `rbx_val`
- Fixed block 9: corrected sub_567d280 call with proper argument types
- Fixed block 15: added third argument to sub_567cf50
- Fixed block 16: corrected sub_567d280 call with proper argument types
- Fixed block 21: fixed sub_567e2b0 calls (single arg), added native::bgfx namespace for sub_bcbf730
- Fixed block 40: corrected sub_eec5a10 call with _Mtx_t cast
- Fixed block 45: corrected sub_567db00 call with proper argument type

### Active
- Submitting fixed fill file to check for remaining compilation errors

### Blocked
- None - actively fixing errors in fill file

## NEXT
1. Submit corrected fill file using `python tools/ctx/submit.py 0x67cfd80`
2. Analyze any remaining gate failures
3. Fix remaining errors until GATE OK