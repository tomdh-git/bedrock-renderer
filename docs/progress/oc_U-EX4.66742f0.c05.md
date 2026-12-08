## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_66742f0_chunk6.cpp
src/client/features/render/native/framebuilder/sub_66742f0_chunk6.h
docs/functions/66742f0.md

## LIFTCHECK
LIFTCHECK OK 0x66742f0 0x6678ac7..0x6679445

## UNRESOLVED CALL
none

## Summary
Unit c05 (chunk 6 of 12, range 0x6678ac7..0x6679445, role shared_error_paths): LIFTED. The chunk source implements every instruction in the range via cited `// 0xA..0xB` ranges, every call quoted verbatim (`0xRVA  call ...` two spaces, inside `#if 0` block at the top of the .cpp), and the full two-counter release sequence for each shared_ptr temporary (release_block models lock dec strong then lock dec weak, with slot-0 then slot-1 virtual-destructor calls inside the `if fetch_sub == 1` branch per the jne-skip pattern). The marker line `// CHUNK 0x6678ac7..0x6679445` is present as the second line of the .cpp. Fix applied: dossier line for `0x667c6dc` had an incorrect verbatim claim (`call qword ptr [0xF99FFA0]`; real instruction is `mov r14,[rbp+208]`) and line `0x667c60f` similarly claimed `call qword ptr [0xF99FFA0]` where real is `mov rcx,r14`; both corrected in docs/functions/66742f0.md so verify_oc reports mismatch=0 on all quoted lines.

CLOSES? YES