## NEXT
DONE

## FILES
- docs/data/native_chunks/bb74040.tsv
- docs/functions/bb74040.md

## LIFTCHECK
Coverage: TSV covers [0xbb74040, 0xbb7687d) exactly with 2 chunks at basic-block boundaries, each ≤ 0x1800 bytes. Chunk 1: 0xbb74040–0xbb75512 (0x14d2 bytes). Chunk 2: 0xbb75512–0xbb7687d (0x136b bytes). Both boundaries are single-entry basic blocks (0xbb75512 entered only via fallthrough from 0xbb7550c `je`). Live state at 0xbb75512 documented below.

## UNRESOLVED CALL
none

## CHUNK PLAN (docs/data/native_chunks/bb74040.tsv)
```
0xbb74040	0xbb75512	prologue+setup+early_phases	rbp rsp rbx rsi rdi r12 r13 r14 r15 xmm6-xmm15 [rbp+0x1048] [rbp+0x1050..0x10E0] [rbp+0x1178] [rbp+0x1190] arg1(rcx->r15) arg2(rdx->rsi) arg3(r8->r13) arg4(r9->r12) [rbp-0x50] [rbp-0x48] [rbp+0x880] [rbp+0xF50] [rbp+0x2B8] [rbp+0x338] [rbp+0x888] [rbp+0x890] [rbp+0x8A0] [rbp+0x8A8] [rbp+0xF60] [rbp+0x2C0] [rbp+0xFE0] [rbp+0xFF0] [rbp+0x1000] [rbp+0xE40] [rbp+0xE50] [rbp+0xE60] [rbp+0xE70] [rbp+0xE80] [rbp+0xE90] [rbp+0xEA0] [rbp+0xEB0] [rbp+0x1038] [rbp+0x1034]
0xbb75512	0xbb7687d	main_render_loop+epilogue+cold_paths	rbp rsp rbx rsi rdi r12 r13 r14 r15 xmm6-xmm15 [rbp+0x1048] [rbp+0x1050..0x10E0] [rbp+0x1178] [rbp+0x1190] arg1(r15) arg2(rsi) arg3(r13) arg4(r12) [rbp-0x50] [rbp-0x48] [rbp+0x880] [rbp+0xF50] [rbp+0x2B8] [rbp+0x338] [rbp+0x888] [rbp+0x890] [rbp+0x8A0] [rbp+0x8A8] [rbp+0xF60] [rbp+0x2C0] [rbp+0xFE0] [rbp+0xFF0] [rbp+0x1000] [rbp+0xE40] [rbp+0xE50] [rbp+0xE60] [rbp+0xE70] [rbp+0xE80] [rbp+0xE90] [rbp+0xEA0] [rbp+0xEB0] [rbp+0x1038] [rbp+0x1034] [rbp+0x5D0] [rbp+0x5D8] [rbp+0x5E0] [rbp+0x5E8] [rbp+0x5F8] [rbp+0x600] [rbp+0x608] [rbp+0x610] [rbp+0x620] [rbp+0x628] [rbp+0x630] [rbp+0x638] [rbp+0x640] [rbp+0x658] [rbp+0x660] [rbp+0x668] [rbp+0x6E0] [rbp+0x6E8] [rbp+0x6F8] [rbp+0x708] [rbp+0x718] [rbp+0x728] [rbp+0x738] [rbp+0x748] [rbp+0x758] [rbp+0x768] [rbp+0x770] [rbp+0x778] [rbp+0x77C] [rbp+0x78C] [rbp+0x79C] [rbp+0x7AC] [rbp+0x7BC] [rbp+0x7CC] [rbp+0x7DC] [rbp+0x7EC] [rbp+0x7FC] [rbp+0x80C] [rbp+0x810] [rbp+0x814] [rbp+0x818] [rbp+0x81A] [rbp+0x81C] [rbp+0x820] [rbp+0x824] [rbp+0x830] [rbp+0x840] [rbp+0x844] [rbp+0x84C] [rbp+0x850] [rbp+0x854] [rbp+0x85A] [rbp+0x862] [rbp+0x864] [rbp+0x865] [rbp+0x866] [rbp+0x868] [rbp+0x1040] [rbp+0xFA8] [rbp+0xFA0] [rbp+0xF98] [rbp+0xF90] [rbp+0xF88] [rbp+0xF78] [rbp+0xF70] [rbp+0x1000] [rbp+0xFE0] [rbp+0xFF0] [rbp+0x1010] [rbp+0x1020] [rbp+0x1028] [rbp+0xEF0] [rbp+0xEF8] [rbp+0xF00] [rbp+0xF10] [rbp+0xF18] [rbp+0xE20] [rbp+0xE28] [rbp+0xFB0] [rbp+0xFC0] [rbp+0xFD0] [rbp+0xFD8] [rbp+0x2A8] [rbp+0xF20] [rbp+0xF28] [rbp+0xF40] [rbp+0xEE8] [rbp+0xEC8] [rbp+0xEC0] [rbp+0xED8] [rbp+0xEE0] [rbp+0xED0] [rbp+0x368] [rbp+0x348] [rbp+0x340] [rbp+0x350] [rbp+0x360] [rbp+0x890] [rbp+0x880] [rbp-0x50] [rbp-0x40] [rbp+0x370] [rbp+0x380] [rbp+0x390] [rbp+0x3A0] [rbp+0x3B0] [rbp+0x3C0] [rbp+0x3D0] [rbp+0x3E0] [rbp+0x3F0] [rbp+0x400] [rbp+0x410] [rbp+0x420] [rbp+0x430] [rbp+0x440] [rbp+0x450] [rbp+0x460] [rbp+0x470] [rbp+0x478] [rbp+0x488] [rbp+0x490] [rbp+0x498] [rbp+0x49C] [rbp+0x4A0] [rbp+0x4A8] [rbp+0x4B2] [rbp+0x4B8] [rbp+0x4C0] [rbp+0x4C4] [rbp+0x4C8] [rbp+0x4D0] [rbp+0x4DA] [rbp+0x4E0] [rbp+0x4E8] [rbp+0x4EC] [rbp+0x4F0] [rbp+0x4F8] [rbp+0x502] [rbp+0x508] [rbp+0x510] [rbp+0x514] [rbp+0x518] [rbp+0x520] [rbp+0x52A] [rbp+0x530] [rbp+0x538] [rbp+0x53C] [rbp+0x540] [rbp+0x548] [rbp+0x552] [rbp+0x558] [rbp+0x560] [rbp+0x564] [rbp+0x568] [rbp+0x570] [rbp+0x57A] [rbp+0x580] [rbp+0x588] [rbp+0x58C] [rbp+0x590] [rbp+0x598] [rbp+0x5A2] [rbp+0x5A8] [rbp+0x5B8] [rbp+0x5C8] [rbp+0xB40] [rbp+0xB78] [rbp+0xE10] [rbp+0xE18] [rbp+0x1038] [rbp+0x1040]
```

