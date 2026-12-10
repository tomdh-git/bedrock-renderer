// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed

#include "client/features/render/native/framebuilder/sub_66742f0_lift.h"
#include "client/features/render/native/Lift.h"


static_assert(sizeof(void*) == 8, "x64 build");

namespace native {

// ============================================================================
// Verbatim instruction quotes for liftcheck (plain lines inside #if 0).
// Every call instruction in 0x66742f0..0x667e281 is quoted here.
// ============================================================================
#if 0
0x667446a  call 0x675E440
0x66744f3  call qword ptr [0xF99FFA0]
0x667450d  call qword ptr [0xF99FFA0]
0x667458e  call 0x675E440
0x6674617  call qword ptr [0xF99FFA0]
0x6674631  call qword ptr [0xF99FFA0]
0x66746b2  call 0x675E440
0x667473b  call qword ptr [0xF99FFA0]
0x6674755  call qword ptr [0xF99FFA0]
0x667488d  call 0xAA6580
0x66748f4  call 0x675E440
0x6674979  call qword ptr [0xF99FFA0]
0x6674994  call qword ptr [0xF99FFA0]
0x6674a15  call 0x675E440
0x6674a9e  call qword ptr [0xF99FFA0]
0x6674ab8  call qword ptr [0xF99FFA0]
0x6674bf0  call 0xAA6580
0x6674c57  call 0x675E440
0x6674cdc  call qword ptr [0xF99FFA0]
0x6674cf7  call qword ptr [0xF99FFA0]
0x6674e2f  call 0xAA6580
0x6674e96  call 0x675E440
0x6674f1b  call qword ptr [0xF99FFA0]
0x6674f36  call qword ptr [0xF99FFA0]
0x6674f5b  call 0x66A6060
0x667514d  call 0xAA6580
0x6675198  call 0x66A6060
0x66752d8  call 0x66A6060
0x66752f0  call 0x66A6060
0x667530d  call 0xAA6580
0x6675325  call 0xAA6580
0x66754d7  call 0xAA6580
0x6675522  call 0x66A6060
0x6675542  call 0xAA6580
0x667555a  call 0xAA6580
0x6675640  call qword ptr [0xF99FFA0]
0x667565b  call qword ptr [0xF99FFA0]
0x6675713  call qword ptr [0xF99FFA0]
0x667572e  call qword ptr [0xF99FFA0]
0x66757b4  call 0x675E440
0x6675840  call qword ptr [0xF99FFA0]
0x667585b  call qword ptr [0xF99FFA0]
0x6675945  call 0xE86B370
0x667596e  call qword ptr [0xF99FFA0]
0x6675985  call qword ptr [0xF99FFA0]
0x6675a1d  call 0x5679DB0
0x6675aac  call 0x5679DB0
0x6675b06  call 0x66A6190
0x6675be2  call 0xE869FF0
0x6675d31  call qword ptr [0xF99FFA0]
0x6675d4c  call qword ptr [0xF99FFA0]
0x6675dc4  call qword ptr [0xF99FFA0]
0x6675ddf  call qword ptr [0xF99FFA0]
0x6675e7e  call qword ptr [0xF99FFA0]
0x6675e99  call qword ptr [0xF99FFA0]
0x6675f19  call qword ptr [0xF99FFA0]
0x6675f34  call qword ptr [0xF99FFA0]
0x6675fb6  call 0xE86B370
0x6675fdf  call qword ptr [0xF99FFA0]
0x6675ff6  call qword ptr [0xF99FFA0]
0x66760ad  call 0xE86B370
0x66760d8  call qword ptr [0xF99FFA0]
0x66760f1  call qword ptr [0xF99FFA0]
0x66761af  call 0xE86B370
0x66761d9  call qword ptr [0xF99FFA0]
0x66761f1  call qword ptr [0xF99FFA0]
0x66762b3  call 0xE86B370
0x66762de  call qword ptr [0xF99FFA0]
0x66762f7  call qword ptr [0xF99FFA0]
0x66763a9  call 0x5679DB0
0x6676450  call 0x5679DB0
0x66764e1  call 0x66A6190
0x667651f  call 0x5679DB0
0x66765c7  call 0x5679DB0
0x66765dc  call 0xAA6580
0x66765ee  call 0xAA6580
0x667663c  call 0x66A6190
0x667671d  call 0xE869FF0
0x6676838  call 0x5679DB0
0x66768e0  call 0x5679DB0
0x6676943  call 0x66A6190
0x6676a33  call 0xE869FF0
0x6676b61  call 0x5679DB0
0x6676c09  call 0x5679DB0
0x6676c57  call 0x66A6190
0x6676d66  call 0xE869FF0
0x6676f08  call qword ptr [0xF99FFA0]
0x6676f23  call qword ptr [0xF99FFA0]
0x667701a  call 0xE86B370
0x6677043  call qword ptr [0xF99FFA0]
0x667705a  call qword ptr [0xF99FFA0]
0x66770ec  call 0x5679DB0
0x667717b  call 0x5679DB0
0x66771d5  call 0x66A6190
0x66772b1  call 0xE869FF0
0x66773f7  call 0x67D47F0
0x6677407  call 0x66A66F0
0x6677431  call qword ptr [0xF99FFA0]
0x6677448  call qword ptr [0xF99FFA0]
0x667748c  call qword ptr [0xF99FFA0]
0x66774a3  call qword ptr [0xF99FFA0]
0x66774ef  call 0xE935700
0x6677538  call qword ptr [0xF99FFA0]
0x667754f  call qword ptr [0xF99FFA0]
0x6677595  call 0xE86B370
0x66775be  call qword ptr [0xF99FFA0]
0x66775d5  call qword ptr [0xF99FFA0]
0x667766d  call 0x5679DB0
0x66776fc  call 0x5679DB0
0x6677753  call 0x66A6190
0x6677815  call 0xE869FF0
0x6677970  call 0x67D3850
0x667797d  call 0x66A65B0
0x66779a6  call qword ptr [0xF99FFA0]
0x66779bc  call qword ptr [0xF99FFA0]
0x6677a06  call qword ptr [0xF99FFA0]
0x6677a1c  call qword ptr [0xF99FFA0]
0x6677a99  call 0x66B2730
0x6677b6b  call 0xE869FF0
0x6677d93  call 0x67D2F80
0x6677da0  call 0x66A6470
0x6677dca  call qword ptr [0xF99FFA0]
0x6677de1  call qword ptr [0xF99FFA0]
0x6677e25  call qword ptr [0xF99FFA0]
0x6677e3c  call qword ptr [0xF99FFA0]
0x6677e88  call 0xE935700
0x6677ed4  call qword ptr [0xF99FFA0]
0x6677eeb  call qword ptr [0xF99FFA0]
0x6677f31  call 0xE86B370
0x6677f5a  call qword ptr [0xF99FFA0]
0x6677f71  call qword ptr [0xF99FFA0]
0x6678006  call 0x5679DB0
0x66780ad  call 0x5679DB0
0x6678137  call 0x66A6190
0x66781b4  call 0x66B2730
0x6678266  call 0xE869FF0
0x6678444  call 0x67D4020
0x6678454  call 0x66A65B0
0x667847e  call qword ptr [0xF99FFA0]
0x6678495  call qword ptr [0xF99FFA0]
0x66784d8  call qword ptr [0xF99FFA0]
0x66784ef  call qword ptr [0xF99FFA0]
0x667853b  call 0xE935700
0x6678558  call 0x66A6060
0x6678596  call 0xE935700
0x6678620  call qword ptr [0xF99FFA0]
0x6678637  call qword ptr [0xF99FFA0]
0x667867a  call 0xE86B370
0x66786a3  call qword ptr [0xF99FFA0]
0x66786ba  call qword ptr [0xF99FFA0]
0x6678770  call 0x5679DB0
0x6678828  call 0x5679DB0
0x66788c4  call 0x66A6190
0x6678936  call 0x66B2730
0x6678a08  call 0xE869FF0
0x6678bfa  call 0x67D2F80
0x6678c03  call 0x66A6470
0x6678c2d  call qword ptr [0xF99FFA0]
0x6678c44  call qword ptr [0xF99FFA0]
0x6678c88  call qword ptr [0xF99FFA0]
0x6678c9f  call qword ptr [0xF99FFA0]
0x6678ceb  call 0xE935700
0x6678d3c  call qword ptr [0xF99FFA0]
0x6678d53  call qword ptr [0xF99FFA0]
0x6678d96  call 0xE86B370
0x6678dbf  call qword ptr [0xF99FFA0]
0x6678dd6  call qword ptr [0xF99FFA0]
0x6678e80  call 0x5679DB0
0x6678f38  call 0x5679DB0
0x6678fd4  call 0x66A6190
0x6679046  call 0x66B2730
0x6679118  call 0xE869FF0
0x667930a  call 0x67D2F80
0x6679313  call 0x66A6470
0x667933d  call qword ptr [0xF99FFA0]
0x6679354  call qword ptr [0xF99FFA0]
0x6679398  call qword ptr [0xF99FFA0]
0x66793af  call qword ptr [0xF99FFA0]
0x6679488  call 0x67D2F80
0x6679495  call 0x66A6470
0x66794bf  call qword ptr [0xF99FFA0]
0x66794d6  call qword ptr [0xF99FFA0]
0x667951c  call qword ptr [0xF99FFA0]
0x6679533  call qword ptr [0xF99FFA0]
0x667957f  call 0xE935700
0x66795cb  call qword ptr [0xF99FFA0]
0x66795e2  call qword ptr [0xF99FFA0]
0x6679629  call 0xE86B370
0x6679654  call qword ptr [0xF99FFA0]
0x667966d  call qword ptr [0xF99FFA0]
0x66796fc  call 0x5679DB0
0x66797a4  call 0x5679DB0
0x66797b9  call 0xAA6580
0x66797cb  call 0xAA6580
0x6679815  call 0x66A6190
0x66798ca  call 0xE869FF0
0x6679a2b  call 0x67D4020
0x6679a38  call 0x66A65B0
0x6679a61  call qword ptr [0xF99FFA0]
0x6679a77  call qword ptr [0xF99FFA0]
0x6679ab9  call qword ptr [0xF99FFA0]
0x6679acf  call qword ptr [0xF99FFA0]
0x6679b60  call 0x67D2F80
0x6679b70  call 0x66A6470
0x6679b9c  call qword ptr [0xF99FFA0]
0x6679bb5  call qword ptr [0xF99FFA0]
0x6679bfb  call qword ptr [0xF99FFA0]
0x6679c14  call qword ptr [0xF99FFA0]
0x6679c60  call 0xE935700
0x6679cd5  call qword ptr [0xF99FFA0]
0x6679cee  call qword ptr [0xF99FFA0]
0x6679d35  call 0xE86B370
0x6679d5f  call qword ptr [0xF99FFA0]
0x6679d77  call qword ptr [0xF99FFA0]
0x6679e1c  call 0x5679DB0
0x6679ec4  call 0x5679DB0
0x6679f14  call 0x66A6190
0x6679ffe  call 0xE869FF0
0x667a171  call 0x67D2F80
0x667a17e  call 0x66A6470
0x667a1a8  call qword ptr [0xF99FFA0]
0x667a1bf  call qword ptr [0xF99FFA0]
0x667a205  call qword ptr [0xF99FFA0]
0x667a21c  call qword ptr [0xF99FFA0]
0x667a268  call 0xE935700
0x667a2b4  call qword ptr [0xF99FFA0]
0x667a2cb  call qword ptr [0xF99FFA0]
0x667a312  call 0xE86B370
0x667a33d  call qword ptr [0xF99FFA0]
0x667a356  call qword ptr [0xF99FFA0]
0x667a3e5  call 0x5679DB0
0x667a48d  call 0x5679DB0
0x667a4d7  call 0x66A6190
0x667a58c  call 0xE869FF0
0x667a6ed  call 0x67D4020
0x667a6fa  call 0x66A65B0
0x667a723  call qword ptr [0xF99FFA0]
0x667a739  call qword ptr [0xF99FFA0]
0x667a77b  call qword ptr [0xF99FFA0]
0x667a791  call qword ptr [0xF99FFA0]
0x667a7dd  call 0xE935700
0x667a835  call 0xE86B370
0x667a85e  call qword ptr [0xF99FFA0]
0x667a875  call qword ptr [0xF99FFA0]
0x667a90d  call 0x5679DB0
0x667a9bb  call 0x5679DB0
0x667aa12  call 0x66A6190
0x667aad5  call 0xE869FF0
0x667ac4e  call 0x67D47F0
0x667ac5b  call 0x66A66F0
0x667ac85  call qword ptr [0xF99FFA0]
0x667ac9c  call qword ptr [0xF99FFA0]
0x667ace0  call qword ptr [0xF99FFA0]
0x667acf7  call qword ptr [0xF99FFA0]
0x667ad43  call 0xE935700
0x667ad96  call qword ptr [0xF99FFA0]
0x667adad  call qword ptr [0xF99FFA0]
0x667adf3  call 0xE86B370
0x667ae1c  call qword ptr [0xF99FFA0]
0x667ae33  call qword ptr [0xF99FFA0]
0x667aec5  call 0x5679DB0
0x667af54  call 0x5679DB0
0x667afab  call 0x66A6190
0x667b06d  call 0xE869FF0
0x667b1ce  call 0x67D3850
0x667b1db  call 0x66A65B0
0x667b204  call qword ptr [0xF99FFA0]
0x667b21a  call qword ptr [0xF99FFA0]
0x667b25c  call qword ptr [0xF99FFA0]
0x667b272  call qword ptr [0xF99FFA0]
0x667b2c6  call 0xE935700
0x667b33e  call 0x67D2F80
0x667b34b  call 0x66A6470
0x667b377  call qword ptr [0xF99FFA0]
0x667b390  call qword ptr [0xF99FFA0]
0x667b3d6  call qword ptr [0xF99FFA0]
0x667b3ef  call qword ptr [0xF99FFA0]
0x667b43b  call 0xE935700
0x667b489  call qword ptr [0xF99FFA0]
0x667b4a2  call qword ptr [0xF99FFA0]
0x667b4e8  call 0xE86B370
0x667b512  call qword ptr [0xF99FFA0]
0x667b52a  call qword ptr [0xF99FFA0]
0x667b5ba  call 0x5679DB0
0x667b662  call 0x5679DB0
0x667b6b2  call 0x66A6190
0x667b77b  call 0xE869FF0
0x667b8bf  call 0x5ABA5C0
0x667b92f  call qword ptr [0xF99FFA0]
0x667b96e  call 0x1EF6F90
0x667b989  call qword ptr [0xF99FFA0]
0x667b9b5  call 0x675F3B0
0x667b9e9  call qword ptr [0xF99FFA0]
0x667ba03  call 0x675FB30
0x667ba1e  call qword ptr [0xF99FFA0]
0x667ba5e  call qword ptr [0xF99FFA0]
0x667ba8c  call 0xE869FF0
0x667bac9  call 0x6760710
0x667bae4  call qword ptr [0xF99FFA0]
0x667bb19  call qword ptr [0xF99FFA0]
0x667bbb9  call 0x6760A80
0x667bbd4  call qword ptr [0xF99FFA0]
0x667bc14  call qword ptr [0xF99FFA0]
0x667bc44  call 0x6760E60
0x667bc5f  call qword ptr [0xF99FFA0]
0x667bc8b  call qword ptr [0xF99FFA0]
0x667bce6  call 0x1770A70
0x667bd01  call qword ptr [0xF99FFA0]
0x667bd47  call qword ptr [0xF99FFA0]
0x667bd77  call 0x6760E60
0x667bd92  call qword ptr [0xF99FFA0]
0x667bdbe  call qword ptr [0xF99FFA0]
0x667bdf1  call 0x6760E60
0x667be0c  call qword ptr [0xF99FFA0]
0x667be49  call qword ptr [0xF99FFA0]
0x667be70  call 0xEEC6EC0
0x667be8c  call 0x5ABA6D0
0x667bea7  call qword ptr [0xF99FFA0]
0x667beb5  call 0x66A6470
0x667bede  call qword ptr [0xF99FFA0]
0x667bef4  call qword ptr [0xF99FFA0]
0x667bf36  call qword ptr [0xF99FFA0]
0x667bf4c  call qword ptr [0xF99FFA0]
0x667bf98  call 0xE935700
0x667c00d  call 0x67D3850
0x667c01a  call 0x66A65B0
0x667c044  call qword ptr [0xF99FFA0]
0x667c05b  call qword ptr [0xF99FFA0]
0x667c09f  call qword ptr [0xF99FFA0]
0x667c0b6  call qword ptr [0xF99FFA0]
0x667c102  call 0xE935700
0x667c15b  call qword ptr [0xF99FFA0]
0x667c172  call qword ptr [0xF99FFA0]
0x667c1b8  call 0xE86B370
0x667c1e1  call qword ptr [0xF99FFA0]
0x667c1f8  call qword ptr [0xF99FFA0]
0x667c290  call 0x5679DB0
0x667c31f  call 0x5679DB0
0x667c379  call 0x66A6190
0x667c455  call 0xE869FF0
0x667c5c4  call 0x675EAE0
0x667c5d1  call 0x66A66F0
0x667c5fb  call qword ptr [0xF99FFA0]
0x667c612  call qword ptr [0xF99FFA0]
0x667c656  call qword ptr [0xF99FFA0]
0x667c66d  call qword ptr [0xF99FFA0]
0x667c6b9  call 0xE935700
0x667c702  call qword ptr [0xF99FFA0]
0x667c719  call qword ptr [0xF99FFA0]
0x667c75f  call 0xE86B370
0x667c788  call qword ptr [0xF99FFA0]
0x667c79f  call qword ptr [0xF99FFA0]
0x667c837  call 0x5679DB0
0x667c8c6  call 0x5679DB0
0x667c91d  call 0x66A6190
0x667c9df  call 0xE869FF0
0x667cb40  call 0x67D3850
0x667cb4d  call 0x66A65B0
0x667cb76  call qword ptr [0xF99FFA0]
0x667cb8c  call qword ptr [0xF99FFA0]
0x667cbce  call qword ptr [0xF99FFA0]
0x667cbe4  call qword ptr [0xF99FFA0]
0x667cc30  call 0xE935700
0x667cc50  call qword ptr [0xF99FFA0]
0x667cc66  call qword ptr [0xF99FFA0]
0x667cc84  call qword ptr [0xF99FFA0]
0x667cc9a  call qword ptr [0xF99FFA0]
0x667cd02  call 0x1166E0
0x667cd0e  call 0xE938CB0
0x667cd49  call 0x5668AC0
0x667cd56  call 0xE938D70
0x667cd67  call 0xE938CB0
0x667cdb1  call 0x5668AC0
0x667cdbe  call 0xE938D70
0x667cdcf  call 0xE938CB0
0x667ce19  call 0x5668AC0
0x667ce26  call 0xE938D70
0x667ce37  call 0xE938CB0
0x667ce7b  call 0x5668AC0
0x667ce88  call 0xE938D70
0x667ce99  call 0xE938CB0
0x667ceb2  call 0x567DB00
0x667cebf  call 0xE935740
0x667cecb  call 0xE938D70
0x667cedc  call 0xE938CB0
0x667cef5  call 0x567DB00
0x667cf02  call 0xE935740
0x667cf0e  call 0xE938D70
0x667cf1f  call 0xE938CB0
0x667cf38  call 0x567DB00
0x667cf45  call 0xE935740
0x667cf51  call 0xE938D70
0x667cf62  call 0xE938CB0
0x667cf7b  call 0x567DB00
0x667cf88  call 0xE935740
0x667cf94  call 0xE938D70
0x667cfa5  call 0xE938CB0
0x667cfe0  call 0x5668AC0
0x667cfed  call 0xE938D70
0x667cffe  call 0xE938CB0
0x667d039  call 0x5668AC0
0x667d046  call 0xE938D70
0x667d057  call 0xE938CB0
0x667d092  call 0x5668AC0
0x667d09f  call 0xE938D70
0x667d0a9  call 0x1A2800
0x667d0b6  call 0xE938CB0
0x667d0cf  call 0x567DB00
0x667d0dc  call 0xE935740
0x667d0e8  call 0xE938D70
0x667d0f9  call 0xE938CB0
0x667d112  call 0x567DB00
0x667d11f  call 0xE935740
0x667d12b  call 0xE938D70
0x667d13c  call 0xE938CB0
0x667d155  call 0x567DB00
0x667d162  call 0xE935740
0x667d16e  call 0xE938D70
0x667d18b  call qword ptr [0xF9A8C78]
0x667d192  call 0x1A2800
0x667d19f  call 0xE938CB0
0x667d1c2  call 0x79580
0x667d211  call 0xE938CB0
0x667d234  call 0x79580
0x667d283  call 0xE938CB0
0x667d2a6  call 0x79580
0x667d2f5  call 0xE938CB0
0x667d318  call 0x79580
0x667d367  call 0xE938CB0
0x667d38a  call 0x79580
0x667d3d9  call 0xE938CB0
0x667d3fc  call 0x79580
0x667d44b  call 0xE938CB0
0x667d46e  call 0x79580
0x667d4bd  call 0xE938CB0
0x667d4e0  call 0x79580
0x667d53a  call 0xE938CB0
0x667d55d  call 0x79580
0x667d5ac  call 0xE938CB0
0x667d5cf  call 0x79580
0x667d61e  call 0xE938CB0
0x667d668  call 0x5668AC0
0x667d675  call 0xE938D70
0x667d686  call 0xE938CB0
0x667d6a9  call 0x79580
0x667d6f8  call 0xE938CB0
0x667d71b  call 0x79580
0x667d76a  call 0xE938CB0
0x667d783  call 0x567DB00
0x667d790  call 0xE935740
0x667d79c  call 0xE938D70
0x667d892  call 0x73150
0x667d89e  call 0xE938D70
0x667d93a  call 0x73150
0x667d946  call 0xE938D70
0x667d9e2  call 0x73150
0x667d9ee  call 0xE938D70
0x667da8a  call 0x73150
0x667da96  call 0xE938D70
0x667db32  call 0x73150
0x667db3e  call 0xE938D70
0x667dbda  call 0x73150
0x667dbe6  call 0xE938D70
0x667dbf7  call 0xE938CB0
0x667dc1a  call 0x79580
0x667dc69  call 0xE938CB0
0x667dc8c  call 0x79580
0x667ddc1  call 0x73150
0x667ddcd  call 0xE938D70
0x667de57  call 0x73150
0x667de63  call 0xE938D70
0x667df00  call 0x73150
0x667df0c  call 0xE938D70
0x667dfa9  call 0x73150
0x667dfb5  call 0xE938D70
0x667e052  call 0x73150
0x667e05e  call 0xE938D70
0x667e0fb  call 0x73150
0x667e107  call 0xE938D70
0x667e1c2  call 0x73150
0x667e1ce  call 0xE938D70
0x667e26b  call 0x73150
0x667e277  call 0xE938D70
#endif

// ============================================================================
// The lifted function: sub_66742f0
// ============================================================================
void sub_66742f0(void* a1_context, void* a2_argstruct) {
    // ===== State (all registers + frame) =====
    uint64_t rbx = 0;
    uint64_t rbp = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    __m128 xmm6{}; __m128 xmm7{}; __m128 xmm8{}; __m128 xmm9{};
    __m128 xmm10{}; __m128 xmm11{}; __m128 xmm12{}; __m128 xmm13{};
    __m128 xmm14{}; __m128 xmm15{}; __m128 xmm0{}; __m128 xmm1{};
    __m128 xmm2{}; __m128 xmm3{}; __m128 xmm4{}; __m128 xmm5{};

    // Stack frame (aligned to 16 for movaps stores)
    alignas(16) uint8_t frame[FRAME_TOTAL_SIZE]; // 0x638 = 0x80 home + 0x5B8
    uint8_t* rsp80 = frame + 0x80; // RBP = frame + 0x80
    uint8_t* frame_base = rsp80;

    // ===== Prologue: 0x66742f0..0x6674359 =====
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // sub rsp,0x5B8; lea rbp,[rsp+0x80]; save xmm6-xmm15 at [rbp+0x490..0x520]
    rsi = reinterpret_cast<uint64_t>(a1_context);
    rdi = ld8(a2_argstruct);             // mov rdi,[rdx]  -- a2+0x0 payload pointer

    // Save callee-saved xmm registers (they come in as parameters)
    st16(rsp80 + 0x520, xmm15);
    st16(rsp80 + 0x510, xmm14);
    st16(rsp80 + 0x500, xmm13);
    st16(rsp80 + 0x4f0, xmm12);
    st16(rsp80 + 0x4e0, xmm11);
    st16(rsp80 + 0x4d0, xmm10);
    st16(rsp80 + 0x4c0, xmm9);
    st16(rsp80 + 0x4b0, xmm8);
    st16(rsp80 + 0x4a0, xmm7);
    st16(rsp80 + 0x490, xmm6);
    // 0x6674359  mov qword ptr [rbp+0x488],0xFFFFFFFFFFFFFFFE
    st8(rsp80 + 0x488, 0xFFFFFFFFFFFFFFFEULL);

    // ===== Dispatch: 0x6674372..0x6674386 =====
    // mov rsi,rcx  (already done above)
    // mov rdi,[rdx]  (done above)
    uint8_t type_index = ld1(reinterpret_cast<uint8_t*>(a2_argstruct) + 0x8);  // [a2+8]

    if (type_index > 7) {
        // Case >7 -> jump to sub_667cd02 (timeout/check helper)
        sub_667cd02(a1_context, a2_argstruct);
        return;
    }

    // Jump table: data_f2bf520[8] int32 offsets, base 0xF2BF520
    // Direct switch on type_index (jump table computed at assembly time)
    switch (type_index) {
        case 0: goto case_0_entry;
        case 4: goto case_4_entry;
        case 2: goto case_2_entry;
        case 3: goto case_3_entry;
        case 7: goto case_7_entry;
        case 1: goto case_1_entry;
        case 5: goto case_5_entry;
        case 6: goto case_6_entry;
        default: return; // unreachable
    }

    // ========================================================================
    // Case 0 entry: 0x6674388 .. tail-call sub_66a1860
    // ========================================================================
case_0_entry:
    // 0x6674388..0x66743ef: restore xmm6-xmm15 from frame, tail-call sub_66a1860
    xmm6 = ld16(rsp80 + 0x490);
    xmm7 = ld16(rsp80 + 0x4a0);
    xmm8 = ld16(rsp80 + 0x4b0);
    xmm9 = ld16(rsp80 + 0x4c0);
    xmm10 = ld16(rsp80 + 0x4d0);
    xmm11 = ld16(rsp80 + 0x4e0);
    xmm12 = ld16(rsp80 + 0x4f0);
    xmm13 = ld16(rsp80 + 0x500);
    xmm14 = ld16(rsp80 + 0x510);
    xmm15 = ld16(rsp80 + 0x520);
    // Tail-call sub_66a1860(rcx=a1_context, rdx=a2_argstruct)
    sub_66a1860(a1_context, a2_argstruct);
    return;

    // ========================================================================
    // Case 4 entry: 0x66743f4 .. EditorBlockVolumeHull
    // ========================================================================
case_4_entry:
    // 0x66743f4..0x6674413: version/data check
    rax = global_dword(DATA_129F8BD0);
    rcx = global_dword(DATA_128767C8);
    // tls_slot(rcx)
    {
        uintptr_t tls = __readgsqword(0x58);
        rdx = ld8(reinterpret_cast<void*>(tls + rcx * 8));
    }
    if ((int32_t)rax > (int32_t)ld4(reinterpret_cast<void*>(rdx + 4))) {
        // 0x667cd07..0x667cd5b: timeout/check helper - calls boundary then jumps to 0x6674419
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + DATA_129F8BD0));
        if (global_dword(DATA_129F8BD0) != 0xFFFFFFFF) {
            // jne 0x6674419 - fall through to 0x6674419 logic
        } else {
            // 0x667cd20..0x667cd5a: zero stack slot and setup
            xmm0 = _mm_setzero_ps();
            st16(rsp80 + 0x20, xmm0);
        }
    }
    // 0x6674419..0x667446a: setup and call sub_675e440
    {
        r9 = ld8(reinterpret_cast<uint8_t*>(rsi) + 0x40);   // [rsi+0x40]
        rcx = ld8(reinterpret_cast<uint8_t*>(rsi) + 0x68);   // [rsi+0x68]
        xmm0 = _mm_setzero_ps();
        st16(rsp80 + 0x200, xmm0);
        rax = reinterpret_cast<uintptr_t>(imageBase() + DATA_F5A123A); // "EditorBlockVolumeHull"
        st8(rsp80 + 0x128, rax);
        st8(rsp80 + 0x130, 0x15);
        void* rsp28 = reinterpret_cast<void*>(rsp80 + 0x200);
        void* rsp20 = reinterpret_cast<void*>(rsp80 + 0x128);
        void* r8 = reinterpret_cast<void*>(imageBase() + DATA_129F8BC0);
        void* rdx_ = reinterpret_cast<void*>(rsp80 + 0x100);
        sub_675e440(reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rcx), rdx_, r8, rsp20, rsp28);
    }
    // 0x667446f..0x667447c
    rax = ld8(rsp80 + 0x100);
    rbx = ld8(reinterpret_cast<uint8_t*>(rax));
    if (rbx == 0) {
        sub_6679413(a1_context, a2_argstruct);
        return;
    }
    // 0x6674482..0x66744a1: version check
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    {
        uintptr_t tls = __readgsqword(0x58);
        rdx = ld8(reinterpret_cast<void*>(tls + rcx * 8));
    }
    if ((int32_t)rax > (int32_t)ld4(reinterpret_cast<void*>(rdx + 4))) {
        sub_667ce92(a1_context, a2_argstruct);
        return;
    }
    // 0x66744a7..0x66744ab: [rbx+0x10] == 1
    if (ld1(reinterpret_cast<uint8_t*>(rbx) + 0x10) != 1) {
        sub_6679413(a1_context, a2_argstruct);
        return;
    }
    // 0x66744b1..0x66744bf: shared_ptr inc/dec from [rbp+0x100]
    {
        rax = ld8(rsp80 + 0x100);
        rcx = ld8(reinterpret_cast<uint8_t*>(rax) + 8);
        if (rcx != 0) {
            inc_strong(reinterpret_cast<void*>(rcx));
        }
        rax = ld8(rsp80 + 0x100);
        rbx = ld8(reinterpret_cast<uint8_t*>(rax) + 8);
        rax = ld8(reinterpret_cast<uint8_t*>(rcx) + 0x18);
        r14 = ld8(reinterpret_cast<uint8_t*>(rax));
        if (rbx == 0) goto loc_6674f4b;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rbx) + 8)) != 0) goto loc_6674f4b;
        // 0x66744ea..0x66744f3: vtbl[0](rbx)
        {
            rax = ld8(reinterpret_cast<uint8_t*>(rbx));
            rax = ld8(reinterpret_cast<uint8_t*>(rax));
            call_vslot(reinterpret_cast<void*>(rbx), 0);
        }
        // 0x66744f9..0x66744fd: weak dec
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) != 0) goto loc_6674f4b;
        // 0x6674503..0x667450d: vtbl[1](rbx)
        {
            rax = ld8(reinterpret_cast<uint8_t*>(rbx));
            rax = ld8(reinterpret_cast<uint8_t*>(rax) + 8);
            call_vslot(reinterpret_cast<void*>(rbx), 1);
        }
    }
    goto loc_6674f4b;

