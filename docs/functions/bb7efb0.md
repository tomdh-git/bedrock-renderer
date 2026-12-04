# sub_bb7efb0 0xbb7efb0 size 0x182c

## Function-wide facts

- Binary: Minecraft.Windows.exe 1.26.62.01. Range `[0xbb7efb0, 0xbb807dc)`, 0x182c bytes, 1222 decoded instructions, 187 basic blocks (listing `C:/Users/Atomi/AppData/Local/Temp/list_bb7efb0.txt`, rdis sum cfg total 187).
- Return: `void`. rdis sum return record is `{ip:0xbb80497, rax:"?"}`; the `ret` path never materialises a value, so callers see an undefined rax exactly as in the exe.
- Entry: 0xbb7efb0. Normal exit: 0xbb80497 (`ret`). Out-of-line cold tail: 0xbb80498..0xbb807db (`int3` at 0xbb807db is padding, not executed).
- Prologue, 8 GPR pushes + `sub rsp,0xD78` + `lea rbp,[rsp+0x80]`:
  `0xbb7efbc  sub rsp,0xD78`
  `0xbb7efc3  lea rbp,[rsp+0x80]`
  Frame arithmetic: rsp_inside = entry_rsp - 0xDB8, rbp = entry_rsp - 0xD38. Locals span rbp-0x80 .. rbp+0xCE8; the caller's shadow space sits at rbp+0xD38..rbp+0xD58; outgoing stack args of this function's own calls go to [rsp+0x20]/[rsp+0x28] once rsp is fixed; the return address is at rbp+0xDA0.
- Saved registers: rbp, r15, r14, r13, r12, rsi, rdi, rbx pushed at entry (0xbb7efb0..0xbb7efbb); xmm6..xmm15 spilled at rbp+0xC50..rbp+0xCE8:
  `0xbb7efcb  movaps [rbp+0xCE0],xmm15`
  `0xbb7f012  movaps [rbp+0xC50],xmm6`
  Epilogue restores them in reverse:
  `0xbb80436  movaps xmm6,[rbp+0xC50]`
  `0xbb80484  add rsp,0xD78`
  `0xbb80497  ret`
- One extra frame word is the uninitialised-optional sentinel `-2`, not a stack cookie (no /GS check exists in this function):
  `0xbb7f019  mov qword ptr [rbp+0xC48],0xFFFFFFFFFFFFFFFE`
- TLS guard used by the three static-init checks: `[0x128767C8]` indexes `gs:[0x58]` and the guard is the dword at +4 of that TLS block; the guarded dword is compared with 0xFFFFFFFF (init state) and the init paths are out of line:
  `0xbb7f030  mov eax,[0x12ADEC48]`
  `0xbb7f04f  jg 0xBB80504`
  `0xbb80504  lea rcx,[0x12ADEC48]`
  `0xbb8050b  call 0xE938CB0`
  `0xbb80510  cmp dword ptr [0x12ADEC48],0xFFFFFFFF`
  `0xbb80517  jne 0xBB7F055`
  The same shape repeats for 0x12ADEC58 (`0xbb8056c  lea rcx,[0x12ADEC58]`, cold resume `0xbb8051d  xorps xmm0,xmm0`) and 0x12ADEC68 (`0xbb805de  lea rcx,[0x12ADEC68]`).

## Argument map (MSVC x64, 12 parameters)

Register args are moved to callee-saved registers in the first block:

