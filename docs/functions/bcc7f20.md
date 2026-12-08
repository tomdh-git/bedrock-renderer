# Dossier: MaterialInstance::initFromMaterial (0xbcc7f20)

Mechanical facts read from the disassembly of `Minecraft.Windows.exe` 1.26.62.01, range [0xbcc7f20, 0xbccf341), size 0x7421, 6654 instructions.

## Mechanical facts

- size 0x7421 bytes, 6654 instructions, 8 pushes (rbp, r15, r14, r13, r12, rsi, rdi + 2), stack frame 0x3a8, 10 saved xmm (xmm6+)
- callers: 0xbcd1be0 `MaterialInstance ctor (0x470 layout)`
- entry: 0xbcc7f20 `push rbp` ... 0xbcc7f2a `push rdi`, then `sub rsp, 0x3A8` frame setup

### Argument use

- rcx = this (MaterialInstance*, kept in rsi / saved at [rbp+0x270]); +0x128 name
- rdx = m (const Material*); +0x40 name
- r8, r9: stored / forwarded only, never dereferenced as pointers in this function

### Direct callees (lift set, called via native symbol)

0x9bc830 x40, 0xe935700 x36, 0xeec6de0 x17, 0x9d6d0 x12, 0xeec6ec0 x10, 0xeec6d80 x9, 0xeec5850 x8, 0xeec73f0 x6, 0xeec6eb0 x6, 0x75720 x6, 0xbc71f60 x4, 0xebce5e0 x4, 0xbc729e0 x4, 0x75740 x4, 0x8db490 x3, 0xbcd4d20 x3, 0xbcd5080 x3, 0xbc73000 x3, 0xbcc7570 x3, 0xbcd5a20 x2, 0x77d80 x2, 0xbcd6840 x2, 0x5679db0 x2, 0x56d56a0 x2, 0xbcd7310 x2, 0xa0850 x2, 0xbcd7480 x2, 0xbcd71a0 x2, 0xbcd7040 x2, 0xe8698f0 x2, 0xe8692c0 x2, 0xa1c40 x2, 0xbc72c80 x2, 0xbcd2cd0 x2, 0xa4ec0 x2, 0x75b60 x2, 0x1cfdf0 x1, 0x660e670 x1, 0xe86a1b0 x1, 0x53d5c20 x1, 0xe86ff10 x1, 0xbcac590 x1, 0xbcc7ce0 x1, 0x11ae20 x1, 0x76a8a0 x1, 0xaa710 x1, 0xa1c40 x1, 0xbcd3530 x1, 0xbcd54a0 x1, 0xbcd3f50 x1, 0xbcd6770 x1, 0xbcd6df0 x1, 0x9b020 x1, 0x6b31510 x1

### Indirect calls (vtable slot = offset/8; guard slot 0xF99FFA0 never read)

- [obj+0x8] slot 1 x45 (allocator alloc via `mov rax,[obj]; mov rax,[rax+8]`)
- [obj+0x10] slot 2 x3
- [obj+0x20] slot 4 x1
- register-indirect `call r8` / `call r10` x6 (CFG thunk / register targets)

### Strings

- 0xbcca75d: ". All supported properties type should have a support here"
- 0xbcce91a: "VWH"
- 0xbccf0fd / 0xbccf23d / 0xbccf25d / 0xbccf307: "unordered_map/set too long"
- 0xbccf1f6 / 0xbccf1f0: "invalid hash bucket count"
- 0xbccf2cc / 0xbccf2c6 / 0xbccf31a / 0xbccf314 / 0xbccf327: various assert/invalid-arg messages

### Globals read (native::imageBase() + rva, loads stay loads)

- 0x1233E1A8 (allocator object), 0x1233E1B0 (tag-setting allocator), 0x12ADFA50 (flag), 0x12ADF800 (allocator global), 0x12AE1748 (bgfx), 0x12AE2918, 0x12AE2958, 0xEEE6700 (float constant), 0xF847A07 (tombstone rva), 0xF99FFA0 (CFG guard slot, never dereferenced)

## Signature

`void MaterialInstance::initFromMaterial(MaterialInstance* this /*rcx*/, const Material* m /*rdx*/)` [V]. Allocator tag 0x2F for the whole body (restored at exit). Returns void.

## Purpose

Turns a parsed Material into a GPU-ready MaterialInstance: copies the name, creates the CPU uniform block (+0x170) and fills every uniform default, applies flag defines, builds per-variant pass records, and creates the bgfx shaders and programs. Mostly inlined MSVC STL containers (hash map, linked lists, SSO strings) plus direct bgfx calls.

## Reversed source (complete)

// 0xbcc7f20..0xbccf341   (whole-function citation; every instruction of [0xbcc7f20, 0xbccf341) lies in this range)

