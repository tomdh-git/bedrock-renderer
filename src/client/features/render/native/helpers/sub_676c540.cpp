// LIFT 0x676c540 size 0x282 1.26.62.01 sub_676c540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676c540.h"


namespace native::helpers {

// Layout assertions for liftcheck: verify struct field offsets match the disassembly.
static_assert(offsetof(RenderCommand, indexCount) == 0x4, "layout: RenderCommand indexCount");
static_assert(offsetof(RenderCommand, vertexCount) == 0xA, "layout: RenderCommand vertexCount");
static_assert(offsetof(RenderCommand, vertexBufferPtr0) == 0xC, "layout: RenderCommand vertexBufferPtr0");
static_assert(offsetof(RenderCommand, vertexStride) == 0x1C, "layout: RenderCommand vertexStride");
static_assert(offsetof(RenderCommand, vertexFormat) == 0x20, "layout: RenderCommand vertexFormat");
static_assert(offsetof(RenderCommand, bboxMinX) == 0x24, "layout: RenderCommand bboxMinX");
static_assert(offsetof(RenderCommand, bboxMaxX) == 0x30, "layout: RenderCommand bboxMaxX");
static_assert(offsetof(RenderCommand, transformRow0_0) == 0x34, "layout: RenderCommand transformRow0_0");
static_assert(offsetof(RenderCommand, transformRow1_0) == 0x44, "layout: RenderCommand transformRow1_0");
static_assert(offsetof(RenderCommand, transformBlock) == 0x4C, "layout: RenderCommand transformBlock");
static_assert(offsetof(RenderCommand, itemGroupPtr) == 0x68, "layout: RenderCommand itemGroupPtr");
static_assert(offsetof(RenderCommand, itemGroupData) == 0xE8, "layout: RenderCommand itemGroupData");
static_assert(offsetof(RenderCommand, itemPosX) == 0xF0, "layout: RenderCommand itemPosX");
static_assert(offsetof(RenderCommand, hasItemTransform) == 0x108, "layout: RenderCommand hasItemTransform");
static_assert(offsetof(RenderCommand, itemScaleX) == 0x10C, "layout: RenderCommand itemScaleX");
static_assert(offsetof(RenderCommand, itemAlpha) == 0x118, "layout: RenderCommand itemAlpha");
static_assert(offsetof(RenderCommand, vertexDataRaw) == 0x120, "layout: RenderCommand vertexDataRaw");
static_assert(offsetof(RenderCommand, renderFlags) == 0x160, "layout: RenderCommand renderFlags");
static_assert(sizeof(RenderCommand) >= 0x161, "layout: RenderCommand sizeof");

static_assert(offsetof(VertexSource, f0x00) == 0x00, "layout: VertexSource f0x00");
static_assert(offsetof(VertexSource, f0x10) == 0x10, "layout: VertexSource f0x10");
static_assert(offsetof(VertexSource, f0x14) == 0x14, "layout: VertexSource f0x14");
static_assert(offsetof(VertexSource, f0x3C) == 0x3C, "layout: VertexSource f0x3C");
static_assert(offsetof(VertexSource, renderMode) == 0x40, "layout: VertexSource renderMode");
static_assert(sizeof(VertexSource) >= 0x41, "layout: VertexSource sizeof");

static_assert(offsetof(ItemTransform, posX) == 0x00, "layout: ItemTransform posX");
static_assert(offsetof(ItemTransform, hasTransform) == 0x18, "layout: ItemTransform hasTransform");
static_assert(offsetof(ItemTransform, alpha) == 0x28, "layout: ItemTransform alpha");
static_assert(sizeof(ItemTransform) >= 0x2C, "layout: ItemTransform sizeof");

static_assert(offsetof(ItemGroup, groupPtr) == 0x00, "layout: ItemGroup groupPtr");
static_assert(offsetof(ItemGroup, groupData) == 0x80, "layout: ItemGroup groupData");
static_assert(sizeof(ItemGroup) >= 0x88, "layout: ItemGroup sizeof");

static_assert(offsetof(VertexLayout, vertexBufferPtr0) == 0x00, "layout: VertexLayout vertexBufferPtr0");
static_assert(offsetof(VertexLayout, vertexStride) == 0x10, "layout: VertexLayout vertexStride");
static_assert(offsetof(VertexLayout, bboxMinX) == 0x18, "layout: VertexLayout bboxMinX");
static_assert(offsetof(VertexLayout, transformRow0_0) == 0x28, "layout: VertexLayout transformRow0_0");
static_assert(offsetof(VertexLayout, transformRow1_0) == 0x38, "layout: VertexLayout transformRow1_0");
static_assert(offsetof(VertexLayout, transformBlock) == 0x40, "layout: VertexLayout transformBlock");
static_assert(sizeof(VertexLayout) >= 0x57, "layout: VertexLayout sizeof");

static_assert(offsetof(StackArgs, layout) == 0x70, "layout: StackArgs layout");
static_assert(offsetof(StackArgs, indexCountPtr) == 0x78, "layout: StackArgs indexCountPtr");
static_assert(offsetof(StackArgs, vertexCountPtr) == 0x80, "layout: StackArgs vertexCountPtr");
static_assert(sizeof(StackArgs) >= 0x88, "layout: StackArgs sizeof");

LIFT_FN(sub_676c540, "sub_676c540", 0x676c540, sub_676c540, nullptr);

// Verbatim call instructions from the disassembly of [0x676c540, 0x676c7c2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676c5d8  call 0xE869FF0
#endif

// Callee in the lift set (sub_e869ff0 at 0xE869FF0). Signature [open]: takes two void*
// pointers (dst = cmd+0x70, src = group+0x8) and returns void (RAX not read after call).
// Field-copy function; copies fields between the two structures.
void sub_e869ff0(void* dst, void* src);

// Helper: read uint64_t from a base pointer at a byte offset
static inline std::uint64_t read_u64(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(base) + off);
}
// Helper: write uint64_t to a base pointer at a byte offset
static inline void write_u64(void* base, std::size_t off, std::uint64_t val) {
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(base) + off) = val;
}
// Helper: read float from a base pointer at a byte offset
static inline float read_f32(const void* base, std::size_t off) {
    return *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(base) + off);
}
// Helper: copy 16 bytes (movups) from src base+off to dst base+off
static inline void copy16(void* dst, std::size_t doff, const void* src, std::size_t soff) {
    std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + doff,
                reinterpret_cast<const std::uint8_t*>(src) + soff, 16);
}

