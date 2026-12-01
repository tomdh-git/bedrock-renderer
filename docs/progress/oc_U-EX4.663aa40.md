## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_663aa40.h
src/client/features/render/native/helpers/sub_663aa40.cpp
docs/functions/663aa40.md
## LIFTCHECK
GATE OK 0x663AA40
## UNRESOLVED CALL
none
## Reversed source (complete)
Function sub_663aa40 is a red-black tree node deletion/rebalance routine. It takes a container object (self, rcx) and a node pointer (a1, rdx), locates the node in the RB tree rooted at self->tree_header, removes it, and performs RB-tree rebalancing with color flips and rotations. Calls sub_eec59f0 for validation, sub_1d3b70 and sub_e935700 for allocation/init, sub_675dbe0 for node cleanup, and sub_eec5a00/sub_eec5a10 for error/exit handling. Vtable calls through [0xF99FFA0] guard thunk for node destructor slots.
CLOSES? YES
