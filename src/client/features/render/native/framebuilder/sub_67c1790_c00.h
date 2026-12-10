// LIFT 0x67c1790 size 0x20fe 1.26.62.01 BgfxFrameBuilder slot 17 (chunk 0x67c1790..0x67c2c9c)

#pragma once

#include "sub_67c1790.h"

namespace native::framebuilder {

// Chunk 0 entry: prologue + teardown of fields 0x738..0x240
// Input: rcx = this (BgfxFrameBuilder*)
// Output: ChunkState_67c1790_c00 with self = this (in rsi), frame established
ChunkState_67c1790_c00 sub_67c1790_chunk0(void* this_ptr);

} // namespace native::framebuilder