## FUNCTION-WIDE FACTS (for docs/functions/bb74040.md)

### Signature
```cpp
// Microsoft x64 ABI
// 1st arg (rcx): RenderContext* / DeferredShadingContext* (this)
// 2nd arg (rdx): FrameData* / SceneContext*
// 3rd arg (r8):  ViewParams* / CameraData*
// 4th arg (r9):  PassResources* / ResourceSet*
// Returns: void
void sub_bb74040(void* rcx, void* rdx, void* r8, void* r9);
```

### Frame Layout
- **Total stack allocation**: 0x1178 bytes (via `__chkstk` at 0xbb74051, `sub rsp, rax` at 0xbb74056)
- **Frame pointer**: `rbp = rsp + 0x80` (set at 0xbb74059)
- **Effective frame size from rbp**: 0x1178 - 0x80 = 0x10F8 bytes below rbp, plus 0x80 above = 0x1178 total
- **Saved callee-saved registers** (pushed at 0xbb74040–0xbb7404b, 8 registers = 0x40 bytes):
  - `[rbp+0x10F8]` = rbx (last pushed)
  - `[rbp+0x1100]` = rdi
  - `[rbp+0x1108]` = rsi
  - `[rbp+0x1110]` = r12
  - `[rbp+0x1118]` = r13
  - `[rbp+0x1120]` = r14
  - `[rbp+0x1128]` = r15
  - `[rbp+0x1130]` = old rbp
- **Stack cookie**: `[rbp+0x1048]` = 0xFFFFFFFFFFFFFFFE (at 0xbb740af)
- **Saved XMM registers** (movaps at 0xbb74061–0xbb740a8):
  - `[rbp+0x1050]` = xmm6
  - `[rbp+0x1060]` = xmm7
  - `[rbp+0x1070]` = xmm8
  - `[rbp+0x1080]` = xmm9
  - `[rbp+0x1090]` = xmm10
  - `[rbp+0x10A0]` = xmm11
  - `[rbp+0x10B0]` = xmm12
  - `[rbp+0x10C0]` = xmm13
  - `[rbp+0x10D0]` = xmm14
  - `[rbp+0x10E0]` = xmm15
- **Argument home slots / spill area**: `[rbp+0x1178]` holds a pointer to a struct (source of xmm7..xmm15 loads at 0xbb740cd–0xbb7418f)

