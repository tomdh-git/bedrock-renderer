#include "overlay/Font.h"
#include "System.h"

namespace Overlay {
    struct GlyphCanvas {
        HDC dc = nullptr;
        HBITMAP bitmap = nullptr;
        HFONT font = nullptr;
        const uint32_t* pixels = nullptr;
        TEXTMETRICW metrics{};
    };

    static GlyphCanvas createCanvas(int pixelHeight) {
        GlyphCanvas c;
        c.dc = CreateCompatibleDC(nullptr);
        FM_CHECK(c.dc);
        c.font = CreateFontW(-pixelHeight, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_TT_PRECIS, CLIP_DEFAULT_PRECIS,
            ANTIALIASED_QUALITY, FIXED_PITCH | FF_MODERN, L"Consolas");
        FM_CHECK(c.font);
        SelectObject(c.dc, c.font);
        FM_CHECK(GetTextMetricsW(c.dc, &c.metrics));
        BITMAPINFO info{};
        info.bmiHeader = {sizeof(BITMAPINFOHEADER), c.metrics.tmAveCharWidth, -c.metrics.tmHeight, 1, 32, BI_RGB, 0, 0, 0, 0, 0};
        void* bits = nullptr;
        c.bitmap = CreateDIBSection(c.dc, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
        FM_CHECK(c.bitmap);
        c.pixels = static_cast<const uint32_t*>(bits);
        SelectObject(c.dc, c.bitmap);
        SetBkColor(c.dc, RGB(0, 0, 0));
        SetTextColor(c.dc, RGB(255, 255, 255));
        return c;
    }

    Font rasterizeFont(int pixelHeight) {
        GlyphCanvas canvas = createCanvas(pixelHeight);
        Font font;
        font.cellWidth = static_cast<uint32_t>(canvas.metrics.tmAveCharWidth);
        font.cellHeight = static_cast<uint32_t>(canvas.metrics.tmHeight);
        const size_t cell = static_cast<size_t>(font.cellWidth) * font.cellHeight;
        font.coverage.resize(cell * (kGlyphCount + 1), 255);
        const RECT area{0, 0, static_cast<LONG>(font.cellWidth), static_cast<LONG>(font.cellHeight)};
        for (uint32_t glyph = 0; glyph < kGlyphCount; ++glyph) {
            const wchar_t character = static_cast<wchar_t>(kFirstGlyph + glyph);
            ExtTextOutW(canvas.dc, 0, 0, ETO_OPAQUE, &area, &character, 1, nullptr);
            GdiFlush();
            for (size_t i = 0; i < cell; ++i)
                font.coverage[glyph * cell + i] = static_cast<uint8_t>(canvas.pixels[i] >> 8);
        }
        DeleteDC(canvas.dc);
        DeleteObject(canvas.bitmap);
        DeleteObject(canvas.font);
        return font;
    }
}