| # | location | home | evidence |
|---|----------|------|----------|
| 1 | rcx | r12 | `0xbb7f02d  mov r12,rcx`; saved at [rbp+0xC40] (`0xbb7f4d7  mov [rbp+0xC40],r12`); owner object: vector at +8/+0x10/+0x18, string buffer at +0x58, byte flag at +0x60 |
| 2 | rdx | rbx | `0xbb7f02a  mov rbx,rdx`; reads [rbx], [rbx+8], [rbx+0x10] |
| 3 | r8 | r15 | `mov r15,r8` (0xbb7f027); 0x11c-byte param block copied from [r15+0]..[r15+0x114] at 0xbb7f2a8..0xbb7f36b |
| 4 | r9 | rdi | `0xbb7f024  mov rdi,r9`; reads +8, +0x10, +0x18, +0x28, +0x30, +0x38, +0x40 (byte switch), +0x48, +0x58, +0xF0, +0xF8 |
| 5 | [rbp+0xD60] | rsi | `0xbb7f055  mov rsi,[rbp+0xD60]`; `[rsi+0x518]` object pointer is loaded to r14 |
| 6 | [rbp+0xD68] | r10 | `0xbb7f8e8  mov r10,[rbp+0xD68]`; `0xbb7f93d  mov r9,[r10+0x10]`; [r10] 16 bytes copied to rbp+0xA98 |
| 7 | [rbp+0xD70] | r9 | `0xbb7f8e1  mov r9,[rbp+0xD70]`; 0x30 bytes [r9]/[r9+0x10]/[r9+0x20] copied to rbp+0x9F8..0xA28 |
| 8 | [rbp+0xD78] | rdx | `0xbb7f653  mov rdx,[rbp+0xD78]`; `0xbb7f6c2  mov r15,[rdx+8]`; also source of rbp+0x9E8 descriptor field |
| 9 | [rbp+0xD80] | rcx | `0xbb7f64c  mov rcx,[rbp+0xD80]`; `0xbb7f6b8  mov r14,[rcx]` |
| 10 | [rbp+0xD88] | r8 | `0xbb7f8da  mov r8,[rbp+0xD88]`; 16 bytes [r8] copied to rbp+0xA28 (`0xbb7f997  movups [rbp+0xA28],xmm0`) |
| 11 | [rbp+0xD90] | r11 | `0xbb7f8d3  mov r11,[rbp+0xD90]`; 0x30 bytes copied at `0xbb7f970  movups xmm0,[r11]` |
| 12 | [rbp+0xD98] (byte) | al | `0xbb7f645  movzx eax,byte ptr [rbp+0xD98]`; stored to [rbp+0x9A9] (0xbb7f6a4) |

## Local slot map (rbp-relative; first writer shown)

