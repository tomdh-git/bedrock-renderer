## NEXT
DONE

## PROGRESS
- Step 4: located correct sibling shapes; verified SDK `mce::framebuilder::InsertVariant`? `InsertVariant` actual namespace still checking; verified `RenderCelestialBodyDescription` (size 0x88); verified shared clones `sub_5370e80` and `sub_539b7c0` are flawed scaffolding and must not be copied; confirmed `LIFT_FN`, `Boundary`, `imageBase`, `gameData`.
- Step 1: created progress file with `## NEXT` / `step 2`.
- Step 2: read `docs/OPENCODE_BRIEF.md`, `docs/RENDER_NATIVE_SPEC.md`; contract requires complete instruction coverage, verbatim call quotes, exact ABI, boundary/lift callees only, layout static_assert, LIFT_FN registration, no stubs/TODO/unverified, liftcheck gate.
- Step 3: read `docs/functions/5370b20.md`, `docs/progress/_d_U-EX4.5370b20.txt`, `docs/progress/pack/5370b20.md`; function `0x5370b20`, size `0x139`, name `insert<CelestialBody> thin clone (Sky tag 7), fully reversed`, 70 instructions; direct callees `0x39a7d40`, `0x77a2500`, `0xe938cb0`, `0x2fe330`, `0xe935740`, `0xe938d70`; `0x2fe330`, `0x39a7d40`, `0x77a2500` are lift-set callees in `native::helpers`; `0xe935740`, `0xe938cb0`, `0xe938d70` are `os` boundary; indirect target at `0x5370ba9` is pointer in RAX loaded from `[rsi] + 0x370`, called with rcx=rsi and rdx=&variant; variant tag byte `7`, description pointer at `[rbp+0x10]`; variant tag stored at `[rbp+0x18]`; `[rbp+0x28]` flag returned by `sub_39a7d40`, tested against `1`; `[rbp+0x20]` scope-object pointer initialized to image data `0x129C69A0`, incremented scratch/output base `+0x60`, final call rcx=image `0x1244FD00`, rdx=`rbx`, r8=`[rbp+0x20]+0x60`; static-init path on thread-safe once global `0x129C6AD8`, TLS index `0x128767C8`, TEB `gs:[0x58]`, per-thread +4 check, string `FrameBuilder - Insert`, data `0xF52E07A`, `0xF0BCBF8`, `0xF248F90`, `0x53DED30`, calls `sub_2fe330`, `sub_e935740`, `sub_e938d70`, `sub_e938cb0`.
- Step 4 corrections after full reads: original `rcx` is FrameBuilder self, original `rdx` is `RenderCelestialBodyDescription*`, not destination description; `RenderCelestialBodyDescription` fields verified in `src/sdk/mc/deps/minecraft_renderer/framebuilder/Descriptions.h`; `InsertVariant` verified as `mce::framebuilder::InsertVariant` in `src/sdk/mc/deps/minecraft_renderer/framebuilder/FrameBuilder.h`; `SkyGroupTag::CelestialBody=7`; `kInsertSky=0x370`. Step 4 accurate callee scratch checked: `sub_39a7d40_r8`, `sub_39a7d40_rdx`, `sub_77a2500_rdx`, `sub_77a2500_r8`; caller-side `[rbp+0x28]` is flag, `[rbp+0x30]` output, `[rbp-0x50]` scratch, `[rbp+0x20]` image `0x129C69A0`, actual `sub_77a2500_r8*` passed is `[rbp+0x20]+0x60`, not output `[rbp+0x30]`. Step 4 original full instruction listing captured to temporary `5370b20.txt`, then read fully; no repo files changed in step 4.
- Step 5: chose exact lifted signature `void sub_5370b20(void* self, mce::framebuilder::RenderCelestialBodyDescription* description);`, source name `sub_5370b20`, return `void`, no added guards; implementation plan uses verified `native::helpers::sub_39a7d40`, `native::helpers::sub_77a2500`, `native::helpers::sub_2fe330`, `native::Boundary<void,void*>` for `sub_e938cb0`, `sub_e935740`, `sub_e938d70`; static-init argument mapping corrected for helper prototype `a4=0`, `a5=image+0xF248F90`, `a2=1`, `a1` 16 bytes from image `0xF0BCBF8`, `a3` `{image+0xF52E07A,0x15}`; registration callback address `0x53DED30`; initialization address `0x129C6AD8`, insert object `0x129C69A0`, TLS index `0x128767C8`, output scratch initialization `out.f8=0`, call scratch initialization `scratch.f38=0`, original local `frameCookie=-2`, insertion tag `mce::framebuilder::SkyGroupTag::CelestialBody`, raw tag `7`, original vtable slot `0x370`, inserted indirect call `void(*)(void*,mce::framebuilder::InsertVariant*)`. No source files written yet in step 5.
- Step 6 (verification): FrameBuilder.h has `mce::framebuilder::FrameBuilderSlots::kInsertSky=0x370`, `SkyGroupTag::CelestialBody=7`, `InsertVariant {void* mDescription; uint64_t mTag;}`; it does not declare a FrameBuilder type in this header, so self remains `void*`. Actual RenderCelestialBodyDescription remains `mce::framebuilder::RenderCelestialBodyDescription*`.
- Step 7: created new header `src/client/features/render/native/framebuilder/sub_5370b20.h`; signature `void native::sub_5370b20(void* self, mce::framebuilder::RenderCelestialBodyDescription* description)`; layout constants for original size 0x139, description size 0x88, InsertVariant size/tag offset, kInsertSky=0x370, profiler object offset 0x60, CelestialBody=7, frame cookie, and all referenced image RVAs; static_asserts pin InsertVariant layout, description size, slot, and tag; no shared files changed.
- Step 8: retrieved all 70 instructions [0x5370b20..0x5370c59) verbatim with rdis.exe `dis 0x5370b20 70`; initial invocation lacked required exe path argument and failed, corrected invocation used `C:\Users\Atomi\AppData\Local\LeviLauncher\Instances\1.26.62.01\Minecraft.Windows.exe`; rdis advertises padded size 0x2000 but authoritative original size remains 0x139; exact instruction listing extracted temporarily outside repo for verbatim source block.
- Step 9: created new source `src/client/features/render/native/framebuilder/sub_5370b20.cpp` with required first line, namespace `native`, exact `void sub_5370b20(void*, mce::framebuilder::RenderCelestialBodyDescription*)`, `LIFT_FN(sub_5370b20,...0x5370b20...nullptr)`, complete 70-instruction verbatim `#if 0` listing, original control flow, source-level reproduction of reads/writes/calls/order, signed TLS check, shared initialization registration, profiler scope, CelestialBody `InsertVariant`, kInsertSky dispatch, optional close, and return; calls only `native::helpers::sub_39a7d40`, `native::helpers::sub_77a2500`, `native::helpers::sub_2fe330`, boundary `sub_e938cb0`, `sub_e935740`, `sub_e938d70`, and original vtable insert target; no stubs/TODO/UNVERIFIED/null guards/SEH; no other repo files changed in step 9. Not syntax checked or liftchecked yet.
- Step 10: syntax check `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_5370b20.cpp`. Initial source had C2362 gotos crossing initialization; replaced gotos with nested original conditional structure, preserving cold-path registration then main-path order. Final checker output `OK (syntax)`; it emitted environmental `vswhere.exe is not recognized` note but exit success. Restructure used insertObject directly for registration and retained profiler source/output initialization. No liftcheck run yet.
- Step 11: run `python tools/sigs/liftcheck.py 0x5370b20`. Failed; complete verbatim output:

