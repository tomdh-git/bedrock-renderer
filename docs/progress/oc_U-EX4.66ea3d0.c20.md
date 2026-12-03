## NEXT
DONE

## DONE
Chunk 21/22 (X4.66ea3d0.c20) lifted: range 0x66f9380..0x66f9450, phase 7 cold static-init part 2.
Five entry points translated as static inline step functions returning the successor RVA:
0x66f9388 main FNV-1a tail of "LightMapTexture" (-> 0x66EB359), 0x66f942b unwind funclet
(_Init_thread_abort -> 0x66F9431), 0x66f9431 / 0x66f9440 / 0x66f944f empty-length fast paths
(-> 0x66F94E3 / 0x66F958E / 0x66F964B). Bytes 0x66f9380..0x66f9386 documented as bytes 2..7 of the
`mov r9,0x100000001B3` at 0x66f937e (chunk c19). Chunk state struct + layout asserts in the new header;
registry entry via LIFT_FN in the .cpp; dossier gained sections 'Chunk state' and 'Reversed source (complete)'.
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c20.cpp`
-> `OK (syntax)`.

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c20.cpp (new)
- src/client/features/render/native/framebuilder/sub_66ea3d0_c20.h (new)
- docs/functions/66ea3d0.md (extended: 'Chunk state' + 'Reversed source (complete)')
- docs/progress/oc_U-EX4.66ea3d0.c20.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0x66ea3d0 0x66f9380..0x66f9450
```

Coverage statement: every instruction whose start lies in [0x66f9380,0x66f9450) is either translated in
sub_66ea3d0_c20.cpp with a cited range or quoted as a plain `0xRVA  instr` line (the three decoded bytes at
0x66f9380/0x66f9382/0x66f9384/0x66f9386 are quoted and explained as the tail of the c19 `mov r9` immediate).
First instruction of the range is 0x66f9380 `mov bl,1` (not a real boundary; quoted); last instruction starting
in the range is 0x66f944f `mov rcx,0xCBF29CE484222325` (translated, successor 0x66F964B; its `jmp 0x66F964B`
at 0x66f9459 belongs to c21). Calls in the chunk, all quoted verbatim and all boundary:
`0x66f9400  call 0x73150` (stl), `0x66f940c  call 0xE938D70` (os), `0x66f942b  call 0x75B60` (stl).

## UNRESOLVED CALL
none

CLOSES? YES
