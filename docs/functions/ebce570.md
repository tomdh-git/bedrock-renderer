# Dossier: sub_ebce570 (0xebce570)

Generated/lifted from `Minecraft.Windows.exe` 1.26.62.01. Mechanical facts read from the disassembly; all claims [V] from instruction operands/ranges unless tagged otherwise.

## Mechanical facts

- size 0x66 bytes per docs/data/native_functions.tsv, range [0xebce570, 0xebce5d6) [V]
- 0 direct callees, 0 indirect callees, no calls, no writes [V]
- stack: leaf function, no prologue, no frame [V]
- return: eax (int32_t) [V]

### Argument use

- rcx = a0: pointer to { char* ptr @+0x0; int32_t size @+0x8 }; reads a0->size (+0x8) at 0xebce582, a0->ptr (+0x0) at 0xebce586, bytes through a0->ptr [V]
- rdx = a1 at entry: pointer to { char* ptr @+0x0; int32_t size @+0x8 }; reads a1->size (+0x8) at 0xebce570, a1->ptr (+0x0) at 0xebce577; rdx is overwritten with a0->ptr at 0xebce586 after a1->ptr is saved into r9 at 0xebce577 [V]
- r8d = count: int32 bound, read at 0xebce570/0xebce582 (cmp) and copied at 0xebce574/0xebce57a [V]

### Direct callees

none [V]

### Indirect calls

none [V]

### Strings

none [V]

### Loops

- 0xebce5a0..0xebce5c0 (compare loop, back-edge 0xebce5c0 -> 0xebce5a0) [V]

## Reversed source (complete)

// 0xebce570..0xebce5a0
Bound computation:
r11d = min(count, a1->size)   [signed cmovl]
r10d = min(count, a0->size)   [signed cmovl]
eax  = min(r10d, r11d)        [signed cmovge]
if (eax <= 0) goto epilogue at 0xebce5c2

0xebce570  cmp [rdx+8],r8d
0xebce574  mov r11d,r8d
0xebce577  mov r9,[rdx]
0xebce57a  mov r10d,r8d
0xebce57d  cmovl r11d,[rdx+8]
0xebce582  cmp [rcx+8],r8d
0xebce586  mov rdx,[rcx]
0xebce589  cmovl r10d,[rcx+8]
0xebce58e  cmp r10d,r11d
0xebce591  mov eax,r10d
0xebce594  cmovge eax,r11d
0xebce598  test eax,eax
0xebce59a  jle short 0xEBCE5C2
0xebce59c  nop [rax]

// 0xebce5a0..0xebce5c2
Compare loop:
ecx = (unsigned char)*a1_ptr   (r9)
r8b = (unsigned char)*a0_ptr   (rdx)
if (r8b != cl) goto difference at 0xebce5cc
if (r8b == 0) goto difference
if (cl  == 0) goto difference
a0_ptr++, a1_ptr++, count--
if (count > 0) goto loop head 0xebce5a0

0xebce5a0  movzx ecx,byte ptr [r9]
0xebce5a4  movzx r8d,byte ptr [rdx]
0xebce5a8  cmp r8b,cl
0xebce5ab  jne short 0xEBCE5CC
0xebce5ad  test r8b,r8b
0xebce5b0  je short 0xEBCE5CC
0xebce5b2  test cl,cl
0xebce5b4  je short 0xEBCE5CC
0xebce5b6  inc rdx
0xebce5b9  inc r9
0xebce5bc  dec eax
0xebce5be  test eax,eax
0xebce5c0  jg short 0xEBCE5A0

// 0xebce5c2..0xebce5cc
Epilogue (bound exhausted, or bound <= 0 at entry):
if (eax != 0) goto difference           // taken only when entry bound < 0
if (r10d != r11d) goto difference       // size-mins differed
eax = 0; return                         // equal within bound

0xebce5c2  jne short 0xEBCE5CC
0xebce5c4  cmp r10d,r11d
0xebce5c7  jne short 0xEBCE5CC
0xebce5c9  xor eax,eax
0xebce5cb  ret

// 0xebce5cc..0xebce5d6
Difference block:
eax = (signed char)*a0_ptr   (rdx)
ecx = (signed char)*a1_ptr   (r9)
eax = eax - ecx; return

0xebce5cc  movsx eax,byte ptr [rdx]
0xebce5cf  movsx ecx,byte ptr [r9]
0xebce5d3  sub eax,ecx
0xebce5d5  ret

The four ranges above are contiguous and cover every instruction of [0xebce570, 0xebce5d6) (the last real instruction is `0xebce5d5  ret`; 0xebce5d6 onward is int3 padding) [V].

Struct fields touched (offset, size, direction R/W, meaning, tag):
- a0->size +0x08, 4 bytes, R, int32 size field [V]
- a0->ptr +0x00, 8 bytes, R, char* pointer [V]
- bytes through a0->ptr, R, compared payload [V]
- a1->size +0x08, 4 bytes, R, int32 size field [V]
- a1->ptr +0x00, 8 bytes, R, char* pointer [V]
- bytes through a1->ptr, R, compared payload [V]

Callees: none (0 in lift set, 0 outside). No boundary calls, no unresolved calls.

## Ownership / threading

Pure function: reads only, writes nothing, no calls. Thread-safe for immutable inputs. [V]

## Verification

liftcheck target: `python tools/sigs/liftcheck.py 0xebce570` -> expect `LIFTCHECK OK 0xebce570`. Source: src/client/features/render/native/helpers/sub_ebce570.cpp (marker `// LIFT 0xebce570 size 0x66 1.26.62.01 sub_ebce570`, LIFT_FN(reg), layout static_asserts).
