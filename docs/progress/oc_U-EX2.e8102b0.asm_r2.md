## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8102b0.cpp
- src/client/features/render/native/d3d12/sub_e8102b0.h
- docs/functions/e8102b0.md

## LIFTCHECK
python tools/sigs/liftcheck.py 0xe8102b0
LIFTCHECK OK 0xe8102b0

python tools/ctx/gate.py 0xe8102b0 (GATE_EQUIV=0)
GATE OK 0xE8102B0

## UNRESOLVED CALL
0xEEC7570 is not in native_functions.tsv or native_boundary.tsv; its body is `jmp qword ptr [0xF9A9048]` (CFG thunk, no .pdata extent). Declared as `extern "C" uintptr_t sub_eec7570(void* rcx);` and called directly at the three sites 0xe8107cd, 0xe810f17, 0xe811598 (game-function sub_<hex rva>, resolved via Forward.asm). UNRESOLVED CALL = none (external call via sub_eec7570).

## CLOSES? YES 0xe8102b0 lifted as one function; liftcheck OK; gate OK; 84/84 call quotes verified.