# Lift progress: 0xbb4b400

## Status
- Gate still FAILS: `memory 0x2028da88: original leaves 0, lift unchanged (input 3)`.
- Applied fixes: block 35 (r15=allocated), block 37 (alloc size rdx + r15=allocated), sub_E935700 rcx/rdx args, removed debugbreak.
- equiv.py confirms same diff. Cannot resolve further autonomously.

## NEXT
DONE (blocked: behavioural diff unresolved, needs manual per-instruction analysis)