#pragma once

namespace native::dragon {

#pragma pack(push, 1)
struct sub_c280010_record {
    std::uint8_t pad0x00[0x78];
    std::int64_t key;   // +0x78
};
#pragma pack(pop)

static_assert(offsetof(sub_c280010_record, key) == 0x78, "sub_0xc280010 record+0x78 key");

// Signature (x64 Microsoft ABI) - [open]
void sub_c280010(void* first, void* last);

} // namespace native::dragon