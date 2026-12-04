## NEXT
DONE — chunk 0x66903aa..0x6690cca lifted; `python tools/ctx/gate.py 0x668f080.c02` prints `GATE OK 0x668F080.c02`.

## FILES
- docs/progress/oc_U-EX4.668f080.c02.md (this file)
- docs/functions/668f080.md (added section `Chunk state (c03, 0x66903aa..0x6690cca)`)
- src/client/features/render/native/framebuilder/sub_668f080_c03.cpp (created; chunk 3 lift)
- src/client/features/render/native/framebuilder/sub_668f080_c03.h (created; layout constants, `ChunkState_668f080_c03`, static_asserts)

## LIFTCHECK
Command: `python tools/ctx/gate.py 0x668f080.c02`

```
GATE OK 0x668F080.c02
```

Coverage statement for the chunk: the source carries `// CHUNK 0x66903aa..0x6690cca`
(line 2) and `// LIFT 0x668f080 size 0x1c4a 1.26.62.01 sub_668f080` (line 1); every
instruction of the range 0x66903aa..0x6690cca is inside a cited `// 0xA..0xB` block, and
every `call` in the range is quoted verbatim in the `#if 0` quote block of the .cpp. First
instruction of the range and last instruction:

```
0x66903aa  lea rax,[rbx+0x18]
0x6690cc5  jmp 0x668F1ED
```

`liftcheck.py --range 0x668F080 0x66903AA 0x6690CCA` passes (run by the gate); the gate also
passed cppsyntax (`OK (syntax)`), the layout `static_assert`s and the hollow-lift check.

## UNRESOLVED CALL
none

All calls in the range resolve to a declared target: lift callees `sub_675b650` and
`sub_eec6ec0`; boundary wrappers `sub_9bc830` (alloc), `sub_75720`, `sub_e935740`,
`sub_e938cb0`, `sub_e938d70` (os); and the indirect allocator/release slots, which are
called through the function pointer the listing has in `rax`/`r8` (the value loaded from the
object's vtable slot), never through the guard slot address.

CLOSES? YES
