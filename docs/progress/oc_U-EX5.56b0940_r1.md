## NEXT

DONE

## FILES

- `src/client/features/render/native/helpers/sub_56b0940.h`
- `src/client/features/render/native/helpers/sub_56b0940.cpp`
- `docs/functions/56b0940.md`
- `docs/progress/oc_U-EX5.56b0940.md`

## LIFTCHECK

```
python tools/ctx/gate.py 0x56b0940
GATE OK 0x56B0940
LIFTCHECK OK
```

Every instruction of `[0x56b0940, 0x56b1e15)` is covered by a basic-block range comment
and/or a verbatim quote in `sub_56b0940.cpp`; the 42 call instructions are reproduced
verbatim under `#if 0`. The typed state layout for each dereferenced base register is in
`sub_56b0940.h`, guarded by `static_assert(offsetof(...) == ...)` per field plus `sizeof`
lower bounds; the lift body carries `static_assert(sizeof(sub_56b0940_rdx) >= 0x61)`.
The prologue is `push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0xA18; lea rbp,[rsp+0x80]`,
so `rbp` is the frame base of this function while `rcx` (this), `rdx`, `r8`, `r9` are the
incoming arguments; the return value is left in `rax`.

## FIELD MAP

One row per distinct field of the typed state layout. `offset` is `<base register>+<displacement>`,
`size` is the width of the quoted access instruction, `site` lists the citing instruction
addresses (R = read, W = write), and `instr` is the verbatim disassembly line at the first cite.

### `rdx` (arg2)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rdx+0x10 | 8 | 0x56b0982:R | `0x56b0982  mov r14,[rdx+0x10]` | indirect call target through vtable slot 75, 76, 77; read |
| rdx+0x18 | 8 | 0x56b0986:R | `0x56b0986  mov rax,[rdx+0x18]` | indirect call target through vtable slot 0, 1, 2, 4, 335; read |
| rdx+0x28 | 8 | 0x56b0991:R | `0x56b0991  lea rax,[rdx+0x28]` | address computed with lea (not dereferenced) |
| rdx+0x60 | 8 | 0x56b09b8:R | `0x56b09b8  lea rax,[rdx+0x60]` | address computed with lea (not dereferenced) |

### `r9` (arg4)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| r9+0x0 | 16 | 0x56b1585:R | `0x56b1585  movups xmm0,[r9]` | pair of qwords (16 bytes); read |
| r9+0x10 | 8 | 0x56b157d:R | `0x56b157d  mov r8,[r9+0x10]` | qword-sized state; read |

### `r10` (scratch)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| r10+0x0 | 16 | 0x56b1572:W | `0x56b1572  movups [r10],xmm0` | pair of qwords (16 bytes); written |
| r10+0x10 | 16 | 0x56b1589:W | `0x56b1589  movups [r10+0x10],xmm0` | pair of qwords (16 bytes); written |
| r10+0x20 | 1 | 0x56b1581:W | `0x56b1581  mov [r10+0x20],r8` | byte-sized state; written |

### `r12` (live pointer)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| r12+0x0 | 8 | 0x56b10bf:R | `0x56b10bf  mov r15,[r12]` | qword-sized state; read |
| r12+0x10 | 8 | 0x56b10af:R | `0x56b10af  mov rsi,[r12+0x10]` | indirect call target through vtable slot 0, 4; read |
| r12+0x18 | 8 | 0x56b10b4:R | `0x56b10b4  cmp qword ptr [r12+0x18],0x10` | qword-sized state; read |
| r12+0x28 | 8 | 0x56b1139:R | `0x56b1139  lea rbx,[r12+0x28]` | address computed with lea (not dereferenced) |

