## NEXT
done

## Result
U-EX7.bb78240.asm ASSEMBLY complete. Chunk1+Chunk2 joined into one function
`void* sub_bb78240(void* arg1, void* arg2, void* arg3, void* arg4)` in
src/client/features/render/native/helpers/sub_bb78240.cpp (real prologue/epilogue,
unified 0x1018 frame, goto-join at 0xbb798bd, back-jumps to chunk1 loop heads),
with merged slot/data constants + static_asserts in sub_bb78240.h.
LIFT_FN registry entry present. Dossier docs/functions/bb78240.md finished
(Reversed source complete, Chunk state section removed).
Checks: `python tools/cppsyntax.py .../sub_bb78240.cpp` OK;
`python tools/sigs/liftcheck.py 0xbb78240` -> LIFTCHECK OK.
