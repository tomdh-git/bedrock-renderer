## NEXT
DONE — chunk 185/207 (0x6729b76..0x6729ba6) lifted, GATE OK and range LIFTCHECK OK.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c184.md (this file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c184.cpp (fixed the guard-dispatch call)
- src/client/features/render/native/framebuilder/sub_6722cb0_c184.h (removed the 0xF99FFA0 slot constant; allocator call documented)
- docs/functions/6722cb0.md (chunk 185 section corrected; one pre-existing quote at 0x6729c05 normalised so verify_oc is clean)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729b76 0x6729ba6`
```
LIFTCHECK OK 0x6722cb0 0x6729b76..0x6729ba6
```
Coverage statement: the chunk range 0x6729b76..0x6729ba6 is covered instruction-for-instruction by the step
function `native::framebuilder::sub_6722cb0_chunk_c184` in `src/client/features/render/native/framebuilder/sub_6722cb0_c184.cpp`
(marker `// CHUNK 0x6729b76..0x6729ba6`). First instruction of the range is `0x6729b76  lea rax,[rbp+0x7B0]`,
last instruction of the range is `0x6729b9f  mov r14,[rbp+0x7E0]`; all 12 instructions are cited and quoted verbatim
in the `#if 0` block of the .cpp. verify_oc on the .cpp: claimed=12 match=12 mismatch=0 no-such-instr=0.
Gate: `python tools/ctx/gate.py 0x6722cb0.c184` -> `GATE OK 0x6722CB0.c184`.

## UNRESOLVED CALL
none. The one call in the range, `0x6729b98  call qword ptr [0xF99FFA0]`, is the compiler's CFG guard
dispatch (`jmp rax`); the listing has the real target in rax, loaded at `0x6729b91  mov rax,[rax+0x10]` from the
allocator vtable (rcx = the object read at `0x6729b82  mov rcx,[0x1233E1A8]`). The step function calls that
pointer directly with the real arguments (object in rcx, r14 in rdx), never reading 0xF99FFA0.

CLOSES? YES
