## NEXT
DONE — 0xc2962f0 (`BgfxFrameBuilder::endFrame`) is lifted, all artifacts are on disk and re-verified against the exe this pass; `python tools/sigs/liftcheck.py 0xc2962f0` printed `LIFTCHECK OK 0xc2962f0`.

## UNIT
U-EX3.c2962f0 — LIFT of sub_c2962f0 (`BgfxFrameBuilder::endFrame`), 0xc2962f0, size 0x142, 1.26.62.01, dragon / D0, depth 1.

## CHECKLIST
X3.c2962f0 LIFT sub_c2962f0 (0xc2962f0, 0x142 bytes, depth 1, D0, 2 callees in set)

## WHAT THIS PASS VERIFIED (independent re-read of the exe, not the earlier dossiers)
Earlier attempts exist as `docs/progress/oc_U-EX3.c2962f0_r1..r4.md`; r1 is a two-line stub and r2..r4 report the same lift. Nothing was taken on trust: the listing was re-read and every claim below was checked against the exe.

- Extent and ABI. `rdis sum 0xc2962f0`: range [0xc2962f0, 0xc296432), size 0x142, `extent: proven(.pdata)`. Entry registers are a0=RCX, a1=RDX, a2=R8 (`0xc296313  mov rdi,rcx`, `0xc296310  mov rsi,rdx`, `0xc29630d  mov rbx,r8`). No read reaches entry [rsp+0x28] or above: the three 0x40-byte stack objects are at rbp-0x18, rbp-0x58 and rbp+0x28, and with `sub rsp,0xF0` / `lea rbp,[rsp+0x80]` even the topmost one (rbp+0x28 .. rbp+0x68) and the EH slot [rbp+0x68] sit inside the frame. Three parameters, pointer result in RAX (`0xc29641a  mov rax,rsi`). The signature in the header has exactly three parameters.
- Entry test: `0xc296316  mov eax,[r8+0x140]` (32-bit, zero-extended), `0xc29631d  cmp [rcx+0x30],rax` (64-bit count), `0xc296321  jbe 0xC2963D6` — unsigned 64-bit compare; the lift keeps `std::uint64_t limit = builder->field140`.
- `0xc296327  lea r14,[0xF479C50]` is an address, not a value: lifted as `native::imageBase() + 0xF479C50` (`kEmptyImplAddress()`), never replaced by what the file shows at that RVA.
- Loop body `0xc296340..0xc2963d1`: three zero/self initialisations (`[rbp+0x60]=0`, `[rbp-0x20]=0`, `[rbp-0x18]=r14`, `[rbp+0x20]=&tmp1`), then `sub_c260050(a2, &tmp1, &tmp2, &tmp3)` — rcx=rbx=a2, rdx=&tmp1 (set at 0xc296354 and untouched), r8=&tmp2, r9=&tmp3. rdis `sum` lists the call arguments as `a2, &stk-0x1A0 (tmp1), &stk-0x1E0 (tmp2), &stk-0x160 (tmp3)`, same order.
- Three separate release blocks, each with its own null test and its own `setne` address compare: `0xc296374 -> 0xc29638d` (tmp1), `0xc296394 -> 0xc2963ad` (tmp2), `0xc2963b4 -> 0xC296330` (tmp3, straight to the loop tail). A release is two loads (`mov rax,[rcx]` = vtable, `mov rax,[rax+0x20]` = slot 4) plus the value of `dl = (impl != &tmp)`; the lifted code calls that slot with `(impl, dealloc)`. The slot is never taken from `impl` itself.
- `[0xF99FFA0]` is the CFG dispatch thunk: `rdis dis 0xeea6040` shows `0xeea6040  jmp rax`. `call qword ptr [0xF99FFA0]` therefore enters the pointer the two loads left in RAX; the lifted code performs those two loads and calls that entry. It is not a value load and must not be turned into one. `[0xF9A8CF0]` at 0xc29642b IS a value load and is read at call time via `native::gameData<std::uintptr_t>(kTrapSlotRva)`.
- Post-loop `0xc2963d6..0xc2963e0`: the limit is re-read and compared again; `ja 0xC29642B` enters the trap slot; `0xc296431  int3` follows it in the original and in the lift.
- Move sequence `0xc2963e2..0xc296400`: `sub_5a4c4f0(&tmp3, a0)` (rcx=&tmp3, rdx=rdi=a0), then `0xc2963f1  mov byte ptr [rbp+0x58],0` — a single-byte store into tmp3+0x30 — then `sub_5a4c4f0(a1, &tmp3)` (rcx=rsi=a1, rdx=rbx=&tmp3), then the conditional release of the moved-from tmp3 only when `flag30 == 0` and `object != 0`, calling the function pointer read from tmp3+0x00 (`mov rax,[rbp+0x28]`).
- Epilogue `0xc296419..0xc29642a`: `nop`, `mov rax,rsi`, `add rsp,0xF0`, five pops, `ret` — the returned value is a1, which the lift returns.
- Loop shape: the entry `jbe` skips the loop, `jmp short 0xC296340` enters the body, and the back edge re-tests at 0xc296330/0xc296336/0xc29633a. The lift uses a `do { ... } while`, so the loop tail test runs once per iteration and once after the skip, exactly as in the exe.
- No shared_ptr lock/dec sequence exists in this function (`sum` shows no atomic or `lock` access, no +0x8 reference count read); the release here is the vtable slot 4 call with the `setne` "deallocate" flag, and each of the three objects has its own independent branch.
- Both direct call targets are in the lift set and are called under their native symbols: `0xc296367  call 0xC260050` -> `native::dragon::sub_c260050`, `0xc2963ec  call 0x5A4C4F0` and `0xc2963fb  call 0x5A4C4F0` -> `native::helpers::sub_5a4c4f0` (found by ADL from the `native::helpers::Slot*` arguments). No wrapper was invented.
- Registry: `LIFT_FN(sub_c2962f0, "sub_c2962f0", 0xc2962f0, sub_c2962f0, nullptr);` in the .cpp. Layout constants and `static_assert`s live in `sub_c2962f0.h` (0x40-byte EndFrameRef / EndFrameTemp, +0x30 count / byte flag, +0x38 impl, builder +0x140).

