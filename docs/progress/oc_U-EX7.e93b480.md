## NEXT
DONE — the 6-byte row is lifted as the tail transfer it is (0xe93b480 jmp 0xE93B490), the lift calls native::sub_e93b490 with the three untouched register arguments, `python tools/sigs/liftcheck.py 0xe93b480` prints LIFTCHECK OK and `python tools/ctx/gate.py 0xe93b480` prints GATE OK 0xE93B480.

## Unit
X7.e93b480 LIFT sub_e93b480 (0xe93b480, 0x6 bytes, depth 0, D0, 0 callees in set).

## What changed in this retry (r4)
The r3 attempt merged the entry jump and the body into one straight-line function, so the
game's 6-byte function still made its one transfer (recorded by the behaviour checker as a
call to game+0xe93b490, because 0xe93b490 leaves the 6-byte window) while the lift made no
call: `EQUIV DIFF ... original makes 1 calls, lift 0`.  Verified with the emulator on seed 0
before the fix: the original's trace is exactly one entry,
`{'target': 'game+0xe93b490', 'regs': ['0x20010000', '0x20020000', '0xffffffff', ...], 'n': 3}`,
i.e. the entry jump forwards rcx=first, rdx=last, r8=ch to the body and returns its rax.
The lift now keeps that transfer as a tail call to `native::sub_e93b490` (declared in the
unit header with the same x64 Microsoft ABI, rdis `abi 0xe93b490` uses a0/a1/a2), so the
same one call happens with the same three register arguments and the same return.
After the fix: `python tools/ctx/equiv.py e93b480` -> `EQUIV SAME 0xe93b480 cov 100% inputs 5/5`
and the gate prints GATE OK 0xE93B480.

## Findings (all [V] from rdis on Minecraft.Windows.exe 1.26.62.01)
- `0xe93b480  jmp 0xE93B490` — the 6-byte row is one unconditional jump into its own routine's
  body; 0xe93b485..0xe93b48f are int3 padding and never execute.
- rdis `sum 0xe93b480` reports the dataflow range 0xe93b480..0xe93b582, i.e. 0xe93b490 is the
  first instruction of the same routine, not a separate function; 0xe93b490 is also entered
  directly from 0xe93c147 (`0xe93c147  call 0xE93B490`).
- rdis `abi 0xe93b490` returns `"arguments_used_in_register":["a0","a1","a2"]` — the body reads
  rcx, rdx and r8, the same three arguments the entry row forwards untouched.
- The body reads the CPU-feature dword at 0x1230A11C once, computes the byte count last-first,
  then scans 32-byte AVX2 blocks (only if a full block exists and feature bit 0x20 is set), the
  4..28 trailing bytes with an AVX2 masked load whose mask is the read-only window ending at
  0xEECB420, else 16-byte SSE2 blocks (feature bit 0x04), then the remaining words one at a
  time. It returns the address of the first word equal to `ch`, or `last`. There is no `call`
  instruction in the whole range 0xe93b480..0xe93b582.
- The mask table bytes were read from the exe with `python tools/sigs/pepeek.py 0xEECB400 bytes 96`:
  32 bytes 0xFF ending at 0xEECB420, zeros after; loading 32 bytes from 0xEECB420-n gives n 0xFF
  bytes followed by zeros, exactly the dword mask the compare needs (n = byteCount & 0x1C).

## FILES
- src/client/features/render/native/helpers/sub_e93b480.cpp (rewritten: first line `// LIFT 0xe93b480 size 0x6 1.26.62.01 sub_e93b480`; the entry row is `return sub_e93b490(first, last, ch);` with the verbatim instruction block in `#if 0`; LIFT_FN entry)
- src/client/features/render/native/helpers/sub_e93b480.h (rewritten: declaration of `native::sub_e93b490` with the same ABI next to `native::sub_e93b480`; CPU-feature layout static_asserts, x64 ABI and wchar_t size asserts)
- docs/functions/e93b480.md (rewritten: signature and argument map, new 'Reversed source (complete)' for the 6-byte tail jump, the body's full listing/translation kept under 'Body at 0xe93b490 (continuation of the same routine)', globals, callees, verification)
- docs/progress/oc_U-EX7.e93b480.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xe93b480

## UNRESOLVED CALL
none — the routine contains no `call` instruction. Its one control transfer,
`0xe93b480  jmp 0xE93B490`, is expressed as a tail call to `native::sub_e93b490`, which is the
continuation of this same routine (inside rdis's dataflow range 0xe93b480..0xe93b582), not an
outside callee; it is forward-declared in this unit's header per the lift-set callee rule.

## TOOL REQUESTS
None

CLOSES? YES
