# sub_bb7ae70

- RVA: 0xBB7AE70
- Size: 0x2DC
- Version: 1.26.62.01
- Root: D0 (milestone 7, depth 0)
- Callees in set: 0x5669AE0, 0xBB66E20
- Callees outside set: 0x9D6D0, 0x9BC830, 0xBC0FD00, 0xE935700
- Signature: `void sub_bb7ae70(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, const double* a6, const double* a7)` in `native::helpers`.

## Reversed source (complete)

Signature and ABI: eight arguments on the Windows x64 calling convention.
RCX is `a0`, saved into `rsi` and later passed unchanged as the first argument
to `sub_bc0fd00`. RDX is `a1` and R8 is `a2`; both pass through unchanged into
`sub_bb66e20` as its second and third arguments. R9 is `a3`, whose first sixteen
bytes are copied to a stack block at `rbp+0x130`. The stack argument at
`[rsp+0x28]` (`[rbp+0x290]`) is `a4`, whose first sixteen bytes are copied to
`rbp+0x110` with a trailing byte set to `1` at `rbp+0x120`. The stack argument at
`[rsp+0x30]` (`[rbp+0x298]`) is `a5`, passed through as the sixth argument to
`sub_bc0fd00`. The stack arguments at `[rsp+0x38]` (`[rbp+0x2A0]`) and
`[rsp+0x40]` (`[rbp+0x2A8]`) are `a6` and `a7`, each a vector of three floats
(two low floats loaded via `movsd`, plus float z at `+8`). The function returns `void`.

Delta computation (`0xbb7ae90..0xbb7aec3`): the float z difference
`*(float*)(a6+8) - *(float*)(a7+8)` is stored at `rbp+0x240` (`+0x08` from `rbp+0x238`).
The low 64 bits at `a6` and `a7` are loaded with `movsd` and subtracted with
`subps`, so the two low floats are stored with `movlps` at `rbp+0x238` (`+0x00` and `+0x04`).
Modelled as `SubBb7ae70Delta {float x; float y; float z;}` (`sizeof == 0x0C`).

First blocks (`0xbb7aecb..0xbb7af80`): a sixteen-byte copy of `*a4` lands at
`rbp+0x110` followed by byte `1` at `rbp+0x120` (`SubBb7ae70Block110`). A packed flag block at
`rbp+0x148` (`SubBb7ae70Block148`, `sizeof == 0x79`) is filled in store order: qword `0x100000000` at `+0x00`,
word `0x10F` at `+0x08`, qword `0x100000000` at `+0x0C`, dword `0x1020001` at `+0x14`,
byte `0` at `+0x1C`, byte `0` at `+0x34`, byte `0` at `+0x44`, byte `8` at `+0x48`,
qword `0x200000000` at `+0x4C` and `+0x60`, dword `2` at `+0x54`, byte `1` at `+0x58`,
byte `8` at `+0x5C`, dword `2` at `+0x68`, byte `1` at `+0x6C`, dword `0x1010101` at `+0x70`,
byte `0` at `+0x75`, and byte `1` at `+0x78`. A sixteen-byte copy of `*a3` lands at
`rbp+0x130` (`SubBb7ae70Block130`).

Main call (`0xbb7af87..0xbb7afb6`): `sub_bb66e20` is called with
`rcx = rbp-0x40` (`out`, `0x150` bytes), `rdx = a1`, `r8 = a2`, `r9 = rbp+0x130` (`&block130`),
`[rsp+0x20] = rbp+0x148` (`&block148`), `[rsp+0x28] = rbp+0x110` (`&block110`),
`[rsp+0x30] = rbp+0x238` (`&delta`).

Second block (`0xbb7afbb..0xbb7b037`, `0xbb7b122..0xbb7b12d`): `block1C8` at `rbp+0x1C8`
(`SubBb7ae70Block1C8`, `sizeof == 0x38`) receives qword `0xA` at `+0x00`, qword `0x200` at `+0x08`,
byte `5` at `+0x10`, and qword `0` at `+0x20`. `0x20` bytes are allocated through the allocator object
at `[0x1233E1A8]` by loading its vtable `[obj]` and calling slot `+8` (`obj`, `0x20`);
on a null result `0xbb7b122` calls `sub_9bc830(0x20)` and jumps to `0xbb7b009`. The returned
buffer pointer is stored at `rbp+0x1E0`, size `0x13` at `rbp+0x1F0`, and capacity `0x1F` at `rbp+0x1F8`,
and `"WaterSurfaceStencil"` (from image data at `0xF5A28C4`) is written into the buffer:
sixteen bytes copied, dword `0x6C69636E` (`"nicl"`) at `+0xF`, and a terminating `0` byte at `+0x13`.

Hash/name pair (`0xbb7b03b..0xbb7b07a`): `rbp+0x210..+0x220` and `rbp+0x200..+0x210` are zeroed,
qword `0xF` (capacity) is stored at `rbp+0x220`, and qword `0` at `rbp+0x228`. The string object at
`rbp+0x208` (`SubBb7ae70MsString`) is assigned `"DepthOnlyAlphaTest"` (`0xF52CF20`, length `0x12`)
via `sub_9d6d0`.

Registration (`0xbb7b07b..0xbb7b0be`): `a5` is loaded from `[rbp+0x298]`, hash `0x2D9D2EAC17667206`
is stored at `rbp+0x200`, and `sub_bc0fd00` is called with `rcx = a0`, `rdx = rbp+0x68` (`out + 0xA8`),
`r8 = rbp+0x200` (`&hashName`), `r9 = rbp+0x1E0` (`&block1C8.str`), `[rsp+0x20] = rbp+0x1C8` (`&block1C8`),
and `[rsp+0x28] = a5`.

Teardown (`0xbb7b0bf..0xbb7b121`, `0xbb7b132..0xbb7b14b`): the string object at `rbp+0x208` is torn down
inline: if `cap < 0x10` nothing is freed; otherwise if `cap + 1 < 0x1000`, `sub_e935700(ptr, cap + 1)` is
called; for larger buffers `hdr = *(uint64_t*)(ptr - 8)` is read and `(ptr - 8) - hdr < 0x20` is checked,
otherwise `0xbb7b132` zeroes five arguments and calls the fail slot at `[0xF9A8C78]` followed by `int3`;
on success `sub_e935700(hdr, cap + 0x28)` is called. `waterBuf` is then freed via `sub_e935700(waterBuf, 0x20)`,
and `sub_5669ae0(&out)` destroys `out` before returning `void`.

Boundary classification: `sub_bb66e20` and `sub_5669ae0` are lifted helpers called directly.
`sub_9d6d0`, `sub_9bc830`, `sub_bc0fd00`, and `sub_e935700` are listed in `docs/data/native_boundary.tsv`
and called through `native::Boundary` wrappers. The allocator vtable call at `[0x1233E1A8]` calls slot `+8`
(`table[1]`) directly with `(obj, 0x20)` (bypassing the CFG guard dispatch `[0xF99FFA0]`), and the fail
handler calls `native::gameData<FailFn>(0xF9A8C78)(0, 0, 0, 0, 0)` followed by `__debugbreak(); __assume(0);`.
Every instruction in `[0xbb7ae70, 0xbb7b14c)` is quoted verbatim in `sub_bb7ae70.cpp`, and `static_assert`
checks verify all struct offsets and sizes in `sub_bb7ae70.h`.
