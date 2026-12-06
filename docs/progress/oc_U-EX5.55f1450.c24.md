## NEXT
DONE — gate and range liftcheck pass; CLOSES? YES

# U-EX5.55f1450.c24 — chunk 25/54 fill (range 0x5614a5c..0x561605c)

Function 0x55f1450 `VV frame-graph builder (giant)`; checklist line
`X5.55f1450.c24 LIFT CHUNK VV frame-graph builder (giant) part 25/54 range 0x5614a5c..0x561605c`.

Step 2 repair: the chunk already translated every instruction and quoted all 36 call
sites, but eleven calls were routed through the compiler guard-dispatch slot at
`0xF99FFA0` (a `jmp rax` stub), which the gate rejected as a hollow lift. The real
callee at each site is the function pointer already in RAX (vtable slot loaded by the
preceding `mov rax,[...]` / `mov rax,[rax+offset]`). Each site now calls that RAX value
directly with the original arguments; no reads, writes, order, or flags changed.

## FILES
- `src/client/features/render/native/passes/sub_55f1450_c24.cpp` (edited: 11 guard-dispatch call sites now call the RAX target directly)
- `docs/progress/oc_U-EX5.55f1450.c24.md` (this result file)

## PROOF (verbatim rdis lines, two spaces after RVA)
```
0x5614fde  call qword ptr [0xF99FFA0]
0x561500b  call qword ptr [0xF99FFA0]
0x561520f  call qword ptr [0xF99FFA0]
0x56153c1  call qword ptr [0xF99FFA0]
0x5615651  call qword ptr [0xF99FFA0]
0x5615729  call qword ptr [0xF99FFA0]
0x5615754  call qword ptr [0xF99FFA0]
0x561597f  call qword ptr [0xF99FFA0]
0x5615998  call qword ptr [0xF99FFA0]
0x5615cf9  call qword ptr [0xF99FFA0]
0x5615d27  call qword ptr [0xF99FFA0]
```
At every one of these sites the listing has the actual callee in RAX:
`0x5614fd0  mov rax,[rcx]`, `0x5614ff7  lea rax,[rbp+0x2E68]`,
`0x56151fb  lea rax,[rbp+0x2A08]`, `0x56153ad  lea rax,[rbp+0x2E68]`,
`0x561563d  mov rax,[rcx]`, `0x561571b  mov rax,[rcx]`,
`0x5615740  mov rax,[rcx]`, `0x5615975  mov rax,[r12]`,
`0x561598d  mov rax,[r12]`, `0x5615cdb  mov rcx,[0x1233E1A8]`
(with `0x5615ce2  mov rax,[rcx]` / `0x5615ce5  mov rax,[rax+8]` for the allocator sites).
Allocator object reads at `0x5615cdb` were left untouched.

## LIFTCHECK
```
LIFTCHECK OK 0x55f1450 0x5614a5c..0x561605c
```

Gate and syntax results:
```
GATE OK 0x55F1450.c24
src/client/features/render/native/passes/sub_55f1450_c24.cpp: OK (syntax)
src/client/features/render/native/passes/sub_55f1450_c24.cpp: claimed=36 match=36 mismatch=0 no-such-instr=0
```

## UNRESOLVED CALL
none

DONE
CLOSES? YES
