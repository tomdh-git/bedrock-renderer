#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct StringVariant {
    // +0x00: SSO buffer (16 bytes) or heap data pointer (8 bytes) + padding
    union {
        std::uint8_t sso_buffer[16];
        struct {
            void* heap_ptr;        // +0x00
            std::uint64_t _pad08;  // +0x08
        };
    };
    // +0x10: length
    std::uint64_t length;
    // +0x18: capacity
    std::uint64_t capacity;
    // +0x20: type
    std::uint32_t type;
    // +0x24: payload
    std::uint8_t payload[0x4C];  // 0x24 to 0x6C = 76 bytes
};
#pragma pack(pop)

static_assert(offsetof(StringVariant, length) == 0x10, "length at 0x10");
static_assert(offsetof(StringVariant, capacity) == 0x18, "capacity at 0x18");
static_assert(offsetof(StringVariant, type) == 0x20, "type at 0x20");
static_assert(offsetof(StringVariant, payload) == 0x24, "payload at 0x24");
static_assert(sizeof(StringVariant) == 0x70, "sizeof == 0x70");

// Inline accessor functions for payload fields (offsets from payload[0] = 0x24)
inline float& t1_f0(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x00]); }
inline const float& t1_f0(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x00]); }
inline float& t1_f1(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x04]); }
inline const float& t1_f1(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x04]); }
inline float& t1_f2(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x08]); }
inline const float& t1_f2(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x08]); }
inline float& t1_f3(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x0C]); }
inline const float& t1_f3(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x0C]); }
inline std::uint8_t& t1_valid(StringVariant& s) { return s.payload[0x10]; }
inline const std::uint8_t& t1_valid(const StringVariant& s) { return s.payload[0x10]; }
inline std::uint16_t& t1_word(StringVariant& s) { return *reinterpret_cast<std::uint16_t*>(&s.payload[0x14]); }
inline const std::uint16_t& t1_word(const StringVariant& s) { return *reinterpret_cast<const std::uint16_t*>(&s.payload[0x14]); }
inline std::uint8_t& t1_byte(StringVariant& s) { return s.payload[0x16]; }
inline const std::uint8_t& t1_byte(const StringVariant& s) { return s.payload[0x16]; }

// Type 3 fields (overlay Type 1 starting at payload[0x10])
inline float& t3_f4(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x10]); }
inline const float& t3_f4(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x10]); }
inline float& t3_f5(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x14]); }
inline const float& t3_f5(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x14]); }
inline float& t3_f6(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x18]); }
inline const float& t3_f6(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x18]); }
inline float& t3_f7(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x1C]); }
inline const float& t3_f7(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x1C]); }
inline float& t3_f8(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x20]); }
inline const float& t3_f8(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x20]); }
inline std::uint8_t& t3_valid(StringVariant& s) { return s.payload[0x24]; }
inline const std::uint8_t& t3_valid(const StringVariant& s) { return s.payload[0x24]; }
inline std::uint16_t& t3_word(StringVariant& s) { return *reinterpret_cast<std::uint16_t*>(&s.payload[0x28]); }
inline const std::uint16_t& t3_word(const StringVariant& s) { return *reinterpret_cast<const std::uint16_t*>(&s.payload[0x28]); }
inline std::uint8_t& t3_byte(StringVariant& s) { return s.payload[0x2A]; }
inline const std::uint8_t& t3_byte(const StringVariant& s) { return s.payload[0x2A]; }

// Type 4 fields (overlay Type 3 starting at payload[0x24])
inline float& t4_f9(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x24]); }
inline const float& t4_f9(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x24]); }
inline float& t4_f10(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x28]); }
inline const float& t4_f10(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x28]); }
inline float& t4_f11(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x2C]); }
inline const float& t4_f11(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x2C]); }
inline float& t4_f12(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x30]); }
inline const float& t4_f12(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x30]); }
inline float& t4_f13(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x34]); }
inline const float& t4_f13(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x34]); }
inline float& t4_f14(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x38]); }
inline const float& t4_f14(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x38]); }
inline float& t4_f15(StringVariant& s) { return *reinterpret_cast<float*>(&s.payload[0x3C]); }
inline const float& t4_f15(const StringVariant& s) { return *reinterpret_cast<const float*>(&s.payload[0x3C]); }
inline std::uint8_t& t4_valid(StringVariant& s) { return s.payload[0x40]; }
inline const std::uint8_t& t4_valid(const StringVariant& s) { return s.payload[0x40]; }
inline std::uint16_t& t4_word(StringVariant& s) { return *reinterpret_cast<std::uint16_t*>(&s.payload[0x44]); }
inline const std::uint16_t& t4_word(const StringVariant& s) { return *reinterpret_cast<const std::uint16_t*>(&s.payload[0x44]); }
inline std::uint8_t& t4_byte(StringVariant& s) { return s.payload[0x46]; }
inline const std::uint8_t& t4_byte(const StringVariant& s) { return s.payload[0x46]; }
inline std::uint8_t& type_tag(StringVariant& s) { return s.payload[0x48]; }
inline const std::uint8_t& type_tag(const StringVariant& s) { return s.payload[0x48]; }

// Type 2 payload: qword at absolute offset 0x20, dword at absolute offset 0x28
inline std::uint64_t& type2_qword(StringVariant& s) {
    return *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&s) + 0x20);
}
inline const std::uint64_t& type2_qword(const StringVariant& s) {
    return *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(&s) + 0x20);
}
inline std::uint32_t& type2_dword(StringVariant& s) {
    return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&s) + 0x28);
}
inline const std::uint32_t& type2_dword(const StringVariant& s) {
    return *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(&s) + 0x28);
}

using StringVariantDest = StringVariant;
using StringVariantSrc = const StringVariant;

StringVariantDest* sub_bcd5a20(StringVariantDest* dest, const StringVariantSrc* src);

} // namespace native::helpers
