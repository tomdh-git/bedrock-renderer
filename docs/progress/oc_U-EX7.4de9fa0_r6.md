## NEXT
- Fix lift divergences vs listing, rerun gate

## STATUS
- Gate: cppsyntax OK, LIFTCHECK OK, behaviour FAIL call3 input53 (orig e938cb0 vs lift e935700)
- Identified fixes: locM old-b release (rbp-8 is locM_b, zeroed, not pr30_b); pathA alloc+0x10 = locM_a not first r14; r15/r12 copies ([rbp+28]/[rbp+40]); vec10 slot zeroed at 0x4dea639 so loop/free at 0x4dea680-704 is skipped in original (lift bogusly frees via e935700); pathB src must carry f18 handle + f20 flag for sub_1751bf0; alloc fallbacks ignore 9bc830 result in original registers.