```
  - dossier has no 'Reversed source' section
LIFTCHECK FAIL 0x5370b20
```

Only listed failure shown; not infer unreported checks passed until rerun. Next create `docs/functions/5370b20.md` section `Reversed source (complete)`.
- Step 12: append `docs/functions/5370b20.md` section `Reversed source (complete)` containing complete reversed C++ source and verbatim disassembly from `src/client/features/render/native/framebuilder/sub_5370b20.cpp`; no existing Reversed source section was present; no other shared files changed. Initial shell attempts to append were rejected/not run; successful targeted append used Python reading only the permitted new source and writing only permitted `docs/functions/5370b20.md`. Next rerun syntax check and liftcheck.
- Step 13: syntax check `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_5370b20.cpp` output `src/client/features/render/native/framebuilder/sub_5370b20.cpp: OK (syntax)` plus environmental `vswhere.exe is not recognized...`; exit success. No C++ changes in step 13.
- Step 14: run `python tools/sigs/liftcheck.py 0x5370b20`. Exit success; verbatim output:

```
LIFTCHECK OK 0x5370b20
```

A subsequent source-order audit identified one substantive correction to make before finalizing: original `0x5370b41` caches `insertState` before TLS reads, so condition must use value read on entry rather than rereading global in `if`. Current gate pass does not replace instruction-faithfulness review.
- Step 15: apply source-order correction. Rename global cell `insertStateCell`; cache `insertStateOnEntry` immediately after reading it at original `0x5370b41`, before `tlsIndex`; use cached value for initial `0x5370b5a` comparison; retain fresh `insertStateCell == kStateUninitialized` read after `sub_e938cb0` for original `0x5370be6`. Only `sub_5370b20.cpp` changed in step 15. Not rechecked after correction yet. Also reproduce original `0x5370b33` local frame-cookie store with local `originalFrameCookie = kOriginalFrameCookie`, then discard local; replace prior `(void)kOriginalFrameCookie`.
- Step 16: syntax check after step-15 corrections `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_5370b20.cpp`; output `... OK (syntax)` plus environmental `vswhere.exe is not recognized...`; exit success.
- Step 17: run `python tools/sigs/liftcheck.py 0x5370b20` after corrections. Exit success; verbatim output:

