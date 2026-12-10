## NEXT
DONE

## FILES
none

## LIFTCHECK
not run (unresolved call blocks lift)

## UNRESOLVED CALL
0x567b9d0 at instruction 0x567c5aa (call 0x567B9D0), callee is neither in native_functions.tsv nor native_boundary.tsv. Disassembly shows a switch/jump-table function (mov rax,[rdx]; movzx r9d,byte ptr [rax+0x20]; lea r10,[0xF25CE40]; movsxd rcx,[r10+rcx*4]; add rcx,r10; jmp rcx). It is a real callee, not a thunk or forwarder.

## TOOL REQUESTS
None

CLOSES? NO 0x567b9d0 is an unresolved call (not in native_functions.tsv nor native_boundary.tsv) at 0x567c5aa
