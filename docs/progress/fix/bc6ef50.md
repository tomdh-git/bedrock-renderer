## NEXT
DONE
ITEM X1.bc6ef50: GATE OK 0xBC6EF50 — fixed link error by removing extern declaration of data_f847a07 and accessing it via native::gameData<char>(0xF847A07) inside the function; fixed cppsyntax crash error by moving the gameData access into a function-local variable (not at global scope); fixed C2440 type mismatch by const_cast to match SrcDesc::ptr which is char*.