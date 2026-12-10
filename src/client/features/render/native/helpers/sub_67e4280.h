#pragma once

namespace native::helpers {

#pragma pack(push, 1)

struct sub_67e4280_owner {
    std::uint8_t pad00[0x10];
    std::uint64_t tlsBase;
};

struct sub_67e4280_source {
    void* vtable;
    void* data;
};

struct sub_67e4280_target {
    void* object;
};

struct sub_67e4280_context {
    std::uint8_t pad00[0x08];
    void* field08;
    std::uint8_t pad10[0x78];
    std::uint64_t field88;
    std::uint8_t field90[0x58];
    std::uint8_t fieldE8[0x50];
    float field138[4];
    std::uint32_t field148;
    std::uint8_t field14C;
    std::uint8_t pad14D[0x03];
    float field150;
    float field154;
    float field158;
    float field15C;
    std::uint8_t field160[0x30];
    std::uint16_t field190;
};

struct sub_67e4280_variant {
    float m00, m01, m02, m03;
    std::uint32_t id;
    std::uint8_t flags;
    std::uint8_t pad15[0x03];
    float f18, f1C, f20, f24;
    std::uint8_t tail[0x30];
};

struct sub_67e4280_transform {
    void* begin;
    std::uint64_t field08;
    void* end;
    std::uint8_t pad18[0x28];
    std::uint8_t owned;
    std::uint8_t pad41[0x07];
};

struct sub_67e4280_smallvec {
    void* data;
    std::uint32_t size;
    std::uint32_t cap;
    std::uint8_t inline0[0x20];
};

struct sub_67e4280_frame {
    std::uint8_t pad00[0x08];
    std::uint8_t* cmd_cur;
    std::uint8_t* cmd_end;
    std::uint8_t pad18[0x570];
    std::uint8_t* v588_begin;
    std::uint8_t* v590_cur;
    std::uint8_t* v598_end;
    std::uint8_t pad5A0[0xA8];
    std::uint8_t* v648_begin;
    std::uint8_t* v650_cur;
    std::uint8_t pad658[0x50];
    std::uint8_t* v6A8_begin;
    std::uint8_t* v6B0_cur;
    std::uint8_t* v6B8_end;
    std::uint8_t* v6C0_begin;
    std::uint8_t* v6C8_cur;
    std::uint8_t* v6D0_end;
    std::uint8_t pad6D8[0x78];
    std::uint8_t* v750_begin;
    std::uint8_t* v758_cur;
    std::uint8_t* v760_end;
    std::uint8_t* v768_begin;
    std::uint8_t* v770_cur;
    std::uint8_t* v778_end;
    std::uint8_t* v780_begin;
    std::uint8_t* v788_cur;
    std::uint8_t pad790[0xC8];
    std::uint8_t* v858_begin;
    std::uint8_t* v860_cur;
    std::uint8_t* v868_end;
    std::uint8_t pad870[0x30];
    std::uint8_t* v8A0_begin;
    std::uint8_t* v8A8_cur;
    std::uint8_t* v8B0_end;
};

struct sub_67e4280_cmd {
    std::uint64_t field00;
    std::uint8_t pad08[0x08];
    std::uint16_t field10;
    std::uint16_t field12;
    std::uint8_t pad14[0x14];
    std::uint16_t field28;
    std::uint16_t field2A;
    std::uint16_t field2C;
    std::uint8_t pad2E[0x0A];
    std::uint16_t field38;
    std::uint16_t field3A;
    std::uint8_t pad3C[0x06];
    std::uint16_t field42;
    std::uint8_t pad44[0x0E];
    std::uint16_t field52;
    std::uint8_t pad54[0x74];
};

struct sub_67e4280_vec3 {
    void* begin;
    void* end;
    void* cap;
};

#pragma pack(pop)

static_assert(offsetof(sub_67e4280_owner, tlsBase) == 0x10, "owner tlsBase");
static_assert(offsetof(sub_67e4280_source, vtable) == 0x0, "source vtable");
static_assert(offsetof(sub_67e4280_source, data) == 0x8, "source data");
static_assert(offsetof(sub_67e4280_target, object) == 0x0, "target object");
static_assert(offsetof(sub_67e4280_context, field08) == 0x08, "context field08");
static_assert(offsetof(sub_67e4280_context, field88) == 0x88, "context field88");
static_assert(offsetof(sub_67e4280_context, field90) == 0x90, "context field90");
static_assert(offsetof(sub_67e4280_context, fieldE8) == 0xe8, "context fieldE8");
static_assert(offsetof(sub_67e4280_context, field138) == 0x138, "context field138");
static_assert(offsetof(sub_67e4280_context, field148) == 0x148, "context field148");
static_assert(offsetof(sub_67e4280_context, field14C) == 0x14c, "context field14C");
static_assert(offsetof(sub_67e4280_context, field150) == 0x150, "context field150");
static_assert(offsetof(sub_67e4280_context, field160) == 0x160, "context field160");
static_assert(offsetof(sub_67e4280_context, field190) == 0x190, "context field190");
static_assert(sizeof(sub_67e4280_variant) == 0x58, "variant size");
static_assert(sizeof(sub_67e4280_transform) == 0x48, "transform size");
static_assert(sizeof(sub_67e4280_smallvec) == 0x30, "smallvec size");
static_assert(offsetof(sub_67e4280_frame, cmd_cur) == 0x08, "frame cmd_cur");
static_assert(offsetof(sub_67e4280_frame, v588_begin) == 0x588, "frame v588_begin");
static_assert(offsetof(sub_67e4280_frame, v590_cur) == 0x590, "frame v590_cur");
static_assert(offsetof(sub_67e4280_frame, v648_begin) == 0x648, "frame v648_begin");
static_assert(offsetof(sub_67e4280_frame, v650_cur) == 0x650, "frame v650_cur");
static_assert(offsetof(sub_67e4280_frame, v6A8_begin) == 0x6a8, "frame v6A8_begin");
static_assert(offsetof(sub_67e4280_frame, v6B0_cur) == 0x6b0, "frame v6B0_cur");
static_assert(offsetof(sub_67e4280_frame, v6C0_begin) == 0x6c0, "frame v6C0_begin");
static_assert(offsetof(sub_67e4280_frame, v6C8_cur) == 0x6c8, "frame v6C8_cur");
static_assert(offsetof(sub_67e4280_frame, v750_begin) == 0x750, "frame v750_begin");
static_assert(offsetof(sub_67e4280_frame, v758_cur) == 0x758, "frame v758_cur");
static_assert(offsetof(sub_67e4280_frame, v768_begin) == 0x768, "frame v768_begin");
static_assert(offsetof(sub_67e4280_frame, v770_cur) == 0x770, "frame v770_cur");
static_assert(offsetof(sub_67e4280_frame, v780_begin) == 0x780, "frame v780_begin");
static_assert(offsetof(sub_67e4280_frame, v788_cur) == 0x788, "frame v788_cur");
static_assert(offsetof(sub_67e4280_frame, v858_begin) == 0x858, "frame v858_begin");
static_assert(offsetof(sub_67e4280_frame, v860_cur) == 0x860, "frame v860_cur");
static_assert(offsetof(sub_67e4280_frame, v8A0_begin) == 0x8a0, "frame v8A0_begin");
static_assert(offsetof(sub_67e4280_frame, v8A8_cur) == 0x8a8, "frame v8A8_cur");
static_assert(sizeof(sub_67e4280_cmd) == 0xc8, "cmd size");

void sub_67e4280(sub_67e4280_owner* self, sub_67e4280_source* source,
                 sub_67e4280_target* target, void* a3,
                 sub_67e4280_context* context);

} // namespace native::helpers
