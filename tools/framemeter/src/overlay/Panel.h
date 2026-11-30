#pragma once

#include "data/PanelText.h"
#include "overlay/Font.h"

namespace Overlay {
    // One instance of the overlay's single draw: a rectangle showing one font cell (kSolidGlyph for a plain one). Matches `Quad` in the shader.
    struct Quad {
        float x, y, width, height;
        uint32_t color;
        uint32_t glyph;
    };

    // Writes into mapped upload memory: sequential stores only, never reads back.
    class QuadWriter {
    public:
        QuadWriter(Quad* out, uint32_t capacity) : mOut(out), mCapacity(capacity) {}
        void rect(float x, float y, float width, float height, uint32_t color) { add({x, y, width, height, color, kSolidGlyph}); }
        void add(const Quad& quad) {
            if (mCount < mCapacity)
                mOut[mCount++] = quad;
        }
        uint32_t count() const { return mCount; }

    private:
        Quad* mOut;
        uint32_t mCapacity;
        uint32_t mCount = 0;
    };

    // The last frames, for the graph. Render thread only.
    struct History {
        static constexpr uint32_t kLength = 240;
        float frameMs[kLength]{};
        float gpuMs[kLength]{};
        uint32_t next = 0;
        void push(float frame, float gpu) {
            frameMs[next] = frame;
            gpuMs[next] = gpu;
            next = (next + 1) % kLength;
        }
    };

    void buildPanel(QuadWriter& out, const Meter::PanelText& text, const History& history, uint32_t cellWidth, uint32_t cellHeight);
}
