
## Chunk state - chunk 18/54, range [0x560a783, 0x560bf32) [V]

Live GPR state at chunk entry is passed by reference in
`native::passes::ChunkState_55f1450_c17` (declared in
src/client/features/render/native/passes/sub_55f1450_c17.h), one `uintptr_t`
field per live register; all memory is addressed through the rbp frame base
(rbp = rsp + 0x80, dynamic frame 0x3398 bytes; prologue 0x55f1450..0x55f14cd):

| Field | Offset | Meaning |
| rbx | +0x00 | live callee-saved register |
| rbp | +0x08 | frame base |
| rdi | +0x10 | live register |
| rsi | +0x18 | live register |
| r12 | +0x20 | live callee-saved register |
| r13 | +0x28 | live callee-saved register |
| r14 | +0x30 | live callee-saved register |
| r15 | +0x38 | live callee-saved register |
| rax | +0x40 | scratch / return value |
| rcx | +0x48 | scratch / first argument |
| rdx | +0x50 | scratch / second argument |
| r8 | +0x58 | scratch / third argument |
| r9 | +0x60 | scratch / fourth argument |
| r10 | +0x68 | scratch register |

`static_assert(sizeof(ChunkState_55f1450_c17) == 0x70)` plus field-offset
asserts (`rbx == 0x00`, `r10 == 0x68`) are in the header. The step function is
`static inline void sub_55f1450_chunk_c17(ChunkState_55f1450_c17& s)`: it copies
the register file into locals at entry and writes them back at exit, so the
out-of-chunk gotos land on the labels L_0x563E938, L_0x563BF63, L_0x563BFDA,
L_0x563C474, L_0x563C4EB, L_0x563C67F, L_0x563C6F6, L_0x563C051, L_0x563C0B8,
L_0x5635045, L_0x5635103, L_0x5609CA0, L_0x56096F0, L_0x5609704, L_0x5609642,
L_0x560A1C4, L_0x560A1F7 (defined at the end of the step function; control resumes in
sibling chunks).

## Reversed source (complete) - chunk 18/54 [V]

Every instruction in [0x560a783, 0x560bf32) lies inside a cited range
`// 0xA..0xB` next to the C++ statement it becomes, in
src/client/features/render/native/passes/sub_55f1450_c17.cpp; every `call`
is quoted verbatim below (and as plain `0xRVA  call ...` lines inside an
`#if 0` block in the source, verified by verify_oc). First instruction of the
range: `0x560a783  lea rdx,[rbp+0x2C10]`. Last instruction:
`0x560bf27  mov qword ptr [rbp+0x2108],0` (range end 0x560bf32 is exclusive).

- // 0x560a783..0x560a8a2: XMM copies [rbp+0x2C10+0x78]->[rbp+0x2828], [rbp+0x2C98..0x2D08]->[rbp+0x2838..0x28A8],
  dword [rdx+0x118]->[rcx+0x40], XMM [rdx+0x108]->[rcx+0x30], [rbp+0x2D2C..0x2D9C]->[rbp+0x28CC..0x293C],
  XMM [rdx+0x19C]->[rcx+0xC4], clear [rbp+0x29D4].
- // 0x560a8a5..0x560a9cd: rdx = [rbp+0x2C08]; [rbp+0x2C08] = 0; [rbp+0x2C0C] = 0;
  rcx = [rbp+0x3240]; r8 = [rbp+0x31F0]; call 0xE935700(rcx, rdx).
  Loop: rdx = [rbp+0x3210]; call qword ptr [0xF99FFA0] (slot call).
- // 0x560a9d4..0x560aacd: fill struct at [rbp+0x24E8] from frame slots; call 0x56C4CA0.
- // 0x560aad0..0x560ae67: loop over linked list at [rbp+0x31F0], per-node:
  call 0xE935700 (x11), call 0x655CEA0 (x2), string build via 0x9BC830 (x2),
  struct init for sub_9D6D0 ("Shadow Cascades"), refcount release via [0xF99FFA0].
- // 0x560ae6a..0x560aea9: padding, cold path: jmp 0x5609CA0 (sibling), jmp 0x560A1C4 (sibling), jmp 0x560A1F7 (sibling).
- // 0x560aeb0..0x560aef5: stack cookie check (compare [gs:0x58] limits), abort at 0x563E938.
- // 0x560af00..0x560af32: rdx = [rbp+0x2E38]; call qword ptr [0xF99FFA0] (x2).
- // 0x560af37..0x560af67: [rbp+0x2F10] = 0xF; [rbp+0x2F18] = 0; rax = [rbp+0x2EF0];
  [rbp+0x2EF8] = 0; call 0x56685C0.
