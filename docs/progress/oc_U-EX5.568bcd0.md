## NEXT
DONE

UNIT U-EX5.568bcd0 — common pass task render-thread body (static, called by the executor for a custom item)
rva 0x568bcd0, size 0xc4, depth 0, D2, 0 callees in set
LIFT target: 0x568bcd0..0x568bd94

Fix applied (REOPENED item): the lift read `bodyVfptr[4]` (vfptr+0x20) for `std::_Do_call`, but the disassembly at
  0x568bd33  mov rax,[rcx]
  0x568bd36  mov rax,[rax+0x10]
reads vfptr+0x10 = index 2 of `void**`. The lift therefore invoked a different vfptr slot than the exe
(equiv.py: original calls 0x2032d100, lift called 0x2035f300, input 56). Changed to `bodyVfptr[2]`.
Dispose (ctrlVfptr[0], vfptr+0x00) and destroy (ctrlVfptr[1], vfptr+0x08) were already correct.

## FILES
src/client/features/render/native/passes/sub_568bcd0.cpp (fixed: bodyVfptr[4] -> bodyVfptr[2])
docs/progress/oc_U-EX5.568bcd0.md (result file, rewritten)

## LIFTCHECK
LIFTCHECK OK 0x568bcd0

## UNRESOLVED CALL
none

CLOSES? YES
