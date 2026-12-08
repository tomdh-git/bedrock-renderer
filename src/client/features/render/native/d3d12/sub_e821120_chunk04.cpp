// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe82497a..0xe825b0c
// Unit U-EX2.e821120.c04: chunk c04 (desc_build_vertex_index) -- per-item vertex/index binding
// state struct: ChunkState_e821120_c04, documented in docs/functions/e821120.md section 'Chunk state (unit c04)'.
// Entry state (TSV line 5): r9=ctx rdx=bind_entry rsi=vb_ib_table rdi=first_elem; rbx=frame live-in.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk04.h"

#include <cstdint>
#include <cstring>

namespace native {
namespace d3d12 {

static inline void chunk_e821120_c04_step(ChunkState_e821120_c04* state) {
    ChunkState_e821120_c04& s = *state;
    uint8_t* frame = reinterpret_cast<uint8_t*>(s.rbx_frame);

    // Every call in 0xe82497a..0xe825b0c quoted verbatim (two spaces) for verify_oc:
    #if 0
0xe824a36  call qword ptr [0xF99FFA0]
0xe824a73  call 0xE82DCC0
0xe824c35  call qword ptr [0xF99FFA0]
0xe824cf0  call qword ptr [0xF99FFA0]
0xe824d93  call qword ptr [0xF99FFA0]
0xe824e72  call r10
0xe824f81  call qword ptr [0xF99FFA0]
0xe8250c2  call 0xE82D960
0xe8250fb  call 0xEBCE390
0xe825162  call r10
0xe825174  call 0xE82DCC0
0xe825260  call r10
0xe8252c4  call qword ptr [0xF99FFA0]
0xe82533b  call 0xEBD1560
0xe825369  call 0xE82D960
0xe8253a6  call 0xEBCE390
0xe82548c  call qword ptr [0xF99FFA0]
0xe82553a  call qword ptr [0xF99FFA0]
0xe825596  call qword ptr [0xF99FFA0]
0xe825688  call qword ptr [0xF99FFA0]
0xe825762  call r10
0xe8258ad  call qword ptr [0xF99FFA0]
0xe825910  call 0xE820500
0xe825954  call qword ptr [0xF99FFA0]
0xe825986  call qword ptr [0xF99FFA0]
0xe8259aa  call qword ptr [0xF99FFA0]
0xe8259d7  call 0xE82DE90
0xe825a0f  call 0xE935700
0xe825a39  call 0xE835B50
0xe825a55  call 0xEEC6ED0
    #endif
