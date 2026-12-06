## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bcb3cf0_chunk1.cpp (fixed the two gate defects: allocator indirect call now passes the object in RCX; 0xF44BE30 is stored as an address via imageBase(), not loaded)
- docs/functions/bcb3cf0.md (added chunk 1 reversed source, chunk-1 live state, verbatim call list, and the corrected allocator quote)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbcb3cf0 0xbcb3cf0 0xbcb54d0`
```
LIFTCHECK OK 0xbcb3cf0 0xbcb3cf0..0xbcb54d0
```

Coverage statement (chunk 1 = 0xbcb3cf0..0xbcb54d0): the whole range is cited in
src/client/features/render/native/bgfx/sub_bcb3cf0_chunk1.cpp (phases 0xbcb3cf0..0xbcb3d40,
0xbcb3d46..0xbcb3e27, 0xbcb41d1..0xbcb446e, the 0xbcb3e2a/0xbcb443e merge, the two allocator
blocks and 0xbcb3fe9..0xbcb54cf) and in the dossier; every call in the range is quoted verbatim
in the source `#if 0` block and in docs/functions/bcb3cf0.md. Range boundaries:
```
0xbcb3cf0  push rbp
0xbcb54cd  nop [rax]
```
(last instruction before the chunk-2 entry at 0xbcb54d0; `0xbcb54d0  movups [rax+rdx],xmm0` starts chunk 2.)

`python tools/ctx/pathcheck.py X1.bcb3cf0.c00`
```
X1.bcb3cf0.c00: 17 suspect paths (lift 117, game 27) src/client/features/render/native/bgfx/sub_bcb3cf0_chunk1.cpp
    write 8 bytes at A6+0   game at this depth: nothing
    write 8 bytes at A6+10   game at this depth: nothing
    write 8 bytes at A6+18   game at this depth: nothing
    read 8 bytes at A6+20   game at this depth: nothing
    write 8 bytes at A6+28   game at this depth: nothing
    read 8 bytes at A6+30   game at this depth: nothing
    read 8 bytes at A6+38   game at this depth: nothing
    write 8 bytes at A6+318   game at this depth: nothing
    write 8 bytes at A6+8   game at this depth: nothing
    write 8 bytes at A6+320   game at this depth: nothing
    write 8 bytes at A6+328   game at this depth: nothing
    write 4 bytes at A6+330   game at this depth: nothing
    write 8 bytes at A6+338   game at this depth: nothing
    write 4 bytes at A6+340   game at this depth: nothing
    write 8 bytes at A6+348   game at this depth: nothing
    write 4 bytes at A6+350   game at this depth: nothing
    write 8 bytes at A6+368   game at this depth: nothing
```
No `call through ... without the object` line remains. All 17 remaining paths are through A6,
the 7th argument (the `ChunkState_bcb3cf0_1*` passed from chunk 1 to chunk 2): A6+0x0..0x38 are
the preserved-register fields (rbx, rsi, rdi, r12, r13, r14, r15, rbp) and A6+0x318..0x368 are
the cached data_* fields. These are the chunk-handoff struct, which the game does not have, so
pathcheck reports them; they touch no game object and are intentional.

`python tools/ctx/gate.py bcb3cf0.c00`
```
GATE OK 0xBCB3CF0.c00
```

## UNRESOLVED CALL
none

CLOSES? YES
