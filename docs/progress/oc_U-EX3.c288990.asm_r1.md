## NEXT
DONE (partial)

## FILES
src/client/features/render/native/dragon/sub_c288990_c00.cpp
src/client/features/render/native/dragon/sub_c288990_c01.cpp

## LIFTCHECK
LIFTCHECK FAIL 0xc288990
- no layout assertion (static_assert) in source or dossier
- instruction coverage incomplete: 549 of 1907 instructions are in no cited range
- 23 of 58 call instructions not quoted verbatim

## UNRESOLVED CALL
none

CLOSES? NO assembly incomplete: c00/c01 chunk sources exist but are not joined into one function with real prologue/epilogue; liftcheck fails coverage/quotes/static_assert.