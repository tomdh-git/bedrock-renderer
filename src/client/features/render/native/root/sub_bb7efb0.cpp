// LIFT 0xbb7efb0 size 0x182c 1.26.62.01 
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/root/sub_bb7efb0.h"


namespace native::root {

namespace {

// Forward declaration for callee in lift set: sub_130ee0
extern "C" void sub_130ee0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c4bba0
extern "C" void sub_c4bba0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_5668ac0
extern "C" void sub_5668ac0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_567c8b0
extern "C" void sub_567c8b0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_568ad40
extern "C" void sub_568ad40(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_568c420
extern "C" void sub_568c420(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_568cb30
extern "C" void sub_568cb30(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56939c0
extern "C" void sub_56939c0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_5693a80
extern "C" void sub_5693a80(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56adbb0
extern "C" void sub_56adbb0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56b8630
extern "C" void sub_56b8630(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bc2e890
extern "C" void sub_bc2e890(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e869ff0
extern "C" void sub_e869ff0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e86b370
extern "C" void sub_e86b370(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e935700
extern "C" void sub_e935700(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec6de0
extern "C" void sub_eec6de0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec6ec0
extern "C" void sub_eec6ec0(/* LIFT-BODY: exact ABI from dossier */);

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0xbb7f0f6: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7f10c: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7f177: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7f18d: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7f7d4: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7f8cd: call 0x76A8A0                                 ; -> sub_76a8a0 -> sub_76a8a0
//   0xbb7fac1: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fae7: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fbe7: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fc80: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fca6: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fd4f: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fd7a: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fea1: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fed6: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb7fee8: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xbb800dd: call 0x9D6D0                                  ; -> sub_9d6d0 -> sub_9d6d0
//   0xbb80360: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb80376: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb803c7: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb803dd: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb803fa: call 0x655CEA0                                ; -> sub_655cea0 -> sub_655cea0
//   0xbb8041a: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb80430: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbb80498: call 0x78ED0                                  ; -> sub_78ed0 -> sub_78ed0
//   0xbb804a3: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xbb804b3: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xbb804c1: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xbb804cf: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xbb804e0: call 0x9BC830                                 ; -> sub_9bc830 -> sub_9bc830
//   0xbb804fe: call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect)
//   0xbb8050b: call 0xE938CB0                                ; -> sub_e938cb0 -> sub_e938cb0
//   0xbb80562: call 0xE938D70                                ; -> sub_e938d70 -> sub_e938d70
//   0xbb80573: call 0xE938CB0                                ; -> sub_e938cb0 -> sub_e938cb0
//   0xbb80596: call 0x79580                                  ; -> sub_79580 -> sub_79580
//   0xbb805e5: call 0xE938CB0                                ; -> sub_e938cb0 -> sub_e938cb0
//   0xbb80608: call 0x79580                                  ; -> sub_79580 -> sub_79580
//   0xbb8065e: call 0x75720                                  ; -> sub_75720 -> sub_75720
//   0xbb80672: call 0x75740                                  ; -> sub_75740 -> sub_75740
//   0xbb80729: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xbb80735: call 0xE938D70                                ; -> sub_e938d70 -> sub_e938d70
//   0xbb807bf: call 0x73150                                  ; -> sub_73150 -> sub_73150
//   0xbb807cb: call 0xE938D70                                ; -> sub_e938d70 -> sub_e938d70
//   0xbb807d5: call 0x75740                                  ; -> sub_75740 -> sub_75740

} // namespace

// LIFT-BODY: replace with exact x64 Microsoft ABI signature matching the original
extern "C" void sub_bb7efb0(/* LIFT-BODY: exact args */);

void sub_bb7efb0(/* LIFT-BODY: exact args */) {
    // 0xbb7efb0..0xbb7f04f
    LIFT-BODY;  // implement basic block 0xbb7efb0..0xbb7f04f

    // 0xbb7f055..0xbb7f112
    0xbb7f0aa  call 0x567C8B0                                ; -> sub_567c8b0
    0xbb7f0f6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb7f10c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7f055..0xbb7f112

    // 0xbb7f114..0xbb7f11e
    LIFT-BODY;  // implement basic block 0xbb7f114..0xbb7f11e

    // 0xbb7f129..0xbb7f18d
    0xbb7f14f  call 0xE86B370                                ; -> sub_e86b370
    0xbb7f177  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb7f18d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7f129..0xbb7f18d

    // 0xbb7f193..0xbb7f250
    0xbb7f20e  call 0xC4BBA0                                 ; -> sub_c4bba0
    LIFT-BODY;  // implement basic block 0xbb7f193..0xbb7f250

    // 0xbb7f252..0xbb7f256
    LIFT-BODY;  // implement basic block 0xbb7f252..0xbb7f256

    // 0xbb7f25a..0xbb7f297
    LIFT-BODY;  // implement basic block 0xbb7f25a..0xbb7f297

    // 0xbb7f29a..0xbb7f29a
    0xbb7f29a  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb7f29a..0xbb7f29a

    // 0xbb7f29f..0xbb7f38b
    LIFT-BODY;  // implement basic block 0xbb7f29f..0xbb7f38b

    // 0xbb7f391..0xbb7f3b0
    LIFT-BODY;  // implement basic block 0xbb7f391..0xbb7f3b0

    // 0xbb7f3b6..0xbb7f3db
    LIFT-BODY;  // implement basic block 0xbb7f3b6..0xbb7f3db

    // 0xbb7f3dd..0xbb7f3dd
    LIFT-BODY;  // implement basic block 0xbb7f3dd..0xbb7f3dd

    // 0xbb7f3df..0xbb7f4b9
    0xbb7f450  call 0x56B8630                                ; -> sub_56b8630
    LIFT-BODY;  // implement basic block 0xbb7f3df..0xbb7f4b9

    // 0xbb7f4bb..0xbb7f4bb
    LIFT-BODY;  // implement basic block 0xbb7f4bb..0xbb7f4bb

    // 0xbb7f4bd..0xbb7f4c7
    LIFT-BODY;  // implement basic block 0xbb7f4bd..0xbb7f4c7

    // 0xbb7f4ce..0xbb7f4ce
    LIFT-BODY;  // implement basic block 0xbb7f4ce..0xbb7f4ce

    // 0xbb7f4d4..0xbb7f7e1
    0xbb7f510  call 0xE869FF0                                ; -> sub_e869ff0
    0xbb7f769  call 0x568AD40                                ; -> sub_568ad40
    0xbb7f7b0  call 0xBC2E890                                ; -> sub_bc2e890
    0xbb7f7d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7f4d4..0xbb7f7e1

    // 0xbb7f7e7..0xbb7fab5
    0xbb7f8cd  call 0x76A8A0                                 ; -> sub_76a8a0
    0xbb7fa77  call 0xBC2E890                                ; -> sub_bc2e890
    LIFT-BODY;  // implement basic block 0xbb7f7e7..0xbb7fab5

    // 0xbb7fab7..0xbb7fae7
    0xbb7fac1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb7fae7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7fab7..0xbb7fae7

    // 0xbb7faed..0xbb7faed
    LIFT-BODY;  // implement basic block 0xbb7faed..0xbb7faed

    // 0xbb7faf8..0xbb7fbf4
    0xbb7fbe7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7faf8..0xbb7fbf4

    // 0xbb7fbfa..0xbb7fc74
    LIFT-BODY;  // implement basic block 0xbb7fbfa..0xbb7fc74

    // 0xbb7fc76..0xbb7fca6
    0xbb7fc80  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb7fca6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7fc76..0xbb7fca6

    // 0xbb7fcac..0xbb7fcac
    LIFT-BODY;  // implement basic block 0xbb7fcac..0xbb7fcac

    // 0xbb7fcb7..0xbb7fd5c
    0xbb7fcdd  call 0xBC2E890                                ; -> sub_bc2e890
    0xbb7fd4f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7fcb7..0xbb7fd5c

    // 0xbb7fd62..0xbb7fd71
    LIFT-BODY;  // implement basic block 0xbb7fd62..0xbb7fd71

    // 0xbb7fd73..0xbb7fd87
    0xbb7fd7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7fd73..0xbb7fd87

    // 0xbb7fd8d..0xbb7fd90
    LIFT-BODY;  // implement basic block 0xbb7fd8d..0xbb7fd90

    // 0xbb7fd93..0xbb7fdf6
    0xbb7fdc0  call 0xEEC6EC0                                ; -> sub_eec6ec0
    LIFT-BODY;  // implement basic block 0xbb7fd93..0xbb7fdf6

    // 0xbb7fdfb..0xbb7feae
    0xbb7fea1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb7fdfb..0xbb7feae

    // 0xbb7feb4..0xbb7fec3
    LIFT-BODY;  // implement basic block 0xbb7feb4..0xbb7fec3

    // 0xbb7fec5..0xbb7feed
    0xbb7fed6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb7fee8  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xbb7fec5..0xbb7feed

    // 0xbb7feee..0xbb7feee
    LIFT-BODY;  // implement basic block 0xbb7feee..0xbb7feee

    // 0xbb7fef1..0xbb7ff2a
    LIFT-BODY;  // implement basic block 0xbb7fef1..0xbb7ff2a

    // 0xbb7ff30..0xbb7ff63
    LIFT-BODY;  // implement basic block 0xbb7ff30..0xbb7ff63

    // 0xbb7ff67..0xbb7ff7d
    LIFT-BODY;  // implement basic block 0xbb7ff67..0xbb7ff7d

    // 0xbb7ff80..0xbb7ffac
    LIFT-BODY;  // implement basic block 0xbb7ff80..0xbb7ffac

    // 0xbb7ffae..0xbb7ffb8
    LIFT-BODY;  // implement basic block 0xbb7ffae..0xbb7ffb8

    // 0xbb7ffc0..0xbb7ffea
    LIFT-BODY;  // implement basic block 0xbb7ffc0..0xbb7ffea

    // 0xbb7ffec..0xbb80004
    0xbb7fff8  call 0x130EE0                                 ; -> sub_130ee0
    LIFT-BODY;  // implement basic block 0xbb7ffec..0xbb80004

    // 0xbb80008..0xbb8008d
    0xbb8001b  call 0x568C420                                ; -> sub_568c420
    0xbb8002f  call 0x568CB30                                ; -> sub_568cb30
    0xbb80043  call 0x5693A80                                ; -> sub_5693a80
    0xbb80057  call 0x5693A80                                ; -> sub_5693a80
    0xbb8006b  call 0x56939C0                                ; -> sub_56939c0
    0xbb80088  call 0x5693A80                                ; -> sub_5693a80
    LIFT-BODY;  // implement basic block 0xbb80008..0xbb8008d

    // 0xbb8008e..0xbb800c1
    LIFT-BODY;  // implement basic block 0xbb8008e..0xbb800c1

    // 0xbb800c3..0xbb800c3
    LIFT-BODY;  // implement basic block 0xbb800c3..0xbb800c3

    // 0xbb800ca..0xbb800e3
    0xbb800dd  call 0x9D6D0                                  ; -> sub_9d6d0
    LIFT-BODY;  // implement basic block 0xbb800ca..0xbb800e3

    // 0xbb800e5..0xbb800eb
    LIFT-BODY;  // implement basic block 0xbb800e5..0xbb800eb

    // 0xbb800ef..0xbb80101
    0xbb800fc  call 0xEEC6DE0                                ; -> sub_eec6de0
    LIFT-BODY;  // implement basic block 0xbb800ef..0xbb80101

    // 0xbb80105..0xbb80164
    LIFT-BODY;  // implement basic block 0xbb80105..0xbb80164

    // 0xbb80167..0xbb80167
    0xbb80167  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb80167..0xbb80167

    // 0xbb8016c..0xbb801d2
    0xbb80190  call 0x56ADBB0                                ; -> sub_56adbb0
    LIFT-BODY;  // implement basic block 0xbb8016c..0xbb801d2

    // 0xbb801d5..0xbb801d5
    0xbb801d5  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb801d5..0xbb801d5

    // 0xbb801da..0xbb80217
    LIFT-BODY;  // implement basic block 0xbb801da..0xbb80217

    // 0xbb8021a..0xbb8021a
    0xbb8021a  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb8021a..0xbb8021a

    // 0xbb8021f..0xbb8025c
    LIFT-BODY;  // implement basic block 0xbb8021f..0xbb8025c

    // 0xbb8025f..0xbb8025f
    0xbb8025f  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb8025f..0xbb8025f

    // 0xbb80264..0xbb802aa
    0xbb80268  call 0x56ADBB0                                ; -> sub_56adbb0
    LIFT-BODY;  // implement basic block 0xbb80264..0xbb802aa

    // 0xbb802ad..0xbb802ad
    0xbb802ad  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb802ad..0xbb802ad

    // 0xbb802b2..0xbb802ef
    LIFT-BODY;  // implement basic block 0xbb802b2..0xbb802ef

    // 0xbb802f2..0xbb802f2
    0xbb802f2  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb802f2..0xbb802f2

    // 0xbb802f7..0xbb80334
    LIFT-BODY;  // implement basic block 0xbb802f7..0xbb80334

    // 0xbb80337..0xbb80337
    0xbb80337  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbb80337..0xbb80337

    // 0xbb8033c..0xbb80376
    0xbb80360  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb80376  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb8033c..0xbb80376

    // 0xbb8037c..0xbb80398
    LIFT-BODY;  // implement basic block 0xbb8037c..0xbb80398

    // 0xbb803a0..0xbb803a0
    LIFT-BODY;  // implement basic block 0xbb803a0..0xbb803a0

    // 0xbb803a4..0xbb803e3
    0xbb803c7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb803dd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb803a4..0xbb803e3

    // 0xbb803e5..0xbb803eb
    LIFT-BODY;  // implement basic block 0xbb803e5..0xbb803eb

    // 0xbb803f3..0xbb803fa
    0xbb803fa  call 0x655CEA0                                ; -> sub_655cea0
    LIFT-BODY;  // implement basic block 0xbb803f3..0xbb803fa

    // 0xbb803ff..0xbb80430
    0xbb8041a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbb80430  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbb803ff..0xbb80430

    // 0xbb80436..0xbb80497
    LIFT-BODY;  // implement basic block 0xbb80436..0xbb80497

    // 0xbb80498..0xbb8049d
    0xbb80498  call 0x78ED0                                  ; -> sub_78ed0
    LIFT-BODY;  // implement basic block 0xbb80498..0xbb8049d

    // 0xbb8049e..0xbb804a9
    0xbb804a3  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xbb8049e..0xbb804a9

    // 0xbb804ae..0xbb804b9
    0xbb804b3  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xbb804ae..0xbb804b9

    // 0xbb804be..0xbb804c7
    0xbb804c1  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xbb804be..0xbb804c7

    // 0xbb804cc..0xbb804d8
    0xbb804cf  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xbb804cc..0xbb804d8

    // 0xbb804dd..0xbb804e6
    0xbb804e0  call 0x9BC830                                 ; -> sub_9bc830
    LIFT-BODY;  // implement basic block 0xbb804dd..0xbb804e6

    // 0xbb804eb..0xbb804fe
    0xbb804fe  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    LIFT-BODY;  // implement basic block 0xbb804eb..0xbb804fe

    // 0xbb80504..0xbb80567
    0xbb8050b  call 0xE938CB0                                ; -> sub_e938cb0
    0xbb80555  call 0x5668AC0                                ; -> sub_5668ac0
    0xbb80562  call 0xE938D70                                ; -> sub_e938d70
    LIFT-BODY;  // implement basic block 0xbb80504..0xbb80567

    // 0xbb8056c..0xbb805ad
    0xbb80573  call 0xE938CB0                                ; -> sub_e938cb0
    0xbb80596  call 0x79580                                  ; -> sub_79580
    LIFT-BODY;  // implement basic block 0xbb8056c..0xbb805ad

    // 0xbb805b4..0xbb805d9
    LIFT-BODY;  // implement basic block 0xbb805b4..0xbb805d9

    // 0xbb805de..0xbb8061f
    0xbb805e5  call 0xE938CB0                                ; -> sub_e938cb0
    0xbb80608  call 0x79580                                  ; -> sub_79580
    LIFT-BODY;  // implement basic block 0xbb805de..0xbb8061f

    // 0xbb80626..0xbb80652
    LIFT-BODY;  // implement basic block 0xbb80626..0xbb80652

    // 0xbb80657..0xbb80663
    0xbb8065e  call 0x75720                                  ; -> sub_75720
    LIFT-BODY;  // implement basic block 0xbb80657..0xbb80663

    // 0xbb80664..0xbb80677
    0xbb80672  call 0x75740                                  ; -> sub_75740
    LIFT-BODY;  // implement basic block 0xbb80664..0xbb80677

    // 0xbb80678..0xbb80682
    LIFT-BODY;  // implement basic block 0xbb80678..0xbb80682

    // 0xbb80687..0xbb80691
    LIFT-BODY;  // implement basic block 0xbb80687..0xbb80691

    // 0xbb80696..0xbb806a7
    LIFT-BODY;  // implement basic block 0xbb80696..0xbb806a7

    // 0xbb806b1..0xbb806f0
    LIFT-BODY;  // implement basic block 0xbb806b1..0xbb806f0

    // 0xbb806f2..0xbb80701
    LIFT-BODY;  // implement basic block 0xbb806f2..0xbb80701

    // 0xbb80704..0xbb80719
    LIFT-BODY;  // implement basic block 0xbb80704..0xbb80719

    // 0xbb8071b..0xbb8073a
    0xbb80729  call 0x73150                                  ; -> sub_73150
    0xbb80735  call 0xE938D70                                ; -> sub_e938d70
    LIFT-BODY;  // implement basic block 0xbb8071b..0xbb8073a

    // 0xbb8073f..0xbb8074d
    LIFT-BODY;  // implement basic block 0xbb8073f..0xbb8074d

    // 0xbb80750..0xbb8078f
    LIFT-BODY;  // implement basic block 0xbb80750..0xbb8078f

    // 0xbb80791..0xbb80797
    LIFT-BODY;  // implement basic block 0xbb80791..0xbb80797

    // 0xbb8079a..0xbb807af
    LIFT-BODY;  // implement basic block 0xbb8079a..0xbb807af

    // 0xbb807b1..0xbb807d0
    0xbb807bf  call 0x73150                                  ; -> sub_73150
    0xbb807cb  call 0xE938D70                                ; -> sub_e938d70
    LIFT-BODY;  // implement basic block 0xbb807b1..0xbb807d0

    // 0xbb807d5..0xbb807db
    0xbb807d5  call 0x75740                                  ; -> sub_75740
    LIFT-BODY;  // implement basic block 0xbb807d5..0xbb807db

}

// Layout assertions (LIFT-BODY: replace with real offsetof/sizeof asserts)
static_assert(true, "sub_bb7efb0: replace with real layout asserts for every struct read/written");

// Verbatim log of every call instruction in [0xbb7efb0, 0xbb807dc) (rdis dis output, two spaces after address):
#if 0
0xbb7f0aa  call 0x567C8B0                                ; -> sub_567c8b0
0xbb7f0f6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7f10c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7f14f  call 0xE86B370                                ; -> sub_e86b370
0xbb7f177  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7f18d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7f20e  call 0xC4BBA0                                 ; -> sub_c4bba0
0xbb7f29a  call 0xE935700                                ; -> sub_e935700
0xbb7f450  call 0x56B8630                                ; -> sub_56b8630
0xbb7f510  call 0xE869FF0                                ; -> sub_e869ff0
0xbb7f769  call 0x568AD40                                ; -> sub_568ad40
0xbb7f7b0  call 0xBC2E890                                ; -> sub_bc2e890
0xbb7f7d4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7f8cd  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb7fa77  call 0xBC2E890                                ; -> sub_bc2e890
0xbb7fac1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fae7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fbe7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fc80  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fca6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fcdd  call 0xBC2E890                                ; -> sub_bc2e890
0xbb7fd4f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fd7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fdc0  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbb7fea1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fed6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7fee8  call 0x9BC830                                 ; -> sub_9bc830
0xbb7fff8  call 0x130EE0                                 ; -> sub_130ee0
0xbb8001b  call 0x568C420                                ; -> sub_568c420
0xbb8002f  call 0x568CB30                                ; -> sub_568cb30
0xbb80043  call 0x5693A80                                ; -> sub_5693a80
0xbb80057  call 0x5693A80                                ; -> sub_5693a80
0xbb8006b  call 0x56939C0                                ; -> sub_56939c0
0xbb80088  call 0x5693A80                                ; -> sub_5693a80
0xbb800dd  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb800fc  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb80167  call 0xE935700                                ; -> sub_e935700
0xbb80190  call 0x56ADBB0                                ; -> sub_56adbb0
0xbb801d5  call 0xE935700                                ; -> sub_e935700
0xbb8021a  call 0xE935700                                ; -> sub_e935700
0xbb8025f  call 0xE935700                                ; -> sub_e935700
0xbb80268  call 0x56ADBB0                                ; -> sub_56adbb0
0xbb802ad  call 0xE935700                                ; -> sub_e935700
0xbb802f2  call 0xE935700                                ; -> sub_e935700
0xbb80337  call 0xE935700                                ; -> sub_e935700
0xbb80360  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb80376  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb803c7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb803dd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb803fa  call 0x655CEA0                                ; -> sub_655cea0
0xbb8041a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb80430  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb80498  call 0x78ED0                                  ; -> sub_78ed0
0xbb804a3  call 0x9BC830                                 ; -> sub_9bc830
0xbb804b3  call 0x9BC830                                 ; -> sub_9bc830
0xbb804c1  call 0x9BC830                                 ; -> sub_9bc830
0xbb804cf  call 0x9BC830                                 ; -> sub_9bc830
0xbb804e0  call 0x9BC830                                 ; -> sub_9bc830
0xbb804fe  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbb8050b  call 0xE938CB0                                ; -> sub_e938cb0
0xbb80555  call 0x5668AC0                                ; -> sub_5668ac0
0xbb80562  call 0xE938D70                                ; -> sub_e938d70
0xbb80573  call 0xE938CB0                                ; -> sub_e938cb0
0xbb80596  call 0x79580                                  ; -> sub_79580
0xbb805e5  call 0xE938CB0                                ; -> sub_e938cb0
0xbb80608  call 0x79580                                  ; -> sub_79580
0xbb8065e  call 0x75720                                  ; -> sub_75720
0xbb80672  call 0x75740                                  ; -> sub_75740
0xbb80729  call 0x73150                                  ; -> sub_73150
0xbb80735  call 0xE938D70                                ; -> sub_e938d70
0xbb807bf  call 0x73150                                  ; -> sub_73150
0xbb807cb  call 0xE938D70                                ; -> sub_e938d70
0xbb807d5  call 0x75740                                  ; -> sub_75740
#endif

// Calls out of lifted code:
//   sub_567c8b0 (0x567c8b0, lift set) - call 0x567C8B0                                ; -> sub_567c8b0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e86b370 (0xe86b370, lift set) - call 0xE86B370                                ; -> sub_e86b370
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_c4bba0 (0xc4bba0, lift set) - call 0xC4BBA0                                 ; -> sub_c4bba0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_56b8630 (0x56b8630, lift set) - call 0x56B8630                                ; -> sub_56b8630
//   sub_e869ff0 (0xe869ff0, lift set) - call 0xE869FF0                                ; -> sub_e869ff0
//   sub_568ad40 (0x568ad40, lift set) - call 0x568AD40                                ; -> sub_568ad40
//   sub_bc2e890 (0xbc2e890, lift set) - call 0xBC2E890                                ; -> sub_bc2e890
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_76a8a0 (0x76a8a0, boundary) - call 0x76A8A0                                 ; -> sub_76a8a0
//   sub_bc2e890 (0xbc2e890, lift set) - call 0xBC2E890                                ; -> sub_bc2e890
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_bc2e890 (0xbc2e890, lift set) - call 0xBC2E890                                ; -> sub_bc2e890
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec6ec0 (0xeec6ec0, lift set) - call 0xEEC6EC0                                ; -> sub_eec6ec0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_130ee0 (0x130ee0, lift set) - call 0x130EE0                                 ; -> sub_130ee0
//   sub_568c420 (0x568c420, lift set) - call 0x568C420                                ; -> sub_568c420
//   sub_568cb30 (0x568cb30, lift set) - call 0x568CB30                                ; -> sub_568cb30
//   sub_5693a80 (0x5693a80, lift set) - call 0x5693A80                                ; -> sub_5693a80
//   sub_5693a80 (0x5693a80, lift set) - call 0x5693A80                                ; -> sub_5693a80
//   sub_56939c0 (0x56939c0, lift set) - call 0x56939C0                                ; -> sub_56939c0
//   sub_5693a80 (0x5693a80, lift set) - call 0x5693A80                                ; -> sub_5693a80
//   sub_9d6d0 (0x9d6d0, boundary) - call 0x9D6D0                                  ; -> sub_9d6d0
//   sub_eec6de0 (0xeec6de0, lift set) - call 0xEEC6DE0                                ; -> sub_eec6de0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_56adbb0 (0x56adbb0, lift set) - call 0x56ADBB0                                ; -> sub_56adbb0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_56adbb0 (0x56adbb0, lift set) - call 0x56ADBB0                                ; -> sub_56adbb0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_655cea0 (0x655cea0, boundary) - call 0x655CEA0                                ; -> sub_655cea0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_78ed0 (0x78ed0, boundary) - call 0x78ED0                                  ; -> sub_78ed0
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect, boundary via data slot)
//   sub_e938cb0 (0xe938cb0, boundary) - call 0xE938CB0                                ; -> sub_e938cb0
//   sub_5668ac0 (0x5668ac0, lift set) - call 0x5668AC0                                ; -> sub_5668ac0
//   sub_e938d70 (0xe938d70, boundary) - call 0xE938D70                                ; -> sub_e938d70
//   sub_e938cb0 (0xe938cb0, boundary) - call 0xE938CB0                                ; -> sub_e938cb0
//   sub_79580 (0x79580, boundary) - call 0x79580                                  ; -> sub_79580
//   sub_e938cb0 (0xe938cb0, boundary) - call 0xE938CB0                                ; -> sub_e938cb0
//   sub_79580 (0x79580, boundary) - call 0x79580                                  ; -> sub_79580
//   sub_75720 (0x75720, boundary) - call 0x75720                                  ; -> sub_75720
//   sub_75740 (0x75740, boundary) - call 0x75740                                  ; -> sub_75740
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_e938d70 (0xe938d70, boundary) - call 0xE938D70                                ; -> sub_e938d70
//   sub_73150 (0x73150, boundary) - call 0x73150                                  ; -> sub_73150
//   sub_e938d70 (0xe938d70, boundary) - call 0xE938D70                                ; -> sub_e938d70
//   sub_75740 (0x75740, boundary) - call 0x75740                                  ; -> sub_75740
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_bb7efb0, "sub_bb7efb0", 0xbb7efb0, sub_bb7efb0, nullptr);

} // namespace native::root