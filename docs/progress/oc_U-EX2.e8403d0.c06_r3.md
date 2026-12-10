## NEXT
step 2 - write c06.cpp part 1 (header, includes, guard, call quotes, function start)

## STATUS
Chunk c06 (0xe848a49..0xe84a240, loop_4) of function 0xe8403d0: rewriting c06.cpp from scratch.
Existing c06.cpp has bugs: uninitialized dil, wrong rdx forwarding on guard calls, jumbled control flow (goto loc_f63 skips sections), missing range citations.
Pattern from c00/c05: local GPR vars declared before labels, s.slot<T>(off) for stack, guard_call for [0xF99FFA0] vtable calls, sub_e8542d0/sub_e8546c0 direct, data via imageBase()+rva, LIFT_FN at end.
c06.h already exists with state struct + static_asserts (good).
Need: rewrite c06.cpp, append dossier sections to e8403d0.md, liftcheck --range, cppsyntax, gate, CLOSES? YES/NO.