- // 0x560af6c..0x560af9c: refcount dec [rsi+8] + [0xF99FFA0] dtor (x2), jmp 0x56096F0 (sibling),
  jne 0x5609704 (sibling), jmp 0x5609642 (sibling), je 0x56096F0 (sibling).
- // 0x560afa1..0x560afc3: call 0xE935700; rbx += 0x170; if (rbx == 0x170) goto L_0x560B0DA.
  Build string object at [rbp+0x27A0] ("Blit"), call qword ptr [0xF99FFA0],
  if (rax==0) goto L_0x560B0CA; call 0x56685C0; inner loop with refcount dec.
  L_0x560B0CA: call 0x9BC830; jmp L_0x560B022.
- // 0x560B0DA..0x560B1C2: shader setup: load constants from [rbp+0x1FE0] (xmm0/xmm1 movsd/movss);
  fill struct at [rbp+0x11D0..0x11E8]; call 0xBB7AE70 (shader setup sub_bb7ae70).
- // 0x560B1C8..0x560B2C0: eight __chkstk stack probes (compare req against TLS limit),
  each aborting at 0x563BF63/0x563BFDA/0x563C474/0x563C4EB/0x563C67F/0x563C6F6/0x563C051/0x563C0B8.
  Allocate WaterDepthBufferBlit (0x567C8B0, 0x56C73F0), fill [rbp+0x2100..0x26F0]
  with global pointers (0x129C9C38, 0x129C9C48, 0x129C9C58), constants 0x3F800000 (1.0f),
  and data_0xEFD3400 (double).
- // 0x560B2C7..0x560B3CF: copy struct to [rbp+0x24E8]; clear [rbp+0x23C0/0x23D0] with xmm15_zero();
  vcall object [0x1233E1A8] slot 1; call qword ptr [0xF99FFA0] (0x20 bytes);
  if (rax==0) abort at 0x5635045; fill string "Blit" at [rsi]; call 0x9D6D0 (sub_9d6d0).
- // 0x560B3D0..0x560B46A: movabs constants ("Copy" string 0x3B60C925C8628E7A);
  copy XMM from [rbp+0x2650/0x2660] to [rbp+0x2C00/0x2C10]; rdx/rcx-relative stores.
- // 0x560B471..0x560B5CC: fill [rbp+0x27A0..0x28B0] with 1.0f and zero via xmm15_zero();
  data_0xEFD3400 at [rbp+0x27DC/0x2870]; call 0x56C73F0 (alloc WaterDepthBufferBlit).
- // 0x560B5CD..0x560B657: string destructor inline for [rbp+0x2F08/0x23D8] (capacity >=0x10 path,
  call 0xE935700; small-string path inlined).
- // 0x560B65E..0x560B6C3: type check [rax+0x258] == 0x12 || 4; if false goto L_0x560BAC2;
  setup struct at [rbp+0x2440]; call 0x5698290 (sub_5698290).
- // 0x560B6C4..0x560B79C: globals [0x129C9628], flag [rbp+0x16F0]; two __chkstk probes (0x129C9C60/0x129C9C78);
  call 0x567C8B0 (alloc).
- // 0x560B79D..0x560B921: __chkstk probe [0x129C9C58]; vcall [0x1233E1A8] slot 1; call qword ptr [0xF99FFA0];
  if (rax==0) abort at 0x5635103; fill string "Copy" + "Blit"; refcount inc/dec with [0xF99FFA0] dtor.
- // 0x560B921..0x560B9C4: word stores from [rbp+0x2784/0x2786] to [rbp+0x2650/0x23C0];
  stack args for call 0x5668D90 (sub_5668D90).
- // 0x560B9CA..0x560BA01: refcount dec [rbp+0x26D8] + [0xF99FFA0] dtor (x2).
- // 0x560BA08..0x560BA46: string destructor for [rbp+0x27C0] (cap >=0x10 -> call 0xE935700).
- // 0x560BA4D..0x560BA8B: string destructor for [rbp+0x2F08] (cap >=0x10 -> call 0xE935700).
- // 0x560BA8B..0x560BAC2: refcount dec [rbp+0x2108] + [0xF99FFA0] dtor (x2).
- // 0x560BAC2..0x560BBC0: depth-write path: if ([rax+0x344]==1) { rdi=[rcx+0xDD8]; xmm6=[rcx+0xEA0];
  refcount inc [rcx+0x330]; store at [rdi]; refcount dec old [rdi+8] + [0xF99FFA0] dtor;
  copy [rbp+0x1AB0+0x10] and XMM to [rdi+0x20]/[rdi+0x10];
  float math: ucomiss, subss, divss, cvttss2si, modulo update [rdi+0x28]/[rdi+0x2C] }.
