## NEXT
DONE - sub_bbd46c0 (0xbbd46c0, size 0x2e89, 1.26.62.01) lifted as one joined C++ function; `python tools/sigs/liftcheck.py 0xbbd46c0` prints `LIFTCHECK OK 0xbbd46c0`; dossier complete; no blocking items remain.

## FILES
- src/client/features/render/native/helpers/sub_bbd46c0.cpp — joined lifted source (chunks c00 0xbbd46c0..0xbbd5e57 and c01 0xbbd5e57..0xbbd7549 merged via gotos); first line `// LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0`; frame modeled as `std::uint8_t frame[0x4D8]` with `rbpPtr = frame + 0x80` and FQ/FB/FX/FW helpers; real prologue (8 pushes + `sub rsp,0x498` + `lea rbp,[rsp+0x80]`) and shared epilogue (`0xbbd5a63..0xbbd5a84`, `mov rax,rdi; ret`); every instruction cited via `// 0xADDR  mnemonic` comments or `// 0xA..0xB` range comments; every `call` quoted verbatim (`0xRVA  call ...`, two spaces) in the trailing `#if 0` block (lines 5466-5606); `LIFT_FN(sub_bbd46c0, "sub_bbd46c0", 0xBBD46C0, native::sub_bbd46c0, nullptr)` registry entry at end of file.
- src/client/features/render/native/helpers/sub_bbd46c0.h — `Sub_bbd46c0_FrameOffsets` layout constants with static_asserts (FR_KEY_ARRAY 0xE0, FR_KEY_STRIDE 0x20, FR_KEY_COUNT 0x180, FR_A0_SPILL 0x308, FR_A1_SPILL 0x1A8, FR_MARKER 0x3E8, FR_SAVED_XMM6 0x3F0, FR_SAVED_XMM7 0x400, FR_SAVED_RBP 0x450, FR_A2_SPILL 0x3C0), global RVAs accessed via `native::imageBase()+rva`, callee forward declarations including the 5 unresolved callees called as raw function pointers.
- docs/functions/bbd46c0.md — dossier; Reversed source section complete and clean (no [?]/[I]/TODO/UNVERIFIED); points at the joined source and header.
- docs/progress/oc_U-EX7.bbd46c0.asm.md — this result file.

## LIFTCHECK
LIFTCHECK OK 0xbbd46c0

## UNRESOLVED CALL
0xe93bf00 — called at 0xbbd48c6 (`call 0xE93BF00`), via imageBase()+0xE93BF00 raw function pointer; not in native_functions.tsv or native_boundary.tsv; no wrapper invented (per spec).
0xeec7570 — called at 0xbbd4cf2 and 0xbbd4d3b (`call 0xEEC7570`), via imageBase()+0xEEC7570 raw function pointer; unresolved; no wrapper invented.
0xe943178 — called at 0xbbd5e31 (`call 0xE943178`), via imageBase()+0xe943178 raw function pointer; unresolved; no wrapper invented.
0xe94319c — called at 0xbbd5e41 (`call 0xE94319C`), via imageBase()+0xe94319c raw function pointer; unresolved; no wrapper invented.
0x16f1a20 — called at 0xbbd6396, 0xbbd64cf, 0xbbd663f, 0xbbd6859 (`call 0x16F1A20`), via imageBase()+0x16F1A20 raw function pointer; unresolved; no wrapper invented.

CLOSES? YES