- `rbp-0x50` — 0x18-byte std::string temporary (buf at -0x50, size at -0x40, capacity at -0x38). Initialised with a borrowed literal view at 0xbb7f07b/0xbb7f07f and used as the out/scratch argument of 0x567C8B0 (stack arg at [rsp+0x20]) and 0xC4BBA0 (rcx). Cleared at `0xbb7fa59  mov qword ptr [rbp-0x40],0` / `0xbb7fa69  mov byte ptr [rbp-0x50],0` after being moved to rbp+0x330.
- `rbp-0x40` / `rbp-0x38` — size/capacity of that temporary string.
- `rbp-0x30` — address taken at 0xbb7f7a2 (lea rsi,[rbp-0x30]); source operand of 0xBC2E890 at 0xbb7f7b0.
- `rbp+0x268` — SSO buffer address used as a self-pointer test for the 0x130 object's allocator (`lea r15,[rbp+0x268]`, compare at 0xbb7faa9).
- `rbp+0x2a0` — pointer to the allocated 0x130-byte object: zeroed at 0xbb7f7b6, stored at `0xbb7f8b8  mov [rbp+0x2A0],rdi`, transferred/freed at 0xbb7fa96..0xbb7faed and zeroed at 0xbb7faed.
- `rbp+0x2a8` / `rbp+0x2b0` — base pointer + 0xE86B370 output block; [rbp+0x2a8] is also copied to the descriptor at rbp+0x7A8.
- `rbp+0x328` — r14 = [rsi+0x518] (stored 0xbb7f155), read back at 0xbb7f516, copied into the 0x340 object's descriptor at rbp+0x828.
- `rbp+0x330..0x357` — key struct {uint64 hash; std::string name}: hash 0xF4768B63B9171D0B at 0xbb7f1e4 and 0xbb7f73b, SSO name "WaterExtinction" written as two qwords at 0xbb7f1c5/0xbb7f1d6 with size 0xF at 0xbb7f1b0 and capacity 0xF at 0xbb7f19a. The same 0x330 block is later reused as a std::string (movaps copy at 0xbb7fa4b/0xbb7fa52) and destroyed by 0xE935700 at 0xbb7f29a.
- `rbp+0x348` / `rbp+0x350` / `rbp+0x358` — size/capacity of the 0x338-name string (0xF/0xF/0).
- `rbp+0x620` — pointer to the 0x130 object's string, moved into the 0x340 object at +0x80 (0xbb7fc5c..0xbb7fcac).
- `rbp+0x628` — std::string used by 0x5693A80 and as the copy source for the owner's [arg1+0x58]+0x10 string (0xbb8008e onward); SSO buffer at 0x630/0x640, size at 0x648.
- `rbp+0x658..0x687`, `rbp+0x688..0x697`, `rbp+0x698..0x6B7`, `rbp+0x6A8..0x717` — render-item descriptors passed by address to 0x56939C0 (0xbb8006b), 0x5693A80 (0xbb80043, 0xbb80057, 0xbb80088).
- `rbp+0x718..0x748` — object built from arg2: `mov rax,[rbx]` (0xbb7f3b6) stored at 0xbb7f3b9, 0x720 zeroed, [rbx+0x10] tested at 0xbb7f3ca; destroyed by 0x655CEA0 at 0xbb803fa.
- `rbp+0x750..0x788` — string + shared_ptr object consumed by 0x56B8630 (0xbb7f450); 0x778/0x780 are the shared_ptr pair, 0x788 the switch case byte (`mov [rbp+0x788],al`).
- `rbp+0x790..0x827` — input struct for 0xE869FF0: copy of [rdi+0x48] (16B) at 0x790, [rdi+0x58] at 0x7A0, [rbp+0x2A8] at 0x7A8, rcx=&0x7B0, rdx=&0x2B0.
- `rbp+0x828..0x953` — 0x12c-byte copy of the arg3 param block (shared_ptr at +0x828, strings at +0x8B0, enums at +0x954 region is adjacent); copied into the 0x340 object via 0xBC2E890 at 0xbb7fcdd.
- `rbp+0x954..0x9c7` — descriptor flags: 0x954=8, 0x958=0xF, 0x95C=0, 0x960=0, 0x962=2, 0x964=0, 0x968=0, 0x96C/0x978 zeroed 16B; 0x988=3, 0x98C=0, 0x994=0, 0x998=3, 0x99C=0, 0x9A4=0, 0x9A8=1, 0x9A9=arg12 byte, 0x9AA=0xFF.
- `rbp+0x9c8..0x9f7` — first emit descriptor (rdx = lea [rbp+0x9C8]); embedded std::string at 0x9D0 (buf), 0x9E0 (size), 0x9E8 (capacity), cleared with 0xE935700.
- `rbp+0x9f0..0xa87` — second emit descriptor (16 bytes from arg 11 at 0x9F8, arg 11 +0x30 bytes, 0xA38=r12, 0xA40=0x540, 0xA48=0, 0xA50=r14, 0xA60=r13, 0xA78=r15).
- `rbp+0xa88..0xabf` — 0x56ADBB0 input (16 bytes from [r9] at 0xbb7f936), plus 0xAB0/0xAB8 = {&0xBE0, 0xF} used by 0x568AD40.
- `rbp+0xad0..0xb18`, `rbp+0xc00/0xc10/0xc20/0xc38` — tail of the arg3 copy (0xAD0, 0xAE0, 0xAF0, 0xB00, 0xB10, 0xC00, 0xC10, 0xC20; 0xC38 = arg3+0x90 dword).
- `rbp+0xb20..0xb47` — 0x76A8A0 out: pair at 0xB20/0xB28, string at 0xB30 (buf 0xB30, size 0xB38, capacity 0xB40); 0xB48 zeroed.
- `rbp+0xb50..0xb77` — second key struct {hash at 0xB50, name at 0xB58, size 0xB68, capacity 0xB70} (hash 0xF4768B63B9171D0B at 0xbb7f73b, name written 0xbb7f71c/0xbb7f723).
- `rbp+0xb80..0xbbf` — 0x76A8A0 string result (buf 0xB80, size 0xB88, capacity 0xB90); 0xBB0 = 16-byte shared_ptr out of 0x567C8B0; 0xBB8 = control block pointer released at 0xbb803ff.
- `rbp+0xbc0..0xbdf` — std::string out of 0x568AD40 (buf 0xBC0, size 0xBD0, capacity 0xBD8), then moved to rbp-0x50/-0x40.
- `rbp+0xbe0..0xbf7` — SSO string buffer "ntinction" temp (buf 0xBE0, size 0xBF0, capacity 0xBF8); address stored at 0xAB0.
- `rbp+0xc40` — arg1 (r12) home; used by every emit call as rcx.
- `rbp+0xc48` — -2 sentinel (see above).
- `rbp+0xc50..0xce8` — saved xmm6..xmm15.
- `rbp+0xd60..0xd98` — incoming stack arguments 5..12 (see argument map). Stack args are never rewritten, so any chunk boundary keeps them valid.
- `rbp+0xd38..0xd58` — caller shadow space; `rbp+0xda0` — return address.

## Jump tables

