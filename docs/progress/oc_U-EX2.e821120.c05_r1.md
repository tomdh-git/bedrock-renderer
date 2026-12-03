## NEXT
DONE

## FILES
src/client/features/render/native/d3d12/sub_e821120_chunk6.h
src/client/features/render/native/d3d12/sub_e821120_chunk6.cpp

## LIFTCHECK
Chunk 6 (0xe825b0c..0xe82609e) coverage:
- Instruction ranges cited:
  - 0xe825b0c..0xe825b13: Jump table dispatch (movsxd rax,[rcx+rax*4]; add rax,rcx; jmp rax)
  - 0xe825ba6..0xe825bdc: Case 0 (ReservedSlot) - descriptor allocation from heap
  - 0xe825b15..0xe825ba1: Case 1/2 (IndexBufferSRV/VertexBufferSRV) - buffer selection, access check, transition call
  - 0xe825be1..0xe825c94: Case 8 (RangedBinding) - side table walk, per-element processing, bitmap check
  - 0xe825c10..0xe825c44: Case 8 loop continue/descriptor allocation
  - 0xe825c46..0xe825c6a: Case 8 loop condition and binding fetch
  - 0xe825c6c..0xe825c94: Case 8 element processing (texture table lookup, access flag check)
- Calls quoted verbatim in range:
  - 0xe825b62  call 0xE82DCC0                    ; sub_e82dcc0 (resource state transition helper)
  - 0xe825cd6  call 0xE83AED0                    ; sub_e83aed0 (texture state transition)
  - 0xe825cec  call 0xE83AED0                    ; sub_e83aed0 (texture state transition)
  - 0xe825d70  call 0xE83ABB0                    ; sub_e83abb0 (texture state transition)
  - 0xe825da5  call 0xE83ABB0                    ; sub_e83abb0 (texture state transition)
  - 0xe825e0a  call 0xE83ACE0                    ; sub_e83ace0 (texture state transition)
  - 0xe825e73  call 0xE83ACE0                    ; sub_e83ace0 (texture state transition)
  - 0xe825f42  call 0xE835F00                    ; sub_e835f00 (upload ring allocator)
  - 0xe82602a  call 0xE82D960                    ; sub_e82d960 (resource state transition helper)
- All call targets are either lifted functions (in the lift set) or boundary functions (documented in native_boundary.tsv)
- No UNVERIFIED/TODO/[?] tags in the lifted source
- Layout constants asserted in sub_e821120_chunk6.h with static_asserts
- Registry entry present via LIFT_FN macro

## UNRESOLVED CALL
none

## CLOSES? YES