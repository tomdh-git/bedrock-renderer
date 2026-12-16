# Dossier: sub_bcbb090 (0xbcbb090)

## Summary
Function `sub_bcbb090` (PostFX debug texture-2D uniform setup, twin of `sub_bcbb900`), range `[0xbcbb090, 0xbcbb77b)`, size `0x6eb`, Minecraft Windows 1.26.62.01. Region bgfx, milestone D0, "VV frame-graph builder". 5 callees in the lift set, 4 outside (boundary). Lifted source lives in `src/client/features/render/native/bgfx/sub_bcbb090.cpp` / `.h`.

## Signature (x64 Microsoft ABI)
`void sub_bcbb090(void* a1 /*rcx*/, void* a2 /*rdx*/, void* a3 /*r8*/, void* a4 /*r9*/, void* a5 /*[rbp+0x140]*/, std::int32_t a6 /*[rbp+0x148]*/, void* a7 /*[rbp+0x150]*/, void* a8 /*[rbp+0x158]*/, void* a9 /*[rbp+0x160]*/, void* a10 /*[rbp+0x168]*/, void* a11 /*[rbp+0x170]*/)`

Return: `void` (epilogue at `0xbcbb4c0` returns no prepared value). Facts from the prologue arg copies and stack reads. The prologue is 7 pushes plus `sub rsp,0x160`, then `lea rbp,[rsp+0x80]`, so the first stack argument (entry `rsp+0x28`) is `[rbp+0x140]`; `[rbp+0x138]` is shadow space and is not read.

## Register / argument map
- `rcx=a1` -> `rdi` (self, passed to sub_bcbade0 as rcx; also stored at block+0x78 is a2, not a1)
- `rdx=a2` -> `r14` (its pointee is read and it is stored at block+0x78)
- `r8=a3` -> `rsi` (passed to sub_bcbade0 as rdx)
- `r9=a4` -> `rbx` (first argument of sub_567c8b0)
- `[rbp+0x140]=a5` (sub_567c8b0 r9)
- `[rbp+0x148]=a6` (dword, converted to float by `cvtsi2ss` at `0xbcbb239`)
- `[rbp+0x150]=a7` (sub_bcbade0 r8)
- `[rbp+0x158]=a8` (sub_bcbade0 stack argument 5)
- `[rbp+0x160]=a9` (sub_bcbade0 stack argument 7)
- `[rbp+0x168]=a10` (sub_bcbade0 stack argument 8)
- `[rbp+0x170]=a11` (pointer; the qword it points to is copied into the value buffer)

## Reversed source (complete)
The C++ in `src/client/features/render/native/bgfx/sub_bcbb090.cpp` implements each instruction block in `[0xbcbb090, 0xbcbb77b)`; every block is cited with its address range `// 0xA..0xB`, and every `call` is quoted verbatim at the end of this section and in the source's `#if 0` log.

// 0xbcbb090..0xbcbb0c4
Prologue: `push rbp,r15,r14,r12,rsi,rdi,rbx`; `sub rsp,0x160`; `lea rbp,[rsp+0x80]`; `movaps [rbp+0xD0],xmm6`; `mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE` (sentinel). Arg copies: `mov rbx,r9` (a4), `mov rsi,r8` (a3), `mov r14,rdx` (a2), `mov rdi,rcx` (a1).

// 0xbcbb0c7..0xbcbb0e6
PostFX cookie check: `mov eax,[0x12AE2708]`; `mov ecx,[0x128767C8]` (TLS index); `mov rdx,gs:[0x58]`; `mov rcx,[rdx+rcx*8]`; `cmp eax,[rcx+4]` (signed int32); `jg 0xBCBB4C1`.

// 0xbcbb0ec..0xbcbb136
`loc_bcbb0ec`: `xorps xmm6,xmm6`; `movaps [rbp-0x40],xmm6` (zero 16 bytes); `lea rax,[0xF53192B]` ("PostFX.Debug.Texture2D.uint"); `[rbp+0x90]=rax`; `[rbp+0x98]=0x1B`; `lea r15,[rbp-0x40]`; `[rsp+0x28]=r15`; `lea r12,[rbp+0x90]`; `[rsp+0x20]=r12`; `lea r8,[0x12AE26F8]`; `lea rdx,[rbp+0x70]`; `mov rcx,rbx`; call `sub_567c8b0(a4, &[rbp+0x70], image+0x12AE26F8, a5, &[rbp+0x90], &[rbp-0x40], 7x nullptr)`. The fourth argument is a5 (`[rbp+0x140]`); a6 is not passed to this callee.