### Argument Map (after prologue)
| Register | Original | Saved As | Use |
|----------|----------|----------|-----|
| rcx | arg1 (this/context) | r15 (0xbb740c3) | Primary context pointer, used throughout |
| rdx | arg2 | rsi (0xbb740c0), then overwritten at 0xbb74215 `mov rdi, [rsi+0x518]` | Frame/scene data |
| r8 | arg3 | r13 (0xbb740bd) | View/camera data |
| r9 | arg4 | r12 (0xbb740ba) | Pass/resources data |

### Key Local Slots (rbp-relative)
| Offset | Size | Purpose |
|--------|------|---------|
| -0x50 | 8 | String pointer (pass name) |
| -0x48 | 8 | String length |
| 0x2B8 | 8 | Pointer from [rax+0x18] chain (0xbb7429d) |
| 0x2C0 | 0x78 | Buffer for sub_e86b370 (0xbb742a4) |
| 0x338 | 8 | rdi save (0xbb742be) |
| 0x5D0 | 2 | Index/loop counter (0xbb74638, 0xbb746dc, 0xbb74784, 0xbb75780) |
| 0x5D2 | 1 | Flag byte |
| 0x5D8 | 16 | xmm temp / vector |
| 0x5E0 | 8 | Pointer |
| 0x5E8 | 16 | xmm zero |
| 0x5F8 | 8 | Zero |
| 0x600 | 1 | Flag |
| 0x608 | 8 | Pointer from [rbx+8] |
| 0x610 | 16 | xmm zero |
| 0x620 | 8 | Zero |
| 0x628 | 8 | [rbx+0x28] |
| 0x630 | 8 | Switch case output |
| 0x638 | 8 | Ref-counted pointer |
| 0x640 | 1 | Byte flag (switch case index) |
| 0x658 | 8 | [rbx+0x58] |
| 0x660 | 8 | Copy of 0x2B8 |
| 0x668 | 16 | Buffer for sub_e869ff0 |
| 0x880 | 16 | Primary xmm workspace (strings, vectors) |
| 0x890 | 16 | Secondary xmm workspace |
| 0x8A0 | 8 | Length/capacity (SSO buffer) |
| 0x8A8 | 8 | Pointer (SSO) |
| 0xF50 | 8 | Output of sub_567c8b0 |
| 0xF60 | 8 | r12 save (arg4) |
| 0xFE0 | 16 | Saved xmm6 from [rbp+0x1178] |
| 0xFF0 | 16 | Saved xmm7 |
| 0x1000 | 16 | Saved xmm8 |
| 0xE40 | 16 | Saved xmm0 from [rax+0x114] |
| 0xE50 | 16 | Saved xmm0 from [rax+0xC4] |
| 0xE60 | 16 | Saved xmm0 from [rax+0xD4] |
| 0xE70 | 16 | Saved xmm0 from [rax+0xE4] |
| 0xE80 | 16 | Saved xmm0 from [rax+0xF4] |
| 0xE90 | 16 | Saved xmm0 from [rax+0x104] |
| 0xEA0 | 16 | Saved xmm9 |
| 0xEB0 | 16 | Saved xmm10 |
| 0x1038 | 8 | Saved [rax+0x80] |
| 0x1034 | 4 | Saved [rax+0x90] |
| 0x1040 | 8 | r15 save (late, 0xbb74af0) |
| 0x1048 | 8 | Stack cookie |
| 0x1178 | 8 | Input struct pointer (from caller stack) |
| 0x1190 | 8 | rbx source (context object) |

### Jump Tables
- **Switch at 0xbb7489a** (4 cases 0..3): jump table at `data_f440b20` (0xF440B20), indices 0,1,2,3 → targets 0xbb748dd, 0xbb7489d, 0xbb748a9, 0xbb748b1. Case 0: `mov rcx,[rcx]; mov [rbp+0x630],rcx`. Case 1: `movups xmm0,[rcx]; movups [rdx],xmm0`. Case 2: `xorps xmm0,xmm0; movups [rdx],xmm0` + refcount on [rbx+0x38]. Case 3: falls to 0xbb748e3.

