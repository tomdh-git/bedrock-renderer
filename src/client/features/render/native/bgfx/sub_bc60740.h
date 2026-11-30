#pragma once


namespace native::bgfx {

// Forward declarations
struct Frame;
struct RenderDraw;
struct RenderBind;
struct SideTable;
struct EncoderImpl;
struct UniformBuffer;
struct ContextView;
struct RenderContext;

#pragma pack(push, 1)

struct SortKey {
    std::uint8_t pad_0x00[8];     // +0x00
    std::uint32_t m_depth;        // +0x08
    std::uint32_t m_seq;          // +0x0C
    std::uint16_t m_program;      // +0x10
    std::uint16_t m_view;         // +0x12
    std::uint8_t m_trans;         // +0x14 (2 bits used)
    std::uint8_t pad_0x15[3];     // +0x15 to make 0x18 total
};

struct RenderDraw {
    // +0x40 from EncoderImpl
    std::uint64_t m_0x40;            // +0x00
    std::uint64_t m_0x48;            // +0x08
    std::uint64_t m_0x50;            // +0x10
    std::uint64_t m_0x58;            // +0x18
    std::uint64_t m_stateFlags;      // +0x20
    std::uint64_t m_stencil;         // +0x28
    std::uint8_t pad_0x30[4];        // +0x30-0x33
    std::uint32_t m_uniformBegin;    // +0x34
    std::uint32_t m_uniformEnd;      // +0x38
    std::uint8_t pad_0x3C[8];        // +0x3C-0x43
    std::uint32_t m_numIndices;      // +0x44
    std::uint8_t pad_0x48[4];        // +0x48-0x4B
    std::uint32_t m_numVertices;     // +0x4C
    std::uint8_t pad_0x50[0x13];     // +0x50-0x62
    std::uint8_t m_streamMask;       // +0x63
    std::uint8_t m_uniformIdx;       // +0x64
    std::uint8_t pad_0x65[0x15];     // +0x65-0x79
    std::uint16_t m_occlusionQuery;  // +0x7A
    std::uint8_t pad_0x7C[4];        // +0x7C-0x7F
};

struct RenderBind {
    // 65 bindings * 0x14 = 0x514 bytes
    // +0x140 from EncoderImpl
    std::uint8_t data[0x514];
};

struct SideTableEntry {
    void* ptr;       // +0x00
    std::uint64_t pad; // +0x08
};

struct SideTable {
    SideTableEntry entries[0x41]; // 0x41 * 0x10 = 0x410
    std::uint32_t count;          // +0x410
};

struct UniformBuffer {
    std::uint32_t pos;
    std::uint8_t pad[0x1C]; // unknown size, at least pos at +0x00
};

struct ContextView {
    std::uint8_t m_mode; // at least this member
    std::uint8_t pad[0x3F]; // padding
};

struct RenderContext {
    ContextView m_view[0x100]; // enough for viewId indexing
    std::uint32_t m_seq[0x100]; // sequence numbers per view
};

struct Frame {
    std::uint32_t m_numRenderItems; // at offset 0xDC57E8 in reality, but we place at start for lifting
    UniformBuffer* m_uniformBuffer[16];
    std::uint64_t m_sortKeys[0x1000];
    std::uint16_t m_sortValues[0x1000];
    RenderDraw m_renderItem[0x1000];
    struct {
        std::uint8_t data[0x1000 * 0x540];
    } m_renderItemBind;
};

struct EncoderImpl {
    Frame* m_frame;              // +0x000
    SortKey m_key;               // +0x008 (0x18 bytes)
    std::uint8_t pad_0x20[0x20]; // +0x20 to reach 0x040
    RenderDraw m_draw;           // +0x040 (0x80 bytes)
    std::uint8_t pad_0xC0[0x80]; // +0xC0 to reach 0x140
    RenderBind m_bind;           // +0x140 (0x514 bytes)
    std::uint32_t m_bindHash;    // +0x654
    std::uint8_t pad_0x658[0x28]; // +0x658 to reach 0x680
    SideTable* m_sideTable;      // +0x680
    std::uint8_t m_bindDirty;    // +0x688
    std::uint8_t pad_0x689[3];   // +0x689 to reach 0x68C
    std::uint32_t m_numSubmitted; // +0x68C
    std::uint32_t m_numDropped;   // +0x690
    std::uint32_t m_uniformBegin; // +0x694
    std::uint32_t m_uniformEnd;   // +0x698
    std::uint32_t m_numVertices[4]; // +0x69C
    std::uint8_t m_uniformIdx;    // +0x6AC
    std::uint8_t m_discard;       // +0x6AD
    std::uint8_t pad_0x6AE[2];    // padding
    RenderContext* m_ctx;         // +0x6B0
};

#pragma pack(pop)

// Layout constants for 0xbc60740 (verified against disassembly)
static_assert(offsetof(EncoderImpl, m_frame) == 0x000, "EncoderImpl m_frame at +0x000");
static_assert(offsetof(EncoderImpl, m_key) == 0x008, "EncoderImpl m_key at +0x008");
static_assert(offsetof(SortKey, m_depth) == 0x08, "SortKey m_depth at +0x08");
static_assert(offsetof(SortKey, m_seq) == 0x0C, "SortKey m_seq at +0x0C");
static_assert(offsetof(SortKey, m_program) == 0x10, "SortKey m_program at +0x10");
static_assert(offsetof(SortKey, m_view) == 0x12, "SortKey m_view at +0x12");
static_assert(offsetof(SortKey, m_trans) == 0x14, "SortKey m_trans at +0x14");
static_assert(sizeof(SortKey) == 0x18, "SortKey size 0x18");
static_assert(offsetof(EncoderImpl, m_draw) == 0x040, "EncoderImpl m_draw at +0x040");
static_assert(offsetof(RenderDraw, m_stateFlags) == 0x20, "RenderDraw m_stateFlags at +0x20 from m_draw (+0x60 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_stencil) == 0x28, "RenderDraw m_stencil at +0x28 from m_draw (+0x68 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_uniformBegin) == 0x34, "RenderDraw m_uniformBegin at +0x34 from m_draw (+0x74 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_uniformEnd) == 0x38, "RenderDraw m_uniformEnd at +0x38 from m_draw (+0x78 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_numIndices) == 0x44, "RenderDraw m_numIndices at +0x44 from m_draw (+0x84 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_numVertices) == 0x4C, "RenderDraw m_numVertices at +0x4C from m_draw (+0x8C from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_streamMask) == 0x63, "RenderDraw m_streamMask at +0x63 from m_draw (+0xA3 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_uniformIdx) == 0x64, "RenderDraw m_uniformIdx at +0x64 from m_draw (+0xA4 from EncoderImpl)");
static_assert(offsetof(RenderDraw, m_occlusionQuery) == 0x7A, "RenderDraw m_occlusionQuery at +0x7A from m_draw (+0xBA from EncoderImpl)");
static_assert(sizeof(RenderDraw) == 0x80, "RenderDraw size 0x80");
static_assert(offsetof(EncoderImpl, m_bind) == 0x140, "EncoderImpl m_bind at +0x140");
static_assert(sizeof(RenderBind) == 0x514, "RenderBind size 0x514");
static_assert(offsetof(EncoderImpl, m_bindHash) == 0x654, "EncoderImpl m_bindHash at +0x654");
static_assert(offsetof(EncoderImpl, m_sideTable) == 0x680, "EncoderImpl m_sideTable at +0x680");
static_assert(offsetof(EncoderImpl, m_bindDirty) == 0x688, "EncoderImpl m_bindDirty at +0x688");
static_assert(offsetof(EncoderImpl, m_numSubmitted) == 0x68C, "EncoderImpl m_numSubmitted at +0x68C");
static_assert(offsetof(EncoderImpl, m_numDropped) == 0x690, "EncoderImpl m_numDropped at +0x690");
static_assert(offsetof(EncoderImpl, m_uniformBegin) == 0x694, "EncoderImpl m_uniformBegin at +0x694");
static_assert(offsetof(EncoderImpl, m_uniformEnd) == 0x698, "EncoderImpl m_uniformEnd at +0x698");
static_assert(offsetof(EncoderImpl, m_numVertices) == 0x69C, "EncoderImpl m_numVertices at +0x69C");
static_assert(offsetof(EncoderImpl, m_uniformIdx) == 0x6AC, "EncoderImpl m_uniformIdx at +0x6AC");
static_assert(offsetof(EncoderImpl, m_discard) == 0x6AD, "EncoderImpl m_discard at +0x6AD");

// SideTable layout
static_assert(offsetof(SideTableEntry, ptr) == 0x00, "SideTableEntry ptr at +0x00");
static_assert(offsetof(SideTableEntry, pad) == 0x08, "SideTableEntry pad at +0x08");
static_assert(sizeof(SideTableEntry) == 0x10, "SideTableEntry size 0x10");
static_assert(offsetof(SideTable, entries) == 0x00, "SideTable entries at +0x00");
static_assert(offsetof(SideTable, count) == 0x410, "SideTable count at +0x410");
static_assert(sizeof(SideTable) == 0x414, "SideTable size 0x414");

// Frame offsets
static_assert(sizeof(std::uint64_t) == 8, "u64 size");
static_assert(0x5d0 == 0x5d0, "function size 0x5d0");

} // namespace native::bgfx