// 0xbcbb13b..0xbcbb1ab
Shared-pointer copy of the lookup result: `mov rax,[rbp+0x70]`; `movaps [rbp+0x90],xmm6` (zeroes both the object and the control-block slots); `mov rcx,[rax+8]`; if nonzero: `lock inc dword ptr [rcx+8]`; `mov rbx,[rbp+0x98]` (zero); `movups xmm0,[rax]`; `movaps [rbp+0x90],xmm0` (16-byte copy); `test rbx,rbx`; `je loc_bcbb1ab`; otherwise release chain. Else (null control block): `mov rax,[rax]`; `mov [rbp+0x90],rax`; `mov qword ptr [rbp+0x98],0`.

// 0xbcbb1ab..0xbcbb1d3
`loc_bcbb1ab`: `mov rax,[rbp+0x90]`; `mov rax,[rax+0x18]`; `mov rax,[rax]`; `mov [rbp-0x40],rax`; `lea rbx,[rbp-0x38]`; `mov r8,[r14]`; `mov rdx,[rax+0x170]`; `mov rcx,rbx`; call `sub_e86b370(&[rbp-0x38], *(inner+0x170), *a2)`. The block at [rbp-0x38] receives the uniform block.

// 0xbcbb1d4..0xbcbb20b
`mov [rbp+0x40],r14` (stores a2 at block+0x78, the slot overlapping [rbp+0x40]); `mov r14,[rbp+0x98]`; `test r14,r14`; if nonzero: `lock dec dword ptr [r14+8]`; if zero: `mov rax,[r14]`; `mov rax,[rax]`; call virtual slot 0; `lock dec dword ptr [r14+0xC]`; if zero: `mov rax,[r14]`; `mov rax,[rax+8]`; call virtual slot 1. The second decrement is inside the first `if`.

// 0xbcbb211..0xbcbb236
DebugMode cookie check: `mov eax,[0x12AE2718]`; TLS compare as above; `jg 0xBCBB51A`.

// 0xbcbb236..0xbcbb2d7
`loc_bcbb236`: `xorps xmm0,xmm0`; `cvtsi2ss xmm0,dword ptr [rbp+0x148]` (a6); `shufps xmm0,xmm0,0` (broadcast); `movaps [rbp+0x90],xmm0`; `[rbp+0x80]=1`; `[rbp+0x88]=r12` (&[rbp+0x90]); `mov rax,[rbp-8]` (block+0x30, slot table base); `movzx r8d,word ptr [rbp+2]` (block+0x3A, uint16 count); `edx=r8d<<4`; `rcx=rax`; when the count is nonzero, scan 16-byte slots comparing `[slot_node+0x28]` with the qword at `[0x12AE2710]`; on a hit compute the slot index, store it at `[rbp+0xC4]` and set byte `[rbp+0xC6]=1`, then call `sub_5679db0(block, &index, &span)`. On no hit or count 0 skip the call.

// 0xbcbb2d7..0xbcbb2f6
ClipPlanes cookie check: `mov eax,[0x12AE2728]`; TLS compare as above; `jg 0xBCBB58C`.

// 0xbcbb2fc..0xbcbb397
`loc_bcbb2fc`: `mov rax,[rbp+0x170]` (a11); `movsd xmm0,[rax]`; `movups [rbp+0x90],xmm0` (double, high half zero); `[rbp+0x80]=1`; `[rbp+0x88]=r12`; same slot-table scan comparing with the qword at `[0x12AE2720]`; on a hit store the index, set the flag byte, call `sub_5679db0(block, &index, &span)`.