- // 0x560BBC0..0x560BCC0: __chkstk probes (0x129C9C88, 0x129C9C98); call 0xBC5DAF0 (sub_bc5daf0);
  float setup for sub_567B570; call 0x567B570.
- // 0x560BCC1..0x560BD0D: L_0x560BCC1 (from BAC2 jne): zero [rbp+0x1EAC..0x1EB4];
  setup struct [rbp+0x1EA0]; call 0x5698290 (sub_5698290).
- // 0x560BD13..0x560BDB1: __chkstk probes (0x129C9628, 0x129C9CB0, 0x129C9CC0, 0x129C9CB8);
  vcall [0x129C9628] slot 1; call 0x567C8B0 (alloc).
- // 0x560BDB7..0x560BEA6: __chkstk probe [0x129C9CC0]; movabs "DepthBlit" (0x6675426874706544);
  movabs "Copyref" (0x79706F4372656666); string setup; call 0x9D6D0 (sub_9d6d0).
- // 0x560BEAC..0x560BF32: refcount inc [rax+8]; copy XMM to [rbp+0x2100];
  refcount dec [rbp+0x2108] + [0xF99FFA0] dtor (x2); final stores [rbp+0x2100/0x2108].

Verbatim call log for [0x560a783, 0x560bf32) (57 calls, verified against the exe):

```
0x560a9ce  call qword ptr [0xF99FFA0]
0x560a9fb  call qword ptr [0xF99FFA0]
0x560aac1  call 0x56c4ca0
0x560ab07  call 0xe935700
0x560ab49  call qword ptr [0xF99FFA0]
0x560ab9a  call 0xe935700
0x560abea  call 0x655cea0
0x560ac2f  call 0xe935700
0x560ac91  call 0xe935700
0x560acd6  call 0xe935700
0x560acfb  call qword ptr [0xF99FFA0]
0x560ad4c  call 0xe935700
0x560ad9d  call 0x655cea0
0x560ade2  call 0xe935700
0x560ae44  call 0xe935700
0x560ae89  call 0xe935700
0x560aeea  call 0x9bc830
0x560aef9  call 0x9bc830
0x560af54  call 0xe935700
0x560af96  call qword ptr [0xF99FFA0]
0x560afb0  call 0xe935700
0x560b00f  call qword ptr [0xF99FFA0]
0x560b077  call 0x56685c0
0x560b0cf  call 0x9bc830
0x560b1c2  call 0xbb7ae70
0x560b34a  call qword ptr [0xF99FFA0]
0x560b3ca  call 0x9d6d0
0x560b5c7  call 0x56c73f0
0x560b60d  call 0xe935700
0x560b652  call 0xe935700
0x560b6be  call 0x5698290
0x560b797  call 0x567c8b0
0x560b812  call qword ptr [0xF99FFA0]
0x560b8ee  call qword ptr [0xF99FFA0]
0x560b904  call qword ptr [0xF99FFA0]
0x560b9c4  call 0x5668d90
0x560b9e5  call qword ptr [0xF99FFA0]
0x560b9fb  call qword ptr [0xF99FFA0]
0x560ba41  call 0xe935700
0x560ba86  call 0xe935700
0x560baa6  call qword ptr [0xF99FFA0]
0x560babc  call qword ptr [0xF99FFA0]
0x560bb30  call qword ptr [0xF99FFA0]
0x560bb46  call qword ptr [0xF99FFA0]
0x560bc0b  call 0xbc5daf0
0x560bcbb  call 0x567b570
0x560bd0d  call 0x5698290
0x560bdb1  call 0x567c8b0
0x560bea6  call 0x9d6d0
0x560beff  call qword ptr [0xF99FFA0]
0x560bf15  call qword ptr [0xF99FFA0]
```

All 57 targets resolve: boundary::sub_56c4ca0 (x1), sub_e935700 (x11), sub_655cea0 (x2),
sub_9bc830 (x2), sub_56685c0 (x1), sub_bb7ae70 (x1), sub_9d6d0 (x2), sub_56c73f0 (x1),
sub_5698290 (x2), sub_567c8b0 (x2), sub_5668d90 (x1), sub_bc5daf0 (x1), sub_567b570 (x1)
(all lift-set, declared in c17.h); indirect through the compiler guard slot 0xF99FFA0
(pointer read at call time = sub_eea6040 vendor thunk, never called by name, x15).
No unresolved calls.

`python tools/sigs/liftcheck.py --range 0x55f1450 0x560a783 0x560bf32` reports LIFTCHECK OK.