- One proven switch, `{bound:"cmp-bound", cases:4, ip:0xbb7f48b, table:0xf440bd8, trust:"proven"}` (rdis sum), dispatching on the byte [rdi+0x40]:
  `0xbb7f46c  cmp rax,3`
  `0xbb7f470  ja short 0xBB7F4D4`
  `0xbb7f47d  lea r8,[0xF440BD8]`
  `0xbb7f484  movsxd r9,[r8+rax*4]`
  `0xbb7f488  add r9,r8`
  `0xbb7f48b  jmp r9`
  Observed targets: 0xbb7f48e (`0xbb7f48e  mov rcx,[rcx]`), 0xbb7f49a (`0xbb7f49a  movups xmm0,[rcx]`), 0xbb7f4a2 (`0xbb7f4a2  xorps xmm0,xmm0`), join at 0xbb7f4ce (`mov [rbp+0x788],al`), default index 3 -> 0xbb7f4d4. The table is 4 dwords at 0xf440bd8 (RVA-relative to the table base). No other jump table is used; every other branch is a direct jcc.
- Static data referenced: 0xf589e41 "WaterExtinction" (0xbb7f074, 0xbb80527), 0xf5ade70 "SceneDepth" (0xbb80585), 0xf5addfd "WaterDepth" (0xbb805f7), 0x12ADEC38 (static key/name object passed as r8 to 0x567C8B0), 0x12ADEC48/50/58/60/68 (guarded statics: two hashes and their init flags), 0x128767C8 (TLS index word), 0x1233E1A8 (allocator vtable global), 0xf99ffa0 (allocator dispatch slot, 20 indirect calls), 0xf9a8c78 (fatal error handler slot, 1 indirect call), 0xf43fb90 / 0xf09a740 / 0xf25bf10 (vtables written into the allocated objects).

## Callees (every direct call, verbatim)

```
0xbb7f0aa  call 0x567C8B0
0xbb7f0f6  call qword ptr [0xF99FFA0]
0xbb7f10c  call qword ptr [0xF99FFA0]
0xbb7f14f  call 0xE86B370
0xbb7f177  call qword ptr [0xF99FFA0]
0xbb7f18d  call qword ptr [0xF99FFA0]
0xbb7f20e  call 0xC4BBA0
0xbb7f29a  call 0xE935700
0xbb7f450  call 0x56B8630
0xbb7f510  call 0xE869FF0
0xbb7f769  call 0x568AD40
0xbb7f7b0  call 0xBC2E890
0xbb7f7d4  call qword ptr [0xF99FFA0]
0xbb7f8cd  call 0x76A8A0
0xbb7fa77  call 0xBC2E890
0xbb7fac1  call qword ptr [0xF99FFA0]
0xbb7fae7  call qword ptr [0xF99FFA0]
0xbb7fbe7  call qword ptr [0xF99FFA0]
0xbb7fc80  call qword ptr [0xF99FFA0]
0xbb7fca6  call qword ptr [0xF99FFA0]
0xbb7fcdd  call 0xBC2E890
0xbb7fd4f  call qword ptr [0xF99FFA0]
0xbb7fd7a  call qword ptr [0xF99FFA0]
0xbb7fdc0  call 0xEEC6EC0
0xbb7fea1  call qword ptr [0xF99FFA0]
0xbb7fed6  call qword ptr [0xF99FFA0]
0xbb7fee8  call 0x9BC830
0xbb7fff8  call 0x130EE0
0xbb8001b  call 0x568C420
0xbb8002f  call 0x568CB30
0xbb80043  call 0x5693A80
0xbb80057  call 0x5693A80
0xbb8006b  call 0x56939C0
0xbb80088  call 0x5693A80
0xbb800dd  call 0x9D6D0
0xbb800fc  call 0xEEC6DE0
0xbb80167  call 0xE935700
0xbb80190  call 0x56ADBB0
0xbb801d5  call 0xE935700
0xbb8021a  call 0xE935700
0xbb8025f  call 0xE935700
0xbb80268  call 0x56ADBB0
0xbb802ad  call 0xE935700
0xbb802f2  call 0xE935700
0xbb80337  call 0xE935700
0xbb80360  call qword ptr [0xF99FFA0]
0xbb80376  call qword ptr [0xF99FFA0]
0xbb803c7  call qword ptr [0xF99FFA0]
0xbb803dd  call qword ptr [0xF99FFA0]
0xbb803fa  call 0x655CEA0
0xbb8041a  call qword ptr [0xF99FFA0]
0xbb80430  call qword ptr [0xF99FFA0]
0xbb80498  call 0x78ED0
0xbb804a3  call 0x9BC830
0xbb804b3  call 0x9BC830
0xbb804c1  call 0x9BC830
0xbb804cf  call 0x9BC830
0xbb804e0  call 0x9BC830
0xbb804fe  call qword ptr [0xF9A8C78]
0xbb8050b  call 0xE938CB0
0xbb80555  call 0x5668AC0
0xbb80562  call 0xE938D70
0xbb80573  call 0xE938CB0
0xbb80596  call 0x79580
0xbb805e5  call 0xE938CB0
0xbb80608  call 0x79580
0xbb8065e  call 0x75720
0xbb80672  call 0x75740
0xbb80729  call 0x73150
0xbb80735  call 0xE938D70
0xbb807bf  call 0x73150
0xbb807cb  call 0xE938D70
0xbb807d5  call 0x75740
```