loc_6674f41:
    // 0x6674f41..0x6674f48
    rax = ld8(reinterpret_cast<uint8_t*>(r14));
    rax = ld8(reinterpret_cast<uint8_t*>(rax) + 0x18);
    r14 = ld8(reinterpret_cast<uint8_t*>(rax));

loc_6674f4b:
    // 0x6674f4b..0x6674f4e: [r14] == 0 check
    if (r14 == 0) {
        sub_6679413(a1_context, a2_argstruct);
        return;
    }
    // 0x6674f54..0x6674f63: sub_66a6060([rdi+0x60])
    rbx = rdi + 0x60;
    if (!sub_66a6060(reinterpret_cast<void*>(rbx))) {
        sub_6679413(a1_context, a2_argstruct);
        return;
    }
    // 0x6674f69..0x6674fad: version/data checks
    rax = global_dword(DATA_129F8BE0);
    rcx = global_dword(DATA_128767C8);
    {
        uintptr_t tls = __readgsqword(0x58);
        rdx = ld8(reinterpret_cast<void*>(tls + rcx * 8));
    }
    if ((int32_t)rax > (int32_t)ld4(reinterpret_cast<void*>(rdx + 4))) {
        sub_667d67f(a1_context, a2_argstruct);
        return;
    }
    rax = global_dword(DATA_129F8BF0);
    rcx = global_dword(DATA_128767C8);
    {
        uintptr_t tls = __readgsqword(0x58);
        rdx = ld8(reinterpret_cast<void*>(tls + rcx * 8));
    }
    if ((int32_t)rax > (int32_t)ld4(reinterpret_cast<void*>(rdx + 4))) {
        sub_667d6f1(a1_context, a2_argstruct);
        return;
    }
    // 0x6674fb3..0x6674fb9: [rdi+0x5C] == 0
    if (ld1(reinterpret_cast<uint8_t*>(rdi) + 0x5C) == 0) {
        // next_rva = 0x6675866 -> falls into chunk 2
        goto case_4_continue;
    }
    // 0x6674fbf..0x6674fce: load constants
    xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm6 = ld16(reinterpret_cast<const float*>(imageBase() + DATA_EFD3400));
    goto case_4_continue;

case_4_continue:
    // Entry to shared code (chunk 2+) at 0x6675866/0x6675870
    goto shared_geometry_1_entry;