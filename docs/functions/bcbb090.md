# Dossier: sub_bcbb090 (0xbcbb090)

## Summary
Function `sub_bcbb090` (frame-graph builder helper), range `[0xbcbb090, 0xbcbb77b)`, size `0x6eb`, Minecraft Windows 1.26.62.01. Region bgfx, milestone D0, "VV frame-graph builder". 5 callees in the lift set, 4 outside (boundary). Lifted source lives in `src/client/features/render/native/bgfx/sub_bcbb090.cpp` / `.h`.

## Signature (x64 Microsoft ABI)
`void sub_bcbb090(void* a1 /*rcx*/, void* a2 /*rdx*/, void* a3 /*r8*/, void* a4 /*r9*/, void* a5 /*[rbp+0x138]*/, void* a6 /*[rbp+0x140]*/, void* a7 /*[rbp+0x148]*/, void* a8 /*[rbp+0x150]*/, void* a9 /*[rbp+0x158]*/, void* a10 /*[rbp+0x160]*/, void* a11 /*[rbp+0x168]*/, void* a12 /*[rbp+0x170]*/)`
Return: `void` (epilogue at `0xbcbb4c0` returns no prepared value). `[V]` from prologue arg copies and stack reads.

## Register / argument map
- `rcx=a1` -> `rdi` (self, passed to sub_bcbade0 as rcx)
- `rdx=a2` -> `r14` (shared_ptr released later)
- `r8=a3` -> `rsi` (passed to sub_bcbade0 as rdx)
- `r9=a4` -> `rbx` (reused as loop/pointer temp)
- Stack: `[rbp+0x138]=a5` (entry rsp+0x20), `[rbp+0x140]=a6`, `[rbp+0x148]=a7` (dword), `[rbp+0x150]=a8`, `[rbp+0x158]=a9`, `[rbp+0x160]=a10`, `[rbp+0x168]=a11`, `[rbp+0x170]=a12` (read as pointer to double at 0xbcbb2d7)

## Reversed source (complete)
The C++ below (in `src/client/features/render/native/bgfx/sub_bcbb090.cpp`) implements each instruction block; every block is cited with its address range `// 0xA..0xB`, and every `call` is quoted verbatim in the `#if 0` log in the .cpp.

