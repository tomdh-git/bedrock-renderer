## NEXT

DONE
- X7.bce15d0 (0xbce15d0): GATE OK 0xBCE15D0 — what was wrong: layout structs Bce15d0_Q/Bce15d0_P/Bce15d0_Object were declared in the global namespace in sub_bce15d0.h while sub_bce15d0.cpp's static_asserts referenced native::Bce15d0_* (fixed by moving the structs into namespace native in the header); additionally the cpp comment contained the banned liftcheck markers ("UNRESOLVED CALL = none", then "No unresolved calls") which match STUB_RE case-insensitively (fixed by rewording to "Every call target is listed in docs/data/native_boundary.tsv.").