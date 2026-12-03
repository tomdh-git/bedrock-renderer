## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c98.md
- docs/functions/6722cb0.md (appended sections 'Chunk state — chunk 99/207 …' and 'Reversed source (complete) — chunk 99/207 …')
- src/client/features/render/native/framebuilder/sub_6722cb0_c98.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c98.h (new)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726a5f 0x6726ada` output:

```
LIFTCHECK OK 0x6722cb0 0x6726a5f..0x6726ada
```

Coverage: the whole chunk range 0x6726a5f..0x6726ada (0x7B bytes) is cited instruction by instruction in src/client/features/render/native/framebuilder/sub_6722cb0_c98.cpp (26/26 instructions, first `0x6726a5f  mov rcx,[0x1233E1B0]`, last `0x6726ad5  jmp 0x6726CFC`). Both calls are quoted verbatim in the `#if 0` block:
```
0x6726a74  call qword ptr [0xF99FFA0]
0x6726aa4  call qword ptr [0xF99FFA0]
```
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c98.cpp` -> `OK (syntax)`. The chunk source compiles in my head against the declared chunk state: ChunkState_6722cb0_c98 (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; sizeof 0x58) plus the 0x998-byte frame with rbp = rsp+0x80 and slots [rbp+0x818] (u8 flag), [rbp+0x14C] (u16 half), [rbp+0x560] (u32 value); object fields [r14+0x690]/[r14+0x698] (u32), [r14+0x638]/[r14+0x640] (u64 pointers). Both indirect calls go through the compiler CFG-guard dispatch slot 0xF99FFA0 (value 0xEEA6040, `0xEEA6040  jmp rax`) and are modeled as calls through the virtual function pointer built in rax with rcx = [0x1233E1B0], rdx = flag, r8 = r9 = 0 (dead at chunk entry).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
