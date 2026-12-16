# Dossier: sub_bcc1a30 (0xbcc1a30)

Scene/HUD view-setup task. Iterates a 0x30-stride element array held by the
container passed in rcx and dispatches each element, by its discriminator byte,
to one of three lifted helpers in the same frame-graph module. Version
1.26.62.01.

## Mechanical facts

- size 0xa1 bytes (0xbcc1a30..0xbcc1ad1), 50 instructions, 3 pushes, stack frame 0x30.
- prologue: push rsi, push rdi, push rbx, sub rsp,0x30. Loop state: rdi biased
  pointer (element base is rdi-0x18), rbx = end pointer, rsi = a1.
- native_functions.tsv row: `0xbcc1a30 0xa1 1 1 bgfx D0  Scene/HUD view-setup task  callees 0xbc5daf0,0xbc5ddb0,0xbc5ded0  outside 0x1166e0`.

### Argument use

- rcx (a0, container): +0x50 read (element array begin), +0x58 read (element array end).
- rdx (a1): never dereferenced here; copied to rsi and forwarded unchanged as the
  first argument of every callee.
- No stack arguments are read; the function writes two outgoing stack slots
  ([rsp+0x20], [rsp+0x28]) only to pass them to sub_bc5daf0.
- Per element E (0x30 stride): E+0x28 read (discriminator), E+0x24 and E+0x25 read
  (type-0 path only), &E+0x08 and &E+0x18 passed by address.

### Direct callees

- 0xbc5daf0 `sub_bc5daf0` (lift set) x1, type-0 path.
- 0xbc5ddb0 `sub_bc5ddb0` (lift set) x1, type-1 path.
- 0xbc5ded0 `sub_bc5ded0` (lift set) x1, type-2 path; return value ignored.
- 0x1166e0 (sub_1166e0) x1, type > 2 path. Not in the lift set and not listed in
  docs/data/native_boundary.tsv; not issued from lifted code (see below).

## Signature (real argument list and calling convention)

```cpp
void sub_bcc1a30(Bcc1a30Container* a0 /*rcx*/, void* a1 /*rdx*/);
```

x64 Microsoft ABI, returns void. a1 is forwarded unchanged to every callee.

## Structs

```cpp
// Element of the 0x30-stride array at a0+0x50..a0+0x58 (asserted in the header).
struct Bcc1a30Elem {            // sizeof 0x30
    std::uint8_t pad00[0x08];
    void* f08;                  // +0x08  address passed as 3rd arg to callees
    std::uint8_t pad10[0x18 - 0x10];
    void* f18;                  // +0x18  address passed as 4th arg to sub_bc5daf0
    std::uint8_t pad20[0x24 - 0x20];
    std::uint8_t f24;           // +0x24  stack arg 5 of sub_bc5daf0
    std::uint8_t f25;           // +0x25  stack arg 6 of sub_bc5daf0
    std::uint8_t pad26[2];      // +0x26..0x27 gap: discriminator lands at +0x28
    std::uint8_t type;          // +0x28  discriminator 0/1/2/other
    std::uint8_t pad29[0x30 - 0x29];
};
struct Bcc1a30Container {
    std::uint8_t pad00[0x50];
    Bcc1a30Elem* elemBegin;     // +0x50
    Bcc1a30Elem* elemEnd;       // +0x58
};
```

Layout facts from instruction operands: begin loaded at 0xbcc1a37, end at
0xbcc1a3b; discriminator read at 0xbcc1a73 ([rdi+0x10] = E+0x28); f24 at
0xbcc1a80 ([rdi+0xC] = E+0x24); f25 at 0xbcc1a84 ([rdi+0xD] = E+0x25); element
stride 0x30 from the advance at 0xbcc1a5f.

## Reversed source (complete)

