## NEXT
DONE - unit U-EX3.c260050 complete; liftcheck printed LIFTCHECK OK 0xc260050; cppsyntax OK (the gate's stated cppsyntax failure does not reproduce); CLOSES? YES.

Checklist line: X3.c260050 LIFT sub_c260050 (0xc260050, 0x6c6 bytes, depth 1, D0, 5 callees in set)

## DONE
Lifted BgfxFrameBuilder::endFrame (0xc260050, size 0x6c6). Prior-attempt artifacts verified against the full disassembly this session (no source edits needed or made): disassembly tail confirmed (allocator1 retry at 0xc2606ec `mov ecx,0xF8` / `call 0x9BC830` -> jmp 0xc260436; allocator2 retry at 0xc260700 `mov ecx,0x60` / `call 0x9BC830` -> jmp 0xc260478; kill block `0xc260710  call 0xEEC59E0` + int3; function ends exactly at 0xc260716). cpp tail confirmed: LIFT_FN registration (line 1353) and namespace close present; allocator retries implemented at lines 1012/1045 via `::native::boundary::sub_9bc830`; sub_eec59e0 null-checks at lines 547/880 matching loc_c260710 entries (from 0xc2600ad, 0xc260307). cppsyntax (full MSVC compile + linkcheck + crash check) passes, exit 0.

## FILES
- docs/progress/oc_U-EX3.c260050.md (rewritten this session; this result file)
- src/client/features/render/native/dragon/sub_c260050.cpp (pre-existing from prior attempts; verified unchanged this session; first line `// LIFT 0xc260050 size 0x6c6 1.26.62.01 BgfxFrameBuilder::endFrame`; LIFT_FN registry entry)
- src/client/features/render/native/dragon/sub_c260050.h (pre-existing; verified unchanged; structs + static_asserts, signature, forward declarations)
- docs/functions/c260050.md (pre-existing dossier; verified unchanged; Reversed source (complete) + Callees table)

## LIFTCHECK
LIFTCHECK OK 0xc260050

## UNRESOLVED CALL
none

Callees outside the 5 in-set lift callees and the 2 boundary callees are forward-declared 'lift' callees in sub_c260050.h (line 171-179, extern "C", namespace native, called directly by native symbol per the header hard rule; no boundary wrappers invented). Each has a status-0 'added' root row in docs/data/native_functions.tsv; sub_eec59e0 and sub_eec5b90 additionally have lift files (src/client/features/render/native/helpers/sub_eec59e0.cpp, sub_eec5b90.cpp); sub_eec5860 / sub_eec5870 / sub_eec5920 / sub_eec5930 / sub_e9431a4 have no lift file yet and await their own units. Verbatim caller instructions: `0xc2600d3  call 0xEEC5920`, `0xc2601e5  call 0xEEC5920`, `0xc2600db  call 0xEEC5930`, `0xc2601ed  call 0xEEC5930`, `0xc2601e0  call 0xE9431A4`, `0xc2604f4  call 0xEEC5860`, `0xc26052a  call 0xEEC5870`, `0xc26067a  call 0xEEC5B90`, `0xc260710  call 0xEEC59E0`. cppsyntax linkcheck accepts all of them as game functions sub_<rva>; liftcheck prints LIFTCHECK OK.

CLOSES? YES
