## NEXT
DONE
- GATE OK 0x67CACE0 (cppsyntax + liftcheck). Fixed crash error: raw game address 0xF9A8C78 dereferenced without image-base rebase (two indirect-call sites); now read via native::gameData<void*>(0xF9A8C78).
