## NEXT
DONE
step 2
DONE. Unit closed: liftcheck printed `LIFTCHECK OK 0xbca8190`. No further steps.

## UNIT
U-EX1.bca8190 — lift sub_bca8190 (0xbca8190, 0x135 bytes, depth 2, D0, bgfx, 0 callees in set). CLOSES? YES.
Fix: fatal path via data slot 0xF9A8C78 (_invoke_watson IAT slot) now uses the 5-arg __cdecl Watson signature `(const wchar_t*,const wchar_t*,const wchar_t*,unsigned int,uintptr_t)` with 5 null args (`nullptr,nullptr,nullptr,0,0`), matching sibling units (sub_bc8c720, sub_bc2bca0). Replaced the previous 4-arg `void (*)(void*,void*,void*,void*)` model. Both fatal paths (slot B at 0xbca82ab and slot A at 0xbca82ab) now read the pointer from the slot at call time via `native::gameData<Watson>(0xF9A8C78ull)` and call it with 5 nulls, per the data-slot rule (rule 69).

## FILES
Changed:
- src/client/features/render/native/bgfx/sub_bca8190.cpp — first line `// LIFT 0xbca8190 size 0x135 1.26.62.01 sub_bca8190`. Both fatal paths now use `using Watson = uintptr_t(__cdecl*)(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, uintptr_t);` + `native::gameData<Watson>(0xF9A8C78ull)(nullptr, nullptr, nullptr, 0, 0);`. Removed the now-unused `using FatalFn = void (*)(void*, void*, void*, void*);`. Added `#if 0 ... #endif` verbatim call block (plain `0xRVA  call ...` lines) at end of file for verify_oc.
- docs/functions/bca8190.md — dossier callees table row for [0xF9A8C78] updated to "call with 5 zeroed args (_invoke_watson nullptr,nullptr,nullptr,0,0)"; reversed source fatal paths updated to the 5-arg Watson gameData form.
Created:
- docs/progress/oc_U-EX1.bca8190.md (this file).

## DISASSEMBLY BASIS (all from rdis dis output, [0xbca8190, 0xbca82c5))
Verbatim calls (quoted in source and dossier):
0xbca81d9  call 0xE935700
0xbca8215  call qword ptr [0xF99FFA0]
0xbca823b  call qword ptr [0xF99FFA0]
0xbca8251  call qword ptr [0xF99FFA0]
0xbca828c  call 0xE935700
0xbca82be  call qword ptr [0xF9A8C78]

## LIFTCHECK
LIFTCHECK OK 0xbca8190

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
