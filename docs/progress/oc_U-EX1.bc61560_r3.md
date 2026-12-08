## NEXT
DONE - 0xbc61560 (custom item submit, key bit 53) is lifted, behaviour matches the exe (`EQUIV SAME`), liftcheck OK.

## FILES

- src/client/features/render/native/bgfx/sub_bc61560.cpp (rewritten; first line `// LIFT 0xbc61560 size 0x372 1.26.62.01 custom item submit (key bit 53)`, LIFT_FN registry line, 8 verbatim call quotes in `#if 0`)
- src/client/features/render/native/bgfx/sub_bc61560.h (InnerObj inline arrays at +0x14700/+0x94700, offset constants, layout static_asserts)
- docs/functions/bc61560.md (signature/ABI map, per-block listing, struct offset table, full reversed source, quotes, open notes)
- docs/progress/oc_U-EX1.bc61560.md (this file)

No other file was created or modified.

## LIFTCHECK

```
LIFTCHECK OK 0xbc61560
```

Equivalence (the reopening symptom `original makes 1 calls, lift 2 (input 0, wide)` is gone):

```
EQUIV SAME 0xbc61560 cov 81% inputs 11/30 wide
```

Syntax check:

```
src/client/features/render/native/bgfx/sub_bc61560.cpp: OK (syntax)
```

## WHAT WAS WRONG (reopened diff)

The lift's stack-cookie epilogue compared the raw cookie against `cookie ^ &cookie`, so the
check always failed and the lift called 0xe951550 (one extra call versus the original, which
returns). Fix: the stored value is `security_cookie() ^ (uintptr_t)&cookie`; both exits test
`security_cookie() != (cookie ^ (uintptr_t)&cookie)` and the failure path passes the un-xored
`security_cookie()`.

0xbc61575  mov rax,qword ptr [0x1230A0C0]
0xbc6157c  xor rax,rsp
0xbc6157f  mov qword ptr [rsp+0x48],rax
0xbc618a2  xor rax,rsp
0xbc618a5  mov rcx,qword ptr [0x1230A0C0]
0xbc618ac  cmp rcx,rax

Also corrected in the same pass (each would diverge on other inputs): the inner hash-bit and
index arrays are inline in InnerObj, not pointers; the Murmur2A finalize must apply `*c` to
state[1] and state[3] and multiply after mixing; the 0x28-byte record clear loop has the exact
interleaved store order and the partial last record; the allocator global is reloaded on every
cleanup iteration and the 16-byte entry is zeroed even when the allocator is null; commitSideTable
is invoked through the native symbol `sub_bc60f10`.

## UNRESOLVED CALL

none - every call target is either lifted (0xbc60d10, 0xbc60f10, 0xbc76610, 0xbc7a7c0,
0xeec6ec0) or in native_boundary.tsv (0xe951550 crt, 0xeec6ed0 crt, 0xeea6040 vendor thunk via
slot 0xf99ffa0, invoked through a function pointer).

CLOSES? YES
