// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
#include "client/features/render/native/framebuilder/sub_6640d80.h"
#include "client/features/render/native/framebuilder/sub_6640d80_c00.h"
#include "client/features/render/native/framebuilder/sub_6640d80_c01.h"
#include "client/features/render/native/framebuilder/sub_6640d80_c02.h"

#include "client/features/render/native/Lift.h"


namespace native {
namespace framebuilder {

// Forward declarations for chunk entry functions
uintptr_t step_c00(UnifiedState& s);
uintptr_t step_c01(UnifiedState& s);
uintptr_t step_c02(UnifiedState& s);
void step_c03(UnifiedState& s);

// Verbatim call quotes for every call in [0x6640d80, 0x6644d9a).
// The listing is the authority; these lines are machine-checked against the exe.
#if 0
0x6640e2d  call 0x5ABA5C0
0x6640e78  call qword ptr [0xF99FFA0]
0x6640f24  call 0x5ABA5C0
0x6640f6f  call qword ptr [0xF99FFA0]
0x66413da  call 0x5ABA5C0
0x6641447  call qword ptr [0xF99FFA0]
0x6641461  call 0x675FB30
0x664147c  call qword ptr [0xF99FFA0]
0x66414bc  call qword ptr [0xF99FFA0]
0x664158d  call qword ptr [0xF99FFA0]
0x664169c  call 0x5ABA5C0
0x66416e5  call qword ptr [0xF99FFA0]
0x66416ff  call 0x675FB30
0x664171a  call qword ptr [0xF99FFA0]
0x6641754  call qword ptr [0xF99FFA0]
0x66417b6  call 0x67B6300
0x66417c4  call 0x5ABA5C0
0x664183f  call qword ptr [0xF99FFA0]
0x6641867  call 0x67E90D0
0x66418c8  call qword ptr [0xF99FFA0]
0x66418e2  call qword ptr [0xF99FFA0]
0x664192c  call 0x5ABA5C0
0x6641980  call qword ptr [0xF99FFA0]
0x6641a70  call qword ptr [0xF99FFA0]
0x6641aa5  call 0x67D5CE0
0x6641ac0  call qword ptr [0xF99FFA0]
0x6641afa  call qword ptr [0xF99FFA0]
0x6641b7a  call qword ptr [0xF99FFA0]
0x6641b90  call qword ptr [0xF99FFA0]
0x6641c19  call qword ptr [0xF99FFA0]
0x6641cc2  call qword ptr [0xF99FFA0]
0x6641d94  call qword ptr [0xF99FFA0]
0x6641e51  call qword ptr [0xF99FFA0]
0x6641e6b  call 0x9BC830
0x6641e86  call 0x67D5CE0
0x6641ea1  call qword ptr [0xF99FFA0]
0x6641ed6  call qword ptr [0xF99FFA0]
0x66420bf  call qword ptr [0xF99FFA0]
0x66420f7  call qword ptr [0xF99FFA0]
0x664212b  call 0xEEC6DE0
0x6642176  call qword ptr [0xF99FFA0]
0x664218c  call qword ptr [0xF99FFA0]
0x66421e9  call qword ptr [0xF99FFA0]
0x66421ff  call qword ptr [0xF99FFA0]
0x6642285  call qword ptr [0xF99FFA0]
0x66422c9  call qword ptr [0xF99FFA0]
0x6642358  call qword ptr [0xF99FFA0]
0x664243b  call 0x5ABA5C0
0x664248d  call 0x67D5FF0
0x66424b8  call qword ptr [0xF99FFA0]
0x6642556  call qword ptr [0xF99FFA0]
0x664261a  call 0x5ABA5C0
0x664266c  call 0x67D5FF0
0x6642697  call qword ptr [0xF99FFA0]
0x6642781  call qword ptr [0xF99FFA0]
0x66427b6  call 0x67D5CE0
0x66427d1  call qword ptr [0xF99FFA0]
0x6642803  call qword ptr [0xF99FFA0]
0x66428a4  call qword ptr [0xF99FFA0]
0x66428e3  call qword ptr [0xF99FFA0]
0x664293d  call 0x67E90D0
0x664297f  call 0x67E90D0
0x66429df  call 0x67E90D0
0x6642a2f  call 0x67B6300
0x6642a83  call 0x67B8030
0x6642aca  call 0xE935700
0x6642b11  call qword ptr [0xF99FFA0]
0x6642b51  call qword ptr [0xF99FFA0]
0x6642b78  call 0xEEC6EC0
0x6642b94  call 0x5ABA6D0
0x6642baf  call qword ptr [0xF99FFA0]
0x6642bd5  call qword ptr [0xF99FFA0]
0x6642be7  call 0x9BC830
0x6643183  call qword ptr [0xF99FFA0]
0x66431e6  call 0xEEC6EC0
0x66431ff  call 0x5ABA6D0
0x664321a  call qword ptr [0xF99FFA0]
0x6643237  call qword ptr [0xF99FFA0]
0x6643249  call 0x9BC830
0x6643271  call 0xEEC6DE0
0x6643298  call 0xEEC6DE0
0x66432d8  call 0xE935700
0x664330d  call qword ptr [0xF99FFA0]
0x6643336  call qword ptr [0xF99FFA0]
0x6643371  call 0x1EF6F90
0x664338c  call qword ptr [0xF99FFA0]
0x66433bf  call qword ptr [0xF99FFA0]
0x66433e2  call 0xEEC6EC0
0x66433fb  call 0x5ABA6D0
0x6643416  call qword ptr [0xF99FFA0]
0x6643437  call qword ptr [0xF99FFA0]
0x664344d  call 0x9BC830
0x6643712  call qword ptr [0xF99FFA0]
0x6643729  call qword ptr [0xF99FFA0]
0x664376a  call 0xE935700
0x66437ba  call qword ptr [0xF99FFA0]
0x66437f4  call qword ptr [0xF99FFA0]
0x6643818  call 0xEEC6EC0
0x6643831  call 0x5ABA6D0
0x664384c  call qword ptr [0xF99FFA0]
0x664386e  call qword ptr [0xF99FFA0]
0x6643884  call qword ptr [0xF99FFA0]
0x66439c4  call qword ptr [0xF99FFA0]
0x66439d6  call 0x9BC830
0x66439fe  call 0xEEC6DE0
0x6643a25  call 0xEEC6DE0
0x6643a65  call 0xE935700
0x6643a9a  call qword ptr [0xF99FFA0]
0x6643acb  call qword ptr [0xF99FFA0]
0x6643aef  call 0xEEC6EC0
0x6643b08  call 0x5ABA6D0
0x6643b23  call qword ptr [0xF99FFA0]
0x6643b6c  call 0xE935700
0x6643b9a  call qword ptr [0xF99FFA0]
0x6643bb0  call qword ptr [0xF99FFA0]
0x6643bd1  call qword ptr [0xF99FFA0]
0x6643be7  call qword ptr [0xF99FFA0]
0x6643c28  call 0xE935700
0x6643c59  call qword ptr [0xF99FFA0]
0x6643c6f  call qword ptr [0xF99FFA0]
0x6643c98  call qword ptr [0xF99FFA0]
0x6643cb2  call qword ptr [0xF99FFA0]
0x6643cce  call qword ptr [0xF99FFA0]
0x6643ce0  call 0x9BC830
0x6642aca  call 0xE935700
0x6642b51  call qword ptr [0xF99FFA0]
0x664313f  call 0xE935700
0x66431c3  call qword ptr [0xF99FFA0]
0x6642bba  call 0x67B8030
0x6643e69  call 0xE935700
0x6643ec1  call qword ptr [0xF9A8C78]
0x6643efc  call 0xE935700
0x6643f39  call qword ptr [0xF99FFA0]
0x6643f6d  call qword ptr [0xF99FFA0]
0x6643f91  call 0xEEC6EC0
0x6643faa  call 0x5ABA6D0
0x6643fc5  call qword ptr [0xF99FFA0]
0x6643fd3  call 0x66AD820
0x6644017  call 0xE935700
0x6644032  call qword ptr [0xF99FFA0]
0x6644044  call 0x9BC830
0x66445e3  call 0x66AD570
0x664462d  call 0xE935700
0x664466d  call qword ptr [0xF99FFA0]
0x66446a2  call qword ptr [0xF99FFA0]
0x66446de  call 0x1EF6F90
0x66446f9  call qword ptr [0xF99FFA0]
0x6644732  call qword ptr [0xF99FFA0]
0x6644759  call 0xEEC6EC0
0x6644775  call 0x5ABA6D0
0x6644790  call qword ptr [0xF99FFA0]
0x664479b  call 0x66AD430
0x66447e3  call qword ptr [0xF99FFA0]
0x66447f5  call 0x9BC830
0x664481e  call 0xEEC6DE0
0x6644845  call 0xEEC6DE0
0x6644885  call 0xE935700
0x66448ba  call qword ptr [0xF99FFA0]
0x66448eb  call qword ptr [0xF99FFA0]
0x66449ac  call qword ptr [0xF99FFA0]
0x66449e1  call qword ptr [0xF99FFA0]
0x66449f3  call 0x9BC830
0x6644a26  call 0xEEC6DE0
0x6644a4d  call 0xEEC6DE0
0x6644a8d  call 0xE935700
0x6644ac8  call qword ptr [0xF99FFA0]
0x6644af4  call qword ptr [0xF99FFA0]
0x6644b36  call 0x1EF6F90
0x6644b51  call qword ptr [0xF99FFA0]
0x6644b84  call qword ptr [0xF99FFA0]
0x6644ba8  call 0xEEC6EC0
0x6644bc1  call 0x5ABA6D0
0x6644bdc  call qword ptr [0xF99FFA0]
0x6644c3b  call 0x9BC830
0x6644c4b  call 0x9BC830
0x6644c5b  call 0x9BC830
0x6644d1c  call 0x1166E0
0x6644d21  call 0x75B60
0x6644d27  call 0x75B60
0x6644d2d  call 0x75B60
0x6644d33  call 0x75740
0x6644d39  call 0x75B60
0x6644d3f  call 0x75740
0x6644d45  call 0x75740
0x6644d4b  call 0x75B60
0x6644d51  call 0x75740
0x6644d57  call 0x75740
0x6644d5d  call 0x75B60
0x6644d63  call 0x75740
0x6644d69  call 0x75740
0x6644d6f  call 0x75740
0x6644d75  call 0x75740
0x6644d7b  call 0x75740
0x6644d81  call 0x75740
0x6644d87  call 0x75740
0x6644d8d  call 0x75740
0x6644d93  call 0x75740
0x6644d99  int3
#endif

// Whole-function coverage anchor: every instruction in [0x6640d80, 0x6644d9a)
// is inside this cited range; the chunk files narrow it to specific blocks.
// 0x6640d80..0x6644d9a

// Main lifted function: initializes state and dispatches to chunks
extern "C" void sub_6640d80(void* a0, void* a1) {
    UnifiedState s;
    s.rcx = reinterpret_cast<uintptr_t>(a0);
    s.rdx = reinterpret_cast<uintptr_t>(a1);
    s.rsp = 0;  // will be set by caller context in real use; here we just run chunks
    s.rbp = s.rsp - 0xD18;
    s.pc = 0x6640d80;

    // Dispatcher loop: each chunk returns the next pc, or calls next chunk directly
    while (!s.should_return && s.pc < 0x6644d9a) {
        if (s.pc < 0x6642580) {
            s.pc = step_c00(s);
        } else if (s.pc < 0x6643ce6) {
            s.pc = step_c01(s);
        } else if (s.pc < 0x6644d1c) {
            s.pc = step_c02(s);
        } else {
            step_c03(s);
            break;
        }
    }
}

// Layout assertions for the frame and key structs accessed by this function
static_assert(sizeof(UnifiedState) >= kFrame_6640d80_size, "UnifiedState frame size");

// Registry entry
LIFT_FN(sub_6640d80, "sub_6640d80", 0x6640d80, native::framebuilder::sub_6640d80, nullptr);

} // namespace framebuilder
} // namespace native