Classification (docs/data/native_boundary.tsv, docs/data/native_functions.tsv):

- lift: 0x567C8B0, 0xE86B370, 0xC4BBA0, 0xE935700, 0x56B8630, 0xE869FF0, 0x568AD40, 0xBC2E890, 0xEEC6EC0, 0x130EE0, 0x568C420, 0x568CB30, 0x5693A80, 0x56939C0, 0xEEC6DE0, 0x56ADBB0, 0x5668AC0.
- boundary wrappers: 0x76A8A0 (stl), 0x9BC830 (alloc), 0x9D6D0 (stl), 0x655CEA0 (stl), 0x78ED0 (crt), 0xE938CB0 / 0xE938D70 (os), 0x79580 (stl), 0x75720 / 0x75740 (stl), 0x73150 (stl).
- indirect through global slots (reproduced verbatim, not unresolved): [0xF99FFA0] allocator dispatch (20 sites) and [0xF9A8C78] fatal-error handler (0xbb804fe).
- 0xE869FF0 (call 0xbb7f510) and 0xEEC6EC0 (call 0xbb7fdc0) are absent from this unit's callee row in docs/progress/_d_U-EX7.bb7efb0.plan.txt but are present in docs/data/native_functions.tsv and classified `lift` in docs/data/native_boundary.tsv (`auto-unresolved->lift`): they are liftable, not unresolved.

## Chunks

See docs/data/native_chunks/bb7efb0.tsv.

Coverage: 0xbb7efb0..0xbb807dc = 0x182c bytes exactly, three chunks, no gap, no overlap, each <= 0x1800:

| chunk | range | size | role |
|-------|-------|------|------|
| 1 | 0xbb7efb0..0xbb7f8b8 | 0x908 | prologue, TLS-guarded statics, WaterExtinction key + 0x567C8B0 lookup, 0xC4BBA0 pool lookup, capture arg3 0x11c-byte block, descriptor build (0x718/0x750/0x790), 0x56B8630, switch on [rdi+0x40], 0xE869FF0, 0x568AD40, 0xBC2E890, allocate + fill 0x130 object |
| 2 | 0xbb7f8b8..0xbb800d7 | 0x81f | store 0x130 ptr, 0x76A8A0 lookup, build emit descriptors from args 6..11, allocate + fill 0x340 render item (vtbl 0xF09A740 / 0xF25BF10), 0xBC2E890, name string copy + 0xEEC6EC0, append 16-byte {0xC00,0xC10} entry to arg1 vector incl. realloc path (0x130EE0, 0x9BC830) |
| 3 | 0xbb800d7..0xbb807dc | 0x705 | string assign via 0x9D6D0 / 0xEEC6DE0, emit checklist calls 0x568C420/0x568CB30/0x5693A80 x3/0x56939C0, 0x56ADBB0 x2, seven 0xE935700 string dtors, shared_ptr releases, 0x655CEA0, epilogue, plus all out-of-line cold code 0xbb80498..0xbb807db (throw paths, 0x9BC830 probes, static guard init 0xbb80504/0xbb8056c/0xbb805de with 0xE938CB0/0xE938D70, FNV-1a hash loops for 0x12ADEC50/0x12ADEC60, string ctors 0x79580, dtors 0x73150, 0x5668AC0) |

Boundary justification (both are basic-block starts that are not branch targets; each has exactly one predecessor, the fallthrough of a not-taken conditional branch, so each has a single clean entry):