// 0xbcbb397..0xbcbb429
`loc_bcbb397`: `mov rax,[rbp+0x168]` (a10); `mov rcx,[rbp+0x160]` (a9); `mov rdx,[rbp+0x158]` (a8); `mov r8,[rbp+0x150]` (a7); `[rbp+0xA0]=0`; `[rbp+0xB0]=0xF`; `[rbp+0xB8]=0`; `[rbp+0xA8]=9`; `[rbp+0x98]=0x696C426775626544` (bytes "DebugBil"); `byte [rbp+0xA0]=0x74` ("t"); `[rbp+0x90]=0xA82B002CF6873267` (hash); `[rsp+0x38]=a10`; `[rsp+0x30]=a9`; `[rsp+0x28]=r15` (&[rbp-0x40]); `[rsp+0x20]=a8`; `lea r9,[rbp+0x90]`; `mov rcx,rdi` (a1); `mov rdx,rsi` (a3); call `sub_bcbade0(a1, a3, a7, &key, a8, &[rbp-0x40], a9, a10)`. The key is `{hash@+0x00, string buffer@+0x08, size@+0x18=9, capacity@+0x20=0xF, tail@+0x28=0}`.

// 0xbcbb42e..0xbcbb474
`mov rax,[rbp+0xB0]` (capacity); `cmp rax,0x10`; `jb loc_bcbb474`; `mov rcx,[rbp+0x98]` (data pointer); `lea rdx,[rax+1]`; `cmp rdx,0x1000`; if below: call `sub_e935700(p, size+1)`; else `mov r8,[rcx-8]` (header); `add rcx,-8`; `sub rcx,r8`; `cmp rcx,0x20`; if `>= 0x20`: `loc_bcbb605` (zeroes rcx/rdx/r8/r9 and the stack slot, calls the free pointer at `[0xF9A8C78]`, then falls into the zero-length hash finalisation at `0xBCBB61E`); else `rax=size+0x28`; `rdx=rax`; `rcx=r8`; call `sub_e935700(h, size+0x28)`.

// 0xbcbb474..0xbcbb4c0
`loc_bcbb474`: `mov rsi,[rbp+0x78]` (lookup result control block); release chain as at `0xbcbb1d4`; epilogue `movaps xmm6,[rbp+0xD0]`; `add rsp,0x160`; pops; `ret`.

// 0xBCBB4C1..0xBCBB515
Cold PostFX path: `lea rcx,[0x12AE2708]`; call `sub_e938cb0`; `cmp dword ptr [0x12AE2708],0xFFFFFFFF`; `jne loc_bcbb0ec`; `xorps xmm0,xmm0`; `movaps [rbp+0x50],xmm0`; `[rbp+0x60]=image+0xF53192B`; `[rbp+0x68]=0x1B`; `rcx=image+0x12AE26F8`; `rdx=&[rbp+0x60]`; `r8=&[rbp+0x50]`; call `sub_5668ac0`; `lea rcx,[0x12AE2708]`; call `sub_e938d70`; `jmp loc_bcbb0ec`.

// 0xBCBB51A..0xBCBB6E0
Cold DebugMode path: `lea rcx,[0x12AE2718]`; call `sub_e938cb0`; `cmp dword ptr [0x12AE2718],0xFFFFFFFF`; `jne loc_bcbb236`; `lea rdx,[0xF5E4CB1]` ("DebugMode"); `lea r14,[rbp+0x90]`; `rcx=r14`; call `sub_79580`; `rdx=[rbp+0xA0]` (size); if `[rbp+0xA8]` (capacity) `>= 0x10`, `r14=[rbp+0x90]`; FNV-1a over `size` bytes (four-byte unroll plus a tail), basis `0xCBF29CE484222325`, prime `0x100000001B3`; `loc_bcbb6c1`: `[0x12AE2710]=hash`; `rcx=&[rbp+0x90]`; call `sub_73150`; `rcx=&[0x12AE2718]`; call `sub_e938d70`; `jmp loc_bcbb236`. Zero length yields the basis at `0xBCBB61E`.

// 0xBCBB58C..0xBCBB776
Cold ClipPlanes path: `lea rcx,[0x12AE2728]`; call `sub_e938cb0`; `cmp dword ptr [0x12AE2728],0xFFFFFFFF`; `jne loc_bcbb2fc`; `lea rdx,[0xF557E80]` ("ClipPlanes"); `lea r14,[rbp+0x90]`; `rcx=r14`; call `sub_79580`; `r8=[rbp+0xA0]` (size); if `[rbp+0xA8]` (capacity) `>= 0x10`, `r14=[rbp+0x90]`; FNV-1a over the bytes; `[0x12AE2720]=hash`; `rcx=&[rbp+0x90]`; call `sub_73150`; `rcx=&[0x12AE2728]`; call `sub_e938d70`; `jmp loc_bcbb2fc`.

