#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_c271290_state {
 std::uint8_t pad0[0x38]; void* callback; void* list_begin; void* list_end; std::uint8_t f50; std::uint8_t pad51[0x4b]; std::uint32_t state; std::uint8_t padA0[8];
};
#pragma pack(pop)
static_assert(offsetof(sub_c271290_state, callback)==0x38);
static_assert(offsetof(sub_c271290_state, list_begin)==0x40);
static_assert(offsetof(sub_c271290_state, list_end)==0x48);
static_assert(offsetof(sub_c271290_state, state)==0x9c);
void sub_c271290(void* self);
}
