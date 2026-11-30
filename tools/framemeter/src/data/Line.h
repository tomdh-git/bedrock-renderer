#pragma once

#include <cstdint>

namespace Meter {
    // Colours are RGBA with red in the low byte.
    constexpr uint32_t kWhite = 0xFFF0F0F0;
    constexpr uint32_t kGrey = 0xFFB0B0B0;
    constexpr uint32_t kGreen = 0xFF70E070;
    constexpr uint32_t kYellow = 0xFF40D0F0;
    constexpr uint32_t kRed = 0xFF5060F0;
    constexpr uint32_t kBlue = 0xFFF0B050;

    // One line of the panel.
    struct TextLine {
        static constexpr uint32_t kColumns = 76;
        char text[kColumns];
        uint32_t color;
    };
}