Every call instruction, quoted verbatim:
0xbcbb136  call 0x567C8B0
0xbcbb178  call qword ptr [0xF99FFA0]
0xbcbb18e  call qword ptr [0xF99FFA0]
0xbcbb1ce  call 0xE86B370
0xbcbb1f4  call qword ptr [0xF99FFA0]
0xbcbb20b  call qword ptr [0xF99FFA0]
0xbcbb2d1  call 0x5679DB0
0xbcbb391  call 0x5679DB0
0xbcbb429  call 0xBCBADE0
0xbcbb46f  call 0xE935700
0xbcbb48c  call qword ptr [0xF99FFA0]
0xbcbb4a2  call qword ptr [0xF99FFA0]
0xbcbb4c8  call 0xE938CB0
0xbcbb503  call 0x5668AC0
0xbcbb510  call 0xE938D70
0xbcbb521  call 0xE938CB0
0xbcbb544  call 0x79580
0xbcbb593  call 0xE938CB0
0xbcbb5b6  call 0x79580
0xbcbb618  call qword ptr [0xF9A8C78]
0xbcbb6cf  call 0x73150
0xbcbb6db  call 0xE938D70
0xbcbb765  call 0x73150
0xbcbb771  call 0xE938D70

## Struct fields touched
The uniform block at `[rbp-0x38]` is opaque; only `block+0x30` (slot table base) and `block+0x3A` (uint16 slot count) are read after `sub_e86b370`, and `block+0x78` receives a2. The shared-pointer control block is read/written at +8 and +0xC by the lock inc/dec release chain; its first qword is the vtable pointer. The descriptor name object at `[rbp+0x90]` is `Bcbb090NameKey` (hash at +0x00, 16-byte inline buffer at +0x08, size at +0x18, capacity at +0x20, tail at +0x28). The slow-path string object at `[rbp+0x90]` is `Bcbb090StrObj` (buffer at +0x00, size at +0x10, capacity at +0x18). The slot index record at `[rbp+0xC4]` is `Bcbb090IdxRec` (uint16 index, byte dirty at +0x02). All layouts are asserted with `static_assert` in `sub_bcbb090.h`.

## Callees
IN SET (lifted, called through the native symbol): `sub_567c8b0` (0x567c8b0), `sub_e86b370` (0xe86b370), `sub_5679db0` (0x5679db0), `sub_bcbade0` (0xbcbade0), `sub_e935700` (0xe935700, a five-byte forwarder to `sub_392960`). Facts from the call targets in the listing.

BOUNDARY (outside the set, through `native::Boundary`): `sub_5668ac0` (0x5668ac0), `sub_73150` (0x73150), `sub_79580` (0x79580), `sub_e938cb0` (0xe938cb0), `sub_e938d70` (0xe938d70). Facts from `docs/data/native_boundary.tsv`.

INDIRECT SLOTS (not callees): `call qword ptr [0xF99FFA0]` is the compiler's guard dispatch; the real target is the vtable slot loaded into RAX just before the call (slot 0 or slot 1 of the control block), invoked with rcx=control block. `call qword ptr [0xF9A8C78]` is the invalid-heap free pointer loaded from that data slot, invoked with five null arguments. The lifted source never reads `0xF99FFA0` and calls the vtable slot directly.

UNRESOLVED CALL: none.

## Globals read
`[0x12AE2708]` (PostFX flag), `[0x128767C8]` (TLS index), `[0x12AE26F8]` (PostFX key), `[0x12AE2718]` (DebugMode flag), `[0x12AE2710]` (DebugMode hash), `[0x12AE2728]` (ClipPlanes flag), `[0x12AE2720]` (ClipPlanes hash), `[0xF9A8C78]` (free pointer). String literals: `0xF53192B` "PostFX.Debug.Texture2D.uint", `0xF5E4CB1` "DebugMode", `0xF557E80` "ClipPlanes". All accessed as `native::imageBase()+rva` or `native::gameData<...>(rva)`.

## Verification
Lifted source first line: `// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090`. Registry: `LIFT_FN(sub_bcbb090, "sub_bcbb090", 0xbcbb090, sub_bcbb090, nullptr);`. Layout `static_assert`s in `sub_bcbb090.h` and the source. Verbatim call quotes in the source `#if 0` block and in the Reversed-source section above. Instruction coverage: the source cites `0xbcbb090..0xbcbb77b` as the whole function.
