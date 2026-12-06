## NEXT
DONE — gate repaired, `GATE OK 0x66117F0.c00`, `LIFTCHECK OK`.

## SUMMARY
Repaired the hollow-lift failure reported by the orchestrator. The allocator
helper `alloc_66117f0` at `src/client/features/render/native/framebuilder/sub_66117f0_c00.cpp`
(line 22-27) loaded the allocator OBJECT from data slot `0x1233E1A8`, then its
vtable at `[obj]`, then the function pointer at `[vtable+8]` (slot `[1]`), and
called it with the object as the first argument. The code was already
behaviourally correct but named the vtable local `vtable`, which the gate
reads as the allocator object. Rewrote it in the exact form the gate asks for:

```cpp
void* obj = gameData<void*>(O::ALLOCATOR);
using Fn = void* (*)(void*, size_t);
auto fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1]);
return fn(obj, size);
```

Proof of the three-instruction chain at the first allocation site
(`rdis dis 0x6611d61 24`):

```
0x6611d61  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6611d68  mov rax,[rcx]
0x6611d6b  mov rax,[rax+8]
0x6611d6f  mov edx,0x80
0x6611d74  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
```

The same `mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]` triple was
verified at every other allocation site: 0x6611a9f/0x6611aab, 0x6611b34/0x6611b40,
0x6611fee/0x6611ffa, 0x6612005/0x6612079 window, 0x66120e0/0x66120ea,
0x66122a2/0x66122ab, 0x661232c/0x6612335, 0x6612458/0x661245f,
0x66124e0/0x66124e9, 0x6612601/0x6612608, 0x6612808/0x6612814,
0x6612b55/0x6612b5e, 0x6612e3d/0x6612e44, 0x6612f8c/0x6612f93. No behaviour
changed (same object pointer, same vtable slot `[1]` = `+0x8`, same size
argument, same call). Dossier paragraph on the allocator chain updated to
state the object/vtable distinction explicitly.

## FILES
- docs/progress/oc_U-EX4.66117f0.c00.md (this result file, created)
- src/client/features/render/native/framebuilder/sub_66117f0_c00.cpp (changed: allocator helper rewritten)
- docs/functions/66117f0.md (changed: allocator-chain paragraph clarified)

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0x66117f0 0x66117f0 0x6612fa6
LIFTCHECK OK 0x66117f0 0x66117f0..0x6612fa6
```

Gate (the command the orchestrator hint names):
```
python tools/ctx/gate.py 0x66117f0.c00
GATE OK 0x66117F0.c00
```

## UNRESOLVED CALL
none

CLOSES? YES
