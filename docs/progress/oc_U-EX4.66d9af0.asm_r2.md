## NEXT
DONE

## FILES
- docs/functions/66d9af0.md (Reversed source section rewritten, chunk-state language removed)
- docs/progress/oc_U-EX4.66d9af0.asm.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x66d9af0

## UNRESOLVED CALL
- 0x74c870  caller 0x66d9bd1  `0x66d9bd1  call 0x74C870`  (vector reserve; not in native_functions.tsv, not in native_boundary.tsv)
- 0x9bc830  caller 0x66d9dc8  `0x66d9dc8  call 0x9BC830`  (exception constructor helper; not in either table)
- 0x74c9c0  caller 0x66d9ef1  `0x66d9ef1  call 0x74C9C0`  (key/slot insert helper; not in either table)
- 0x47e8f0  caller 0x66da280  `0x66da280  call 0x47E8F0`  (group key insert; not in either table)
- 0x4e019a0  caller 0x66da450  `0x66da450  call 0x4E019A0`  (per-group record copy; not in either table)
- 0xe938cb0  caller 0x66db081  `0x66db081  call 0xE938CB0`  (magic-static guard acquire; not in either table)
- 0xe935740  caller 0x66db0a7  `0x66db0a7  call 0xE935740`  (guard destructor registration; not in either table)
- 0xe938d70  caller 0x66db0b3  `0x66db0b3  call 0xE938D70`  (guard release; not in either table)
- 0x79580  caller 0x66df63e  `0x66df63e  call 0x79580`  (string construction; not in either table)
- 0x73150  caller 0x66e0046  `0x66e0046  call 0x73150`  (shared_ptr release helper; not in either table)
- 0x78ed0  caller 0x66e2217  `0x66e2217  call 0x78ED0`  (flush helper; not in either table)
- 0xb432e0  caller 0x66e25bb  `0x66e25bb  call 0xB432E0`  (error handler; not in either table — listed in native_boundary.tsv only for sub_bc5dc40 as other-subsystem)
- 0x75740  caller 0x66e25c1  `0x66e25c1  call 0x75740`  (length_error throw helper; not in either table)
- 0x75b60  caller 0x66e25ff  `0x66e25ff  call 0x75B60`  (bad_alloc helper; not in either table)

## TOOL REQUESTS
None

CLOSES? NO 14 callees are in neither native_functions.tsv nor native_boundary.tsv (missing boundary/lift classification; liftcheck itself is OK)
