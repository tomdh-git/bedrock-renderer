#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)

struct sub_67a8e20_owner {
    std::uint8_t pad00[0x10];
    std::uint64_t tlsBase;            // +0x10
};

struct sub_67a8e20_source {
    void* object;                     // +0x00
    void* data;                       // +0x08
};

struct sub_67a8e20_target {
    void* object;                     // +0x00
};

struct sub_67a8e20_context {
    std::uint8_t pad00[0x08];
    void* field08;                    // +0x08
    std::uint8_t pad10[0x78];
    std::uint64_t field88;            // +0x88
    std::uint8_t field90[0x58];       // +0x90
    std::uint8_t fieldE8[0x50];       // +0xE8
    float field138[4];                // +0x138
    std::uint32_t field148;           // +0x148
    std::uint8_t field14C;            // +0x14C
    std::uint8_t pad14D[0x03];
    float field150;                   // +0x150
    float field154;                   // +0x154
    float field158;                   // +0x158
    float field15C;                   // +0x15C
    std::uint8_t field160[0x30];      // +0x160
    std::uint16_t field190;           // +0x190
    std::uint8_t pad192[0x6E];
};

struct sub_67a8e20_variant {
    float m00, m01, m02, m03;         // +0x00 (16 bytes)
    std::uint32_t id;                 // +0x10
    std::uint8_t flags;               // +0x14
    std::uint8_t pad15[0x03];
    float f18;                        // +0x18
    float f1C;                        // +0x1C
    float f20;                        // +0x20
    float f24;                        // +0x24
    std::uint8_t tail[0x30];          // +0x28
};

struct sub_67a8e20_transform {
    void* begin;                      // +0x00
    std::uint64_t field08;            // +0x08
    void* end;                        // +0x10
    std::uint8_t pad18[0x28];
    std::uint8_t owned;               // +0x40
    std::uint8_t pad41[0x07];
};

struct sub_67a8e20_smallvec {
    void* data;                       // +0x00
    std::uint32_t size;               // +0x08
    std::uint32_t cap;                // +0x0C
    std::uint8_t inline0[0x20];       // +0x10
};

struct sub_67a8e20_elem {
    std::uint64_t field00;            // +0x00
    void* object;                     // +0x08
    std::uint64_t field10;            // +0x10
    std::uint64_t field18;            // +0x18
};

struct sub_67a8e20_frame {
    std::uint8_t pad00[0x08];
    std::uint8_t* cmd_cur;            // +0x08
    std::uint8_t* cmd_end;            // +0x10
    std::uint8_t pad18[0x570];
    std::uint8_t* v588_begin;         // +0x588
    std::uint8_t* v588_cur;           // +0x590
    std::uint8_t* v588_end;           // +0x598
    std::uint8_t pad5A0[0xA8];
    std::uint8_t* v648_begin;         // +0x648
    std::uint8_t* v648_cur;           // +0x650
    std::uint8_t pad658[0x50];
    std::uint8_t* v6A8_begin;         // +0x6A8
    std::uint8_t* v6B0_cur;           // +0x6B0
    std::uint8_t* v6B8_end;           // +0x6B8
    std::uint8_t* v6C0_begin;         // +0x6C0
    std::uint8_t* v6C8_cur;           // +0x6C8
    std::uint8_t* v6D0_end;           // +0x6D0
    std::uint8_t pad6D8[0x78];
    std::uint8_t* v750_begin;         // +0x750
    std::uint8_t* v758_cur;           // +0x758
    std::uint8_t* v760_end;           // +0x760
    std::uint8_t* v768_begin;         // +0x768
    std::uint8_t* v770_cur;           // +0x770
    std::uint8_t* v778_end;           // +0x778
    std::uint8_t* v780_begin;         // +0x780
    std::uint8_t* v788_cur;           // +0x788
    std::uint8_t* v790_end;           // +0x790
    std::uint8_t pad798[0xF0];
    std::uint8_t* v888_begin;         // +0x888
    std::uint8_t* v890_cur;           // +0x890
    std::uint8_t* v898_end;           // +0x898
    std::uint8_t* v8A0_begin;         // +0x8A0
    std::uint8_t* v8A8_cur;           // +0x8A8
    std::uint8_t* v8B0_end;           // +0x8B0
};

struct sub_67a8e20_cmd {
    std::uint64_t field00;            // +0x00
    std::uint8_t pad08[0x08];
    std::uint16_t field10;            // +0x10
    std::uint16_t field12;            // +0x12
    std::uint8_t pad14[0x14];
    std::uint16_t field28;            // +0x28
    std::uint16_t field2A;            // +0x2A
    std::uint16_t field2C;            // +0x2C
    std::uint8_t pad2E[0x0A];
    std::uint16_t field38;            // +0x38
    std::uint16_t field3A;            // +0x3A
    std::uint8_t pad3C[0x06];
    std::uint16_t field42;            // +0x42
    std::uint8_t pad44[0x0E];
    std::uint16_t field52;            // +0x52
    std::uint8_t pad54[0x74];
};