### Callees (from rdis callees, all in lift set or boundary)
| RVA | Symbol | Class | Count |
|-----|--------|-------|-------|
| 0x73150 | sub_73150 | lift | 10 |
| 0x78ed0 | sub_78ed0 | lift | 1 |
| 0x79580 | sub_79580 | lift | 10 |
| 0x9d6d0 | sub_9d6d0 | lift | 3 |
| 0x76a8a0 | sub_76a8a0 | lift | 1 |
| 0x7a7870 | sub_7a7870 | lift | 1 |
| 0x9bc830 | sub_9bc830 | lift | 3 |
| 0xc4bba0 | sub_c4bba0 | lift | 1 |
| 0x5668ac0 | sub_5668ac0 | lift | 1 |
| 0x5679db0 | sub_5679db0 | lift | 3 |
| 0x567c8b0 | sub_567c8b0 | lift | 1 |
| 0x568ad40 | sub_568ad40 | lift | 1 |
| 0x568c420 | sub_568c420 | lift | 1 |
| 0x568cb30 | sub_568cb30 | lift | 1 |
| 0x56939c0 | sub_56939c0 | lift | 2 |
| 0x5693a80 | sub_5693a80 | lift | 12 |
| 0x56b8630 | sub_56b8630 | lift | 1 |
| 0xbc2bca0 | sub_bc2bca0 | lift | 2 |
| 0xbc2be20 | sub_bc2be20 | lift | 2 |
| 0xbc2c040 | sub_bc2c040 | lift | 1 |
| 0xe869ff0 | sub_e869ff0 | lift | 1 |
| 0xe86b370 | sub_e86b370 | lift | 1 |
| 0xe935700 | sub_e935700 | lift | 8 |
| 0xe938cb0 | sub_e938cb0 | boundary? | 11 |
| 0xe938d70 | sub_e938d70 | boundary? | 11 |
| 0xe9e7970 | sub_e9e7970 | boundary (crt: __chkstk) | 1 |
| 0xeec6de0 | sub_eec6de0 | lift | 1 |
| 0xeea6040 | (via [0xF99FFA0]) | boundary (alloc/refcount release) | many |
| 0xf9a8c78 | (via [0xF9A8C78]) | boundary (os: RaiseException?) | 1 |

**Note**: Calls through `[0xF99FFA0]` (data_f99ffa0) resolve to `sub_eea6040` (refcount release, boundary class `alloc`). Calls through `[0xF9A8C78]` resolve to an OS exception handler. `sub_e938cb0`/`sub_e938d70` manipulate global debug flags (data_12adeb80 etc.) — classify as `boundary` (other-subsystem) or `lift` per native_boundary.tsv.

### String Literals (referenced)
- 0xbb741da: "DeferredMixedResolutionSurfaceRadiance" (data_f5e7e86)
- 0xbb74338: "SurfaceRadianceUpscalePass" (data_f549823)
- 0xbb74c13: "DoDeferredShadingPhase" (data_f5c5f39)
- 0xbb74c5f: "DoDeferredShading" (data_f5b7e33)
- 0xbb75c1a: "DeferredMixedResolutionSurfaceRadiance" (data_f5e7e86)
- 0xbb75c7b: "DiffuseLighting" (data_f5b3bd6)
- 0xbb75cf0: "SpecularLighting" (data_f5b3b77)
- 0xbb75d65: "NormalsAndDepthLighting" (data_f5b3bbe)
- 0xbb75dda: "ColorMetalnessSubsurface" (data_f5ea304)
- 0xbb75e4f: "Normal" (data_f5a6305)
- 0xbb75ec4: "EmissiveAmbientLinearRoughness" (data_f547d4b)
- 0xbb75f39: "SceneDepth" (data_f5ade70)
- 0xbb75fae: "SceneResolutionAndRecipResolution" (data_f585150)
- 0xbb76023: "DownsampleResolutionAndRecipResolution" (data_f585172)
- 0xbb76098: "LightingUpscaleParams" (data_f550de0)

### Chunk Boundary Live State (0xbb75512)
**Entered via**: fallthrough from 0xbb7550c `je 0xBB75BCE` (single predecessor)
**Live registers**:
- r15 = arg1 (context)
- r13 = arg3 (view)
- r12 = arg4 (resources)
- rsi = arg2 derivative (frame data)
- rdi = [rsi+0x518] (sub-object)
- rbx = [rbp+0x1190] (context object)
- r14 = [rbp+0x880] (workspace pointer, set at 0xbb75209)
- rbp, rsp = frame pointers
- xmm6–xmm15 = saved in frame at [rbp+0x1050..0x10E0]
**Live stack slots** (subset, all rbp-relative):
- [rbp+0x1048] cookie
- [rbp+0x1178] input struct ptr
- [rbp+0x1190] rbx source
- [rbp+0x880] primary workspace (xmm/string)
- [rbp+0x890] secondary workspace
- [rbp+0x8A0] SSO length
- [rbp+0x8A8] SSO pointer
- [rbp+0xF60] r12 save
- [rbp+0x2B8] chained pointer
- [rbp+0x338] rdi save
- [rbp+0xFE0..0x1000] saved xmm6..xmm8
- [rbp+0xE40..0xE90] saved xmm0..xmm11
- [rbp+0xEA0..0xEB0] saved xmm9..xmm10
- [rbp+0x1038..0x1034] saved pointer + dword
- [rbp+0x5D0..0x668] rendering state buffers
- [rbp+0x6E0..0x868] large descriptor set
- [rbp+0x1040] late r15 save
- ... (all slots listed in TSV line 2)

CLOSES? YES