```
LIFTCHECK OK 0x5370b20
```
- Step 18: run `python tools/ctx/gate.py 0x5370b20`. Exit success; verbatim output:

```
GATE OK 0x5370B20
```

Gate creates `docs/progress/gate/0x5370B20.log`; remove that generated log afterward to honor unit restriction that only listed files are created/changed. No other gate findings.
- Step 19: replace `docs/functions/5370b20.md` `Reversed source (complete)` embedded source with current complete `sub_5370b20.cpp` after step-15 corrections; verbatim disassembly and analysis retained. Only permitted `docs/functions/5370b20.md` changed. Re-run checks after sync.
- Step 20: final `python tools/sigs/liftcheck.py 0x5370b20` after Reversed source sync. Exit success; verbatim output:

```
LIFTCHECK OK 0x5370b20
```
- Step 21: final `python tools/ctx/gate.py 0x5370b20`. Exit success; verbatim output:

```
GATE OK 0x5370B20
```

Remove generated `docs/progress/gate/0x5370B20.log`, which did not exist before this check; no other files changed.
- Step 22: write final result sections `## FILES`, `## LIFTCHECK`, `## UNRESOLVED CALL`, `## TOOL REQUESTS`; set `## NEXT` to `DONE`; include verbatim `LIFTCHECK OK 0x5370b20`, `GATE OK 0x5370B20`, `CLOSES? YES`. No checklist, shared, build, CMake, Sigs, hooks, or other unit files changed.

## FILES
- `docs/progress/oc_U-EX4.5370b20.md` (result/progress file)
- `docs/functions/5370b20.md` (extended `Reversed source (complete)`; allowed existing dossier)
- `src/client/features/render/native/framebuilder/sub_5370b20.cpp` (NEW lifted source)
- `src/client/features/render/native/framebuilder/sub_5370b20.h` (NEW layout/signature/constants and registry declarations support; registry entry `LIFT_FN` is in cpp)

## LIFTCHECK
```
LIFTCHECK OK 0x5370b20
```
```
GATE OK 0x5370B20
```

## UNRESOLVED CALL
none

## TOOL REQUESTS
none

CLOSES? YES