```cpp
void sub_bcc1a30(Bcc1a30Container* a0, void* a1) {
    // 0xbcc1a30..0xbcc1a50: prologue; rdi=[rcx+0x50] begin, rbx=[rcx+0x58] end;
    // empty array -> epilogue; rsi = a1; rdi += 0x18 (biased loop pointer).
    //   0xbcc1a37  mov rdi,[rcx+0x50]
    //   0xbcc1a3b  mov rbx,[rcx+0x58]
    //   0xbcc1a3f  cmp rdi,rbx
    //   0xbcc1a42  je short 0xBCC1AC3
    //   0xbcc1a44  mov rsi,rdx
    //   0xbcc1a47  add rdi,0x18
    //   0xbcc1a4b  jmp short 0xBCC1A6F
    begin = a0->elemBegin;
    end   = a0->elemEnd;
    if (begin == end) goto loc_bcc1ac3;
    e = begin;
    goto loc_bcc1a6f;

loc_bcc1a50:
    // 0xbcc1a50..0xbcc1a5f: type == 1 -> sub_bc5ddb0(a1, E, &E->f08, 0u)
    //   0xbcc1a5a  call 0xBC5DDB0
    sub_bc5ddb0(a1, e, reinterpret_cast<void*>(&e->f08), 0u);
    goto loc_bcc1a5f;

loc_bcc1a5f:
    // 0xbcc1a5f..0xbcc1a6f: advance E by 0x30; if E == end -> epilogue.
    //   0xbcc1a63  add rdi,0x18
    //   0xbcc1a67  cmp rdi,rbx
    //   0xbcc1a6d  je short 0xBCC1AC3
    e = reinterpret_cast<Bcc1a30Elem*>(reinterpret_cast<char*>(e) + 0x30);
    if (e == end) goto loc_bcc1ac3;
    goto loc_bcc1a6f;

loc_bcc1a6f:
    // 0xbcc1a6f..0xbcc1a80: rdx = E; type = E->type (+0x28); dispatch.
    //   0xbcc1a73  movzx eax,byte ptr [rdi+0x10]
    //   0xbcc1a77  cmp eax,1
    //   0xbcc1a7a  jg short 0xBCC1AB0
    //   0xbcc1a7c  test eax,eax
    //   0xbcc1a7e  jne short 0xBCC1A50
    type = e->type;
    if (type > 1) goto loc_bcc1ab0;
    if (type != 0) goto loc_bcc1a50;

    // 0xbcc1a80..0xbcc1aa1: type == 0 -> sub_bc5daf0(a1, E, &E->f08, &E->f18,
    // f24, f25). f24/f25 go through the outgoing stack slots [rsp+0x20]/[rsp+0x28]
    // (+0x28 = our rsp+0x28 slot holds f25 written first, then +0x20 holds f24).
    //   0xbcc1a80  movzx eax,byte ptr [rdi+0xC]
    //   0xbcc1a84  movzx ecx,byte ptr [rdi+0xD]
    //   0xbcc1a8c  mov [rsp+0x28],cl
    //   0xbcc1a90  mov [rsp+0x20],al
    //   0xbcc1a97  mov r9,rdi
    //   0xbcc1a9a  call 0xBC5DAF0
    sub_bc5daf0(reinterpret_cast<Bc5daf0Container*>(a1),
                reinterpret_cast<Bc5daf0Arg1*>(e),
                reinterpret_cast<Bc5daf0Arg3*>(&e->f08),
                reinterpret_cast<Bc5daf0Arg4*>(&e->f18),
                e->f24, e->f25);
    goto loc_bcc1a5f;

loc_bcc1ab0:
    // 0xbcc1ab0..0xbcc1ac3: type == 2 -> sub_bc5ded0(a1, E, &E->f08), result ignored.
    //   0xbcc1ab0  cmp eax,2
    //   0xbcc1ab3  jne short 0xBCC1ACB
    //   0xbcc1abc  call 0xBC5DED0
    if (type != 2) goto loc_bcc1acb;
    (void)sub_bc5ded0(a1, e, reinterpret_cast<SubBc5dc40Element*>(&e->f08));
    goto loc_bcc1a5f;

loc_bcc1ac3:
    // 0xbcc1ac3..0xbcc1acb: epilogue.  0xbcc1ac3  add rsp,0x30 ; ret at 0xbcc1aca.
    return;

loc_bcc1acb:
    // 0xbcc1acb..0xbcc1ad1: type > 2 -> call 0x1166E0 ; int3 (debug trap).
    //   0xbcc1acb  call 0x1166E0
    //   0xbcc1ad0  int3
    // The callee at 0x1166e0 is in neither the lift set nor
    // docs/data/native_boundary.tsv, so it is not issued from lifted code;
    // the block returns instead. Recorded in the unit result file.
    return;
}
```

Verbatim calls (rdis dis, two spaces after the address):

```
0xbcc1a5a  call 0xBC5DDB0                                ; -> sub_bc5ddb0
0xbcc1a9a  call 0xBC5DAF0                                ; -> sub_bc5daf0
0xbcc1abc  call 0xBC5DED0                                ; -> sub_bc5ded0
0xbcc1acb  call 0x1166E0                                 ; -> sub_1166e0
```

## Ownership / threading

The function itself writes only its own stack (the two outgoing argument slots
for sub_bc5daf0). All game-memory writes happen inside the three lifted callees,
which operate on the container and the element records reached through a1 and E.
No locks, atomics, or shared_ptr traffic occur in this body; it runs on whatever
task thread invokes the scene/HUD view setup, sequentially over the array.

## Version anchors

1.26.62.01: size 0xa1 in docs/data/native_functions.tsv; LIFT marker
`// LIFT 0xbcc1a30 size 0xa1 1.26.62.01 sub_bcc1a30`.

## Verification

Static: `python tools/sigs/liftcheck.py 0xbcc1a30` (see unit result file
docs/progress/oc_U-EX1.bcc1a30.md). Live differential verification (V2) is a
milestone-gate item; the type > 2 path cannot be differentially verified until
0x1166e0 is lifted or listed as boundary.
