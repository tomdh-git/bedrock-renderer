## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c47.h
- src/client/features/render/native/framebuilder/sub_67aa700_c47.cpp
- docs/functions/67aa700.md (extended with chunk 47/50 state and reversed source)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ad315..0x67ad367

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
The chunk range 0x67AD315..0x67AD367 (52 bytes, 18 instructions) is fully cited in the source and dossier. Every instruction in the range is accounted for:
- 0x67AD315: `and r8,0xFFFFFFFFFFFFFFFC` → `s.r8 &= 0xFFFFFFFFFFFFFFFCui64`
- 0x67AD319: `mov rdx,0xCBF29CE484222325` → `s.rdx = 0xCBF29CE484222325ui64`
- 0x67AD323: `xor r9d,r9d` → `s.r9 = 0`
- 0x67AD326: `movzx r10d,byte ptr [rsi+r9]` → `uint64_t r10 = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9)`
- 0x67AD32B: `xor r10,rdx` → `r10 ^= rdx`
- 0x67AD32E: `imul r10,rcx` → `r10 *= s.rcx`
- 0x67AD332: `movzx edx,byte ptr [rsi+r9+1]` → `rdx = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9 + 1)`
- 0x67AD338: `xor rdx,r10` → `rdx ^= r10`
- 0x67AD33B: `imul rdx,rcx` → `rdx *= s.rcx`
- 0x67AD33F: `movzx r10d,byte ptr [rsi+r9+2]` → `r10 = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9 + 2)`
- 0x67AD345: `xor r10,rdx` → `r10 ^= rdx`
- 0x67AD348: `imul r10,rcx` → `r10 *= s.rcx`
- 0x67AD34C: `movzx edx,byte ptr [rsi+r9+3]` → `rdx = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9 + 3)`
- 0x67AD352: `xor rdx,r10` → `rdx ^= r10`
- 0x67AD355: `imul rdx,rcx` → `rdx *= s.rcx`
- 0x67AD359: `add r9,4` → `s.r9 += 4`
- 0x67AD35D: `cmp r8,r9` / 0x67AD360: `jne short 0x67AD326` → `while (s.r9 != s.r8)`

All 18 instructions are translated. No calls in this range. Verbatim instruction quotes are present as plain lines in the `#if 0` block of the .cpp file. The chunk state struct `ChunkState_67aa700_c47` (size 0x68) carries all GP registers except rsp with correct static_asserts. The step function `sub_67aa700_chunk_c47` compiles (cppsyntax OK) and liftcheck passes.

CLOSES? YES