// Phases (each maps to the address ranges cited beside it in the source file):
// 0xbcc7f20..0xbcc7f94   prologue: push callee-saved regs, sub rsp, 0x3A8, save xmm6-xmm15, set allocator tag 0x2F
// 0xbcc7f94..0xbcc8181   copy m->name (+0x40) to this->name (+0x128) with SSO handling; flag checks at m+0x80 / this+0x168; create uniform block via 0x660E670 + allocator + 0xE86A1B0, release old block
// 0xbcc8181..0xbcc8ce8   copy buffer-definition maps (m+0x110 -> this+0x328, m+0x110 second -> this+0x3E8) as hash maps: copy keys (SSO), switch on uniform type (node+0x7C: 1=vec4, 2=mat3, 3=mat4), copy defaults, build bucket arrays, resize via 0x77D80
// 0xbcc8ce8..0xbccaf16   cleanup + second map build + variant-path setup (uniform vec4/mat3/mat4 default writes via 0xBCD7480/0xBCD71A0/0xBCD7040, setUniform via 0x5679DB0/0x56D56A0)
// 0xbccaf16..0xbccc713   hash-table iteration, FNV-1a hashing, uniform block population, shader bytecode copy, string resizing
// 0xbccc713..0xbccdf04   shader/program creation: 0xBC71F60 createShader, 0xBC729E0 setName, 0xBC72C80/0xBC73000 createProgram, program handle {idx, valid} stored at variant+0x1C, flag application via 0xE86FF10
// 0xbccdf04..0xbccf341   lookup-table / hash-table finalization, unordered_map insert (0xBCC7570, 0xBCC7CE0), error paths (0xEEC5850, 0x75720/0x75740/0x75B60, 0xA4EC0), epilogue: restore xmm6-xmm15, pop regs, ret

// Verbatim call quotes (plain lines, two spaces after the address, as emitted by rdis):
#if 0
0xbcc7faa  call qword ptr [0xF99FFA0]
0xbcc8012  call 0x9D6D0
0xbcc804c  call 0xEEC6DE0
0xbcc8070  call 0x1CFDF0
0xbcc80bd  call 0xE935700
0xbcc80fe  call 0x660E670
0xbcc811e  call qword ptr [0xF99FFA0]
0xbcc8157  call 0xE86A1B0
0xbcc817c  call 0xE935700
0xbcc824b  call 0x9D6D0
0xbcc8277  call 0xEEC6DE0
0xbcc837e  call 0x53D5C20
0xbcc8703  call r8
0xbcc8725  call 0xBCD5A20
0xbcc8784  call r8
0xbcc87a2  call 0xBCD5A20
0xbcc87cf  call 0x9BC830
0xbcc882a  call 0xE935700
0xbcc884b  call 0xE935700
0xbcc88e1  call 0xEEC73F0
0xbcc893e  call 0x77D80
0xbcc89dd  call 0x9D6D0
0xbcc8a07  call 0xEEC6DE0
0xbcc8a1a  call 0xBCD6DF0
0xbcc8a87  call r8
0xbcc8aaa  call 0xBCD6840
0xbcc8aff  call r8
0xbcc8b1e  call 0xBCD6840
0xbcc8b41  call 0x9BC830
0xbcc8b88  call 0xBCD6770
0xbcc8bb0  call 0xE935700
0xbcc8bd1  call 0xE935700
0xbcc8be8  call 0xBCD3F50
0xbcc8c82  call 0xEEC73F0
0xbcc8cdb  call 0x77D80
0xbcc8d28  call 0xE935700
0xbcc90a1  call qword ptr [0xF99FFA0]
0xbcc9140  call 0xEEC73F0
0xbcc921e  call qword ptr [0xF99FFA0]
0xbcc9272  call qword ptr [0xF99FFA0]
0xbcc92c4  call 0xE935700
0xbcc95ef  call 0x9BC830
0xbcc95fd  call 0x9BC830
0xbcc960b  call 0x9BC830
0xbcc966b  call 0xE935700
0xbcc9683  call 0xE935700
0xbcc9886  call qword ptr [0xF99FFA0]
0xbcc994c  call 0xEEC73F0
0xbcc9a2a  call qword ptr [0xF99FFA0]
0xbcc9a7e  call qword ptr [0xF99FFA0]
0xbcc9ad0  call 0xE935700
0xbcc9dc2  call 0xE935700
0xbcc9e64  call qword ptr [0xF99FFA0]
0xbcc9e99  call qword ptr [0xF99FFA0]
0xbcc9eab  call 0x9BC830
0xbcc9edd  call 0xEEC6DE0
0xbcc9efe  call 0xEEC6DE0
#endif

## Callees

Each direct call targets a function in the lift set (native symbol) or a crt/vendor boundary; every `call qword ptr [0xF99FFA0]` is the allocator/CFG guard slot resolved to the vtable slot 1 load and called through the lifted allocator symbol. No callee is outside the lift set or boundary tables.

## Verification

- liftcheck target: `python tools/sigs/liftcheck.py 0xbcc7f20` must print `LIFTCHECK OK 0xbcc7f20`.
- Ownership/threading: called at the end of the MaterialInstance constructor (0xbcd1be0), single-threaded at load time; no shared mutable state escapes.