- 0xbb7f8b8: predecessor block 0xbb7f7e7, which ends at `0xbb7f8b2  jne 0xBB80498`; the boundary instruction itself is `0xbb7f8b8  mov [rbp+0x2A0],rdi`.
- 0xbb800d7: predecessor block 0xbb800ca, which ends at `0xbb800d5  jbe short 0xBB800E5`; the boundary instruction itself is `0xbb800d7  mov rcx,rdi`.

The tail boundary 0xbb807dc is the first byte after the last instruction (`0xbb807db  int3`), i.e. rva+size.

## Chunk state

### Chunk 1: 0xbb7efb0..0xbb7f8b8

Live at 0xbb7f8b8: rbp, rsp, r12, r13, r14, r15, rdi, rsi; xmm6..xmm15 hold the 0x11c-byte copy of the arg3 parameter block (0xbb7f2a8..0xbb7f36b) and rdi holds the freshly filled 0x130-byte object (vtbl 0xF43FB90) that has not yet been published. Frame slots live: rbp+0x268, +0x2a8/+0x2b0, +0x328, +0x330..0x358, +0x350, +0x5e8, +0x718, +0x750..0x788, +0x7b0, +0xad0..+0xb18, +0xb58..+0xbf8, +0xc00..+0xc40, +0xc50..+0xce8 (saved xmm), +0xd60..+0xd98 (args 5..12). [rbp+0x2a0] is 0 at entry to chunk 2 and is written by the first instruction of chunk 2. No argument register carries an incoming value here; all 12 arguments have been materialised into the frame or callee-saved registers, so chunk 2 can be entered by a plain call with the frame pointer and argument home slots intact.

### Chunk 2: 0xbb7f8b8..0xbb800d7

Live at 0xbb800d7: rbp, rsp, r12, r13, r14, r15, rbx, rcx, rdx, rsi, rdi; xmm6..xmm15 (param block); [rbp+0x2a0] = 0x130 object; [rbp+0x330]/[rbp+0x340] = 16-byte value stored into the vector; [rbp+0x718..0x748] arg2 object; [rbp+0x750..0x788]; [rbp+0x9c8..0xa87] emit descriptors; [rbp+0x628]/[rbp+0x630]/[rbp+0x648] string; [rbp+0xb28]/[rbp+0xb40] string; [rbp+0xb58..0xbe0]; [rbp+0xc40] arg1; saved xmm; stack args. Note rdi at chunk entry is the 0x130 object pointer (published by the first instruction); r12 = current vector end pointer at 0xbb7fdd0 (`0xbb7fdd0  mov r12,[rcx+0x10]`) and rdi is rewritten for the string copy path.

### Chunk 3: 0xbb800d7..0xbb807dc

Entry state as above. The chunk starts on the "new size > capacity" string-assign branch and rejoins the main path at 0xbb80105..; after the emit calls and destructors nothing is live at 0xbb80497 (`ret`), i.e. the function returns void. The out-of-line blocks 0xbb80498..0xbb807db are only reachable by jne/je/jg out of the main path; they reuse the same rbp frame and the same [rbp+0xd60..0xd98] stack arguments, and several of them jump back into the main path (e.g. `0xbb804a9  jmp 0xBB7F7E7`, `0xbb80517  jne 0xBB7F055`).

## Evidence notes

- 187 basic-block starts were derived from the full linear listing; block starts that are fallthrough-only (predecessor = the block falling into them) include 0xbb7f8b8 and 0xbb800d7, which were chosen as the two cuts. Other fallthrough-only starts exist but none is needed: the two cuts already satisfy the 0x1800-byte limit (0x908 / 0x81f / 0x705) and keep every cold block and every jump-table case whole.
- Nothing in the function reads or writes memory beyond the frame, the argument blocks, the two allocated objects (0x130 and 0x340 bytes) and the vector owned by arg1, apart from the globals listed above.

## Reversed source (complete)

See:
- src/client/features/render/native/helpers/sub_bb7efb0_chunk_c00.cpp (chunk 1/3, 0xbb7efb0..0xbb7f8b8)
- src/client/features/render/native/helpers/sub_bb7efb0_chunk_c01.cpp (chunk 2/3, 0xbb7f8b8..0xbb800d7)
- src/client/features/render/native/helpers/sub_bb7efb0_chunk_c02.cpp (chunk 3/3, 0xbb800d7..0xbb807dc)

Each chunk is a static inline step function with live state in a struct documented in the 'Chunk state' section above. The three step functions are called in sequence by the assembled function (src/client/features/render/native/framebuilder/sub_bb7efb0.cpp) which manages the frame allocation and register-to-state packing.
