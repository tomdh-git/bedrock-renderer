## NEXT
Investigating GATE FAIL at call 10: original calls game+0xc25a260, lift calls game+0xc25a8d0 (input 17).
## FILES
src/client/features/render/native/helpers/sub_c25f700.cpp
src/client/features/render/native/helpers/sub_c25f700.h
## LIFTCHECK
LIFTCHECK OK 0xc25f700 (syntax + layout checks pass)
Equiv fails: call 10 target mismatch.
## UNRESOLVED CALL
none
## Notes
liftcheck passes. Only the behavioral equivalence (equiv.py) fails at call 10.
After call sub_76efb0 (block11), game takes block7->block13 path (sub_e938cb0 then sub_c260a60 then sub_c25a260 as call10), lift takes block7->block8 (sub_c260a60 then sub_c25a260 then sub_c25a8d0 as call10).
Root cause to determine: block7 condition `g_count(0x12AEB2E8) > *(int32*)(tlsSlot[4])` differs between game and lift after sub_76efb0.
Tried & ruled out:
- passing stack as rcx to sub_76efb0 (fixed: pass head.f0)
- return value (fixed: return a1)
- al-test masking (fixed: (ret & 0xFF)==0)
- block7 TLS pointer read (fixed: read *(uintptr_t*)(tlsBase+tlsIndex*8) then [+4])
- sub_e938cb0/sub_e938d70 arg (imageBase()+0x12AEB2E8)
- forcing block7 cond TRUE via goto block13 (did NOT change result)
- local.f8 = 0, 1, head.f0 before call7 (did NOT change result)
- volatile fresh reads of g_count/tlsSlot[4] (did NOT change result)
Still to try: inspect sub_76efb0 disassembly (rdis.exe not built yet), check how sub_76efb0 sets g_count based on local->f8/head.f0, try other local->f8 values, check whether sub_c260a60 sets g_count.
