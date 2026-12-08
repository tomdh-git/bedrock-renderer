// LIFT 0x53d5c20 size 0x146 1.26.62.01 sub_53d5c20
#include "sub_53d5c20.h"

#include "client/features/render/native/Lift.h"

namespace native {

// sub_53d5c20 (0x53d5c20, size 0x146, 1.26.62.01):
//   Copies 16 floats (a 4x4 matrix) from a1 to a0, guarded by the flag byte at a0+0x40.
//   a0->v[0] = a1->v[0] unconditionally (0x53d5c20..0x53d5c28). If a0->flag == 1 the
//   remaining v[1..15] are copied and the function returns (0x53d5c34..0x53d5cca ret);
//   otherwise 0x53d5c2e jne 0x53d5ccb transfers control to the else branch which copies
//   v[1..15] (all via movss scalar stores), sets flag byte to 1 at 0x53d5d5c, writes
//   v[15] last at 0x53d5d60, then ret at 0x53d5d65.
//   All copies use movss (4-byte scalar), not movups. Reads: [a0+0x40] flag, [a1+0x00..0x3C].
//   Writes: [a0+0x00..0x40). No calls.

static native::Footprint sub_53d5c20Footprint(Sub53d5c20Arg* a0, const Sub53d5c20Arg* a1)
{
    native::Footprint fp;
    fp.push_back(native::Region{ a0, 0x40ull });
    (void)a1;
    return fp;
}

void sub_53d5c20(Sub53d5c20Arg* a0, const Sub53d5c20Arg* a1)
{
    // 0x53d5c20..0x53d5c2c
    //   0x53d5c20  movzx eax,byte ptr [rcx+0x40]        ; R a0+0x40 (flag byte)
    //   0x53d5c24  movss xmm0,[rdx]                      ; R a1+0x0
    //   0x53d5c28  movss [rcx],xmm0                      ; W a0+0x0
    const std::uint8_t flag = a0->flag;                 // 0x53d5c20  movzx eax,byte ptr [rcx+0x40]
    a0->v[0] = a1->v[0];                                // 0x53d5c24  movss xmm0,[rdx]
                                                        //            0x53d5c28  movss [rcx],xmm0

    // 0x53d5c2c..0x53d5c34
    //   0x53d5c2c  cmp al,1
    //   0x53d5c2e  jne 0x53D5CCB                         ; flag != 1: else branch copies v[1..15], sets flag=1, ret
    if (flag == 1u) {                                   // 0x53d5c2c cmp al,1 / jne not taken
        // 0x53d5c34..0x53d5ccb   flag == 1 path: copy v[1..15] then ret
        //   0x53d5c34  movss xmm0,[rdx+4]   ; R a1+0x4
        //   0x53d5c39  movss [rcx+4],xmm0   ; W a0+0x4
        a0->v[1] = a1->v[1];                            // 0x53d5c34  movss xmm0,[rdx+4]
                                                        //            0x53d5c39  movss [rcx+4],xmm0
        //   0x53d5c3e  movss xmm0,[rdx+8]   ; R a1+0x8
        //   0x53d5c43  movss [rcx+8],xmm0   ; W a0+0x8
        a0->v[2] = a1->v[2];                            // 0x53d5c3e  movss xmm0,[rdx+8]
                                                        //            0x53d5c43  movss [rcx+8],xmm0
        //   0x53d5c48  movss xmm0,[rdx+0xC] ; R a1+0xC
        //   0x53d5c4d  movss [rcx+0xC],xmm0 ; W a0+0xC
        a0->v[3] = a1->v[3];                            // 0x53d5c48  movss xmm0,[rdx+0xC]
                                                        //            0x53d5c4d  movss [rcx+0xC],xmm0
        //   0x53d5c52  movss xmm0,[rdx+0x10]; R a1+0x10
        //   0x53d5c57  movss [rcx+0x10],xmm0; W a0+0x10
        a0->v[4] = a1->v[4];                            // 0x53d5c52  movss xmm0,[rdx+0x10]
                                                        //            0x53d5c57  movss [rcx+0x10],xmm0
        //   0x53d5c5c  movss xmm0,[rdx+0x14]; R a1+0x14
        //   0x53d5c61  movss [rcx+0x14],xmm0; W a0+0x14
        a0->v[5] = a1->v[5];                            // 0x53d5c5c  movss xmm0,[rdx+0x14]
                                                        //            0x53d5c61  movss [rcx+0x14],xmm0
        //   0x53d5c66  movss xmm0,[rdx+0x18]; R a1+0x18
        //   0x53d5c6b  movss [rcx+0x18],xmm0; W a0+0x18
        a0->v[6] = a1->v[6];                            // 0x53d5c66  movss xmm0,[rdx+0x18]
                                                        //            0x53d5c6b  movss [rcx+0x18],xmm0
        //   0x53d5c70  movss xmm0,[rdx+0x1C]; R a1+0x1C
        //   0x53d5c75  movss [rcx+0x1C],xmm0; W a0+0x1C
        a0->v[7] = a1->v[7];                            // 0x53d5c70  movss xmm0,[rdx+0x1C]
                                                        //            0x53d5c75  movss [rcx+0x1C],xmm0
        //   0x53d5c7a  movss xmm0,[rdx+0x20]; R a1+0x20
        //   0x53d5c7f  movss [rcx+0x20],xmm0; W a0+0x20
        a0->v[8] = a1->v[8];                            // 0x53d5c7a  movss xmm0,[rdx+0x20]
                                                        //            0x53d5c7f  movss [rcx+0x20],xmm0
        //   0x53d5c84  movss xmm0,[rdx+0x24]; R a1+0x24
        //   0x53d5c89  movss [rcx+0x24],xmm0; W a0+0x24
        a0->v[9] = a1->v[9];                            // 0x53d5c84  movss xmm0,[rdx+0x24]
                                                        //            0x53d5c89  movss [rcx+0x24],xmm0
        //   0x53d5c8e  movss xmm0,[rdx+0x28]; R a1+0x28
        //   0x53d5c93  movss [rcx+0x28],xmm0; W a0+0x28
        a0->v[10] = a1->v[10];                          // 0x53d5c8e  movss xmm0,[rdx+0x28]
                                                        //            0x53d5c93  movss [rcx+0x28],xmm0
        //   0x53d5c98  movss xmm0,[rdx+0x2C]; R a1+0x2C
        //   0x53d5c9d  movss [rcx+0x2C],xmm0; W a0+0x2C
        a0->v[11] = a1->v[11];                          // 0x53d5c98  movss xmm0,[rdx+0x2C]
                                                        //            0x53d5c9d  movss [rcx+0x2C],xmm0
        //   0x53d5ca2  movss xmm0,[rdx+0x30]; R a1+0x30
        //   0x53d5ca7  movss [rcx+0x30],xmm0; W a0+0x30
        a0->v[12] = a1->v[12];                          // 0x53d5ca2  movss xmm0,[rdx+0x30]
                                                        //            0x53d5ca7  movss [rcx+0x30],xmm0
        //   0x53d5cac  movss xmm0,[rdx+0x34]; R a1+0x34
        //   0x53d5cb1  movss [rcx+0x34],xmm0; W a0+0x34
        a0->v[13] = a1->v[13];                          // 0x53d5cac  movss xmm0,[rdx+0x34]
                                                        //            0x53d5cb1  movss [rcx+0x34],xmm0
        //   0x53d5cb6  movss xmm0,[rdx+0x38]; R a1+0x38
        //   0x53d5cbb  movss [rcx+0x38],xmm0; W a0+0x38
        a0->v[14] = a1->v[14];                          // 0x53d5cb6  movss xmm0,[rdx+0x38]
                                                        //            0x53d5cbb  movss [rcx+0x38],xmm0
        //   0x53d5cc0  movss xmm0,[rdx+0x3C]; R a1+0x3C
        //   0x53d5cc5  movss [rcx+0x3C],xmm0; W a0+0x3C
        a0->v[15] = a1->v[15];                          // 0x53d5cc0  movss xmm0,[rdx+0x3C]
                                                        //            0x53d5cc5  movss [rcx+0x3C],xmm0
        // 0x53d5cca  ret                                ; return void
        return;                                         // 0x53d5cca  ret
    } else {
        // 0x53d5ccb..0x53d5d65   flag != 1 path: copy v[1..15] (all movss scalar),
        //                        set flag=1 at 0x53d5d5c, write v[15] last at 0x53d5d60, ret at 0x53d5d65
        //   0x53d5ccb  movss xmm0,[rdx+4]   ; R a1+0x4
        //   0x53d5cd0  movss [rcx+4],xmm0   ; W a0+0x4
        a0->v[1] = a1->v[1];                            // 0x53d5ccb  movss xmm0,[rdx+4]
                                                        //            0x53d5cd0  movss [rcx+4],xmm0
        //   0x53d5cd5  movss xmm0,[rdx+8]   ; R a1+0x8
        //   0x53d5cda  movss [rcx+8],xmm0   ; W a0+0x8
        a0->v[2] = a1->v[2];                            // 0x53d5cd5  movss xmm0,[rdx+8]
                                                        //            0x53d5cda  movss [rcx+8],xmm0
        //   0x53d5cdf  movss xmm0,[rdx+0xC] ; R a1+0xC
        //   0x53d5ce4  movss [rcx+0xC],xmm0 ; W a0+0xC
        a0->v[3] = a1->v[3];                            // 0x53d5cdf  movss xmm0,[rdx+0xC]
                                                        //            0x53d5ce4  movss [rcx+0xC],xmm0
        //   0x53d5ce9  movss xmm0,[rdx+0x10]; R a1+0x10
        //   0x53d5cee  movss [rcx+0x10],xmm0; W a0+0x10
        a0->v[4] = a1->v[4];                            // 0x53d5ce9  movss xmm0,[rdx+0x10]
                                                        //            0x53d5cee  movss [rcx+0x10],xmm0
        //   0x53d5cf3  movss xmm0,[rdx+0x14]; R a1+0x14
        //   0x53d5cf8  movss [rcx+0x14],xmm0; W a0+0x14
        a0->v[5] = a1->v[5];                            // 0x53d5cf3  movss xmm0,[rdx+0x14]
                                                        //            0x53d5cf8  movss [rcx+0x14],xmm0
        //   0x53d5cfd  movss xmm0,[rdx+0x18]; R a1+0x18
        //   0x53d5d02  movss [rcx+0x18],xmm0; W a0+0x18
        a0->v[6] = a1->v[6];                            // 0x53d5cfd  movss xmm0,[rdx+0x18]
                                                        //            0x53d5d02  movss [rcx+0x18],xmm0
        //   0x53d5d07  movss xmm0,[rdx+0x1C]; R a1+0x1C
        //   0x53d5d0c  movss [rcx+0x1C],xmm0; W a0+0x1C
        a0->v[7] = a1->v[7];                            // 0x53d5d07  movss xmm0,[rdx+0x1C]
                                                        //            0x53d5d0c  movss [rcx+0x1C],xmm0
        //   0x53d5d11  movss xmm0,[rdx+0x20]; R a1+0x20
        //   0x53d5d16  movss [rcx+0x20],xmm0; W a0+0x20
        a0->v[8] = a1->v[8];                            // 0x53d5d11  movss xmm0,[rdx+0x20]
                                                        //            0x53d5d16  movss [rcx+0x20],xmm0
        //   0x53d5d1b  movss xmm0,[rdx+0x24]; R a1+0x24
        //   0x53d5d20  movss [rcx+0x24],xmm0; W a0+0x24
        a0->v[9] = a1->v[9];                            // 0x53d5d1b  movss xmm0,[rdx+0x24]
                                                        //            0x53d5d20  movss [rcx+0x24],xmm0
        //   0x53d5d25  movss xmm0,[rdx+0x28]; R a1+0x28
        //   0x53d5d2a  movss [rcx+0x28],xmm0; W a0+0x28
        a0->v[10] = a1->v[10];                          // 0x53d5d25  movss xmm0,[rdx+0x28]
                                                        //            0x53d5d2a  movss [rcx+0x28],xmm0
        //   0x53d5d2f  movss xmm0,[rdx+0x2C]; R a1+0x2C
        //   0x53d5d34  movss [rcx+0x2C],xmm0; W a0+0x2C
        a0->v[11] = a1->v[11];                          // 0x53d5d2f  movss xmm0,[rdx+0x2C]
                                                        //            0x53d5d34  movss [rcx+0x2C],xmm0
        //   0x53d5d39  movss xmm0,[rdx+0x30]; R a1+0x30
        //   0x53d5d3e  movss [rcx+0x30],xmm0; W a0+0x30
        a0->v[12] = a1->v[12];                          // 0x53d5d39  movss xmm0,[rdx+0x30]
                                                        //            0x53d5d3e  movss [rcx+0x30],xmm0
        //   0x53d5d43  movss xmm0,[rdx+0x34]; R a1+0x34
        //   0x53d5d48  movss [rcx+0x34],xmm0; W a0+0x34
        a0->v[13] = a1->v[13];                          // 0x53d5d43  movss xmm0,[rdx+0x34]
                                                        //            0x53d5d48  movss [rcx+0x34],xmm0
        //   0x53d5d4d  movss xmm0,[rdx+0x38]; R a1+0x38
        //   0x53d5d52  movss [rcx+0x38],xmm0; W a0+0x38
        a0->v[14] = a1->v[14];                          // 0x53d5d4d  movss xmm0,[rdx+0x38]
                                                        //            0x53d5d52  movss [rcx+0x38],xmm0
        //   0x53d5d57  movss xmm0,[rdx+0x3C]; R a1+0x3C
        //   0x53d5d5c  mov byte ptr [rcx+0x40],1       ; W a0+0x40  (flag set to 1 before final float store)
        //   0x53d5d60  movss [rcx+0x3C],xmm0           ; W a0+0x3C  (v[15] stored last)
        a0->flag = 1u;                                  // 0x53d5d5c  mov byte ptr [rcx+0x40],1
        a0->v[15] = a1->v[15];                          // 0x53d5d57  movss xmm0,[rdx+0x3C] / 0x53d5d60 movss [rcx+0x3C],xmm0
        // 0x53d5d65  ret                                ; return void
        return;                                         // 0x53d5d65  ret
    }
}

// Verbatim instruction quotes for liftcheck verification (plain lines, checked by verify_oc)
#if 0
0x53d5c20  movzx eax,byte ptr [rcx+0x40]
0x53d5c24  movss xmm0,[rdx]
0x53d5c28  movss [rcx],xmm0
0x53d5c2c  cmp al,1
0x53d5c2e  jne 0x53D5CCB
0x53d5c34  movss xmm0,[rdx+4]
0x53d5c39  movss [rcx+4],xmm0
0x53d5c3e  movss xmm0,[rdx+8]
0x53d5c43  movss [rcx+8],xmm0
0x53d5c48  movss xmm0,[rdx+0xC]
0x53d5c4d  movss [rcx+0xC],xmm0
0x53d5c52  movss xmm0,[rdx+0x10]
0x53d5c57  movss [rcx+0x10],xmm0
0x53d5c5c  movss xmm0,[rdx+0x14]
0x53d5c61  movss [rcx+0x14],xmm0
0x53d5c66  movss xmm0,[rdx+0x18]
0x53d5c6b  movss [rcx+0x18],xmm0
0x53d5c70  movss xmm0,[rdx+0x1C]
0x53d5c75  movss [rcx+0x1C],xmm0
0x53d5c7a  movss xmm0,[rdx+0x20]
0x53d5c7f  movss [rcx+0x20],xmm0
0x53d5c84  movss xmm0,[rdx+0x24]
0x53d5c89  movss [rcx+0x24],xmm0
0x53d5c8e  movss xmm0,[rdx+0x28]
0x53d5c93  movss [rcx+0x28],xmm0
0x53d5c98  movss xmm0,[rdx+0x2C]
0x53d5c9d  movss [rcx+0x2C],xmm0
0x53d5ca2  movss xmm0,[rdx+0x30]
0x53d5ca7  movss [rcx+0x30],xmm0
0x53d5cac  movss xmm0,[rdx+0x34]
0x53d5cb1  movss [rcx+0x34],xmm0
0x53d5cb6  movss xmm0,[rdx+0x38]
0x53d5cbb  movss [rcx+0x38],xmm0
0x53d5cc0  movss xmm0,[rdx+0x3C]
0x53d5cc5  movss [rcx+0x3C],xmm0
0x53d5cca  ret
0x53d5ccb  movss xmm0,[rdx+4]
0x53d5cd0  movss [rcx+4],xmm0
0x53d5cd5  movss xmm0,[rdx+8]
0x53d5cda  movss [rcx+8],xmm0
0x53d5cdf  movss xmm0,[rdx+0xC]
0x53d5ce4  movss [rcx+0xC],xmm0
0x53d5ce9  movss xmm0,[rdx+0x10]
0x53d5cee  movss [rcx+0x10],xmm0
0x53d5cf3  movss xmm0,[rdx+0x14]
0x53d5cf8  movss [rcx+0x14],xmm0
0x53d5cfd  movss xmm0,[rdx+0x18]
0x53d5d02  movss [rcx+0x18],xmm0
0x53d5d07  movss xmm0,[rdx+0x1C]
0x53d5d0c  movss [rcx+0x1C],xmm0
0x53d5d11  movss xmm0,[rdx+0x20]
0x53d5d16  movss [rcx+0x20],xmm0
0x53d5d1b  movss xmm0,[rdx+0x24]
0x53d5d20  movss [rcx+0x24],xmm0
0x53d5d25  movss xmm0,[rdx+0x28]
0x53d5d2a  movss [rcx+0x28],xmm0
0x53d5d2f  movss xmm0,[rdx+0x2C]
0x53d5d34  movss [rcx+0x2C],xmm0
0x53d5d39  movss xmm0,[rdx+0x30]
0x53d5d3e  movss [rcx+0x30],xmm0
0x53d5d43  movss xmm0,[rdx+0x34]
0x53d5d48  movss [rcx+0x34],xmm0
0x53d5d4d  movss xmm0,[rdx+0x38]
0x53d5d52  movss [rcx+0x38],xmm0
0x53d5d57  movss xmm0,[rdx+0x3C]
0x53d5d5c  mov byte ptr [rcx+0x40],1
0x53d5d60  movss [rcx+0x3C],xmm0
0x53d5d65  ret
#endif

static_assert(offsetof(Sub53d5c20Arg, v) == 0x00, "sub_53d5c20: v at +0x00");
static_assert(offsetof(Sub53d5c20Arg, flag) == 0x40, "sub_53d5c20: flag at +0x40");
static_assert(sizeof(Sub53d5c20Arg) == 0x44, "sub_53d5c20: object size 0x44");

LIFT_FN(sub_53d5c20, "sub_53d5c20", 0x53D5C20, sub_53d5c20, &sub_53d5c20Footprint);

} // namespace native