Quoted proof lines (verbatim from `rdis dis 0xc2962f0 80`, machine-checked with verify_oc below):

```
0xc296316  mov eax,[r8+0x140]
0xc29631d  cmp [rcx+0x30],rax
0xc296321  jbe 0xC2963D6
0xc296327  lea r14,[0xF479C50]
0xc296340  mov qword ptr [rbp+0x60],0
0xc296348  mov qword ptr [rbp-0x20],0
0xc296350  mov [rbp-0x18],r14
0xc296354  lea rdx,[rbp-0x18]
0xc296358  mov [rbp+0x20],rdx
0xc296367  call 0xC260050
0xc29636d  mov rcx,[rbp+0x20]
0xc296374  je short 0xC29638D
0xc29637d  setne dl
0xc296380  mov rax,[rcx]
0xc296383  mov rax,[rax+0x20]
0xc296387  call qword ptr [0xF99FFA0]
0xc296394  je short 0xC2963AD
0xc2963a7  call qword ptr [0xF99FFA0]
0xc2963b4  je 0xC296330
0xc2963cb  call qword ptr [0xF99FFA0]
0xc2963d1  jmp 0xC296330
0xc2963e0  ja short 0xC29642B
0xc2963ec  call 0x5A4C4F0
0xc2963f1  mov byte ptr [rbp+0x58],0
0xc2963fb  call 0x5A4C4F0
0xc296400  cmp byte ptr [rbp+0x58],0
0xc29640f  mov rax,[rbp+0x28]
0xc296413  call qword ptr [0xF99FFA0]
0xc29641a  mov rax,rsi
0xc29642b  call qword ptr [0xF9A8CF0]
0xc296431  int3
```

## FILES
- `docs/progress/oc_U-EX3.c2962f0.md` (this result file; created this pass)
- `docs/functions/c2962f0.md` (unit dossier, created by the earlier pass of this same unit; re-read and re-verified this pass, unchanged)
- `src/client/features/render/native/dragon/sub_c2962f0.cpp` (unit source, created by the earlier pass; re-read and re-verified this pass, unchanged)
- `src/client/features/render/native/dragon/sub_c2962f0.h` (unit header, created by the earlier pass; re-read and re-verified this pass, unchanged)

## LIFTCHECK
```
LIFTCHECK OK 0xc2962f0
```

Supporting checks run this pass:
- `python tools/sigs/verify_oc.py docs/functions/c2962f0.md` -> `claimed=87 match=87 mismatch=0 no-such-instr=0`
- `python tools/sigs/verify_oc.py src/client/features/render/native/dragon/sub_c2962f0.cpp` -> `claimed=8 match=8 mismatch=0 no-such-instr=0`
- `python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c2962f0.cpp` -> `OK (syntax)`

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
