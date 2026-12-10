# Function dossier: sub_bcc06a0 (0xbcc06a0)

- RVA: 0xbcc06a0, size: 0x1cf (range [0xbcc06a0, 0xbcc086f)), version 1.26.62.01
- Name: ResourceLoader Job::run (callback, lock, load 0xe86b730)
- Region: bgfx, depth 3, milestone D2
- Callees in lift set: 0x567e2b0 (native::helpers::sub_567e2b0), 0xe86b730 (native::d3d12::sub_e86b730)
- Callee outside lift set: 0x82be0 (boundary, class stl, native::boundary::sub_82be0)
- Indirect-call guard: 0xF99FFA0 slots are virtual calls through RAX (never sub_eea6040); see hard rule.
- Signature (x64 Microsoft ABI): `void* sub_bcc06a0(void* job /*rcx*/, void* out /*rdx*/, void* a2 /*r8*/, void* a3 /*r9*/)` returns RAX = out.
- Source: src/client/features/render/native/bgfx/sub_bcc06a0.cpp (+ header sub_bcc06a0.h)

## Reversed source (complete)

The function is the body of the ResourceLoader job (vtable slot 1 = Job::run). It:
1. Optionally invokes an embedded callback object at job+0x18 through its vtable slot 2, passing this=&job+0x18, rdx=&job+0x58 (the LoadRequest), and r8/r9 = a2/a3 (the call's return is discarded).
2. Locks an intrusively reference-counted pointer px = job+0x10: CAS addref loop on px->strong (lock cmpxchg), then a redundant inc/dec probe, storing px into pxSlot for release at the end and job+0x08 into resSlot.
3. A second net-zero addref+release probe on px (seq2).
4. If resSlot is non-null, calls MaterialLoader::load 0xe86b730(req=&job+0x58, out=&outFrame, res=&resSlot, ctx=job+0xD8, flag=false). If the returned optional<LoadRequest> is engaged (outFrame+0x78), copies the request name string via sub_567e2b0(localStr, outFrame), sets flag20=1, then destroys the follow-up buffer (sub_82be0(outFrame)) and the local StringObject (sub_82be0(localStr)).
5. Writes *out = 0, releases pxSlot (strong--; on zero runs vslot-0 destructor, then weak--; on zero runs vslot-1 deallocator), and returns out.

Every instruction of [0xbcc06a0, 0xbcc086f) is inside a cited range in the source; every `call` is quoted verbatim in the source's `#if 0` block. No stubs; no skipped branches.

### Calls
- 0xbcc06d9  call qword ptr [0xF99FFA0]   virtual call slot 2 of the embedded callback object (target = RAX = vptr[2])
- 0xbcc072e  call qword ptr [0xF99FFA0]   vslot-0 destructor on px (strong hit 0)
- 0xbcc0744  call qword ptr [0xF99FFA0]   vslot-1 deallocator on px (weak hit 0)
- 0xbcc0796  call qword ptr [0xF99FFA0]   vslot-0 destructor on px (seq2)
- 0xbcc07ac  call qword ptr [0xF99FFA0]   vslot-1 deallocator on px (seq2)
- 0xbcc07e0  call 0xE86B730               native::d3d12::sub_e86b730 (lift set)
- 0xbcc07f7  call 0x567E2B0               native::helpers::sub_567e2b0 (lift set)
- 0xbcc080e  call 0x82BE0                 native::boundary::sub_82be0 (boundary stl)
- 0xbcc081d  call 0x82BE0                 native::boundary::sub_82be0 (boundary stl)
- 0xbcc0844  call qword ptr [0xF99FFA0]   vslot-0 destructor on pxSlot
- 0xbcc085a  call qword ptr [0xF99FFA0]   vslot-1 deallocator on pxSlot

### Struct fields touched
- job+0x08 (R) -> resSlot; job+0x10 (R) -> px / pxSlot; job+0x18 (R) -> callback vptr; job+0x58 (R, address) -> req; job+0xD8 (R) -> ctx.
- px target +0x00 vptr (R), +0x08 strong (RW atomic), +0x0C weak (RW atomic); vslots [0] and [1] called.
- Stack slots [rbp+0x28] outFrame (W), [rbp+0xA0] engaged byte (R), [rbp+0xA8] resSlot (RW), [rbp+0xB0] pxSlot (RW), [rbp+0x20] flag20 (RW), [rbp+0xBF] flagBF (W), [rbp+0xC0] localC0 (W), [rbp-0x58] localStr (W).
- out (rsi): *out = 0 (W), returned in RAX.

### Ownership / threading
The px lock/unlock uses atomic RMW (lock cmpxchg/inc/dec, seq_cst). No null guards or SEH beyond the original's strong-count zero checks. The follow-up request returned by MaterialLoader::load in `out` is copied then discarded (not re-queued).
