## NEXT
DONE

## Summary
Lift of 0x4df8370 attempted. Compile (cppsyntax) now passes after reverting bbe read to OutputLength struct. Gate still fails: memory 0x20010278 original leaves 136, lift unchanged (input 0). Behavioral discrepancy unresolved; block 13 (f258 write) not reached on bbe==3 path.

## CLOSES? NO
Gate not OK; memory mismatch remains.