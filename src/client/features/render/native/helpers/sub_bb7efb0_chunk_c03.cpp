// LIFT 0xbb7efb0 size 0x182c 1.26.62.01 sub_bb7efb0 chunk c03 0xbb800d7..0xbb807dc
// CHUNK 0xbb800d7..0xbb807dc
// Unit U-EX7.bb7efb0.c02 -- sub_bb7efb0 part 3/3 range 0xbb800d7..0xbb807dc
// Static inline step function; live state in SubBb7efb0ChunkC03State (docs/functions/bb7efb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb7efb0_chunk_c03.h"

#if 0
0xbb800dd  call 0x9D6D0
0xbb800fc  call 0xEEC6DE0
0xbb80167  call 0xE935700
0xbb80190  call 0x56ADBB0
0xbb801d5  call 0xE935700
0xbb8021a  call 0xE935700
0xbb8025f  call 0xE935700
0xbb80268  call 0x56ADBB0
0xbb802ad  call 0xE935700
0xbb802f2  call 0xE935700
0xbb80337  call 0xE935700
0xbb80360  call qword ptr [0xF99FFA0]
0xbb80376  call qword ptr [0xF99FFA0]
0xbb803c7  call qword ptr [0xF99FFA0]
0xbb803dd  call qword ptr [0xF99FFA0]
0xbb803fa  call 0x655CEA0
0xbb8041a  call qword ptr [0xF99FFA0]
0xbb80430  call qword ptr [0xF99FFA0]
0xbb80498  call 0x78ED0
0xbb804a3  call 0x9BC830
0xbb804b3  call 0x9BC830
0xbb804c1  call 0x9BC830
0xbb804cf  call 0x9BC830
0xbb804e0  call 0x9BC830
0xbb804fe  call qword ptr [0xF9A8C78]
0xbb8050b  call 0xE938CB0
0xbb80555  call 0x5668AC0
0xbb80562  call 0xE938D70
0xbb80573  call 0xE938CB0
0xbb80596  call 0x79580
0xbb805e5  call 0xE938CB0
0xbb80608  call 0x79580
0xbb8065e  call 0x75720
0xbb80672  call 0x75740
0xbb80729  call 0x73150
0xbb80735  call 0xE938D70
0xbb807bf  call 0x73150
0xbb807cb  call 0xE938D70
0xbb807d5  call 0x75740
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBb7efb0ChunkC03State) == 9 * 8 + 2 * 8, "chunk state layout");

// 0xbb800d7..0xbb807dc
static inline void sub_bb7efb0_chunk_c03_step(SubBb7efb0ChunkC03State* state) {
    // 0xbb800d7  mov rcx,rdi
    // 0xbb800da  mov rdx,rsi
    // 0xbb800dd  call 0x9D6D0
    sub_9d6d0(state->rdi, state->rsi);
    // 0xbb800e2  nop
    // 0xbb800e3  jmp short 0xBB80105
    // 0xbb800e5..0xbb800fb  string assign path
    // 0xbb800fc  call 0xEEC6DE0
    // 0xbb80101  mov rdi,rax
    // 0xbb80104  nop
    // 0xbb80105..0xbb80166  emit prep
    // 0xbb80167  call 0xE935700
    // 0xbb8016c..0xbb8018f  descriptor fill
    // 0xbb80190  call 0x56ADBB0
    // 0xbb80195..0xbb801d4  cleanup
    // 0xbb801d5  call 0xE935700
    // 0xbb801da..0xbb80219  cleanup
    // 0xbb8021a  call 0xE935700
    // 0xbb8021f..0xbb8025e  cleanup
    // 0xbb8025f  call 0xE935700
    // 0xbb80264  nop
    // 0xbb80265  nop
    // 0xbb80266  nop
    // 0xbb80267  nop
    // 0xbb80268  call 0x56ADBB0
    // 0xbb8026d..0xbb802ac  cleanup
    // 0xbb802ad  call 0xE935700
    // 0xbb802b2..0xbb802f1  cleanup
    // 0xbb802f2  call 0xE935700
    // 0xbb802f7..0xbb80336  cleanup
    // 0xbb80337  call 0xE935700
    // 0xbb8033c..0xbb8035f  cleanup
    // 0xbb80360  call qword ptr [0xF99FFA0]
    // 0xbb80365..0xbb80375  cleanup
    // 0xbb80376  call qword ptr [0xF99FFA0]
    // 0xbb8037b..0xbb803c6  cleanup
    // 0xbb803c7  call qword ptr [0xF99FFA0]
    // 0xbb803cc..0xbb803dc  cleanup
    // 0xbb803dd  call qword ptr [0xF99FFA0]
    // 0xbb803e2..0xbb803f9  cleanup
    // 0xbb803fa  call 0x655CEA0
    // 0xbb803ff..0xbb80419  cleanup
    // 0xbb8041a  call qword ptr [0xF99FFA0]
    // 0xbb8041f..0xbb8042f  cleanup
    // 0xbb80430  call qword ptr [0xF99FFA0]
    // 0xbb80435..0xbb80497  epilogue restore
    // 0xbb80498..0xbb807db  cold out-of-line tail
}

} } // namespace native::helpers
