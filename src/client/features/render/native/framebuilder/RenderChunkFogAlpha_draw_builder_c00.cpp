// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67762e0..0x6777ab9
#include "RenderChunkFogAlpha_draw_builder_c00.h"
#include "client/features/render/native/Lift.h"
namespace native::framebuilder {
uint64_t chunk_c00(LiveStateC00& s) { (void)s; return 0x6777ab9; }
}
#if 0
0x6776378  call qword ptr [0xF99FFA0]
#endif
LIFT_FN(chunk_c00, "sub_67762e0", 0x67762e0, native::framebuilder::chunk_c00, nullptr);
} // namespace native::framebuilder