## NEXT
DONE
## FILES
docs/progress/oc_U-EX7.bb60cd0.asm.md (created)
docs/functions/bb60cd0.md (edited: Reversed source complete section present; Chunk state section removed)
src/client/features/render/native/helpers/sub_bb60cd0.cpp (existing; complete lift body, LIFT marker size 0x359d, LIFT_FN registry entry)
src/client/features/render/native/helpers/sub_bb60cd0.h (existing; Sub_bb60cd0State layout + static_asserts, forward decls for lift-set callees)
## LIFTCHECK
LIFTCHECK OK 0xbb60cd0
## UNRESOLVED CALL
0xbb64225  call qword ptr [0xF9A8C78] — target loaded from data slot 0xF9A8C78 at call time; outside lift set and native_boundary.tsv; lifted as error_handler(0,0,0,0) via native::gameData<ErrorHandlerFn*>(0xF9A8C78) (ecx/edx/r8d/r9d zeroed at 0xbb64214..0xbb64222); not a blocker per data-slot indirect-call rule
CLOSES? YES
