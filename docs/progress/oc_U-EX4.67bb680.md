## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67bb680.h
src/client/features/render/native/helpers/sub_67bb680.cpp

## LIFTCHECK
GATE OK 0x67BB680

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_67bb680.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_67bb680.h (static_assert present in the .cpp too).

## UNRESOLVED CALL
none

## Decisions
- Branch tag r11 is loaded from r10s->f40 (+0x40), not from dst tag48; case 0 copies 16 floats, case 2 copies a qword, case 1 moves 16 bytes + saved qword and zeroes the source.
- d->f110 is the u64 at s2+0x0 (mov rax,[rsi]), not s2->f80; d->f190 = s2->f80 (+0x80).
- Jump table on s8->f38 at imageBase()+0xF2BFFDC resolved at runtime by comparing targets to imageBase()+0x67bb88b/893/89b; case 2 also refcount-increments [s8->f30+8] and copies both s8->f28/f30 into dst+0xE0/+0xE8.
- tagF0 = idx when idx<=3, else stays 0xFF.
CLOSES? YES