struct sub_67a8e20_vec3 {
    void* begin;                      // +0x00
    void* end;                        // +0x08
    void* cap;                        // +0x10
};

#pragma pack(pop)

static_assert(offsetof(sub_67a8e20_owner, tlsBase) == 0x10);
static_assert(offsetof(sub_67a8e20_context, field08) == 0x08);
static_assert(offsetof(sub_67a8e20_context, field88) == 0x88);
static_assert(offsetof(sub_67a8e20_context, field90) == 0x90);
static_assert(offsetof(sub_67a8e20_context, fieldE8) == 0xE8);
static_assert(offsetof(sub_67a8e20_context, field138) == 0x138);
static_assert(offsetof(sub_67a8e20_context, field148) == 0x148);
static_assert(offsetof(sub_67a8e20_context, field14C) == 0x14C);
static_assert(offsetof(sub_67a8e20_context, field150) == 0x150);
static_assert(offsetof(sub_67a8e20_context, field160) == 0x160);
static_assert(offsetof(sub_67a8e20_context, field190) == 0x190);
static_assert(sizeof(sub_67a8e20_variant) == 0x58);
static_assert(offsetof(sub_67a8e20_variant, id) == 0x10);
static_assert(offsetof(sub_67a8e20_variant, flags) == 0x14);
static_assert(offsetof(sub_67a8e20_variant, tail) == 0x28);
static_assert(sizeof(sub_67a8e20_transform) == 0x48);
static_assert(offsetof(sub_67a8e20_transform, owned) == 0x40);
static_assert(sizeof(sub_67a8e20_smallvec) == 0x30);
static_assert(offsetof(sub_67a8e20_smallvec, inline0) == 0x10);
static_assert(sizeof(sub_67a8e20_elem) == 0x20);
static_assert(offsetof(sub_67a8e20_elem, object) == 0x08);
static_assert(offsetof(sub_67a8e20_frame, cmd_cur) == 0x08);
static_assert(offsetof(sub_67a8e20_frame, v588_begin) == 0x588);
static_assert(offsetof(sub_67a8e20_frame, v648_begin) == 0x648);
static_assert(offsetof(sub_67a8e20_frame, v6A8_begin) == 0x6A8);
static_assert(offsetof(sub_67a8e20_frame, v6B0_cur) == 0x6B0);
static_assert(offsetof(sub_67a8e20_frame, v6C0_begin) == 0x6C0);
static_assert(offsetof(sub_67a8e20_frame, v6C8_cur) == 0x6C8);
static_assert(offsetof(sub_67a8e20_frame, v750_begin) == 0x750);
static_assert(offsetof(sub_67a8e20_frame, v758_cur) == 0x758);
static_assert(offsetof(sub_67a8e20_frame, v768_begin) == 0x768);
static_assert(offsetof(sub_67a8e20_frame, v770_cur) == 0x770);
static_assert(offsetof(sub_67a8e20_frame, v780_begin) == 0x780);
static_assert(offsetof(sub_67a8e20_frame, v788_cur) == 0x788);
static_assert(offsetof(sub_67a8e20_frame, v888_begin) == 0x888);
static_assert(offsetof(sub_67a8e20_frame, v890_cur) == 0x890);
static_assert(offsetof(sub_67a8e20_frame, v8A0_begin) == 0x8A0);
static_assert(offsetof(sub_67a8e20_frame, v8A8_cur) == 0x8A8);
static_assert(offsetof(sub_67a8e20_cmd, field10) == 0x10);
static_assert(offsetof(sub_67a8e20_cmd, field12) == 0x12);
static_assert(offsetof(sub_67a8e20_cmd, field28) == 0x28);
static_assert(offsetof(sub_67a8e20_cmd, field2A) == 0x2A);
static_assert(offsetof(sub_67a8e20_cmd, field2C) == 0x2C);
static_assert(offsetof(sub_67a8e20_cmd, field38) == 0x38);
static_assert(offsetof(sub_67a8e20_cmd, field3A) == 0x3A);
static_assert(offsetof(sub_67a8e20_cmd, field42) == 0x42);
static_assert(offsetof(sub_67a8e20_cmd, field52) == 0x52);
static_assert(sizeof(sub_67a8e20_cmd) == 0xC8);

void sub_67a8e20(sub_67a8e20_owner* a0, sub_67a8e20_source* a1,
                 sub_67a8e20_target* a2, void* a3,
                 sub_67a8e20_context* a4);

} // namespace native::helpers
