## NEXT
DONE
GATE OK 0xBC55EA0: cppsyntax + liftcheck + static_assert + LIFT_FN all pass. What was wrong: the four layout static_asserts in sub_bc55ea0.cpp named Slot/RefCounted at file scope, but those structs are declared inside namespace native, so the compiler saw undeclared identifiers (C2065/C2187/C2143/C2607). Fix: moved the static_asserts into namespace native. Also removed the forbidden [V]/[I] markers from sub_bc55ea0.h comments and added the // CHUNK 0xbc55ea0..0xbc55fa5 marker. No code logic changed.