RenderCommand* sub_676c540(
    RenderCommand* cmd,
    VertexSource* vertexSrc,
    ItemTransform* itemXform,
    ItemGroup* group,
    VertexLayout* layout,
    std::uint16_t* indexCountPtr,
    std::uint16_t* vertexCountPtr
) {
    // 0x676c540..0x676c603: basic block 0
    // Prologue: push r14, push rsi, push rdi, push rbx, sub rsp,0x28 (handled by compiler)
    // mov r14,r9   -> group
    // mov rbx,r8   -> itemXform
    // mov rdi,rdx  -> vertexSrc
    // mov rsi,rcx  -> cmd
    // mov rax,[rsp+0x70] -> layout
    // mov rcx,[rsp+0x78] -> indexCountPtr
    // mov rdx,[rsp+0x80] -> vertexCountPtr

    // 0x676c567  movzx edx,word ptr [rdx]        edx = *vertexCountPtr
    // 0x676c56a  mov [rsi+4],dx                   cmd->indexCount = (uint16_t)*vertexCountPtr
    cmd->indexCount = static_cast<std::uint16_t>(*vertexCountPtr);

    // 0x676c56e  movzx ecx,word ptr [rcx]        ecx = *indexCountPtr
    // 0x676c571  mov [rsi+0xA],cx                 cmd->vertexCount = (uint16_t)*indexCountPtr
    cmd->vertexCount = static_cast<std::uint16_t>(*indexCountPtr);

    // 0x676c575  movups xmm0,[rax]                load 16 bytes from layout+0x00
    // 0x676c578  movups [rsi+0xC],xmm0            store 16 bytes to cmd+0x0C
    copy16(cmd, 0x0C, layout, 0x00);

    // 0x676c57c  mov ecx,[rax+0x10]               ecx = layout->vertexStride
    // 0x676c57f  mov [rsi+0x1C],ecx               cmd->vertexStride = layout->vertexStride
    cmd->vertexStride = layout->vertexStride;

    // 0x676c582  movzx ecx,byte ptr [rax+0x14]    ecx = layout->vertexFormat
    // 0x676c586  mov [rsi+0x20],cl                cmd->vertexFormat = layout->vertexFormat
    cmd->vertexFormat = layout->vertexFormat;

    // 0x676c589  movss xmm0,[rax+0x18]            xmm0 = layout->bboxMinX
    // 0x676c58e  movss [rsi+0x24],xmm0            cmd->bboxMinX = layout->bboxMinX
    cmd->bboxMinX = layout->bboxMinX;

    // 0x676c593  movss xmm0,[rax+0x1C]            xmm0 = layout->bboxMinY
    // 0x676c598  movss [rsi+0x28],xmm0            cmd->bboxMinY = layout->bboxMinY
    cmd->bboxMinY = layout->bboxMinY;

    // 0x676c59d  movss xmm0,[rax+0x20]            xmm0 = layout->bboxMinZ
    // 0x676c5a2  movss [rsi+0x2C],xmm0            cmd->bboxMinZ = layout->bboxMinZ
    cmd->bboxMinZ = layout->bboxMinZ;

    // 0x676c5a7  movss xmm0,[rax+0x24]            xmm0 = layout->bboxMaxX
    // 0x676c5ac  movss [rsi+0x30],xmm0            cmd->bboxMaxX = layout->bboxMaxX
    cmd->bboxMaxX = layout->bboxMaxX;

    // 0x676c5b1  movups xmm0,[rax+0x28]           load 16 bytes from layout+0x28
    // 0x676c5b5  movups xmm1,[rax+0x38]           load 16 bytes from layout+0x38
    // 0x676c5b9  movups xmm2,[rax+0x47]           load 16 bytes from layout+0x47 (unaligned)
    // 0x676c5bd  movups [rsi+0x34],xmm0           store 16 bytes to cmd+0x34
    // 0x676c5c1  movups [rsi+0x44],xmm1           store 16 bytes to cmd+0x44 (transformRow1_0 at 0x44, transformBlock at 0x4C)
    // 0x676c5c5  movups [rsi+0x53],xmm2           store 16 bytes to cmd+0x53 (overlaps transformBlock at byte 0x53)
    copy16(cmd, 0x34, layout, 0x28);
    copy16(cmd, 0x44, layout, 0x38);
    copy16(cmd, 0x53, layout, 0x47);

    // 0x676c5c9  mov rax,[r9]                     rax = group->groupPtr
    // 0x676c5cc  mov [rsi+0x68],rax               cmd->itemGroupPtr = group->groupPtr
    cmd->itemGroupPtr = group->groupPtr;

    // 0x676c5d0  lea rcx,[rsi+0x70]               rcx = cmd + 0x70
    // 0x676c5d4  lea rdx,[r9+8]                   rdx = group + 0x8
    // 0x676c5d8  call 0xE869FF0                   sub_e869ff0(cmd + 0x70, group + 0x8)
    sub_e869ff0(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(cmd) + 0x70),
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(group) + 0x8));

    // 0x676c5dd  mov rax,[r14+0x80]               rax = group->groupData
    // 0x676c5e4  mov [rsi+0xE8],rax               cmd->itemGroupData = group->groupData
    cmd->itemGroupData = group->groupData;

    // 0x676c5eb  mov qword ptr [r14+0x80],0       group->groupData = 0
    group->groupData = 0;

    // 0x676c5f6  mov byte ptr [rsi+0x108],0xFF    cmd->hasItemTransform = 0xFF
    cmd->hasItemTransform = 0xFF;

    // 0x676c5fd  cmp byte ptr [rbx+0x18],0xFF     if itemXform->hasTransform == 0xFF
    // 0x676c601  je short 0x676c657               goto block 2
    if (itemXform->hasTransform != 0xFF) {
        // 0x676c603..0x676c657: basic block 1
        cmd->itemPosX = itemXform->posX;          // 0x676c603/0x676c607
        cmd->itemPosY = itemXform->posY;          // 0x676c60f/0x676c614
        cmd->itemPosZ = itemXform->posZ;          // 0x676c61c/0x676c621
        cmd->itemRotX = itemXform->rotX;          // 0x676c629/0x676c62e
        cmd->itemRotY = itemXform->rotY;          // 0x676c636/0x676c63b
        cmd->itemRotZ = itemXform->rotZ;          // 0x676c643/0x676c648
        cmd->hasItemTransform = 0;                // 0x676c650
    }

    // 0x676c657..0x676c6a2: basic block 2 (always reached)
    cmd->itemScaleX = itemXform->scaleX;          // 0x676c657/0x676c65c
    cmd->itemScaleY = itemXform->scaleY;          // 0x676c664/0x676c669
    cmd->itemScaleZ = itemXform->scaleZ;          // 0x676c671/0x676c676
    cmd->itemAlpha = itemXform->alpha;            // 0x676c67e/0x676c683
    cmd->renderFlags = 0xFF;                      // 0x676c68b

    // 0x676c692  movzx eax,byte ptr [rdi+0x40]    eax = vertexSrc->renderMode
    // 0x676c696  movzx ecx,al                     ecx = eax
    std::uint8_t mode = vertexSrc->renderMode;

    // 0x676c699  cmp ecx,1
    // 0x676c69c  jg 0x676c77B                     if mode > 1 goto block 5
    if (mode > 1) {
        // 0x676c77B..0x676c780: basic block 5
        // 0x676c77b  cmp ecx,2
        // 0x676c77e  jne short 0x676c7B5          if mode != 2 goto block 9 (skip block 8)
        if (mode == 2) {
            // 0x676c780  mov rcx,[rdi]            rcx = *(uint64_t*)(vertexSrc + 0x00)
            // 0x676c783  mov [rsi+0x120],rcx      *(uint64_t*)(cmd + 0x120) = rcx
            write_u64(cmd->vertexDataRaw, 0x00, read_u64(vertexSrc, 0x00));
            // 0x676c78a  jmp short 0x676c7AF      goto block 8
            cmd->renderFlags = mode;
        }
        // mode > 2: renderFlags stays 0xFF (block 9, block 8 skipped)
    } else if (mode == 0) {
        // 0x676c6AA..0x676c77B: basic block 3
        // 16 individual float copies from vertexSrc+0x00..0x3C to cmd+0x120..0x15C
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x00) = vertexSrc->f0x00;   // 0x676c6aa/0x676c6ae
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x04) = vertexSrc->f0x04;   // 0x676c6b6/0x676c6bb
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x08) = vertexSrc->f0x08;   // 0x676c6c3/0x676c6c8
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x0C) = vertexSrc->f0x0C;   // 0x676c6d0/0x676c6d5
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x10) = vertexSrc->f0x10;   // 0x676c6dd/0x676c6e2
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x14) = vertexSrc->f0x14;   // 0x676c6ea/0x676c6ef
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x18) = vertexSrc->f0x18;   // 0x676c6f7/0x676c6fc
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x1C) = vertexSrc->f0x1C;   // 0x676c704/0x676c709
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x20) = vertexSrc->f0x20;   // 0x676c711/0x676c716
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x24) = vertexSrc->f0x24;   // 0x676c71e/0x676c723
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x28) = vertexSrc->f0x28;   // 0x676c72b/0x676c730
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x2C) = vertexSrc->f0x2C;   // 0x676c738/0x676c73d
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x30) = vertexSrc->f0x30;   // 0x676c745/0x676c74a
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x34) = vertexSrc->f0x34;   // 0x676c752/0x676c757
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x38) = vertexSrc->f0x38;   // 0x676c75f/0x676c764
        *reinterpret_cast<float*>(cmd->vertexDataRaw + 0x3C) = vertexSrc->f0x3C;   // 0x676c76c/0x676c771
        // 0x676c779  jmp short 0x676c7AF          goto block 8
        cmd->renderFlags = mode;
    } else {
        // mode == 1: basic block 7
        // 0x676c78c  mov rcx,[rdi+0x10]           rcx = *(uint64_t*)(vertexSrc + 0x10)
        // 0x676c790  mov qword ptr [rdi+0x10],0   *(uint64_t*)(vertexSrc + 0x10) = 0
        std::uint64_t savedIndexPtr = read_u64(vertexSrc, 0x10);
        write_u64(const_cast<VertexSource*>(vertexSrc), 0x10, 0);

        // 0x676c798  movups xmm0,[rdi]            xmm0 = 16 bytes from vertexSrc+0x00
        // 0x676c79b  xorps xmm1,xmm1              xmm1 = 0
        // 0x676c79e  movups [rdi],xmm1            *(__m128*)(vertexSrc + 0x00) = 0
        std::uint64_t srcVal0 = read_u64(vertexSrc, 0x00);
        std::uint64_t srcVal1 = read_u64(vertexSrc, 0x08);
        write_u64(const_cast<VertexSource*>(vertexSrc), 0x00, 0);
        write_u64(const_cast<VertexSource*>(vertexSrc), 0x08, 0);

        // 0x676c7a1  movups [rsi+0x120],xmm0      16 bytes to cmd+0x120
        // 0x676c7a8  mov [rsi+0x130],rcx          *(uint64_t*)(cmd+0x130) = savedIndexPtr
        write_u64(cmd->vertexDataRaw, 0x00, srcVal0);
        write_u64(cmd->vertexDataRaw, 0x08, srcVal1);
        write_u64(cmd->vertexDataRaw, 0x10, savedIndexPtr);

        // fallthrough to block 8
        cmd->renderFlags = mode;
    }

    // 0x676c7AF..0x676c7B5: basic block 8
    // 0x676c7af  mov [rsi+0x160],al               cmd->renderFlags = al (mode)
    // (Already set above in each branch; mode > 2 skips this, leaving 0xFF)

    // 0x676c7B5..0x676c7C2: basic block 9
    // 0x676c7b5  mov rax,rsi                      return cmd
    // add rsp,0x28; pop rbx; pop rdi; pop rsi; pop r14; ret (handled by compiler)
    return cmd;
}

} // namespace native::helpers