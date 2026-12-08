## NEXT
DONE

## UNIT
U-EX7.ebce5e0: function 0xebce5e0, size 0x21 bytes (docs/data/native_functions.tsv: 0xebce5e0 0x21 0 7 root D0), depth 0, milestone 7, region root, status D0, 0 callees in set, 0 callees outside set. Reopened item fixed: old marker claimed size 0x8; the function body runs contiguously to 0xebce601 (0x21 bytes), all of it now lifted.

## SUMMARY
sub_ebce5e0 is a bounded C-string length (strnlen-like), verified verbatim against the exe with rdis (dis 0xebce5e0 0x21; also cross-checked with tools/sigs/disrange.py):
- 0xebce5e0  test rcx,rcx / 0xebce5e3  jne short 0xEBCE5E8 / 0xebce5e5  xor eax,eax / 0xebce5e7  ret — null str returns 0.
- 0xebce5e8  mov rax,rcx / 0xebce5eb  test edx,edx / 0xebce5ed  jle short 0xEBCE5FE / 0xebce5ef  nop — p = str; maxlen <= 0 falls to the exit.
- 0xebce5f0  cmp byte ptr [rax],0 / 0xebce5f3  je short 0xEBCE5FE — NUL terminator exits.
- 0xebce5f5  inc rax / 0xebce5f8  dec edx / 0xebce5fa  test edx,edx / 0xebce5fc  jg short 0xEBCE5F0 — advance p, decrement maxlen, repeat while > 0.
- 0xebce5fe  sub eax,ecx / 0xebce600  ret — every exit returns (int32_t)(p - str).
No calls, no callees, no struct fields touched (one byte read at [rax]), no globals. Lifted body replicates the guard + loop exactly; all three exits reach sub eax,ecx then ret. x64 ABI: rcx = str (const char*), rdx = maxlen (std::int32_t), eax = length (std::int32_t).

## FILES
- docs/progress/oc_U-EX7.ebce5e0.md (this result file; replaces oc_U-EX7.ebce5e0_r1.md which was only an in-progress note)
- src/client/features/render/native/helpers/sub_ebce5e0.cpp (first line now // LIFT 0xebce5e0 size 0x21 1.26.62.01 sub_ebce5e0; verbatim quotes in #if 0 block; lifted body; LIFT_FN registry entry; static_assert)
- src/client/features/render/native/helpers/sub_ebce5e0.h (SubEbce5e0Layout static_asserts, extern "C" sub_ebce5e0 signature; size comment corrected to 0x21)
- docs/functions/ebce5e0.md (function row corrected to size 0x21 / extent [0xebce5e0, 0xebce601); 'Reversed source (complete)' section kept, free of [?]/[I]/TODO/UNVERIFIED)

## LIFTCHECK
LIFTCHECK OK 0xebce5e0

## UNRESOLVED CALL
none (the function has no call instructions; verified by rdis coverage of [0xebce5e0, 0xebce601))

CLOSES? YES