### `r14` (live pointer)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| r14+0x118 | 16 | 0x56b0e56:R | `0x56b0e56  movups xmm0,[r14+0x118]` | pair of qwords (16 bytes); read |
| r14+0x128 | 16 | 0x56b0e65:R | `0x56b0e65  movups xmm0,[r14+0x128]` | pair of qwords (16 bytes); read |
| r14+0x138 | 16 | 0x56b0e74:R | `0x56b0e74  movups xmm0,[r14+0x138]` | pair of qwords (16 bytes); read |
| r14+0x148 | 16 | 0x56b0e83:R | `0x56b0e83  movups xmm0,[r14+0x148]` | pair of qwords (16 bytes); read |
| r14+0x158 | 16 | 0x56b0e92:R | `0x56b0e92  movups xmm0,[r14+0x158]` | pair of qwords (16 bytes); read |
| r14+0x168 | 16 | 0x56b0ea1:R | `0x56b0ea1  movups xmm0,[r14+0x168]` | pair of qwords (16 bytes); read |
| r14+0x178 | 16 | 0x56b0eb0:R | `0x56b0eb0  movups xmm0,[r14+0x178]` | pair of qwords (16 bytes); read |
| r14+0x188 | 16 | 0x56b0ebf:R | `0x56b0ebf  movups xmm0,[r14+0x188]` | pair of qwords (16 bytes); read |
| r14+0x198 | 8 | 0x56b0ece:R | `0x56b0ece  lea rcx,[r14+0x198]` | address computed with lea (not dereferenced) |
| r14+0x1ac | 16 | 0x56b0eea:R | `0x56b0eea  movups xmm0,[r14+0x1AC]` | pair of qwords (16 bytes); read |
| r14+0x1bc | 16 | 0x56b0ef9:R | `0x56b0ef9  movups xmm0,[r14+0x1BC]` | pair of qwords (16 bytes); read |
| r14+0x1cc | 16 | 0x56b0f08:R | `0x56b0f08  movups xmm0,[r14+0x1CC]` | pair of qwords (16 bytes); read |
| r14+0x1dc | 16 | 0x56b0f17:R | `0x56b0f17  movups xmm0,[r14+0x1DC]` | pair of qwords (16 bytes); read |
| r14+0x1ec | 16 | 0x56b0f26:R | `0x56b0f26  movups xmm0,[r14+0x1EC]` | pair of qwords (16 bytes); read |
| r14+0x1fc | 16 | 0x56b0f35:R | `0x56b0f35  movups xmm0,[r14+0x1FC]` | pair of qwords (16 bytes); read |
| r14+0x20c | 16 | 0x56b0f44:R | `0x56b0f44  movups xmm0,[r14+0x20C]` | pair of qwords (16 bytes); read |
| r14+0x21c | 16 | 0x56b0f53:R | `0x56b0f53  movups xmm0,[r14+0x21C]` | pair of qwords (16 bytes); read |
| r14+0x22c | 8 | 0x56b0f62:R | `0x56b0f62  lea rax,[r14+0x22C]` | address computed with lea (not dereferenced) |
| r14+0x240 | 8 | 0x56b0a04:R | `0x56b0a04  lea rsi,[r14+0x240]` | address computed with lea (not dereferenced) |
| r14+0x258 | 8 | 0x56b0cd6:R | `0x56b0cd6  mov rax,[r14+0x258]` | qword-sized state; read |
| r14+0x260 | 8 | 0x56b0d12:R | `0x56b0d12  mov rcx,[r14+0x260]` | qword-sized state; read |
| r14+0x268 | 8 | 0x56b0cec:R 0x56b0d03:R | `0x56b0cec  mov rax,[r14+0x268]` | qword-sized state; read |

### `r15` (live pointer)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| r15+0x0 | 4 | 0x56b0aac:R 0x56b1025:W | `0x56b0aac  mov eax,[r15]` | pair of qwords (16 bytes); read |
| r15+0x10 | 16 | 0x56b1020:W | `0x56b1020  movups [r15+0x10],xmm6` | pair of qwords (16 bytes); written |

### `rax` (return/scratch)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rax+0x0 | 8 | 0x56b0acc:R 0x56b0aff:R 0x56b0b7f:R +2 | `0x56b0acc  mov rax,[rcx]` | indirect call target through vtable slot 0, 1, 2, 4, 335; read |
| rax+0x8 | 8 | 0x56b0a22:R 0x56b0b57:R | `0x56b0a22  mov rdi,[rax+8]` | indirect call target through vtable slot 0, 1, 4, 322, 335; read |
| rax+0x10 | 8 | 0x56b0acf:R | `0x56b0acf  mov rax,[rax+0x10]` | indirect call target through vtable slot 0, 1, 4, 335; read |
| rax+0x20 | 8 | 0x56b0b0f:R | `0x56b0b0f  mov rax,[rax+0x20]` | indirect call target through vtable slot 0, 1, 335; read |
| rax+0x9d0 | 8 | 0x56b0b5b:R | `0x56b0b5b  lea r8,[rax+0x9D0]` | address computed with lea (not dereferenced) |
| rax+0xa78 | 8 | 0x56b0b78:R 0x56b0bab:R 0x56b0be5:R | `0x56b0b78  mov rax,[rax+0xA78]` | indirect call target through vtable slot 0, 335; read |

