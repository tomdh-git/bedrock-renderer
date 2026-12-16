# Dossier: sub_bcdba70 (0xbcdba70)

Target: Minecraft Bedrock 1.26.62.01 (`Minecraft.Windows.exe`), RVA `0xbcdba70..0xbcdcc99`, size `0x1229` bytes.

## Mechanical facts

- Size: `0x1229` bytes (`0xbcdba70..0xbcdcc99`)
- Prologue: 8 pushes (`rbp`, `r15`, `r14`, `r13`, `r12`, `rsi`, `rdi`, `rbx`), `sub rsp, 0x448`, `lea rbp, [rsp+0x80]`, saves `xmm6..xmm11` at `[rbp+0x360..0x3B0]`
- Return: `void`

### Argument use

- `rcx` (`a0`): saved to `[rbp+0x330]`, passed as `rcx` to `sub_56a8550` (`0xbcdc1fa`) and `sub_bcdd3c0` (`0xbcdc441`) [V]
- `rdx` (`a1`): saved to `rsi` and `[rbp+0x60]`, dereferenced `[a1]` at `0xbcdbb47` (`mov rax, [rsi]`), passed to `sub_e86b370` (`0xbcdbe36`) [V]
- `r8` (`a2`): saved to `rbx`, passed as `rcx` to `sub_567c8b0` (`0xbcdbb39`) [V]
- `r9` (`a3`): preserved in `r9` (and saved across guard 0 init in `rdi` at `0xbcdc655`), passed as `r9` to `sub_567c8b0` (`0xbcdbb39`) [V]
- `p5` (`[entry rsp + 0x28]` / `[rbp+0x430]`): `void*` read at `0xbcdc43a`, passed as `r9` to `sub_bcdd3c0` [V]
- `p6` (`[entry rsp + 0x30]` / `[rbp+0x438]`): `SubBcdba70SharedPtr*` read at `0xbcdbf1f` (`r8` to `sub_bcaba00`) and `0xbcdc5b8` (released at `0xbcdc5bf..0xbcdc5ed`) [V]
- `p7` (`[entry rsp + 0x38]` / `[rbp+0x440]`): `void*` read at `0xbcdc152`, stored to `[rbp+0x340]` for "Color0" render target binding [V]
- `p8` (`[entry rsp + 0x40]` / `[rbp+0x448]`): `uint8_t` read at `0xbcdbc97`, multiplied by 6 (`slot 0x2E0`) for face slice indexing [V]
- `p9` (`[entry rsp + 0x48]` / `[rbp+0x450]`): `uint32_t` read at `0xbcdbc90`, selects `0.0f` vs `[0xEEC8060]` for `"ConvolutionType"` [V]
- `p10` (`[entry rsp + 0x50]` / `[rbp+0x458]`): `uint32_t` read at `0xbcdbc83`, low 16 bits packed into `xmm8[1]` and shifted right by `p12` for `r15` [V]
- `p11` (`[entry rsp + 0x58]` / `[rbp+0x460]`): `uint16_t` read at `0xbcdbca8`, converted to float `xmm9` [V]
- `p12` (`[entry rsp + 0x60]` / `[rbp+0x468]`): `uint16_t` read at `0xbcdbc7c`, converted to float `xmm8[0]`, shift amount for `r15`, low byte stored to `[rbp+0x354]` [V]
- `p13` (`[entry rsp + 0x68]` / `[rbp+0x470]`): `uint32_t` read at `0xbcdbc8a`, converted to float `xmm7` [V]

### Direct callees (with target classification)

