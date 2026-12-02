## NEXT
Resolve boundary classification for VCRUNTIME import 0xEEC6E70; its thunk jumps through slot 0xF9A8A70 to VCRUNTIME140.dll!__std_type_info_name. It is absent from both lift and boundary tables, so stop before implementing/registering a lift that cannot satisfy the call-target rule. 0xEEC7570 is resolved by the import table as strlen (api-ms-win-crt-string-l1-1-0.dll).

## FILES
- docs/progress/oc_U-EX4.67eb810.md

## LIFTCHECK
Pending rerun below.

## UNRESOLVED CALL
- 0xEEC6E70 at 0x67EB8A7: target thunk uses slot 0xF9A8A70, resolved by peimports.py to VCRUNTIME140.dll!__std_type_info_name; target has no native_functions.tsv or native_boundary.tsv row.

## TOOL REQUESTS
None
GATE FAIL 0x67EB810: liftcheck failed for 0x67EB810; no layout static_assert for 0x67EB810; no LIFT_FN registry line (the testing DLL cannot run the function)

CLOSES? NO 0xEEC6E70 targets VCRUNTIME140.dll!__std_type_info_name and is absent from native lift and boundary classifications.
