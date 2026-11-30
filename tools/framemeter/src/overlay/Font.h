#pragma once

#include "Pch.h"

namespace Overlay {
    constexpr uint32_t kFirstGlyph = 32;
    constexpr uint32_t kGlyphCount = 95;
    constexpr uint32_t kSolidGlyph = kGlyphCount; // a fully covered cell after the characters, for rectangles

    // A monospace atlas: kGlyphCount + 1 cells of cellWidth x cellHeight coverage bytes, one glyph after another.
    struct Font {
        uint32_t cellWidth = 0;
        uint32_t cellHeight = 0;
        std::vector<uint8_t> coverage;
    };

    Font rasterizeFont(int pixelHeight);
}
