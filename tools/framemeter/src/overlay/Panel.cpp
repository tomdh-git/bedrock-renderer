#include "overlay/Panel.h"

namespace Overlay {
    static constexpr float kMargin = 8.0f;
    static constexpr float kPad = 6.0f;
    static constexpr float kBarWidth = 2.0f;
    static constexpr float kGraphHeight = 80.0f;
    static constexpr uint32_t kTextColumns = Meter::TextLine::kColumns - 1;
    static constexpr uint32_t kBackground = 0xC0101010;
    static constexpr uint32_t kRule = 0x60FFFFFF;

    static void writeLine(QuadWriter& out, const Meter::TextLine& line, float x, float y, float cellWidth, float cellHeight) {
        for (const char* c = line.text; *c; ++c, x += cellWidth) {
            const uint32_t glyph = static_cast<uint8_t>(*c) - kFirstGlyph;
            if (glyph == 0 || glyph >= kGlyphCount)
                continue;
            out.add({x, y, cellWidth, cellHeight, line.color, glyph});
        }
    }

    static uint32_t barColor(float ms, float average) {
        if (ms > average * 2.0f)
            return Meter::kRed;
        return ms > average * 1.25f ? Meter::kYellow : Meter::kGreen;
    }

    static void writeGraph(QuadWriter& out, const Meter::PanelText& text, const History& history, float x, float y) {
        const float scale = text.graphScaleMs > 0.0f ? text.graphScaleMs : 33.3f;
        const float bottom = y + kGraphHeight;
        for (float mark : {16.667f, 8.333f})
            if (mark < scale)
                out.rect(x, bottom - mark / scale * kGraphHeight, History::kLength * kBarWidth, 1.0f, kRule);
        for (uint32_t i = 0; i < History::kLength; ++i) {
            const uint32_t at = (history.next + i) % History::kLength;
            const float left = x + static_cast<float>(i) * kBarWidth;
            const float frame = std::min(history.frameMs[at] / scale, 1.0f) * kGraphHeight;
            const float gpu = std::min(history.gpuMs[at] / scale, 1.0f) * kGraphHeight;
            out.rect(left, bottom - frame, kBarWidth, frame, barColor(history.frameMs[at], text.averageMs));
            out.rect(left, bottom - gpu, kBarWidth, 2.0f, Meter::kBlue);
        }
    }

    void buildPanel(QuadWriter& out, const Meter::PanelText& text, const History& history, uint32_t cellWidth, uint32_t cellHeight) {
        const float cw = static_cast<float>(cellWidth);
        const float ch = static_cast<float>(cellHeight);
        const float width = std::max(kTextColumns * cw, History::kLength * kBarWidth) + 2.0f * kPad;
        const float textHeight = static_cast<float>(text.count) * ch;
        out.rect(kMargin, kMargin, width, textHeight + kGraphHeight + 3.0f * kPad, kBackground);
        float y = kMargin + kPad;
        for (uint32_t i = 0; i < text.count; ++i, y += ch)
            writeLine(out, text.lines[i], kMargin + kPad, y, cw, ch);
        writeGraph(out, text, history, kMargin + kPad, y + kPad);
    }
}
