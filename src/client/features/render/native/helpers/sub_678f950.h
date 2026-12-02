#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_678f950_frame { std::uint8_t pad00[0x8]; std::uint64_t allocationBase; std::uint8_t pad10[0x78]; std::uint64_t ownedObject; std::uint8_t pad90[0x58]; std::uint64_t arenaEnd; std::uint8_t padF0[0x50]; std::uint8_t ready; };
struct sub_678f950_pool {
    std::uint8_t pad000[8]; void* descBegin; void* descEnd; void* descCap;
    std::uint8_t pad018[0x570]; void* smallBegin; void* smallEnd; void* smallCap;
    std::uint8_t pad588[8]; std::uint32_t smallCount;
    std::uint8_t pad594[0xB4]; void* transformBegin; void* transformEnd; void* transformCap;
    std::uint8_t pad660[0x48]; std::uint32_t count6a8;
    std::uint8_t pad6ac[4]; std::uint64_t end6b0; std::uint8_t pad6b8[8];
    std::uint32_t count6c0; std::uint8_t pad6c4[4]; std::uint64_t end6c8; std::uint8_t pad6d0[0x80];
    void* recordsBegin; void* recordsEnd; void* recordsCap; std::uint8_t pad780[8];
    std::uint32_t count780; std::uint8_t pad784[4]; std::uint32_t end788; std::uint8_t pad78c[0xc];
    std::uint32_t count798; std::uint8_t pad79c[4]; std::uint64_t end7a0; std::uint8_t pad7a8[0xe0];
    std::uint32_t count888; std::uint8_t pad88c[4]; std::uint64_t end890; std::uint8_t pad898[8];
    void* wordsBegin; void* wordsEnd; void* wordsCap;
};
struct sub_678f950_input {
    std::uint8_t pad00[8]; std::uint64_t field8; std::uint8_t pad10[0x78]; std::uint64_t field88;
    std::uint64_t field90; std::uint8_t pad98[0x50]; std::uint64_t fieldE8;
    std::uint8_t padF0[0x50]; std::uint32_t field140[4]; std::uint32_t field150; std::uint8_t field154; std::uint8_t pad155[3];
    float field158[4]; std::uint8_t field168[0x30]; std::uint16_t field198;
};
#pragma pack(pop)


static_assert(offsetof(sub_678f950_frame, allocationBase) == 0x8);
void sub_678f950(void* self, sub_678f950_input* input, void* context);

} // namespace native::helpers
