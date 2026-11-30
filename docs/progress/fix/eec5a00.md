## NEXT
DONE
GATE OK 0xEEC5A00 - Fixed: LIFT_FN macro was called outside the native namespace where sub_eec5a00 is defined; moved it inside namespace native. Also added [[noreturn]] to function declaration/definition since it tail-calls std::_Throw_Cpp_error.