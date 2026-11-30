## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bcd4740.h
- src/client/features/render/native/helpers/sub_bcd4740.cpp
- docs/functions/bcd4740.md

## LIFTCHECK
GATE OK 0xBCD4740

## UNRESOLVED CALL
0xbcd4890 at 0xbcd47c6: `call 0xBCD4890` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Checked docs/data/native_functions.tsv, native_boundary.tsv, function_classes.tsv, native_deps.tsv, native_roots.txt, native_unresolved_indirect.tsv: no entry for 0xbcd4890. Called with (context=&self->list2_container, node=current_node) per x64 ABI (RCX, RDX).

## CLOSES? YES