// 0xbcbb090..0xbcbb0a1
Prologue: push rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x160; lea rbp,[rsp+0x80]; movaps [rbp+0xD0],xmm6; mov qword ptr [rbp+0xC8],0xFFFFFFFFFFFFFFFE.
// 0xbcbb0a1..0xbcbb0c4
Arg copies: rbx=r9 (a4), rsi=r8 (a3), r14=rdx (a2), rdi=rcx (a1).
// 0xbcbb0c7..0xbcbb0e6
Cookie check: mov eax,[0x12AE2708]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0xBCBB4C1.
// 0xbcbb0ec..0xbcbb136
Build "PostFX.Debug.Texture2D.uint" descriptor at [rbp+0x90] (len 0x1B), call sub_567c8b0(rbx, &[rbp+0x70], [0x12AE26F8], a6, stack...). 0xbcbb136  call 0x567C8B0
// 0xbcbb13b..0xbcbb194
Shared_ptr acquire/release: mov rax,[rbp+0x70]; test [rax+8]; lock inc [rcx+8]; mov rbx,[rbp+0x98]; movups xmm0,[rax]; test rbx,rbx; lock dec [rbx+8]; jne; lock dec path: mov rax,[rbx]; mov rax,[rax]; 0xbcbb178  call qword ptr [0xF99FFA0] (dtor part1 vtable[0]); lock dec [rbx+0xC]; jne; mov rax,[rbx]; mov rax,[rax+8]; 0xbcbb18e  call qword ptr [0xF99FFA0] (dtor part2 vtable[1]).
// 0xbcbb196..0xbcbb1ab
loc_bcbb196: mov rax,[rax]; mov [rbp+0x90],rax; mov qword ptr [rbp+0x98],0. loc_bcbb1ab: mov rax,[rbp+0x90]; mov rax,[rax+0x18]; mov rax,[rax]; mov [rbp-0x40],rax; lea rbx,[rbp-0x38]; mov r8,[r14]; mov rdx,[rax+0x170]; mov rcx,rbx; 0xbcbb1ce  call 0xE86B370.
// 0xbcbb1d4..0xbcbb20b
Release r14=[rbp+0x98]: mov [rbp+0x40],r14; test r14,r14; lock dec [r14+8]; jne; mov rax,[r14]; mov rax,[rax]; 0xbcbb1f4  call qword ptr [0xF99FFA0] (dtor part1); lock dec [r14+0xC]; jne; mov rax,[r14]; mov rax,[rax+8]; 0xbcbb208  call qword ptr [0xF99FFA0] (dtor part2).
// 0xbcbb211..0xbcbb236
Cookie check global 0x12AE2718 -> jg 0xBCBB51A.
// 0xbcbb236..0xbcbb2d7
DebugMode: cvtsi2ss xmm0, dword ptr [rbp+0x148]; hash loop over [0x12AE2710] table; 0xbcbb2d1  call 0x5679DB0.
// 0xbcbb2d7..0xbcbb397
ClipPlanes: cookie check global 0x12AE2728 -> jg 0xBCBB58C; mov rax,[rbp+0x170]; hash loop over [0x12AE2720]; 0xbcbb391  call 0x5679DB0.
// 0xbcbb397..0xbcbb429
Build "Debug" descriptor, 0xbcbb429  call 0xBCBADE0.
// 0xbcbb42f..0xbcbb4c0
Free sequence: size=[rbp+0xB0]; if >=0x10: p=[rbp+0x98]; if size+1<0x1000: 0xbcbb46f  call 0xE935700(p, size+1); else h=[p-8], (p-8)-h>=0x20 -> 0xbcbb618  call qword ptr [0xF9A8C78]; else 0xbcbb46f  call 0xE935700(h, size+0x28). Epilogue ret 0xbcbb4c0.
// Cold paths 0xBCBB4C1, 0xBCBB51A, 0xBCBB58C: sub_e938cb0(sub_e938d70)/sub_79580/sub_5668ac0/sub_73150 calls:
0xbcbb4c8  call 0xE938CB0; 0xbcbb510  call 0xE938D70; 0xbcbb521  call 0xE938CB0; 0xbcbb544  call 0x79580; 0xbcbb58c  call 0xE938CB0; 0xbcbb598  call 0xE938CB0; 0xbcbb5b6  call 0x79580; 0xbcbb6cf  call 0x73150; 0xbcbb6db  call 0xE938D70; 0xbcbb765  call 0x73150; 0xbcbb771  call 0xE938D70.

## Struct fields touched
None directly (all access via void* handles / locals); shared_ptr refcount fields at +8 and +0xC of the control block are read/written via lock inc/dec [V].

## Callees
IN SET (lifted, called via native symbol): sub_567c8b0 (0x567c8b0), sub_e86b370 (0xe86b370), sub_5679db0 (0x5679db0), sub_bcbade0 (0xbcbade0) — [V] from disassembly call targets.
LIFT-but-not-lifted: sub_e935700 (0xe935700, tiny forwarder jmp to sub_392960, native_functions.tsv D0) — forward-declared, called via native symbol — [V].
BOUNDARY (outside set, via native::Boundary): sub_73150 (0x73150), sub_79580 (0x79580), sub_e938cb0 (0xe938cb0), sub_e938d70 (0xe938d70) — [V].
INDIRECT SLOTS (rule #68/#74, not real callees): call qword ptr [0xF99FFA0] (sub_eea6040 guard -> vtable dtor slot in RAX, virtual call), call qword ptr [0xF9A8C78] (big-block free) — [V].
UNRESOLVED CALL: none.

## Globals read
[0x12AE2708], [0x128767C8], [0x12AE2718], [0x12AE2728] (cookie checks), [0x12AE26F8], [0x12AE2710], [0x12AE2720]; string [0xF53192B]="PostFX.Debug.Textree2D.uint" — all [V] loads via imageBase()+rva.

## Verification
Lifted source first line: `// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090`. Registry: `LIFT_FN(sub_bcbb090, "sub_bcbb090", 0xbcbb090, sub_bcbb090, nullptr);`. Layout static_asserts in `sub_bcbb090.h`. Verbatim call quotes in `.cpp` `#if 0` block.
