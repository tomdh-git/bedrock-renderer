## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_6752c10.h
src/client/features/render/native/helpers/sub_6752c10.cpp
docs/functions/6752c10.md
## LIFTCHECK
GATE OK 0x6752C10
## UNRESOLVED CALL
none
## Reversed source (complete)

The function signature is `float sub_6752c10(sub_6752c10_rdx* a1, sub_6752c10_r8* a2)` (x64 Microsoft ABI; return in XMM0). The rdx struct (a1) holds: f0 = table pointer (void*), f18..f1f = index bytes (one per loop iteration), weight[8] at 0x20..0x3f (8 consecutive floats, 4-byte stride; block 4 reads `weight[r10]`, block 12 reads overlapping doubles at 0x20/0x28/0x30/0x38 split into float pairs), f40 = early-out flag (if != 1, return 0.0f). The r8 struct (a2) holds: fa48 = sentinel r9, fa58 = bucket table base (array of 16-byte buckets: {head_ptr, first_ptr}), fa70 = hash mask rcx. The rbx struct (chain entry) holds: f8 = next pointer, f10 = uint16_t compared with di, f14 = override float weight.

Control flow: block 0 checks a1->f40 != 1 -> early return. Block 1 loads table = a1->f0; if a2 == 0, takes block 12 path (direct weighted sum of 8 table lookups using f18..f1f as indices into table at `table + idx*0x248 + 0x44`, weighted by weight[0..7], result in XMM0). Block 2 sets up loop state: rcx=a2->fa70 (mask), r9=a2->fa48 (sentinel), r8_table=a2->fa58 (bucket table), xmm0=0, r10=0. Loop (r10=0..7): block 5 computes hash from byte at a1+0x18+r10, looks up bucket[hash].first; if empty (==r9) or chain walk finds no match, xmm1 stays as table weight `table[b*0x248+0x44]`; if entry found with matching uint16 at entry+0x10 == edi, xmm1 = entry->f14. Block 4: xmm0 += xmm1 * weight[r10]. After 8 iterations, return xmm0. No call instructions (leaf function).

Hash: r14 = dil (low byte of uint16 at table+b*0x248); r14 ^= 0xBF29CE484222325; r14 *= 0x100000001B3; r14 ^= (uint16 >> 8); r14 *= 0x100000001B3; r14 &= rcx; r14 <<= 4. Bucket index = r14 >> 4.
CLOSES? YES