- `0x567c8b0` (`native::passes::sub_567c8b0`, `ResourceCache::get` twin) — lift (`0xbcdbb39  call 0x567C8B0`)
- `0x5668ac0` (`native::helpers::sub_5668ac0`) — lift (`0xbcdc69f  call 0x5668AC0`)
- `0xe86b370` (`native::helpers::sub_e86b370`) — lift (`0xbcdbe36  call 0xE86B370`)
- `0xbcaba00` (`native::helpers::sub_bcaba00`) — lift (`0xbcdbf2d  call 0xBCABA00`)
- `0x5679db0` (`sub_5679db0`, `UniformBlock::setUniform`) — lift (`0xbcdbfcc`, `0xbcdc07c`, `0xbcdc128`)
- `0x56a8550` (`native::helpers::sub_56a8550`) — lift (`0xbcdc1fa  call 0x56A8550`)
- `0xbcdd3c0` (`native::helpers::sub_bcdd3c0`) — lift (`0xbcdc441  call 0xBCDD3C0`)
- `0x56d5810` (`native::helpers::sub_56d5810`) — lift (`0xbcdc4f9  call 0x56D5810`)
- `0x9bd3c0` (`native::sub_9bd3c0`) — lift (`0xbcdc506  call 0x9BD3C0`)
- `0x73150` (`sub_73150`) — lift-classified in boundary table (`0xbcdc9d4`, `0xbcdca7c`, `0xbcdcb24`, `0xbcdcbcc`, `0xbcdcc83`)
- `0x79580` (`sub_79580`) — lift-classified in boundary table (`0xbcdc6e3`, `0xbcdc755`, `0xbcdc7c7`, `0xbcdc839`, `0xbcdc8ab`)
- `0x9bc830` (`sub_9bc830`) — lift-classified in boundary table (`0xbcdc4a1`)
- `0x9bd2e0` (`sub_9bd2e0`) — direct render scope init (`0xbcdbbbe`)
- `0xe935700` (`sub_e935700`, thunk to `0x392960` deallocator) — direct (`0xbcdbd80`, `0xbcdc240`, `0xbcdc4f0`)
- `0xe938cb0` (`sub_e938cb0`, `_Init_thread_header`) — lift-classified in boundary table (`0xbcdc658`, `0xbcdc6c0`, `0xbcdc732`, `0xbcdc7a4`, `0xbcdc816`, `0xbcdc888`)
- `0xe938d70` (`sub_e938d70`, `_Init_thread_footer`) — lift-classified in boundary table (`0xbcdc6ac`, `0xbcdc9e0`, `0xbcdca88`, `0xbcdcb30`, `0xbcdcbd8`, `0xbcdcc8f`)
- `0xeec5870` (`sub_eec5870`, IAT thunk `[0xF9A75A0]`) — direct (`0xbcdbbb2`)

### Indirect calls

- `0xbcdbdd4`, `0xbcdbdea`: `shared_ptr` control block vtable slots 0 and 1 (`_Destroy`, `_Delete_this`)
- `0xbcdbe5f`, `0xbcdbe75`: `shared_ptr` control block vtable slots 0 and 1
- `0xbcdc1a2`: `[0x1233E1A8]` allocator vtable slot 1 (`alloc(obj, 0x20)`)
- `0xbcdc57b`: `[rbp+0xA0]` scoped object vtable slot 4 (`+0x20`)
- `0xbcdc59c`, `0xbcdc5b2`: `shared_ptr` control block vtable slots 0 and 1 (`[rbp+0x2D8]`)
- `0xbcdc5d7`, `0xbcdc5ed`: `shared_ptr` control block vtable slots 0 and 1 (`*(p6 + 8)`)
- `0xbcdc648`: `[0xF9A8C78]` (`_invalid_parameter`)

### Strings

- `0x0F58503D` `"SpecularConvolution"`
- `0x0F57E110` `"CubeMap"`
- `0x0F5CBCDC` `"ConvolutionType"`
- `0x0F54B7FD` `"ConvolutionParameters"`
- `0x0F5EA814` `"CurrentFace"`
- `0x0F7E41CA` `"Color0"`
- `0x0F7CAF7E` `"Clear Specular IBL"`

## Analyst sections

### Purpose

Executes the 6-face specular IBL cubemap convolution pass: fetches the `"SpecularConvolution"` shader/resource, initializes cached FNV hashes (`"CubeMap"`, `"ConvolutionType"`, `"ConvolutionParameters"`, `"CurrentFace"` via FNV-1a; `"Color0"` via FNV-1), then for each face `0..5` binds `"CubeMap"` and uniforms, clears the target slice (`"Clear Specular IBL"`), builds the pass draw descriptor, and dispatches `sub_bcdd3c0`, followed by scoped/shared_ptr cleanup [V].

