## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_678f640.h
src/client/features/render/native/helpers/sub_678f640.cpp
docs/functions/678f640.md

## LIFTCHECK
GATE OK 0x678F640

## UNRESOLVED CALL
none

## Reversed source (complete)

Function signature: `DrawCommand* sub_678f640(DrawCommand* cmd, ShaderParameterBlock* params, MeshSourceData* mesh, RenderContext* ctx)`

Struct layouts (with static_asserts in header):
- DrawCommand (rcx/rsi): 0x129 bytes minimum, fields at proven offsets
- ShaderParameterBlock (rdx/rdi): 0x41 bytes minimum
- MeshSourceData (r8/rbx): 0x58 bytes minimum
- RenderContext (r9/r14): 0x88 bytes minimum

Key logic:
1. Copy contextHandle to cmd->baseHandle[1], call sub_e869ff0(cmd+0x10, ctx+0x8), transfer tempResourceHandle
2. Copy transform rows from mesh to cmd, zero mesh transformRow1
3. Switch on mesh->vertexFormat (0-3) to set vertexBuffer/indexBuffer with different strategies:
   - case 1: direct pointer copy
   - case 2: 16-byte copy
   - case 3: zero + refcount increment on indexBufferPtr
   - case 0: direct pointer copy for both
4. Store vertexFormat in drawFlags
5. Copy extraData and bounds from mesh
6. Switch on params->mode (0,1,2) to populate shaderConstants:
   - mode 0: copy 16 floats from params base address
   - mode 1: move vtableOrInterface (16 bytes) + resourcePtr to shaderConstants, zero params vtableOrInterface/resourcePtr
   - mode 2: copy first qword of vtableOrInterface to shaderConstants[0]
7. Store mode in validFlag, return cmd

All memory accesses match proven offsets; no placeholder markers remain.

CLOSES? YES