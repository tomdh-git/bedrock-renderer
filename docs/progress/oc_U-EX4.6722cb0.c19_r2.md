## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c19.cpp
src/client/features/render/native/framebuilder/sub_6722cb0_c19.h
docs/functions/6722cb0.md
docs/progress/oc_U-EX4.6722cb0.c19.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6724d3c..0x6724d50
GATE OK 0x6722CB0.c19
(src/client/features/render/native/framebuilder/sub_6722cb0_c19.cpp: OK (syntax))
Coverage: all four instructions of 0x6724d3c..0x6724d50 are cited and quoted verbatim; the one call (0x6724d4a  call 0x1EF6F90) is quoted and classified stl boundary (docs/data/native_boundary.tsv line 210), called through Boundary wrapper "sub_1ef6f90".

## UNRESOLVED CALL
none

## RETRY NOTE
The earlier attempt (oc_U-EX4.6722cb0.c19_r1.md) used the wrong end address 0x6724e3d, duplicating chunk c20 (0x6724d50..0x6724e3d), so gate.py could not match the checklist range 0x6724d3c..0x6724d50. Fixed: c19 now covers only 0x6724d3c..0x6724d50 (lea rcx,[r14+0x8A0]; lea r8,[rbp+0x708]; call 0x1EF6F90; nop).

CLOSES? YES
