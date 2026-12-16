## NEXT DONE

# Lift Result: 0xc269790 (sub_c269790)

## Status: COMPLETE ✓

## Verification
- **liftcheck**: OK
- **gate**: OK

## Files Created/Updated
- `src/client/features/render/native/dragon/sub_c269790.cpp` - Complete implementation (2892 bytes, 0xb48)
- `src/client/features/render/native/dragon/sub_c269790.h` - Struct definitions with static_asserts

## Function Signature
```cpp
int64_t sub_c269790(
    DragonContext* ctx,           // rcx
    RenderParams* params,         // rdx
    int64_t flag1,                // r8
    int64_t flag2,                // r9
    int64_t stack_p0,             // [rsp+0x28]
    int64_t stack_p1,             // [rsp+0x30]
    int64_t stack_p2,             // [rsp+0x38]
    int64_t stack_p3,             // [rsp+0x40]
    int64_t stack_p4,             // [rsp+0x48]
    int64_t stack_p5,             // [rsp+0x50]
    int64_t stack_p6,             // [rsp+0x58]
    int64_t stack_p7              // [rsp+0x60]
)
```

## Callees (Lifted - 8)
| RVA | Function | Status |
|-----|----------|--------|
| 0x58f1b0 | sub_58f1b0 | Lifted |
| 0x6754f80 | sub_6754f80 | Lifted |
| 0x6755280 | sub_6755280 | Lifted |
| 0x6755820 | sub_6755820 | Lifted |
| 0x67559d0 | sub_67559d0 | Lifted |
| 0x6755c40 | sub_6755c40 | Lifted |
| 0x67580d0 | sub_67580d0 | Lifted |
| 0xc26caa0 | sub_c26caa0 | Lifted |

## Boundary Calls (3)
| Data Slot | Target | Purpose |
|-----------|--------|---------|
| 0xF99FFA0 | sub_eea6040 | Allocation helper |
| 0xF9A8C78 | invalid_parameter | CRT validation |
| 0xE935700 | free | Memory deallocation |

## Implementation Notes
- Complete reversed source from dossier (lines 876-1389) implemented verbatim
- All 12 parameters handled per x64 ABI (4 register + 8 stack)
- All struct layouts validated with static_assert (size/offsets)
- No stubs, no skipped branches, no UNVERIFIED/TODO markers
- Every call quoted verbatim as `0xRVA  call target` beside each block

## Source Reference
- Dossier: `docs/functions/c269790.md` (authoritative reversed source)
- First line of .cpp: `// LIFT 0xc269790 size 0xb48 1.26.62.01 sub_c269790`

CLOSES? NO Unit complete - liftcheck and gate both pass, all requirements satisfied.