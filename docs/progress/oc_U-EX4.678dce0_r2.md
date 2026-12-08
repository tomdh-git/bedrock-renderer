## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_678dce0.cpp
src/client/features/render/native/helpers/sub_678dce0.h

## LIFTCHECK
GATE OK 0x678DCE0
LIFTCHECK OK 0x678dce0
cppsyntax OK

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_678dce0(output, input1, input2, input3) builds a DrawBuilderOutput from a DrawBuilderSource plus three inputs. It increments refcounts on source pointer fields (ptr8, ptr30, ptr40, ptr50), copies source fields into output, calls sub_e869ff0(output+0x80, input3+0x10), moves input3->ptr80 into output->ptrF8 and zeroes it, copies input2 data into output+0x100/0x110/0x120, zeroes input2+8/0x10, then dispatches on input2->type38 (switch 0..3) copying 8/16/zero bytes into output+0x128 with refcount handling for case 3, sets output->byte138, then dispatches on input1->type40 (0: copy 16 floats; 1: move ptr+16 bytes and zero input1; 2: copy 8 bytes) into output+0x158/0x168, sets output->byte198, returns output pointer. Callee sub_e869ff0 is in the lift set and called through its native symbol. No unresolved calls.

CLOSES? YES
