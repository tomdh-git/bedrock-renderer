## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bbd46c0.asm.md (this file)
- src/client/features/render/native/helpers/sub_bbd46c0.cpp (fixed call targets: 0xEEC6EB0 thunk -> std::memcmp, 0xEEC7570 thunk -> std::strlen; dropped the now-unused forward declarations)
- docs/functions/bbd46c0.md (callee table: dropped 0xeec6eb0 from lift list; unresolved list dropped 0xeec7570; documented the two CRT-import thunks)

## LIFTCHECK
LIFTCHECK OK 0xbbd46c0

## GATE
GATE OK 0xBBD46C0 (cppsyntax OK)

## UNRESOLVED CALL
0xe93bf00, 0xe943178, 0xe94319c, 0x16f1a20 (called via imageBase()+rva, no wrapper invented, per prior dossier); 0xeec6eb0 sites now call std::memcmp (import:memcmp, thunk jmp qword ptr [0xF9A8A90]); 0xeec7570 sites now call std::strlen (import:strlen). 0xeec6ec0 (0xbbd4d72, 0xbbd56fa) still called via its lift forward declaration — not reached on guided input 1.

## CLOSES? YES
