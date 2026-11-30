## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_66a0ec0.h (rewritten with typed structs, meaningful field names, offsetof static_asserts)
- src/client/features/render/native/helpers/sub_66a0ec0.cpp (rewritten with complete lifted logic, LIFT_FN after function definition)
- docs/functions/66a0ec0.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x66A0EC0
LIFTCHECK OK 0x66a0ec0

## UNRESOLVED CALL
none

## Reversed source (complete)
Signature: `sub_66a0ec0_rdx* sub_66a0ec0(sub_66a0ec0_rcx* context, sub_66a0ec0_rdx* output, const sub_66a0ec0_r8* searchKey, const sub_66a0ec0_r9* data)`

Logic:
1. Load 16-byte data from arg4 (r9) into stack buffer at rsp+0x30; set stack.count=1, stack.dataPtr=&stack.data
2. Get entries = context->elements (rcx+0x38), count = context->elementCount (rcx+0x42)
3. key = searchKey->searchKey (r8 deref at 0x66a0efc)
4. If count == 0, goto not-found (L_0x66a0f55)
5. Loop over entries (stride 16): load element = entry->element; if element->key == key, goto found (L_0x66a0f25)
6. If loop exhausts all entries, goto not-found (L_0x66a0f55)
7. Found path: verify current < entries + count (bounds check); compute index = (current - entries) / 16
8. Write output->index = index, output->found = 1
9. Call sub_5679db0(context+8, output, &stack, current)
10. Return output
11. Not-found path: output->found = 0; return output

All control flow matches the disassembly [0x66a0ec0, 0x66a0f5f) block-for-block.

CLOSES? YES