### `rbp` (this frame)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rbp+0x0 | 1 | 0x56b1645:W | `0x56b1645  mov [rbp],al` | byte-sized state; written |
| rbp+0x8 | 16 | 0x56b1671:W | `0x56b1671  movups [rbp+8],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x18 | 16 | 0x56b167c:W 0x56b1a57:R | `0x56b167c  movups [rbp+0x18],xmm1` | pair of qwords (16 bytes); written |
| rbp+0x28 | 1 | 0x56b1680:W | `0x56b1680  mov [rbp+0x28],rax` | byte-sized state; written |
| rbp+0x30 | 1 | 0x56b1648:W 0x56b1684:W 0x56b1a51:R | `0x56b1648  mov byte ptr [rbp+0x30],0` | byte-sized state; written |
| rbp+0x48 | 16 | 0x56b16b2:W | `0x56b16b2  movups [rbp+0x48],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x58 | 16 | 0x56b16b6:W | `0x56b16b6  movups [rbp+0x58],xmm1` | pair of qwords (16 bytes); written |
| rbp+0x68 | 16 | 0x56b16ba:W | `0x56b16ba  movups [rbp+0x68],xmm2` | pair of qwords (16 bytes); written |
| rbp+0x78 | 16 | 0x56b16be:W | `0x56b16be  movups [rbp+0x78],xmm3` | pair of qwords (16 bytes); written |
| rbp+0x88 | 16 | 0x56b16c9:W | `0x56b16c9  movups [rbp+0x88],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x98 | 16 | 0x56b16d7:W | `0x56b16d7  movups [rbp+0x98],xmm0` | pair of qwords (16 bytes); written |
| rbp+0xa8 | 16 | 0x56b16e5:W | `0x56b16e5  movups [rbp+0xA8],xmm0` | pair of qwords (16 bytes); written |
| rbp+0xb8 | 16 | 0x56b16f3:W | `0x56b16f3  movups [rbp+0xB8],xmm0` | pair of qwords (16 bytes); written |
| rbp+0xdc | 16 | 0x56b1722:W | `0x56b1722  movups [rbp+0xDC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0xec | 16 | 0x56b1729:W | `0x56b1729  movups [rbp+0xEC],xmm1` | pair of qwords (16 bytes); written |
| rbp+0xfc | 16 | 0x56b1737:W | `0x56b1737  movups [rbp+0xFC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x10c | 16 | 0x56b1745:W | `0x56b1745  movups [rbp+0x10C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x11c | 16 | 0x56b1753:W | `0x56b1753  movups [rbp+0x11C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x12c | 16 | 0x56b1761:W | `0x56b1761  movups [rbp+0x12C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x13c | 16 | 0x56b176f:W | `0x56b176f  movups [rbp+0x13C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x14c | 16 | 0x56b177d:W | `0x56b177d  movups [rbp+0x14C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x18c | 1 | 0x56b17d9:W | `0x56b17d9  mov [rbp+0x18C],al` | byte-sized state; written |
| rbp+0x190 | 16 | 0x56b17e6:W | `0x56b17e6  movaps [rbp+0x190],xmm0` | byte-sized state; written |
| rbp+0x1a0 | 1 | 0x56b17c2:W 0x56b17ed:W | `0x56b17c2  mov byte ptr [rbp+0x1A0],0` | byte-sized state; written |
| rbp+0x1e4 | 1 | 0x56b1792:W 0x56b1820:W | `0x56b1792  mov byte ptr [rbp+0x1E4],0` | byte-sized state; written |
| rbp+0x1e8 | 1 | 0x56b1873:W | `0x56b1873  mov [rbp+0x1E8],rax` | byte-sized state; written |
| rbp+0x1f0 | 8 | 0x56b19fc:R 0x56b1a4a:W | `0x56b19fc  mov rcx,[rbp+0x1F0]` | qword-sized state; read |
| rbp+0x200 | 8 | 0x56b1a34:W | `0x56b1a34  mov qword ptr [rbp+0x200],0` | qword-sized state; written |
| rbp+0x208 | 8 | 0x56b19ef:R 0x56b1a3f:W | `0x56b19ef  mov rax,[rbp+0x208]` | qword-sized state; read |
| rbp+0x210 | 8 | 0x56b1827:W | `0x56b1827  mov qword ptr [rbp+0x210],0` | qword-sized state; written |
| rbp+0x218 | 8 | 0x56b18a7:R 0x56b19ca:R | `0x56b18a7  lea rdx,[rbp+0x218]` | address computed with lea (not dereferenced) |
| rbp+0x250 | 8 | 0x56b187a:W 0x56b188f:W 0x56b18b4:W +2 | `0x56b187a  mov qword ptr [rbp+0x250],0` | qword-sized state; written |
| rbp+0x258 | 1 | 0x56b192b:W | `0x56b192b  mov [rbp+0x258],rax` | byte-sized state; written |
| rbp+0x260 | 8 | 0x56b1969:R 0x56b19b7:W | `0x56b1969  mov rcx,[rbp+0x260]` | qword-sized state; read |
| rbp+0x270 | 8 | 0x56b19a1:W | `0x56b19a1  mov qword ptr [rbp+0x270],0` | qword-sized state; written |
| rbp+0x278 | 8 | 0x56b195c:R 0x56b19ac:W | `0x56b195c  mov rax,[rbp+0x278]` | qword-sized state; read |
| rbp+0x280 | 8 | 0x56b18e5:W | `0x56b18e5  mov qword ptr [rbp+0x280],0` | qword-sized state; written |
| rbp+0x288 | 8 | 0x56b11d2:R | `0x56b11d2  lea rdi,[rbp+0x288]` | address computed with lea (not dereferenced) |
| rbp+0x2b0 | 8 | 0x56b0b71:W 0x56b0b96:R 0x56b0ba4:W +8 | `0x56b0b71  mov [rbp+0x2B0],rsi` | qword-sized state; written |
| rbp+0x2c0 | 16 | 0x56b1236:W 0x56b15dc:R 0x56b15eb:W +1 | `0x56b1236  movaps [rbp+0x2C0],xmm1` | qword-sized state; written |
| rbp+0x2c8 | 8 | 0x56b15f6:W 0x56b1c1a:R 0x56b1c71:W | `0x56b15f6  mov qword ptr [rbp+0x2C8],0xF` | qword-sized state; written |
| rbp+0x2d0 | 16 | 0x56b1261:W 0x56b1608:R 0x56b1c0e:R | `0x56b1261  movaps [rbp+0x2D0],xmm0` | byte-sized state; written |
| rbp+0x2e0 | 8 | 0x56b126f:W 0x56b1613:R | `0x56b126f  mov [rbp+0x2E0],rax` | qword-sized state; written |
| rbp+0x300 | 1 | 0x56b129e:W 0x56b1637:R | `0x56b129e  mov [rbp+0x300],al` | byte-sized state; written |
| rbp+0x308 | 16 | 0x56b12d0:W 0x56b1663:R | `0x56b12d0  movups [rbp+0x308],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x318 | 16 | 0x56b12de:W 0x56b166a:R 0x56b1675:W +1 | `0x56b12de  movups [rbp+0x318],xmm1` | pair of qwords (16 bytes); written |
| rbp+0x328 | 8 | 0x56b12e5:W 0x56b1651:R 0x56b1658:W | `0x56b12e5  mov [rbp+0x328],rax` | qword-sized state; written |
| rbp+0x330 | 1 | 0x56b12a4:W 0x56b12ec:W 0x56b163e:R +1 | `0x56b12a4  mov byte ptr [rbp+0x330],0` | byte-sized state; written |
| rbp+0x348 | 16 | 0x56b131e:W 0x56b1696:R | `0x56b131e  movups [rbp+0x348],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x358 | 16 | 0x56b1325:W 0x56b169d:R | `0x56b1325  movups [rbp+0x358],xmm1` | pair of qwords (16 bytes); written |
| rbp+0x368 | 16 | 0x56b132c:W 0x56b16a4:R | `0x56b132c  movups [rbp+0x368],xmm2` | pair of qwords (16 bytes); written |
| rbp+0x378 | 16 | 0x56b1333:W 0x56b16ab:R | `0x56b1333  movups [rbp+0x378],xmm3` | pair of qwords (16 bytes); written |
| rbp+0x388 | 16 | 0x56b1341:W 0x56b16c2:R | `0x56b1341  movups [rbp+0x388],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x398 | 16 | 0x56b134f:W 0x56b16d0:R | `0x56b134f  movups [rbp+0x398],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x3a8 | 16 | 0x56b135d:W 0x56b16de:R | `0x56b135d  movups [rbp+0x3A8],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x3b8 | 16 | 0x56b136b:W 0x56b16ec:R | `0x56b136b  movups [rbp+0x3B8],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x3dc | 16 | 0x56b139c:W 0x56b1714:R | `0x56b139c  movups [rbp+0x3DC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x3ec | 16 | 0x56b13a3:W 0x56b171b:R | `0x56b13a3  movups [rbp+0x3EC],xmm1` | pair of qwords (16 bytes); written |
| rbp+0x3fc | 16 | 0x56b13b1:W 0x56b1730:R | `0x56b13b1  movups [rbp+0x3FC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x40c | 16 | 0x56b13bf:W 0x56b173e:R | `0x56b13bf  movups [rbp+0x40C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x41c | 16 | 0x56b13cd:W 0x56b174c:R | `0x56b13cd  movups [rbp+0x41C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x42c | 16 | 0x56b13db:W 0x56b175a:R | `0x56b13db  movups [rbp+0x42C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x43c | 16 | 0x56b13e9:W 0x56b1768:R | `0x56b13e9  movups [rbp+0x43C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x44c | 16 | 0x56b13f7:W 0x56b1776:R | `0x56b13f7  movups [rbp+0x44C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x48c | 1 | 0x56b144c:W 0x56b17d2:R | `0x56b144c  mov [rbp+0x48C],al` | byte-sized state; written |
| rbp+0x490 | 16 | 0x56b1459:W 0x56b17df:R | `0x56b1459  movaps [rbp+0x490],xmm0` | byte-sized state; written |
| rbp+0x4a0 | 1 | 0x56b1435:W 0x56b1460:W 0x56b17c9:R | `0x56b1435  mov byte ptr [rbp+0x4A0],0` | byte-sized state; written |
| rbp+0x4e4 | 1 | 0x56b140d:W 0x56b148b:W 0x56b1799:R | `0x56b140d  mov byte ptr [rbp+0x4E4],0` | byte-sized state; written |
| rbp+0x4e8 | 8 | 0x56b14d7:W 0x56b1865:R | `0x56b14d7  mov [rbp+0x4E8],rax` | qword-sized state; written |
| rbp+0x4f0 | 1 | 0x56b185e:W 0x56b1b94:R 0x56b1be2:W | `0x56b185e  mov byte ptr [rbp+0x4F0],0` | qword-sized state; written |
| rbp+0x500 | 8 | 0x56b1848:W 0x56b1bcc:W | `0x56b1848  mov qword ptr [rbp+0x500],0` | qword-sized state; written |
| rbp+0x508 | 8 | 0x56b1853:W 0x56b1b87:R 0x56b1bd7:W | `0x56b1853  mov qword ptr [rbp+0x508],0xF` | qword-sized state; written |
| rbp+0x510 | 8 | 0x56b1492:W | `0x56b1492  mov qword ptr [rbp+0x510],0` | qword-sized state; written |
| rbp+0x518 | 8 | 0x56b11cb:R 0x56b14e5:W | `0x56b11cb  lea rsi,[rbp+0x518]` | address computed with lea (not dereferenced) |
| rbp+0x550 | 8 | 0x56b14ec:W 0x56b186c:R 0x56b18bb:R +3 | `0x56b14ec  mov [rbp+0x550],rsi` | qword-sized state; written |
| rbp+0x560 | 8 | 0x56b09c3:R 0x56b09f0:R 0x56b0a2d:W +2 | `0x56b09c3  lea rax,[rbp+0x560]` | address computed with lea (not dereferenced) |
| rbp+0x568 | 1 | 0x56b0a34:W | `0x56b0a34  mov [rbp+0x568],rsi` | byte-sized state; written |
| rbp+0x598 | 8 | 0x56b0a3b:W 0x56b0ab8:R 0x56b0ae5:R | `0x56b0a3b  mov [rbp+0x598],rcx` | qword-sized state; written |
| rbp+0x5a0 | 8 | 0x56b0b86:R 0x56b0bb9:R 0x56b0bd7:W +4 | `0x56b0b86  lea rax,[rbp+0x5A0]` | address computed with lea (not dereferenced) |
| rbp+0x5a8 | 1 | 0x56b0d19:W | `0x56b0d19  mov [rbp+0x5A8],rcx` | byte-sized state; written |
| rbp+0x5b0 | 8 | 0x56b0d20:W 0x56b1268:R | `0x56b0d20  mov [rbp+0x5B0],rax` | qword-sized state; written |
| rbp+0x5d0 | 1 | 0x56b0d3a:W 0x56b1290:R | `0x56b0d3a  mov byte ptr [rbp+0x5D0],1` | byte-sized state; written |
| rbp+0x5d8 | 16 | 0x56b0d48:W 0x56b12c2:R | `0x56b0d48  movups [rbp+0x5D8],xmm7` | pair of qwords (16 bytes); written |
| rbp+0x5e8 | 16 | 0x56b0df3:W 0x56b12c9:R 0x56b12d7:W +1 | `0x56b0df3  mov [rbp+0x5E8],rsi` | pair of qwords (16 bytes); written |
| rbp+0x5f8 | 8 | 0x56b0e0c:W 0x56b12b0:R 0x56b12b7:W | `0x56b0e0c  mov [rbp+0x5F8],rdi` | qword-sized state; written |
| rbp+0x600 | 1 | 0x56b0d41:W 0x56b0e48:W 0x56b1297:R +1 | `0x56b0d41  mov byte ptr [rbp+0x600],0` | byte-sized state; written |
| rbp+0x608 | 8 | 0x56b0e4f:W 0x56b100f:R | `0x56b0e4f  mov [rbp+0x608],rax` | qword-sized state; written |
| rbp+0x610 | 1 | 0x56b1019:W | `0x56b1019  mov [rbp+0x610],rax` | byte-sized state; written |
| rbp+0x618 | 16 | 0x56b0e5e:W 0x56b1302:R | `0x56b0e5e  movups [rbp+0x618],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x628 | 16 | 0x56b0e6d:W 0x56b1309:R | `0x56b0e6d  movups [rbp+0x628],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x638 | 16 | 0x56b0e7c:W 0x56b1310:R | `0x56b0e7c  movups [rbp+0x638],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x648 | 16 | 0x56b0e8b:W 0x56b1317:R | `0x56b0e8b  movups [rbp+0x648],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x658 | 16 | 0x56b0e9a:W 0x56b133a:R | `0x56b0e9a  movups [rbp+0x658],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x668 | 16 | 0x56b0ea9:W 0x56b1348:R | `0x56b0ea9  movups [rbp+0x668],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x678 | 16 | 0x56b0eb8:W 0x56b1356:R | `0x56b0eb8  movups [rbp+0x678],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x688 | 16 | 0x56b0ec7:W 0x56b1364:R | `0x56b0ec7  movups [rbp+0x688],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x6ac | 16 | 0x56b0ef2:W 0x56b138e:R | `0x56b0ef2  movups [rbp+0x6AC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x6bc | 16 | 0x56b0f01:W 0x56b1395:R | `0x56b0f01  movups [rbp+0x6BC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x6cc | 16 | 0x56b0f10:W 0x56b13aa:R | `0x56b0f10  movups [rbp+0x6CC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x6dc | 16 | 0x56b0f1f:W 0x56b13b8:R | `0x56b0f1f  movups [rbp+0x6DC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x6ec | 16 | 0x56b0f2e:W 0x56b13c6:R | `0x56b0f2e  movups [rbp+0x6EC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x6fc | 16 | 0x56b0f3d:W 0x56b13d4:R | `0x56b0f3d  movups [rbp+0x6FC],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x70c | 16 | 0x56b0f4c:W 0x56b13e2:R | `0x56b0f4c  movups [rbp+0x70C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x71c | 16 | 0x56b0f5b:W 0x56b13f0:R | `0x56b0f5b  movups [rbp+0x71C],xmm0` | pair of qwords (16 bytes); written |
| rbp+0x75c | 1 | 0x56b0fc6:W 0x56b1445:R | `0x56b0fc6  mov [rbp+0x75C],al` | byte-sized state; written |
| rbp+0x760 | 16 | 0x56b0fd0:W 0x56b1452:R | `0x56b0fd0  movaps [rbp+0x760],xmm0` | byte-sized state; written |
| rbp+0x770 | 1 | 0x56b0fa7:W 0x56b0fd7:W 0x56b143c:R | `0x56b0fa7  mov byte ptr [rbp+0x770],0` | byte-sized state; written |
| rbp+0x7b4 | 1 | 0x56b0f74:W 0x56b1008:W 0x56b1414:R | `0x56b0f74  mov byte ptr [rbp+0x7B4],0` | byte-sized state; written |
| rbp+0x7b8 | 8 | 0x56b099c:R 0x56b0a68:R 0x56b0aef:R +4 | `0x56b099c  lea r15,[rbp+0x7B8]` | address computed with lea (not dereferenced) |
| rbp+0x7c0 | 8 | 0x56b1064:R 0x56b1087:R 0x56b149d:R +3 | `0x56b1064  lea rcx,[rbp+0x7C0]` | address computed with lea (not dereferenced) |
| rbp+0x7d0 | 8 | 0x56b1080:W 0x56b14b3:W 0x56b1d0d:W | `0x56b1080  mov [rbp+0x7D0],rsi` | qword-sized state; written |
| rbp+0x7d8 | 8 | 0x56b1029:W 0x56b14be:W 0x56b1cc8:R +1 | `0x56b1029  mov qword ptr [rbp+0x7D8],0xF` | qword-sized state; written |
| rbp+0x7e0 | 8 | 0x56b1034:W | `0x56b1034  mov qword ptr [rbp+0x7E0],0` | qword-sized state; written |
| rbp+0x7f0 | 8 | 0x56b0c4f:R 0x56b10a1:R | `0x56b0c4f  lea rcx,[rbp+0x7F0]` | address computed with lea (not dereferenced) |
| rbp+0x7f8 | 8 | 0x56b104e:R 0x56b1057:R 0x56b1d91:R | `0x56b104e  lea r9,[rbp+0x7F8]` | address of indirect call target, vtable slot 2 |
| rbp+0x808 | 8 | 0x56b103f:R | `0x56b103f  mov rsi,[rbp+0x808]` | indirect call target through vtable slot 0, 4; read |
| rbp+0x810 | 8 | 0x56b1046:R 0x56b1d80:R | `0x56b1046  cmp qword ptr [rbp+0x810],0x10` | qword-sized state; read |
| rbp+0x820 | 16 | 0x56b10e9:W 0x56b10fc:R 0x56b118b:W +3 | `0x56b10e9  movaps [rbp+0x820],xmm6` | qword-sized state; written |
| rbp+0x828 | 1 | 0x56b1599:W 0x56b191d:W | `0x56b1599  mov [rbp+0x828],rcx` | byte-sized state; written |
| rbp+0x830 | 16 | 0x56b1192:W 0x56b121a:R 0x56b15c0:W | `0x56b1192  mov [rbp+0x830],rsi` | pair of qwords (16 bytes); written |
| rbp+0x840 | 8 | 0x56b15c7:W 0x56b1912:W | `0x56b15c7  mov [rbp+0x840],rdx` | qword-sized state; written |
| rbp+0x848 | 8 | 0x56b158e:W | `0x56b158e  mov qword ptr [rbp+0x848],0` | qword-sized state; written |
| rbp+0x850 | 8 | 0x56b156b:R 0x56b18f0:R | `0x56b156b  lea r10,[rbp+0x850]` | address computed with lea (not dereferenced) |
| rbp+0x880 | 8 | 0x56b14f3:R 0x56b1503:R | `0x56b14f3  lea rcx,[rbp+0x880]` | address computed with lea (not dereferenced) |
| rbp+0x888 | 8 | 0x56b150a:R 0x56b1523:W 0x56b1b25:R | `0x56b150a  mov rcx,[rbp+0x888]` | qword-sized state; read |
| rbp+0x890 | 16 | 0x56b15a0:R 0x56b15a7:R | `0x56b15a0  movups xmm0,[rbp+0x890]` | pair of qwords (16 bytes); read |
| rbp+0x8a0 | 8 | 0x56b1511:R 0x56b1518:W 0x56b1b18:R | `0x56b1511  mov rdx,[rbp+0x8A0]` | qword-sized state; read |
| rbp+0x8b0 | 8 | 0x56b0c65:W 0x56b1a81:R | `0x56b0c65  mov [rbp+0x8B0],rdi` | indirect call target through vtable slot 4; written |
| rbp+0x8b8 | 8 | 0x56b0974:W 0x56b1948:R | `0x56b0974  mov [rbp+0x8B8],rcx` | qword-sized state; written |
| rbp+0x8c0 | 1 | 0x56b0c48:W 0x56b0d75:R | `0x56b0c48  mov [rbp+0x8C0],rcx` | byte-sized state; written |
| rbp+0x8c8 | 8 | 0x56b0c1b:W 0x56b0d82:R | `0x56b0c1b  mov [rbp+0x8C8],rax` | qword-sized state; written |
| rbp+0x8d0 | 8 | 0x56b0995:W 0x56b0f8f:R | `0x56b0995  mov [rbp+0x8D0],rax` | qword-sized state; written |
| rbp+0x8d8 | 8 | 0x56b09bc:W 0x56b0fde:R | `0x56b09bc  mov [rbp+0x8D8],rax` | qword-sized state; written |
| rbp+0x8e0 | 1 | 0x56b098a:W 0x56b09f7:R | `0x56b098a  mov [rbp+0x8E0],rax` | byte-sized state; written |
| rbp+0x8e8 | 8 | 0x56b09a7:W 0x56b0c56:R | `0x56b09a7  mov [rbp+0x8E8],r9` | qword-sized state; written |
| rbp+0x8f0 | 16 | 0x56b1228:W 0x56b1253:W 0x56b1c90:R | `0x56b1228  movaps [rbp+0x8F0],xmm0` | qword-sized state; written |
| rbp+0x900 | 16 | 0x56b1221:W 0x56b123d:W | `0x56b1221  movaps [rbp+0x900],xmm1` | qword-sized state; written |
| rbp+0x908 | 8 | 0x56b1248:W 0x56b1c83:R | `0x56b1248  mov qword ptr [rbp+0x908],0xF` | qword-sized state; written |
| rbp+0x910 | 16 | 0x56b10c3:W 0x56b11db:R 0x56b153c:W | `0x56b10c3  movaps [rbp+0x910],xmm6` | qword-sized state; written |
| rbp+0x918 | 8 | 0x56b1535:W 0x56b1559:W 0x56b1ae0:R | `0x56b1535  mov [rbp+0x918],rcx` | qword-sized state; written |
| rbp+0x920 | 8 | 0x56b10ca:W 0x56b15b9:W | `0x56b10ca  mov qword ptr [rbp+0x920],0` | qword-sized state; written |
| rbp+0x928 | 8 | 0x56b10d5:W 0x56b11b2:R 0x56b1543:W | `0x56b10d5  mov qword ptr [rbp+0x928],0xF` | qword-sized state; written |
| rbp+0x930 | 8 | 0x56b154e:W 0x56b1ad3:R | `0x56b154e  mov qword ptr [rbp+0x930],0xF` | qword-sized state; written |
| rbp+0x938 | 8 | 0x56b152a:W | `0x56b152a  mov qword ptr [rbp+0x938],0` | qword-sized state; written |
| rbp+0x940 | 8 | 0x56b0c8b:R 0x56b0cf6:W 0x56b0e2c:R | `0x56b0c8b  mov rbx,[rbp+0x940]` | qword-sized state; read |
| rbp+0x948 | 8 | 0x56b0c6c:W 0x56b0e16:R 0x56b1c25:R | `0x56b0c6c  mov [rbp+0x948],rsi` | indirect call target through vtable slot 0, 4; written |
| rbp+0x950 | 8 | 0x56b0c2c:W 0x56b0d96:R 0x56b0e01:R | `0x56b0c2c  mov [rbp+0x950],rax` | qword-sized state; written |
| rbp+0x958 | 8 | 0x56b09b1:W 0x56b0a1b:R 0x56b0b50:R +3 | `0x56b09b1  mov [rbp+0x958],rdx` | indirect call target through vtable slot 0, 1, 2, 4, 335; written |
| rbp+0x964 | 4 | 0x56b09ca:W 0x56b09e9:R 0x56b0b3d:R +1 | `0x56b09ca  mov [rbp+0x964],r8d` | dword-sized state; written |
| rbp+0x968 | 8 | 0x56b0969:W | `0x56b0969  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE` | qword-sized state; written |
| rbp+0x970 | 16 | 0x56b0962:W 0x56b1dc7:R | `0x56b0962  movaps [rbp+0x970],xmm6` | byte-sized state; written |
| rbp+0x980 | 16 | 0x56b095b:W 0x56b1dce:R | `0x56b095b  movaps [rbp+0x980],xmm7` | byte-sized state; written |
| rbp+0xa00 | 8 | 0x56b097b:R 0x56b0a6f:R 0x56b0af6:R +2 | `0x56b097b  mov r12,[rbp+0xA00]` | indirect call target through vtable slot 0, 2, 3; read |
| rbp+0xa08 | 1 | 0x56b0a0b:R | `0x56b0a0b  cmp byte ptr [rbp+0xA08],0` | byte-sized state; read |
| rbp+0xa10 | 8 | 0x56b1576:R | `0x56b1576  mov r9,[rbp+0xA10]` | indirect call target through vtable slot 2; read |
| rbp+0xa18 | 8 | 0x56b1560:R | `0x56b1560  mov r8,[rbp+0xA18]` | qword-sized state; read |

### `rbx` (callee-saved)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rbx+0x0 | 8 | 0x56b0a80:R | `0x56b0a80  mov rbx,[rbx]` | indirect call target through vtable slot 2, 3; read |
| rbx+0x10 | 8 | 0x56b0a8c:R | `0x56b0a8c  mov r15,[rbx+0x10]` | qword-sized state; read |
| rbx+0x18 | 8 | 0x56b0a90:R | `0x56b0a90  mov r12,[rbx+0x18]` | indirect call target through vtable slot 0, 2, 3; read |
| rbx+0x28 | 8 | 0x56b0a99:R | `0x56b0a99  lea r13,[rbx+0x28]` | address computed with lea (not dereferenced) |

### `rdi` (live pointer)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rdi+0x0 | 16 | 0x56b0d0c:RW 0x56b0d89:R 0x56b0daf:R +8 | `0x56b0d0c  nop [rax]` | indirect call target through vtable slot 0, 4; read and written |
| rdi+0x10 | 16 | 0x56b0f99:R 0x56b0fe8:R 0x56b14a7:R +1 | `0x56b0f99  movups xmm1,[rax+0x10]` | pair of qwords (16 bytes); read |
| rdi+0x20 | 16 | 0x56b0fec:R 0x56b18d0:R 0x56b193c:W +2 | `0x56b0fec  movups xmm2,[rax+0x20]` | pair of qwords (16 bytes); read |
| rdi+0x5c | 1 | 0x56b0fb5:R | `0x56b0fb5  cmp byte ptr [rax+0x5C],1` | byte-sized state; read |
| rdi+0xa0 | 1 | 0x56b0f82:R | `0x56b0f82  cmp byte ptr [rax+0xA0],1` | byte-sized state; read |
| rdi+0xa10 | 8 | 0x56b0a42:R | `0x56b0a42  mov rbx,[rdi+0xA10]` | indirect call target through vtable slot 0, 2, 3; read |

### `rsi` (live pointer)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rsi+0x0 | 16 | 0x56b0edf:R 0x56b1129:R 0x56b1567:R +5 | `0x56b0edf  movups xmm0,[rcx]` | pair of qwords (16 bytes); read |
| rsi+0x10 | 4 | 0x56b0ed5:R 0x56b1940:R | `0x56b0ed5  mov eax,[rcx+0x10]` | pair of qwords (16 bytes); read |
| rsi+0x20 | 8 | 0x56b1938:R | `0x56b1938  mov rax,[rcx+0x20]` | qword-sized state; read |
| rsi+0x48 | 1 | 0x56b0fc2:R | `0x56b0fc2  movzx eax,byte ptr [rcx+0x48]` | byte-sized state; read |
| rsi+0x4c | 16 | 0x56b0fcc:R | `0x56b0fcc  movups xmm0,[rcx+0x4C]` | pair of qwords (16 bytes); read |

### `rsp` (caller frame)

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| rsp+0x20 | 8 | 0x56b0b8d:W 0x56b0bc0:W 0x56b0bfa:W +1 | `0x56b0b8d  mov [rsp+0x20],rax` | qword-sized state; written |
| rsp+0x80 | 8 | 0x56b0953:R | `0x56b0953  lea rbp,[rsp+0x80]` | address computed with lea (not dereferenced) |

## UNRESOLVED CALL

none

CLOSES? YES
