## NEXT
BLOCKED on UNRESOLVED CALL (5 callees in 0xe81bf30 are neither in the lift set nor in native_boundary.tsv)

## FILES
- docs/progress/oc_U-EX2.e81bf30.md

## LIFTCHECK
```
$ python tools/sigs/liftcheck.py 0xe81bf30
  - dossier has no 'Reversed source' section
  - no source file under src/client/features/render/native whose first line is '// LIFT 0xe81bf30 size 0x...'
LIFTCHECK FAIL 0xe81bf30

$ python tools/ctx/gate.py 0xe81bf30
GATE FAIL 0xE81BF30: no source with // LIFT 0xE81BF30 first line
```

## UNRESOLVED CALL
Per `docs/progress/pack/e81bf30.md` (CALLEES table, `[proven]` from exe), the following 5 direct callees of `0xe81bf30` are marked `unresolved` (neither in `native_functions.tsv` lift set nor in `native_boundary.tsv`):

1. `0xebd1590` (`sub_ebd1590`)
   - Caller instruction: `0xe81bf9e  call 0xEBD1590`
   - What was seen: called with `ecx = [r9+0x10]` (`0xe81bf96`), return pointer `rax` dereferenced at `rax+1` and `rax+2` (`0xe81bfb5`, `0xe81bfcb`).

2. `0xebd1570` (`sub_ebd1570`)
   - Caller instruction: `0xe81c086  call 0xEBD1570`
   - What was seen: called with `ecx = r13b` (`[rdi+0xB0]`) (`0xe81c07e`), return value `eax` saved in `r15d` (`0xe81c08f`).

3. `0xebd1550` (`sub_ebd1550`)
   - Caller instruction: `0xe81c122  call 0xEBD1550`
   - What was seen: called with `ecx = byte ptr [rdi+0xB0]` (`0xe81c117`), return value `al` tested at `0xe81c467`.

4. `0xebce430` (`sub_ebce430`)
   - Caller instruction: `0xe81c1ac  call 0xEBCE430`
   - What was seen: called with `rcx = rsi` (`r13+0x40`), `edx = 0`, `r8d = 0x28` (`0xe81c199..0xe81c1aa`), i.e., 0x28-byte zero-fill / memset-like helper.

5. `0xebd1560` (`sub_ebd1560`)
   - Caller instruction: `0xe81c290  call 0xEBD1560`
   - What was seen: called with `r13` / format byte, return value `al` tested at `0xe81c299`.

## TOOL REQUESTS
None.

CLOSES? NO UNRESOLVED CALL: 0xebd1590, 0xebd1570, 0xebd1550, 0xebce430, 0xebd1560
