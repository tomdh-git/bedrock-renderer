// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870.h"

#include <cstdint>
#include <cstring>

namespace native::d3d12 {

namespace {

// Forward declaration for callee in lift set: sub_77d80
extern "C" void sub_77d80(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_113ea0
extern "C" void sub_113ea0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_16cfe40
extern "C" void sub_16cfe40(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bcbe100
extern "C" void sub_bcbe100(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bcd3f50
extern "C" void sub_bcd3f50(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bcd6df0
extern "C" void sub_bcd6df0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e8706b0
extern "C" void sub_e8706b0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e874d80
extern "C" void sub_e874d80(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e874ea0
extern "C" void sub_e874ea0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e874f20
extern "C" void sub_e874f20(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e875050
extern "C" void sub_e875050(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e875790
extern "C" void sub_e875790(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e877960
extern "C" void sub_e877960(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e935700
extern "C" void sub_e935700(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec6de0
extern "C" void sub_eec6de0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec6eb0
extern "C" void sub_eec6eb0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec6ec0
extern "C" void sub_eec6ec0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec73f0
extern "C" void sub_eec73f0(/* LIFT-BODY: exact ABI from dossier */);

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0xe8708d4: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870a4f: call 0x392920                                 ; -> sub_392920 -> sub_392920
//   0xe870a6a: call 0x392920                                 ; -> sub_392920 -> sub_392920
//   0xe870aa8: call 0x1CFDF0                                 ; -> sub_1cfdf0 -> sub_1cfdf0
//   0xe870b54: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870c71: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870c9f: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870cda: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870d15: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870d58: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870dab: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870dd9: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870e07: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870e35: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870e76: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870eb7: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870f27: call 0x1CFDF0                                 ; -> sub_1cfdf0 -> sub_1cfdf0
//   0xe870f83: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe870ff3: call 0x1CFDF0                                 ; -> sub_1cfdf0 -> sub_1cfdf0
//   0xe87104f: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe8710d3: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871143: call 0x9D6D0                                  ; -> sub_9d6d0 -> sub_9d6d0
//   0xe8711ae: call 0x9D6D0                                  ; -> sub_9d6d0 -> sub_9d6d0
//   0xe87127f: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe8712aa: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xe87154e: call r8 (indirect)
//   0xe871603: call r8 (indirect)
//   0xe871642: call r8 (indirect)
//   0xe871688: call 0xEEC6ED0                                ; -> sub_eec6ed0 -> sub_eec6ed0
//   0xe871917: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe87192d: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe871943: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe871954: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xe8719c9: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871a86: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871aeb: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871b19: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871b65: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871b93: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871bc1: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871bef: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871cea: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871d18: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871d97: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871eb8: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871ee6: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe871f43: call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect)
//   0xe872114: call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect)
//   0xe87212a: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xe872142: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xe872237: call 0x3643B0                                 ; -> sub_3643b0 -> sub_3643b0
//   0xe872246: call 0x3DC0E0                                 ; -> sub_3dc0e0 -> sub_3dc0e0
//   0xe872393: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xe8723ca: call 0xC25A1C0                                ; -> sub_c25a1c0 -> sub_c25a1c0
//   0xe872639: call 0xE934970                                ; -> sub_e934970 -> sub_e934970
//   0xe872823: call 0x75C10                                  ; -> sub_75c10 -> sub_75c10
//   0xe87282f: call 0x75C10                                  ; -> sub_75c10 -> sub_75c10
//   0xe87283b: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xe872857: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xe872863: call 0x75C10                                  ; -> sub_75c10 -> sub_75c10

} // namespace

// LIFT-BODY: replace with exact x64 Microsoft ABI signature matching the original
extern "C" void sub_e870870(/* LIFT-BODY: exact args */);

void sub_e870870(/* LIFT-BODY: exact args */) {
    // 0xe870870..0xe870968
    0xe8708b4  call 0xE8706B0                                ; -> sub_e8706b0
    0xe8708d4  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870938  call 0xE8706B0                                ; -> sub_e8706b0
    LIFT-BODY;  // implement basic block 0xe870870..0xe870968

    // 0xe87096f..0xe87099e
    LIFT-BODY;  // implement basic block 0xe87096f..0xe87099e

    // 0xe8709a3..0xe8709e8
    LIFT-BODY;  // implement basic block 0xe8709a3..0xe8709e8

    // 0xe8709eb..0xe8709eb
    0xe8709eb  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8709eb..0xe8709eb

    // 0xe8709f0..0xe870a0d
    LIFT-BODY;  // implement basic block 0xe8709f0..0xe870a0d

    // 0xe870a12..0xe870a2a
    LIFT-BODY;  // implement basic block 0xe870a12..0xe870a2a

    // 0xe870a2f..0xe870a64
    0xe870a4f  call 0x392920                                 ; -> sub_392920
    LIFT-BODY;  // implement basic block 0xe870a2f..0xe870a64

    // 0xe870a66..0xe870a6f
    0xe870a6a  call 0x392920                                 ; -> sub_392920
    LIFT-BODY;  // implement basic block 0xe870a66..0xe870a6f

    // 0xe870a70..0xe870a91
    0xe870a91  call 0xEEC6EC0                                ; -> sub_eec6ec0
    LIFT-BODY;  // implement basic block 0xe870a70..0xe870a91

    // 0xe870a96..0xe870af7
    0xe870aa8  call 0x1CFDF0                                 ; -> sub_1cfdf0
    LIFT-BODY;  // implement basic block 0xe870a96..0xe870af7

    // 0xe870afa..0xe870afa
    0xe870afa  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe870afa..0xe870afa

    // 0xe870aff..0xe870b3c
    LIFT-BODY;  // implement basic block 0xe870aff..0xe870b3c

    // 0xe870b3f..0xe870b3f
    0xe870b3f  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe870b3f..0xe870b3f

    // 0xe870b44..0xe870b9e
    0xe870b54  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe870b44..0xe870b9e

    // 0xe870ba5..0xe870ea0
    0xe870be1  call 0xE8706B0                                ; -> sub_e8706b0
    0xe870c71  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870c9f  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870cda  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870d15  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870d58  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870d8d  call 0xE8706B0                                ; -> sub_e8706b0
    0xe870dab  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870dd9  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870e07  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870e35  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870e76  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe870ba5..0xe870ea0

    // 0xe870ea7..0xe870f6a
    0xe870eb7  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870f0f  call 0xE8706B0                                ; -> sub_e8706b0
    0xe870f27  call 0x1CFDF0                                 ; -> sub_1cfdf0
    LIFT-BODY;  // implement basic block 0xe870ea7..0xe870f6a

    // 0xe870f6d..0xe870f72
    0xe870f6d  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe870f6d..0xe870f72

    // 0xe870f73..0xe871036
    0xe870f83  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe870fdb  call 0xE8706B0                                ; -> sub_e8706b0
    0xe870ff3  call 0x1CFDF0                                 ; -> sub_1cfdf0
    LIFT-BODY;  // implement basic block 0xe870f73..0xe871036

    // 0xe871039..0xe87103e
    0xe871039  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe871039..0xe87103e

    // 0xe87103f..0xe871129
    0xe87104f  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe8710b5  call 0xE8706B0                                ; -> sub_e8706b0
    0xe8710d3  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe87103f..0xe871129

    // 0xe871130..0xe871149
    0xe871143  call 0x9D6D0                                  ; -> sub_9d6d0
    LIFT-BODY;  // implement basic block 0xe871130..0xe871149

    // 0xe87114b..0xe871160
    0xe87115b  call 0xEEC6DE0                                ; -> sub_eec6de0
    LIFT-BODY;  // implement basic block 0xe87114b..0xe871160

    // 0xe871168..0xe871187
    LIFT-BODY;  // implement basic block 0xe871168..0xe871187

    // 0xe87118e..0xe8711b4
    0xe8711ae  call 0x9D6D0                                  ; -> sub_9d6d0
    LIFT-BODY;  // implement basic block 0xe87118e..0xe8711b4

    // 0xe8711b9..0xe8711d4
    LIFT-BODY;  // implement basic block 0xe8711b9..0xe8711d4

    // 0xe8711db..0xe871209
    LIFT-BODY;  // implement basic block 0xe8711db..0xe871209

    // 0xe87120e..0xe87121b
    LIFT-BODY;  // implement basic block 0xe87120e..0xe87121b

    // 0xe871222..0xe871237
    0xe871232  call 0xEEC6DE0                                ; -> sub_eec6de0
    LIFT-BODY;  // implement basic block 0xe871222..0xe871237

    // 0xe87123c..0xe871248
    LIFT-BODY;  // implement basic block 0xe87123c..0xe871248

    // 0xe87124d..0xe87128c
    0xe87127f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xe87124d..0xe87128c

    // 0xe871292..0xe8712a1
    LIFT-BODY;  // implement basic block 0xe871292..0xe8712a1

    // 0xe8712a3..0xe8712b7
    0xe8712aa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xe8712a3..0xe8712b7

    // 0xe8712bd..0xe8712e3
    0xe8712de  call 0xEEC6EC0                                ; -> sub_eec6ec0
    LIFT-BODY;  // implement basic block 0xe8712bd..0xe8712e3

    // 0xe8712e9..0xe8712ef
    LIFT-BODY;  // implement basic block 0xe8712e9..0xe8712ef

    // 0xe8712f6..0xe871333
    LIFT-BODY;  // implement basic block 0xe8712f6..0xe871333

    // 0xe871336..0xe871336
    0xe871336  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe871336..0xe871336

    // 0xe87133b..0xe871378
    LIFT-BODY;  // implement basic block 0xe87133b..0xe871378

    // 0xe87137b..0xe87137b
    0xe87137b  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe87137b..0xe87137b

    // 0xe871380..0xe871398
    LIFT-BODY;  // implement basic block 0xe871380..0xe871398

    // 0xe87139f..0xe8713ca
    LIFT-BODY;  // implement basic block 0xe87139f..0xe8713ca

    // 0xe8713cc..0xe8713df
    LIFT-BODY;  // implement basic block 0xe8713cc..0xe8713df

    // 0xe8713e0..0xe87141f
    LIFT-BODY;  // implement basic block 0xe8713e0..0xe87141f

    // 0xe871421..0xe871429
    LIFT-BODY;  // implement basic block 0xe871421..0xe871429

    // 0xe871430..0xe871444
    LIFT-BODY;  // implement basic block 0xe871430..0xe871444

    // 0xe871446..0xe871485
    LIFT-BODY;  // implement basic block 0xe871446..0xe871485

    // 0xe871487..0xe871494
    LIFT-BODY;  // implement basic block 0xe871487..0xe871494

    // 0xe871496..0xe871496
    LIFT-BODY;  // implement basic block 0xe871496..0xe871496

    // 0xe87149b..0xe8714a8
    0xe8714a1  call 0xEEC6EB0                                ; -> sub_eec6eb0
    LIFT-BODY;  // implement basic block 0xe87149b..0xe8714a8

    // 0xe8714ae..0xe8714bf
    LIFT-BODY;  // implement basic block 0xe8714ae..0xe8714bf

    // 0xe8714c1..0xe8714cd
    LIFT-BODY;  // implement basic block 0xe8714c1..0xe8714cd

    // 0xe8714d4..0xe8714e6
    LIFT-BODY;  // implement basic block 0xe8714d4..0xe8714e6

    // 0xe8714eb..0xe8714eb
    LIFT-BODY;  // implement basic block 0xe8714eb..0xe8714eb

    // 0xe8714ee..0xe871558
    0xe87154e  call r8
    LIFT-BODY;  // implement basic block 0xe8714ee..0xe871558

    // 0xe87155e..0xe871582
    LIFT-BODY;  // implement basic block 0xe87155e..0xe871582

    // 0xe871589..0xe8715c0
    LIFT-BODY;  // implement basic block 0xe871589..0xe8715c0

    // 0xe8715c5..0xe87160d
    0xe871603  call r8
    LIFT-BODY;  // implement basic block 0xe8715c5..0xe87160d

    // 0xe871613..0xe871622
    LIFT-BODY;  // implement basic block 0xe871613..0xe871622

    // 0xe871624..0xe87162b
    LIFT-BODY;  // implement basic block 0xe871624..0xe87162b

    // 0xe871630..0xe87164c
    0xe871642  call r8
    LIFT-BODY;  // implement basic block 0xe871630..0xe87164c

    // 0xe871652..0xe87166d
    0xe87166d  call 0xEEC6EC0                                ; -> sub_eec6ec0
    LIFT-BODY;  // implement basic block 0xe871652..0xe87166d

    // 0xe871672..0xe8716d1
    0xe871688  call 0xEEC6ED0                                ; -> sub_eec6ed0
    LIFT-BODY;  // implement basic block 0xe871672..0xe8716d1

    // 0xe8716d3..0xe8716e7
    LIFT-BODY;  // implement basic block 0xe8716d3..0xe8716e7

    // 0xe8716eb..0xe871703
    LIFT-BODY;  // implement basic block 0xe8716eb..0xe871703

    // 0xe871705..0xe871718
    LIFT-BODY;  // implement basic block 0xe871705..0xe871718

    // 0xe87171c..0xe87177c
    0xe871730  call 0xEEC73F0                                ; -> sub_eec73f0
    LIFT-BODY;  // implement basic block 0xe87171c..0xe87177c

    // 0xe87177f..0xe8717bf
    0xe871786  call 0x77D80                                  ; -> sub_77d80
    LIFT-BODY;  // implement basic block 0xe87177f..0xe8717bf

    // 0xe8717c6..0xe8717d8
    LIFT-BODY;  // implement basic block 0xe8717c6..0xe8717d8

    // 0xe8717da..0xe8717e5
    LIFT-BODY;  // implement basic block 0xe8717da..0xe8717e5

    // 0xe8717e7..0xe8717e7
    LIFT-BODY;  // implement basic block 0xe8717e7..0xe8717e7

    // 0xe8717eb..0xe8717fc
    0xe8717f5  call 0xEEC6EB0                                ; -> sub_eec6eb0
    LIFT-BODY;  // implement basic block 0xe8717eb..0xe8717fc

    // 0xe8717fe..0xe87180d
    LIFT-BODY;  // implement basic block 0xe8717fe..0xe87180d

    // 0xe87180f..0xe87180f
    LIFT-BODY;  // implement basic block 0xe87180f..0xe87180f

    // 0xe871813..0xe87181d
    LIFT-BODY;  // implement basic block 0xe871813..0xe87181d

    // 0xe87181f..0xe871822
    LIFT-BODY;  // implement basic block 0xe87181f..0xe871822

    // 0xe871824..0xe871824
    LIFT-BODY;  // implement basic block 0xe871824..0xe871824

    // 0xe871827..0xe87187d
    LIFT-BODY;  // implement basic block 0xe871827..0xe87187d

    // 0xe87187f..0xe871888
    LIFT-BODY;  // implement basic block 0xe87187f..0xe871888

    // 0xe87188a..0xe87188a
    LIFT-BODY;  // implement basic block 0xe87188a..0xe87188a

    // 0xe87188e..0xe8718f2
    0xe87189c  call 0xBCD6DF0                                ; -> sub_bcd6df0
    0xe8718b0  call 0xBCD3F50                                ; -> sub_bcd3f50
    LIFT-BODY;  // implement basic block 0xe87188e..0xe8718f2

    // 0xe8718f5..0xe8718f5
    0xe8718f5  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8718f5..0xe8718f5

    // 0xe8718fa..0xe871902
    LIFT-BODY;  // implement basic block 0xe8718fa..0xe871902

    // 0xe871907..0xe87191d
    0xe871917  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xe871907..0xe87191d

    // 0xe871922..0xe871933
    0xe87192d  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xe871922..0xe871933

    // 0xe871938..0xe87194c
    0xe871943  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xe871938..0xe87194c

    // 0xe871951..0xe87195a
    0xe871954  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xe871951..0xe87195a

    // 0xe87195f..0xe87197c
    0xe871966  call 0xBCD3F50                                ; -> sub_bcd3f50
    LIFT-BODY;  // implement basic block 0xe87195f..0xe87197c

    // 0xe871983..0xe8719ac
    LIFT-BODY;  // implement basic block 0xe871983..0xe8719ac

    // 0xe8719af..0xe8719b4
    0xe8719af  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8719af..0xe8719b4

    // 0xe8719b9..0xe871a25
    0xe8719c9  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe8719b9..0xe871a25

    // 0xe871a27..0xe871a2e
    LIFT-BODY;  // implement basic block 0xe871a27..0xe871a2e

    // 0xe871a31..0xe871a31
    0xe871a31  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe871a31..0xe871a31

    // 0xe871a36..0xe871a36
    LIFT-BODY;  // implement basic block 0xe871a36..0xe871a36

    // 0xe871a39..0xe871c26
    0xe871a6c  call 0xE8706B0                                ; -> sub_e8706b0
    0xe871a86  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871aeb  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871b19  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871b65  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871b93  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871bc1  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871bef  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe871a39..0xe871c26

    // 0xe871c2d..0xe871c44
    LIFT-BODY;  // implement basic block 0xe871c2d..0xe871c44

    // 0xe871c4c..0xe871c9d
    0xe871c5d  call 0xE877960                                ; -> sub_e877960
    LIFT-BODY;  // implement basic block 0xe871c4c..0xe871c9d

    // 0xe871ca1..0xe871dfa
    0xe871cea  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871d18  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871d97  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe871ca1..0xe871dfa

    // 0xe871e01..0xe871e17
    LIFT-BODY;  // implement basic block 0xe871e01..0xe871e17

    // 0xe871e1f..0xe871f7a
    0xe871e30  call 0xE877960                                ; -> sub_e877960
    0xe871e44  call 0xE874F20                                ; -> sub_e874f20
    0xe871e5c  call 0xE877960                                ; -> sub_e877960
    0xe871eb8  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871ee6  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    0xe871f43  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
    LIFT-BODY;  // implement basic block 0xe871e1f..0xe871f7a

    // 0xe871f81..0xe871f96
    LIFT-BODY;  // implement basic block 0xe871f81..0xe871f96

    // 0xe871f9d..0xe871fea
    0xe871fae  call 0xE877960                                ; -> sub_e877960
    LIFT-BODY;  // implement basic block 0xe871f9d..0xe871fea

    // 0xe871fee..0xe872004
    LIFT-BODY;  // implement basic block 0xe871fee..0xe872004

    // 0xe872009..0xe872046
    LIFT-BODY;  // implement basic block 0xe872009..0xe872046

    // 0xe87204a..0xe87205c
    LIFT-BODY;  // implement basic block 0xe87204a..0xe87205c

    // 0xe87205e..0xe872083
    LIFT-BODY;  // implement basic block 0xe87205e..0xe872083

    // 0xe872087..0xe87209a
    LIFT-BODY;  // implement basic block 0xe872087..0xe87209a

    // 0xe87209c..0xe87209c
    LIFT-BODY;  // implement basic block 0xe87209c..0xe87209c

    // 0xe8720a0..0xe8720ae
    LIFT-BODY;  // implement basic block 0xe8720a0..0xe8720ae

    // 0xe8720b0..0xe8720b0
    LIFT-BODY;  // implement basic block 0xe8720b0..0xe8720b0

    // 0xe8720b4..0xe8720bf
    LIFT-BODY;  // implement basic block 0xe8720b4..0xe8720bf

    // 0xe8720c3..0xe8720fb
    LIFT-BODY;  // implement basic block 0xe8720c3..0xe8720fb

    // 0xe872101..0xe872114
    0xe872114  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    LIFT-BODY;  // implement basic block 0xe872101..0xe872114

    // 0xe87211a..0xe872121
    LIFT-BODY;  // implement basic block 0xe87211a..0xe872121

    // 0xe872123..0xe872123
    LIFT-BODY;  // implement basic block 0xe872123..0xe872123

    // 0xe87212a..0xe87212a
    0xe87212a  call 0x73150                                  ; -> sub_73150
    LIFT-BODY;  // implement basic block 0xe87212a..0xe87212a

    // 0xe87212f..0xe872136
    0xe872136  call 0xBCD3F50                                ; -> sub_bcd3f50
    LIFT-BODY;  // implement basic block 0xe87212f..0xe872136

    // 0xe87213b..0xe87213b
    LIFT-BODY;  // implement basic block 0xe87213b..0xe87213b

    // 0xe872142..0xe872142
    0xe872142  call 0x73150                                  ; -> sub_73150
    LIFT-BODY;  // implement basic block 0xe872142..0xe872142

    // 0xe872147..0xe872147
    LIFT-BODY;  // implement basic block 0xe872147..0xe872147

    // 0xe87214a..0xe87216e
    LIFT-BODY;  // implement basic block 0xe87214a..0xe87216e

    // 0xe87216f..0xe8721aa
    0xe872179  call 0xE874EA0                                ; -> sub_e874ea0
    LIFT-BODY;  // implement basic block 0xe87216f..0xe8721aa

    // 0xe8721ac..0xe8721ac
    0xe8721ac  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8721ac..0xe8721ac

    // 0xe8721b1..0xe8721b5
    LIFT-BODY;  // implement basic block 0xe8721b1..0xe8721b5

    // 0xe8721b7..0xe872290
    0xe872204  call 0xE8706B0                                ; -> sub_e8706b0
    0xe87221c  call 0xE8706B0                                ; -> sub_e8706b0
    0xe872237  call 0x3643B0                                 ; -> sub_3643b0
    0xe872246  call 0x3DC0E0                                 ; -> sub_3dc0e0
    LIFT-BODY;  // implement basic block 0xe8721b7..0xe872290

    // 0xe872293..0xe872293
    0xe872293  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe872293..0xe872293

    // 0xe872298..0xe8722f2
    LIFT-BODY;  // implement basic block 0xe872298..0xe8722f2

    // 0xe8722f5..0xe8722f5
    0xe8722f5  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8722f5..0xe8722f5

    // 0xe8722fa..0xe872337
    LIFT-BODY;  // implement basic block 0xe8722fa..0xe872337

    // 0xe87233a..0xe87233a
    0xe87233a  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe87233a..0xe87233a

    // 0xe87233f..0xe872387
    LIFT-BODY;  // implement basic block 0xe87233f..0xe872387

    // 0xe87238c..0xe87239f
    0xe872393  call 0x73150                                  ; -> sub_73150
    LIFT-BODY;  // implement basic block 0xe87238c..0xe87239f

    // 0xe8723a4..0xe8723ed
    0xe8723ab  call 0xE875050                                ; -> sub_e875050
    0xe8723ba  call 0xE874EA0                                ; -> sub_e874ea0
    0xe8723ca  call 0xC25A1C0                                ; -> sub_c25a1c0
    LIFT-BODY;  // implement basic block 0xe8723a4..0xe8723ed

    // 0xe8723ef..0xe8723f6
    LIFT-BODY;  // implement basic block 0xe8723ef..0xe8723f6

    // 0xe8723f9..0xe8723f9
    0xe8723f9  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8723f9..0xe8723f9

    // 0xe8723fe..0xe872404
    LIFT-BODY;  // implement basic block 0xe8723fe..0xe872404

    // 0xe87240a..0xe872571
    0xe87244b  call 0x16CFE40                                ; -> sub_16cfe40
    0xe87248a  call 0x16CFE40                                ; -> sub_16cfe40
    0xe8724bd  call 0xE8706B0                                ; -> sub_e8706b0
    0xe8724e6  call 0xE8706B0                                ; -> sub_e8706b0
    0xe8724fb  call 0xBCBE100                                ; -> sub_bcbe100
    0xe872513  call 0xE8706B0                                ; -> sub_e8706b0
    0xe872527  call 0xE874D80                                ; -> sub_e874d80
    0xe872548  call 0xE874EA0                                ; -> sub_e874ea0
    LIFT-BODY;  // implement basic block 0xe87240a..0xe872571

    // 0xe872573..0xe872576
    LIFT-BODY;  // implement basic block 0xe872573..0xe872576

    // 0xe87257b..0xe87257e
    LIFT-BODY;  // implement basic block 0xe87257b..0xe87257e

    // 0xe872583..0xe872583
    LIFT-BODY;  // implement basic block 0xe872583..0xe872583

    // 0xe87258e..0xe8725aa
    0xe872598  call 0xE874EA0                                ; -> sub_e874ea0
    LIFT-BODY;  // implement basic block 0xe87258e..0xe8725aa

    // 0xe8725b0..0xe872650
    0xe8725ea  call 0xE8706B0                                ; -> sub_e8706b0
    0xe872602  call 0xE874EA0                                ; -> sub_e874ea0
    0xe872639  call 0xE934970                                ; -> sub_e934970
    LIFT-BODY;  // implement basic block 0xe8725b0..0xe872650

    // 0xe872652..0xe872655
    LIFT-BODY;  // implement basic block 0xe872652..0xe872655

    // 0xe87265b..0xe872688
    LIFT-BODY;  // implement basic block 0xe87265b..0xe872688

    // 0xe87268f..0xe87269c
    LIFT-BODY;  // implement basic block 0xe87268f..0xe87269c

    // 0xe8726a2..0xe8726ff
    0xe8726c9  call 0xE8706B0                                ; -> sub_e8706b0
    LIFT-BODY;  // implement basic block 0xe8726a2..0xe8726ff

    // 0xe872706..0xe872710
    LIFT-BODY;  // implement basic block 0xe872706..0xe872710

    // 0xe872712..0xe872726
    LIFT-BODY;  // implement basic block 0xe872712..0xe872726

    // 0xe87272b..0xe872738
    0xe872731  call 0xEEC6EB0                                ; -> sub_eec6eb0
    LIFT-BODY;  // implement basic block 0xe87272b..0xe872738

    // 0xe87273e..0xe872745
    LIFT-BODY;  // implement basic block 0xe87273e..0xe872745

    // 0xe87274b..0xe87275e
    LIFT-BODY;  // implement basic block 0xe87274b..0xe87275e

    // 0xe872760..0xe8727b8
    0xe872771  call 0x113EA0                                 ; -> sub_113ea0
    LIFT-BODY;  // implement basic block 0xe872760..0xe8727b8

    // 0xe8727bb..0xe8727c0
    0xe8727bb  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xe8727bb..0xe8727c0

    // 0xe8727c5..0xe87284e
    0xe87280f  call 0xE875790                                ; -> sub_e875790
    0xe872823  call 0x75C10                                  ; -> sub_75c10
    0xe87282f  call 0x75C10                                  ; -> sub_75c10
    0xe87283b  call 0x73150                                  ; -> sub_73150
    LIFT-BODY;  // implement basic block 0xe8727c5..0xe87284e

    // 0xe872850..0xe872863
    0xe872857  call 0x73150                                  ; -> sub_73150
    0xe872863  call 0x75C10                                  ; -> sub_75c10
    LIFT-BODY;  // implement basic block 0xe872850..0xe872863

    // 0xe872868..0xe87286f
    LIFT-BODY;  // implement basic block 0xe872868..0xe87286f

}

// Layout assertions (LIFT-BODY: replace with real offsetof/sizeof asserts)
static_assert(true, "sub_e870870: replace with real layout asserts for every struct read/written");

// Verbatim log of every call instruction in [0xe870870, 0xe8735ea) (rdis dis output, two spaces after address):
#if 0
0xe8708b4  call 0xE8706B0                                ; -> sub_e8706b0
0xe8708d4  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870938  call 0xE8706B0                                ; -> sub_e8706b0
0xe8709eb  call 0xE935700                                ; -> sub_e935700
0xe870a4f  call 0x392920                                 ; -> sub_392920
0xe870a6a  call 0x392920                                 ; -> sub_392920
0xe870a91  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe870aa8  call 0x1CFDF0                                 ; -> sub_1cfdf0
0xe870afa  call 0xE935700                                ; -> sub_e935700
0xe870b3f  call 0xE935700                                ; -> sub_e935700
0xe870b54  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870be1  call 0xE8706B0                                ; -> sub_e8706b0
0xe870c71  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870c9f  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870cda  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870d15  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870d58  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870d8d  call 0xE8706B0                                ; -> sub_e8706b0
0xe870dab  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870dd9  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870e07  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870e35  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870e76  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870eb7  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870f0f  call 0xE8706B0                                ; -> sub_e8706b0
0xe870f27  call 0x1CFDF0                                 ; -> sub_1cfdf0
0xe870f6d  call 0xE935700                                ; -> sub_e935700
0xe870f83  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe870fdb  call 0xE8706B0                                ; -> sub_e8706b0
0xe870ff3  call 0x1CFDF0                                 ; -> sub_1cfdf0
0xe871039  call 0xE935700                                ; -> sub_e935700
0xe87104f  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe8710b5  call 0xE8706B0                                ; -> sub_e8706b0
0xe8710d3  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871143  call 0x9D6D0                                  ; -> sub_9d6d0
0xe87115b  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe8711ae  call 0x9D6D0                                  ; -> sub_9d6d0
0xe871232  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe87127f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8712aa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8712de  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe871336  call 0xE935700                                ; -> sub_e935700
0xe87137b  call 0xE935700                                ; -> sub_e935700
0xe8714a1  call 0xEEC6EB0                                ; -> sub_eec6eb0
0xe87154e  call r8
0xe871603  call r8
0xe871642  call r8
0xe87166d  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe871688  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe871730  call 0xEEC73F0                                ; -> sub_eec73f0
0xe871786  call 0x77D80                                  ; -> sub_77d80
0xe8717f5  call 0xEEC6EB0                                ; -> sub_eec6eb0
0xe87189c  call 0xBCD6DF0                                ; -> sub_bcd6df0
0xe8718b0  call 0xBCD3F50                                ; -> sub_bcd3f50
0xe8718f5  call 0xE935700                                ; -> sub_e935700
0xe871917  call 0x9BC830                                 ; -> sub_9bc830
0xe87192d  call 0x9BC830                                 ; -> sub_9bc830
0xe871943  call 0x9BC830                                 ; -> sub_9bc830
0xe871954  call 0x9BC830                                 ; -> sub_9bc830
0xe871966  call 0xBCD3F50                                ; -> sub_bcd3f50
0xe8719af  call 0xE935700                                ; -> sub_e935700
0xe8719c9  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871a31  call 0xE935700                                ; -> sub_e935700
0xe871a6c  call 0xE8706B0                                ; -> sub_e8706b0
0xe871a86  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871aeb  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871b19  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871b65  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871b93  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871bc1  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871bef  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871c5d  call 0xE877960                                ; -> sub_e877960
0xe871cea  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871d18  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871d97  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871e30  call 0xE877960                                ; -> sub_e877960
0xe871e44  call 0xE874F20                                ; -> sub_e874f20
0xe871e5c  call 0xE877960                                ; -> sub_e877960
0xe871eb8  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871ee6  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871f43  call qword ptr [0xF9A7480]                    ; [data_f9a7480]
0xe871fae  call 0xE877960                                ; -> sub_e877960
0xe872114  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xe87212a  call 0x73150                                  ; -> sub_73150
0xe872136  call 0xBCD3F50                                ; -> sub_bcd3f50
0xe872142  call 0x73150                                  ; -> sub_73150
0xe872179  call 0xE874EA0                                ; -> sub_e874ea0
0xe8721ac  call 0xE935700                                ; -> sub_e935700
0xe872204  call 0xE8706B0                                ; -> sub_e8706b0
0xe87221c  call 0xE8706B0                                ; -> sub_e8706b0
0xe872237  call 0x3643B0                                 ; -> sub_3643b0
0xe872246  call 0x3DC0E0                                 ; -> sub_3dc0e0
0xe872293  call 0xE935700                                ; -> sub_e935700
0xe8722f5  call 0xE935700                                ; -> sub_e935700
0xe87233a  call 0xE935700                                ; -> sub_e935700
0xe872393  call 0x73150                                  ; -> sub_73150
0xe8723ab  call 0xE875050                                ; -> sub_e875050
0xe8723ba  call 0xE874EA0                                ; -> sub_e874ea0
0xe8723ca  call 0xC25A1C0                                ; -> sub_c25a1c0
0xe8723f9  call 0xE935700                                ; -> sub_e935700
0xe87244b  call 0x16CFE40                                ; -> sub_16cfe40
0xe87248a  call 0x16CFE40                                ; -> sub_16cfe40
0xe8724bd  call 0xE8706B0                                ; -> sub_e8706b0
0xe8724e6  call 0xE8706B0                                ; -> sub_e8706b0
0xe8724fb  call 0xBCBE100                                ; -> sub_bcbe100
0xe872513  call 0xE8706B0                                ; -> sub_e8706b0
0xe872527  call 0xE874D80                                ; -> sub_e874d80
0xe872548  call 0xE874EA0                                ; -> sub_e874ea0
0xe872598  call 0xE874EA0                                ; -> sub_e874ea0
0xe8725ea  call 0xE8706B0                                ; -> sub_e8706b0
0xe872602  call 0xE874EA0                                ; -> sub_e874ea0
0xe872639  call 0xE934970                                ; -> sub_e934970
0xe8726c9  call 0xE8706B0                                ; -> sub_e8706b0
0xe872731  call 0xEEC6EB0                                ; -> sub_eec6eb0
0xe872771  call 0x113EA0                                 ; -> sub_113ea0
0xe8727bb  call 0xE935700                                ; -> sub_e935700
0xe87280f  call 0xE875790                                ; -> sub_e875790
0xe872823  call 0x75C10                                  ; -> sub_75c10
0xe87282f  call 0x75C10                                  ; -> sub_75c10
0xe87283b  call 0x73150                                  ; -> sub_73150
0xe872857  call 0x73150                                  ; -> sub_73150
0xe872863  call 0x75C10                                  ; -> sub_75c10
#endif

// Calls out of lifted code:
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_392920 (0x392920, boundary) - call 0x392920                                 ; -> sub_392920
//   sub_392920 (0x392920, boundary) - call 0x392920                                 ; -> sub_392920
//   sub_eec6ec0 (0xeec6ec0, lift set) - call 0xEEC6EC0                                ; -> sub_eec6ec0
//   sub_1cfdf0 (0x1cfdf0, boundary) - call 0x1CFDF0                                 ; -> sub_1cfdf0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_1cfdf0 (0x1cfdf0, boundary) - call 0x1CFDF0                                 ; -> sub_1cfdf0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_1cfdf0 (0x1cfdf0, boundary) - call 0x1CFDF0                                 ; -> sub_1cfdf0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_9d6d0 (0x9d6d0, boundary) - call 0x9D6D0                                  ; -> sub_9d6d0
//   sub_eec6de0 (0xeec6de0, lift set) - call 0xEEC6DE0                                ; -> sub_eec6de0
//   sub_9d6d0 (0x9d6d0, boundary) - call 0x9D6D0                                  ; -> sub_9d6d0
//   sub_eec6de0 (0xeec6de0, lift set) - call 0xEEC6DE0                                ; -> sub_eec6de0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec6ec0 (0xeec6ec0, lift set) - call 0xEEC6EC0                                ; -> sub_eec6ec0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_eec6eb0 (0xeec6eb0, lift set) - call 0xEEC6EB0                                ; -> sub_eec6eb0
//   call r8 (indirect, boundary via data slot)
//   call r8 (indirect, boundary via data slot)
//   call r8 (indirect, boundary via data slot)
//   sub_eec6ec0 (0xeec6ec0, lift set) - call 0xEEC6EC0                                ; -> sub_eec6ec0
//   sub_eec6ed0 (0xeec6ed0, boundary) - call 0xEEC6ED0                                ; -> sub_eec6ed0
//   sub_eec73f0 (0xeec73f0, lift set) - call 0xEEC73F0                                ; -> sub_eec73f0
//   sub_77d80 (0x77d80, lift set) - call 0x77D80                                  ; -> sub_77d80
//   sub_eec6eb0 (0xeec6eb0, lift set) - call 0xEEC6EB0                                ; -> sub_eec6eb0
//   sub_bcd6df0 (0xbcd6df0, lift set) - call 0xBCD6DF0                                ; -> sub_bcd6df0
//   sub_bcd3f50 (0xbcd3f50, lift set) - call 0xBCD3F50                                ; -> sub_bcd3f50
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_bcd3f50 (0xbcd3f50, lift set) - call 0xBCD3F50                                ; -> sub_bcd3f50
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e877960 (0xe877960, lift set) - call 0xE877960                                ; -> sub_e877960
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e877960 (0xe877960, lift set) - call 0xE877960                                ; -> sub_e877960
//   sub_e874f20 (0xe874f20, lift set) - call 0xE874F20                                ; -> sub_e874f20
//   sub_e877960 (0xe877960, lift set) - call 0xE877960                                ; -> sub_e877960
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   call qword ptr [0xF9A7480]                    ; [data_f9a7480] (indirect, boundary via data slot)
//   sub_e877960 (0xe877960, lift set) - call 0xE877960                                ; -> sub_e877960
//   call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect, boundary via data slot)
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_bcd3f50 (0xbcd3f50, lift set) - call 0xBCD3F50                                ; -> sub_bcd3f50
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_e874ea0 (0xe874ea0, lift set) - call 0xE874EA0                                ; -> sub_e874ea0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_3643b0 (0x3643b0, boundary) - call 0x3643B0                                 ; -> sub_3643b0
//   sub_3dc0e0 (0x3dc0e0, boundary) - call 0x3DC0E0                                 ; -> sub_3dc0e0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_e875050 (0xe875050, lift set) - call 0xE875050                                ; -> sub_e875050
//   sub_e874ea0 (0xe874ea0, lift set) - call 0xE874EA0                                ; -> sub_e874ea0
//   sub_c25a1c0 (0xc25a1c0, boundary) - call 0xC25A1C0                                ; -> sub_c25a1c0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_16cfe40 (0x16cfe40, lift set) - call 0x16CFE40                                ; -> sub_16cfe40
//   sub_16cfe40 (0x16cfe40, lift set) - call 0x16CFE40                                ; -> sub_16cfe40
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_bcbe100 (0xbcbe100, lift set) - call 0xBCBE100                                ; -> sub_bcbe100
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_e874d80 (0xe874d80, lift set) - call 0xE874D80                                ; -> sub_e874d80
//   sub_e874ea0 (0xe874ea0, lift set) - call 0xE874EA0                                ; -> sub_e874ea0
//   sub_e874ea0 (0xe874ea0, lift set) - call 0xE874EA0                                ; -> sub_e874ea0
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_e874ea0 (0xe874ea0, lift set) - call 0xE874EA0                                ; -> sub_e874ea0
//   sub_e934970 (0xe934970, boundary) - call 0xE934970                                ; -> sub_e934970
//   sub_e8706b0 (0xe8706b0, lift set) - call 0xE8706B0                                ; -> sub_e8706b0
//   sub_eec6eb0 (0xeec6eb0, lift set) - call 0xEEC6EB0                                ; -> sub_eec6eb0
//   sub_113ea0 (0x113ea0, lift set) - call 0x113EA0                                 ; -> sub_113ea0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e875790 (0xe875790, lift set) - call 0xE875790                                ; -> sub_e875790
//   sub_75c10 (0x75c10, boundary) - call 0x75C10                                  ; -> sub_75c10
//   sub_75c10 (0x75c10, boundary) - call 0x75C10                                  ; -> sub_75c10
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_75c10 (0x75c10, boundary) - call 0x75C10                                  ; -> sub_75c10
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_e870870, "sub_e870870", 0xe870870, sub_e870870, nullptr);

} // namespace native::d3d12