## Ownership / threading

| thread | owned memory | lifetime | sharing |
|---|---|---|---|
| Render pass task thread [V] | Local `0x448`-byte stack frame (`[rbp-0x38..rbp+0x358]`) and transient heap string/vector buffers [V] | Call duration [V] | Thread-safe magic-static guards (`0x12AE2A00..0x12AE2A50`) via `sub_e938cb0`/`sub_e938d70`; atomic `lock inc`/`lock dec` refcounts on `shared_ptr` control blocks `[rbp+0x2D0]` and `p6` [V] |

### Signature (real argument list and calling convention)

```cpp
void sub_bcdba70(
    void* a0,
    void* a1,
    void* a2,
    void* a3,
    void* p5,
    void* p6,
    void* p7,
    std::uint8_t p8,
    std::uint32_t p9,
    std::uint32_t p10,
    std::uint16_t p11,
    std::uint16_t p12,
    std::uint32_t p13);
```
[V: all 13 argument positions proven from prologue register saves and `[rbp+0x430..0x470]` reads].

### Reversed source (complete)

See [sub_bcdba70.cpp](file:///C:/Users/Atomi/Desktop/BlueySenseV2/src/client/features/render/native/helpers/sub_bcdba70.cpp) and [sub_bcdba70.h](file:///C:/Users/Atomi/Desktop/BlueySenseV2/src/client/features/render/native/helpers/sub_bcdba70.h) for the full lifted implementation and `static_assert` layout verification.

```cpp
// 0xbcdba70..0xbcdbaf0: prologue and magic-static guard 0 (0x12AE2A00)
// 0xbcdc64e..0xbcdc6b4: cold init for "SpecularConvolution" key via sub_5668ac0
// 0xbcdbaf6..0xbcdbb3e: ResourceCache::get("SpecularConvolution") via sub_567c8b0
// 0xbcdbb3f..0xbcdbbc2: scoped object setup + sub_eec5870 + sub_9bd2e0
// 0xbcdbbc3..0xbcdbc7b, 0xbcdc6b9..0xbcdcc98: FNV-1a/FNV-1 magic-static hash initializers
// 0xbcdbc7c..0xbcdbd7c: pre-loop parameter conversions and "Convolve" string setup
// 0xbcdbd88..0xbcdc4a7: 6-face loop (shared_ptr copy, sub_e86b370, sub_bcaba00, 3x sub_5679db0, sub_56a8550, sub_bcdd3c0, vector free)
// 0xbcdc4ac..0xbcdc5f2: "Convolve" free, sub_56d5810, sub_9bd3c0, list unlink, scoped vcall, shared_ptr releases
// 0xbcdc5f3..0xbcdc634: epilogue
// 0xbcdc635..0xbcdc64d: invalid_parameter cold path
```

## Structs

Defined with `static_assert`s in `src/client/features/render/native/helpers/sub_bcdba70.h`:
- `SubBcdba70UniformBindings` (`+0x30`, `+0x3A`, `+0x40`, `+0x4A`, `+0x78`)
- `SubBcdba70BindingEntry` (`+0x28`)
- `SubBcdba70SharedPtr` (`+0x00`, `+0x08`), `SubBcdba70RefCtrl` (`+0x08`, `+0x0C`)
- `SubBcdba70ResourceHolder` (`+0x18`), `SubBcdba70ShaderStage` (`+0x170`)
- `SubBcdba70MsvcString` (`+0x10`, `+0x18`), `SubBcdba70MsvcVector` (`+0x08`, `+0x10`), `SubBcdba70ListNode` (`+0x08`)

## Version anchors

- Target binary: `1.26.62.01`, `0xbcdba70..0xbcdcc99` (`0x1229` bytes)

## Verification

- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bcdba70.cpp`
- `python tools/sigs/liftcheck.py 0xbcdba70`
- `python tools/ctx/gate.py 0xbcdba70`
