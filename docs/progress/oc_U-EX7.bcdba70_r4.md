## NEXT
Gather full disassembly of 0xbcdba70 (0x1229 bytes) in chunks; study Lift.h + a good reference lift (sub_bcaba00.cpp); check 0xeec5870 classification in native_boundary.tsv/native_functions.tsv; then rewrite sub_bcdba70.cpp/.h by hand and create docs/functions/bcdba70.md; run cppsyntax + liftcheck.

STATUS: previous attempt files exist (src/.../helpers/sub_bcdba70.cpp|.h) but are broken: invented struct types not in header, computed-wrong global RVAs, no LIFT_FN registry line, logic errors. Will rewrite from scratch following disassembly.
