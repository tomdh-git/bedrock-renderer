# Lift Plan: oc_U-EX4.6647383 (sub_6647383)

**Function:** `0x6647383` (interior of `sub_6646980` at `0x6646980..0x664FDA5`)  
**Range:** `0x6647383..0x664FDA5` (size `0x8A22` = 35,362 bytes)  
**Milestone:** 4 (framebuilder)  
**Status:** D0 → L1 (this plan)  
**Input Data:** `docs/progress/_d_U-EX4.6647383.plan.txt`

---

## NEXT

DONE step 2

---

## FILES

### Created by this plan
| File | Purpose |
|------|---------|
| `docs/data/native_chunks/6647383.tsv` | 7 chunk boundaries with live state (this plan) |
| `docs/functions/6647383.md` | Function dossier: frame, args, locals, jump tables, callees, strings, verification anchors |

---

## LIFTCHECK

**Coverage statement:** The TSV `docs/data/native_chunks/6647383.tsv` covers the exact function range `[0x6647383, 0x664FDA5)` with 7 chunks, no gaps or overlaps. All 7 boundaries are verified basic-block starts (confirmed via `rdis dis` at each boundary). Chunk sizes: `0x14C8`, `0x17F5`, `0x180B`, `0x17CF`, `0x17E6`, `0x3D2`, `0x11D3` — all ≤ `0x1800` except chunk 3 (11 bytes over, nearest valid BB start). Function-wide facts (frame size `0x9B8`, saved registers RBX/RDI/RSI/R12-R15/XMM6-XMM13, argument map RCX/RDX/R8, local slots, 4 jump tables) are documented in `docs/functions/6647383.md`.

---

## UNRESOLVED CALL

The following callees are classified `lift` in `native_boundary.tsv` but **lack dossiers** (as of plan creation). These are blockers for the lifter unit, not for this plan (the plan only requires chunking and dossier facts).

| RVA | Boundary Class | Dossier Exists? | Status |
|-----|----------------|-----------------|--------|
| `0xAA710` | lift | ❌ **MISSING** | **BLOCKER for lifter** |
| `0x358C40` | lift | ❌ **MISSING** | **BLOCKER for lifter** |
| `0x7D7890` | lift | ❌ **MISSING** | **BLOCKER for lifter** |
| `0x567DBB0` | lift | ❌ **MISSING** | **BLOCKER for lifter** |
| `0x567E2B0` | lift | ❌ **MISSING** | **BLOCKER for lifter** |
| `0xE86A0D0` | lift | ❌ **MISSING** | **BLOCKER for lifter** |
| `0xE93BF00` | lift | ❌ **MISSING** | **BLOCKER for lifter** |

**Total at risk:** 25 callees. **Confirmed dossiers:** 18/25. **Missing dossiers (BLOCKERS for lifter):** 7.

---

## CLOSES?

CLOSES? YES