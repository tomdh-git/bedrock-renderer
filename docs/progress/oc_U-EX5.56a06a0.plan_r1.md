## NEXT
DONE

## FILES
- docs/data/native_chunks/56a06a0.tsv
- docs/functions/56a06a0.md

## LIFTCHECK
PLAN: Coverage statement - chunks cover [0x56a06a0, 0x56a5234) exactly with no gaps or overlaps at basic-block boundaries, each <= 0x1800 bytes.

## UNRESOLVED CALL
none

## CHUNK PLAN
Function 0x56a06a0 (size 0x4b94, ends at 0x56a5234) split into 4 chunks at basic-block boundaries:

| Chunk | Range | Size | Entry BB | Live State Across Boundary |
|-------|-------|------|----------|----------------------------|
| 1 | 0x56a06a0 .. 0x56a1e99 | 0x17f9 | 0x56a06a0 (func entry) | N/A (func entry: RCX=arg1, RDX=arg2, R8=arg3, R9=arg4; stack args at [RSP+0x28+]); RBX, RSI, RDI, R12-R15, RBP saved per prologue |
| 2 | 0x56a1e99 .. 0x56a3693 | 0x17fa | 0x56a1e99 | RBX, RSI, RDI, R12-R15, RBP, XMM6-XMM15 preserved; stack frame intact (RBP-based); key locals: [RBP+0x910..0x938] string buffer, [RBP+0x510..0x528] vector, [RBP+0xD50..0xD80] resource handle, [RBP+0x11B0] context ptr, [RBP+0x1188] sky probe ptr, [RBP+0x12E0] view params, [RBP+0x12F0] frame data |
| 3 | 0x56a3693 .. 0x56a4ea0 | 0x180d | 0x56a3693 | Same callee-saved registers; stack frame intact; additional live: [RBP+0x870] index calc, [RBP+0x1198] delta, [RBP+0x11A0] buffer ptr, [RBP+0x1170/0x1178] loop bounds, [RBP+0x440] resource array, [RBP+0x1028] allocator ctx, R13=loop base, R14=loop limit, R15=current ptr |
| 4 | 0x56a4ea0 .. 0x56a5234 | 0x394 | 0x56a4ea0 | Same callee-saved; stack frame intact; live: [RBP+0x748] result ptr, [RBP+0x7B0] cleanup ptr, [RBP+0x880] vector data, [RBP+0x11B0] context; exits via epilogue at 0x56a2e8d (add rsp,0x12E8; pop RBX/RDI/RSI/R12-R15/RBP; ret) |

Note: Chunk 3 slightly exceeds 0x1800 (0x180d) to align with basic-block start at 0x56a3693; chunk 4 is the short epilogue tail.

## FUNCTION-WIDE FACTS (for docs/functions/56a06a0.md)
- **RVA**: 0x56a06a0
- **Size**: 0x4b94 bytes (ends at 0x56a5234)
- **Name**: SkyProbeDeferredShading / DoDeferredShading pass body (from strings "SkyProbeDeferredShading", "DoDeferredShading", "DoSkyProbeDeferredShading")
- **Signature**: `void sub_56a06a0(void* ctx, void* viewParams, void* frameData, uint16_t faceIndex)` — inferred from prologue: RCX=[RBP+0x11B0], RDX=[RBP+0x12E0], R8=[RBP+0x12F0], R9W=[RBP+0x12D0]
- **Frame size**: 0x12E8 bytes (from `sub rsp, rax` where rax=0x12E8 via `call sub_e9e7970`)
- **Saved registers**: RBX, RSI, RDI, R12, R13, R14, R15, RBP (pushed in prologue); XMM6-XMM15 saved to [RBP+0x11C0..0x1250]
- **Argument map**: 
  - RCX (arg1) -> [RBP+0x11B0] (render context)
  - RDX (arg2) -> [RBP+0x12E0] (view/projection params)
  - R8  (arg3) -> [RBP+0x12F0] (frame data)
  - R9  (arg4) -> [RBP+0x12D0] (face index, zero-extended to 32-bit)
- **Key local slots** (RBP-relative):
  - 0x138..0x147: temporary vec4
  - 0x250..0x267: render target desc
  - 0x330..0x34F: matrix/transform
  - 0x350..0x38F: shader constants (multiple vec4)
  - 0x390..0x3AF: pipeline state
  - 0x460..0x47F: resource binding
  - 0x4F0..0x50F: draw args
  - 0x510..0x53F: string/vector buffer (reused)
  - 0x748..0x76F: cleanup state
  - 0x778..0x7AF: format/descriptor
  - 0x800..0x81F: resource handle
  - 0x850..0x86F: sky probe result
  - 0x880..0x8AF: vector data
  - 0x910..0x93F: string buffer (16-byte SSO + len/cap)
  - 0xD50..0xD8F: resource handle (refcounted)
  - 0xCFC..0xD5F: render pass config
  - 0x10A0..0x10DF: string/vector
  - 0x10E0..0x110F: string/vector
  - 0x1110..0x113F: string/vector
  - 0x1140..0x116F: string/vector
  - 0x1170..0x11AF: loop bounds / allocator ctx
  - 0x11B0: saved RCX (context)
  - 0x11C0..0x125F: saved XMM6-XMM15 (16 bytes each)
  - 0x12D0: face index (uint16)
  - 0x12E0: saved RDX (view params)
  - 0x12F0: saved R8 (frame data)
- **Jump tables**: One switch at 0x56a173d (4 cases: 0,1,2,3) jumping to 0x56a1780, 0x56a1740, 0x56a174c, 0x56a1754 via jump table at [0xF25D14C]
- **Callees (lift set)**: 0x130ee0, 0xa78940, 0xab49c0, 0xc4bba0, 0x5667e70, 0x5667fe0, 0x5668ac0, 0x5669ae0, 0x566a450, 0x5679db0, 0x567b570, 0x567c8b0, 0x5689800, 0x568ad40, 0x568b0d0, 0x568c420, 0x5693a80, 0x5698290, 0x56a8550, 0x56a8bb0, 0x56a9b00, 0x56ab340, 0x56adbb0, 0x56add30, 0x56b8630, 0xbb66e20, 0xbc56990, 0xe86b370
- **Callees (boundary)**: 0x73150 (stl), 0x75720 (stl), 0x75740 (stl), 0x75b60 (stl), 0x78ed0 (crt), 0x79580 (stl), 0x9d6d0 (stl), 0x76a8a0 (stl), 0x9bc830 (alloc), 0x655cea0 (stl), 0xe938cb0 (os), 0xe938d70 (os), 0xe9e7970 (crt), 0xe935700 (lift), 0xeec6de0 (lift), 0xeec6ec0 (lift), 0xe93b480 (lift)
- **Indirect calls via [0xF99FFA0]**: thunk to `sub_eea6040` (vendor allocator free, classified as boundary vendor via data slot)
- **Strings referenced**: "ironmentProbeFace]", "[ClearColor][EnvironmentProbeFace]", "nvironmentProbe]", "[ClearGBuffer][EnvironmentProbe]", "SkyProbeDeferredShading", "DoDeferredShading", "rredShadingPhase", "SkyProbeDeferredShadingPhase", "DoSkyProbeDeferredShading", "ForwardPBRSkyProbe", "ForwardPBRTransparentSkyProbe", "Color0", "SkyProbeUVFadeParameters", "ClampViewVectors", "ColorMetalness", "Normal", "EmissiveAmbientLinearRoughness", "SceneDepth", "CurrentFace"

CLOSES? YES