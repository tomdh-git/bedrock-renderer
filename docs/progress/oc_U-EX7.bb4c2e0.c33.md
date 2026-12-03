## NEXT
DONE

## FILES
- NEW src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c33.h
- NEW src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c33.cpp
- EXTENDED docs/functions/bb4c2e0.md (sections 'Chunk state (unit c33, chunk 34/101)' and 'Reversed source (complete) — unit c33 chunk 0xbb55cc0..0xbb55d17')
- docs/progress/oc_U-EX7.bb4c2e0.c33.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0 0xbb55cc0..0xbb55d17
```

Coverage statement (chunk item): the whole range 0xbb55cc0..0xbb55d17 is
covered instruction by instruction, from the first instruction
`0xbb55cc0  mov rax,[rbp+0xBA0]` through the last instruction
`0xbb55d12  jmp 0xBB54570` (5-byte rel32 ending exactly at the exclusive range
end 0xbb55d17). All seventeen instructions appear verbatim in the .cpp inside
an `#if 0 ... #endif` block and each has a translated counterpart with a
`// 0xA..0xB` range comment. The range contains no `call`, so there is no call
to quote. The three branch targets are outside the range: 0xBB54575
(continuation), 0xBB54570 (starts with `0xbb54570  call 0xE935700`, sub_e935700,
a lift-set callee lifted by its own chunk), and 0xBB5DA6D (allocation block).

## UNRESOLVED CALL
none — there is no call instruction in 0xbb55cc0..0xbb55d17. The only call
reachable from the range's exits is 0xbb54570  call 0xE935700 (sub_e935700,
present in the unit's callees_in_set and lifted by its own chunk); the
allocation target block's calls (indirect [0xF9A8C78] and 0x9BC830) belong to
other chunks' ranges and are not executed from this chunk's source.

Disassembly basis (verbatim, 17 instructions):

0xbb55cc0  mov rax,[rbp+0xBA0]
0xbb55cc7  cmp rax,0x10
0xbb55ccb  mov r12,0x4000000080002
0xbb55cd5  jb 0xBB54575
0xbb55cdb  mov rcx,[rbp+0xB88]
0xbb55ce2  lea rdx,[rax+1]
0xbb55ce6  cmp rdx,0x1000
0xbb55ced  jb 0xBB54570
0xbb55cf3  mov r8,[rcx-8]
0xbb55cf7  add rcx,0xFFFFFFFFFFFFFFF8
0xbb55cfb  sub rcx,r8
0xbb55cfe  cmp rcx,0x20
0xbb55d02  jae 0xBB5DA6D
0xbb55d08  add rax,0x28
0xbb55d0c  mov rdx,rax
0xbb55d0f  mov rcx,r8
0xbb55d12  jmp 0xBB54570

The code is a std::string deallocate/grow tail: capacity in [rbp+0xBA0],
data pointer in [rbp+0xB88]; capacity < 0x10 skips to 0xBB54575; size =
capacity + 1 < 0x1000 frees (data, size) via 0xBB54570; otherwise the
allocation header at [data-8] is read, the offset (data-8) - base is compared
with 0x20, offset >= 0x20 goes to the allocation block 0xBB5DA6D, else the
base is freed with size capacity + 0x28. r12 = 0x4000000080002 is written on
every path and is consumed downstream (`0xbb54612  test rax,r12`).

CLOSES? YES
