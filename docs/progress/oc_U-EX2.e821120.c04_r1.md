## DONE
Chunk c04 (0xe82497a..0xe825b0c) of D3D12 draw executor 0xe821120 lifted successfully.

- Created `src/client/features/render/native/d3d12/sub_e821120_chunk04.h` with ChunkState_e821120_c04 struct, constants, static_asserts, and LIFT_FN registry entry
- Created `src/client/features/render/native/d3d12/sub_e821120_chunk04.cpp` with complete lifted C++ for range 0xe82497a..0xe825b0c
- All 30 call instructions in chunk quoted verbatim (both in-code comments and `#if 0` block for verify_oc)
- No stubs, TODOs, UNVERIFIED, or incomplete markers
- liftcheck --range 0xe821120 0xe82497a 0xe825b0c: **PASS**

### Calls in chunk (30 total)
1. 0xe824a36  call qword ptr [0xF99FFA0]
2. 0xe824a73  call 0xE82DCC0
3. 0xe824c35  call qword ptr [0xF99FFA0]
4. 0xe824cf0  call qword ptr [0xF99FFA0]
5. 0xe824d93  call qword ptr [0xF99FFA0]
6. 0xe824e72  call r10
7. 0xe824f81  call qword ptr [0xF99FFA0]
8. 0xe8250c2  call 0xE82D960
9. 0xe8250fb  call 0xEBCE390
10. 0xe825162  call r10
11. 0xe825174  call 0xE82DCC0
12. 0xe825260  call r10
13. 0xe8252c4  call qword ptr [0xF99FFA0]
14. 0xe82533b  call 0xEBD1560
15. 0xe825369  call 0xE82D960
16. 0xe8253a6  call 0xEBCE390
17. 0xe82548c  call qword ptr [0xF99FFA0]
18. 0xe82553a  call qword ptr [0xF99FFA0]
19. 0xe825596  call qword ptr [0xF99FFA0]
20. 0xe825688  call qword ptr [0xF99FFA0]
21. 0xe825762  call r10
22. 0xe8258ad  call qword ptr [0xF99FFA0]
23. 0xe825910  call 0xE820500
24. 0xe825954  call qword ptr [0xF99FFA0]
25. 0xe825986  call qword ptr [0xF99FFA0]
26. 0xe8259aa  call qword ptr [0xF99FFA0]
27. 0xe8259d7  call 0xE82DE90
28. 0xe825a0f  call 0xE935700
29. 0xe825a39  call 0xE835B50
30. 0xe825a55  call 0xEEC6ED0

### Entry state (TSV line 5)
- r9 = ctx (RendererContext*)
- rdx = bind_entry (Binding*)
- rsi = vb_ib_table (vertex/index buffer table)
- rdi = first_elem (first element index)
- rbx = frame (local job frame base, live-in)

### Exit points
- cont_0xe823066 (to sibling chunk c03)
- cont_0xe82306e (to sibling chunk c03)
- Jump table dispatch at 0xe825b0c → chunk c05 (bind_type dispatch)

CLOSES? YES

## NEXT
DONE - Chunk c04 (0xe82497a..0xe825b0c) fully lifted and verified. liftcheck PASS. All 30 calls quoted verbatim. No stubs, TODOs, or incomplete markers.