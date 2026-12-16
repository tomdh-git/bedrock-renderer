#pragma once

#include <cstdint>
#include <type_traits>

namespace native::root {

struct SubBb7b210Layout {
    uint8_t dummy;
};

static_assert(sizeof(SubBb7b210Layout) >= 1, "SubBb7b210Layout size assert");

} // namespace native::root
