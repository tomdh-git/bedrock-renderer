## NEXT
DONE: Lifted chunk 0xbb74040..0xbb75512 (part 1/2) into src/client/features/render/native/helpers/sub_bb74040.cpp

## FILES
src/client/features/render/native/helpers/sub_bb74040.h
src/client/features/render/native/helpers/sub_bb74040.cpp

## LIFTCHECK
Chunk 0xbb74040..0xbb75512 coverage:
- All instructions in range 0xbb74040..0xbb75512 are cited in the source with address ranges
- Every `call` instruction in the range is quoted verbatim from disassembly:
  0xbb74051  call 0xE9E7970                                ; -> sub_e9e7970 (crt boundary)
  0xbb74210  call 0x567C8B0                                ; -> sub_567c8b0 (lifted)
  0xbb7425c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (vendor boundary - shared_ptr destroy)
  0xbb74272  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (vendor boundary - shared_ptr weak destroy)
  0xbb742b8  call 0xE86B370                                ; -> sub_e86b370 (lifted)
  0xbb742e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (vendor boundary - shared_ptr destroy)
  0xbb742f6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (vendor boundary - shared_ptr weak destroy)
  0xbb74344  call 0x9D6D0                                  ; -> sub_9d6d0 (stl boundary)
  0xbb74377  call 0xC4BBA0                                 ; -> sub_c4bba0 (lifted)
  0xbb74403  call 0xE935700                                ; -> sub_e935700 (lifted)
  0xbb74655  call 0x5679DB0                                ; -> sub_5679db0 (lifted)
  0xbb746f9  call 0x5679DB0                                ; -> sub_5679db0 (lifted)
  0xbb747a1  call 0x5679DB0                                ; -> sub_5679db0 (lifted)
  0xbb7485f  call 0x56B8630                                ; -> sub_56b8630 (lifted)
  0xbb74911  call 0xE869FF0                                ; -> sub_e869ff0 (lifted)
  0xbb751d9  call 0xBC2BE20                                ; -> sub_bc2be20 (lifted)
  0xbb75231  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (vendor boundary)
  0xbb75257  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (vendor boundary)
  0xbb754ff  call qword ptr [0xF99FFA0]                    ; CFG-guarded call to alloc_fn from vtable (lifted as direct call)

- First instruction: 0xbb74040  push rbp
- Last instruction: 0xbb75512  mov rax,0x100000001 (chunk boundary - next chunk starts here)

## UNRESOLVED CALL
none

## CLOSES? YES