## NEXT
DONE
GATE OK 0xEEC75A0 - Fixed LIFT_FN macro placement: moved it inside the native namespace so it can see the sub_eec75a0 function. The error was "undeclared identifier sub_eec75a0" because the macro was called outside the namespace where the function is defined.