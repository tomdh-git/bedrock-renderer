// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/root/sub_bcd77b0.h"


namespace native::root {

namespace {

// Forward declaration for callee in lift set: sub_19932c0
extern "C" void sub_19932c0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_567c8b0
extern "C" void sub_567c8b0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_568ad40
extern "C" void sub_568ad40(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_568c420
extern "C" void sub_568c420(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_5693a80
extern "C" void sub_5693a80(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_5698290
extern "C" void sub_5698290(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56a8550
extern "C" void sub_56a8550(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56b8630
extern "C" void sub_56b8630(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56c9080
extern "C" void sub_56c9080(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56c9570
extern "C" void sub_56c9570(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56c9740
extern "C" void sub_56c9740(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56c9fc0
extern "C" void sub_56c9fc0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_56ca5e0
extern "C" void sub_56ca5e0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bc9c990
extern "C" void sub_bc9c990(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e86b370
extern "C" void sub_e86b370(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e935700
extern "C" void sub_e935700(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec6de0
extern "C" void sub_eec6de0(/* LIFT-BODY: exact ABI from dossier */);

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0xbcd7966: call 0xEEC5870                                ; -> sub_eec5870 -> sub_eec5870
//   0xbcd7972: call 0x9BD2E0                                 ; -> sub_9bd2e0 -> sub_9bd2e0
//   0xbcd7bf4: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd7d2b: call 0x9D6D0                                  ; -> sub_9d6d0 -> sub_9d6d0
//   0xbcd7d82: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd7d98: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd7e0e: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd7e24: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd85eb: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd86b5: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd86cb: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8a0a: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8a20: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8a78: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8a8e: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8b6a: call 0x76A8A0                                 ; -> sub_76a8a0 -> sub_76a8a0
//   0xbcd8d0a: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8d37: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8df8: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8f47: call 0x9D6D0                                  ; -> sub_9d6d0 -> sub_9d6d0
//   0xbcd8f5e: call 0x2679A0                                 ; -> sub_2679a0 -> sub_2679a0
//   0xbcd8f87: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd8fa1: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd90e5: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd91cd: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd91e3: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd93db: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd94e1: call 0x76A8A0                                 ; -> sub_76a8a0 -> sub_76a8a0
//   0xbcd9667: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd970a: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbcd9730: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)

} // namespace

// LIFT-BODY: replace with exact x64 Microsoft ABI signature matching the original
extern "C" void sub_bcd77b0(/* LIFT-BODY: exact args */);

void sub_bcd77b0(/* LIFT-BODY: exact args */) {
    // 0xbcd77b0..0xbcd781e
    LIFT-BODY;  // implement basic block 0xbcd77b0..0xbcd781e

    // 0xbcd7824..0xbcd7897
    0xbcd7873  call 0x567C8B0                                ; -> sub_567c8b0
    LIFT-BODY;  // implement basic block 0xbcd7824..0xbcd7897

    // 0xbcd789d..0xbcd79a0
    0xbcd78de  call 0x567C8B0                                ; -> sub_567c8b0
    0xbcd7966  call 0xEEC5870                                ; -> sub_eec5870
    0xbcd7972  call 0x9BD2E0                                 ; -> sub_9bd2e0
    LIFT-BODY;  // implement basic block 0xbcd789d..0xbcd79a0

    // 0xbcd79a6..0xbcd79c5
    LIFT-BODY;  // implement basic block 0xbcd79a6..0xbcd79c5

    // 0xbcd79cb..0xbcd79ed
    LIFT-BODY;  // implement basic block 0xbcd79cb..0xbcd79ed

    // 0xbcd79f3..0xbcd7a12
    LIFT-BODY;  // implement basic block 0xbcd79f3..0xbcd7a12

    // 0xbcd7a18..0xbcd7ae1
    LIFT-BODY;  // implement basic block 0xbcd7a18..0xbcd7ae1

    // 0xbcd7af0..0xbcd7af2
    LIFT-BODY;  // implement basic block 0xbcd7af0..0xbcd7af2

    // 0xbcd7af9..0xbcd7b86
    LIFT-BODY;  // implement basic block 0xbcd7af9..0xbcd7b86

    // 0xbcd7b8c..0xbcd7c01
    0xbcd7b99  call 0x5698290                                ; -> sub_5698290
    0xbcd7bf4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd7b8c..0xbcd7c01

    // 0xbcd7c07..0xbcd7caf
    0xbcd7c62  call 0x56A8550                                ; -> sub_56a8550
    LIFT-BODY;  // implement basic block 0xbcd7c07..0xbcd7caf

    // 0xbcd7cb2..0xbcd7cb2
    0xbcd7cb2  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd7cb2..0xbcd7cb2

    // 0xbcd7cb7..0xbcd7cd2
    LIFT-BODY;  // implement basic block 0xbcd7cb7..0xbcd7cd2

    // 0xbcd7ce0..0xbcd7ce0
    LIFT-BODY;  // implement basic block 0xbcd7ce0..0xbcd7ce0

    // 0xbcd7ce3..0xbcd7d9e
    0xbcd7d2b  call 0x9D6D0                                  ; -> sub_9d6d0
    0xbcd7d82  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd7d98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd7ce3..0xbcd7d9e

    // 0xbcd7da0..0xbcd7daa
    LIFT-BODY;  // implement basic block 0xbcd7da0..0xbcd7daa

    // 0xbcd7db5..0xbcd7e2a
    0xbcd7ddf  call 0xE86B370                                ; -> sub_e86b370
    0xbcd7e0e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd7e24  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd7db5..0xbcd7e2a

    // 0xbcd7e30..0xbcd7e69
    LIFT-BODY;  // implement basic block 0xbcd7e30..0xbcd7e69

    // 0xbcd7e70..0xbcd7e9e
    LIFT-BODY;  // implement basic block 0xbcd7e70..0xbcd7e9e

    // 0xbcd7ea0..0xbcd7ea0
    LIFT-BODY;  // implement basic block 0xbcd7ea0..0xbcd7ea0

    // 0xbcd7ea3..0xbcd8011
    0xbcd7f3f  call 0x19932C0                                ; -> sub_19932c0
    LIFT-BODY;  // implement basic block 0xbcd7ea3..0xbcd8011

    // 0xbcd8018..0xbcd803a
    LIFT-BODY;  // implement basic block 0xbcd8018..0xbcd803a

    // 0xbcd803c..0xbcd8046
    LIFT-BODY;  // implement basic block 0xbcd803c..0xbcd8046

    // 0xbcd8050..0xbcd8067
    LIFT-BODY;  // implement basic block 0xbcd8050..0xbcd8067

    // 0xbcd8070..0xbcd81c4
    0xbcd810c  call 0x19932C0                                ; -> sub_19932c0
    LIFT-BODY;  // implement basic block 0xbcd8070..0xbcd81c4

    // 0xbcd81cb..0xbcd845b
    0xbcd841d  call 0xBC9C990                                ; -> sub_bc9c990
    LIFT-BODY;  // implement basic block 0xbcd81cb..0xbcd845b

    // 0xbcd845e..0xbcd845e
    0xbcd845e  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd845e..0xbcd845e

    // 0xbcd8463..0xbcd84a0
    LIFT-BODY;  // implement basic block 0xbcd8463..0xbcd84a0

    // 0xbcd84a3..0xbcd84a3
    0xbcd84a3  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd84a3..0xbcd84a3

    // 0xbcd84a8..0xbcd858f
    0xbcd854c  call 0x56A8550                                ; -> sub_56a8550
    LIFT-BODY;  // implement basic block 0xbcd84a8..0xbcd858f

    // 0xbcd8592..0xbcd8592
    0xbcd8592  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd8592..0xbcd8592

    // 0xbcd8597..0xbcd85b6
    LIFT-BODY;  // implement basic block 0xbcd8597..0xbcd85b6

    // 0xbcd85bc..0xbcd85f8
    0xbcd85eb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd85bc..0xbcd85f8

    // 0xbcd85fe..0xbcd86d3
    0xbcd86b5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd86cb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd85fe..0xbcd86d3

    // 0xbcd86e0..0xbcd86ea
    LIFT-BODY;  // implement basic block 0xbcd86e0..0xbcd86ea

    // 0xbcd86f5..0xbcd8942
    0xbcd88c5  call 0x56B8630                                ; -> sub_56b8630
    LIFT-BODY;  // implement basic block 0xbcd86f5..0xbcd8942

    // 0xbcd8944..0xbcd8944
    LIFT-BODY;  // implement basic block 0xbcd8944..0xbcd8944

    // 0xbcd8946..0xbcd8957
    LIFT-BODY;  // implement basic block 0xbcd8946..0xbcd8957

    // 0xbcd895e..0xbcd895e
    LIFT-BODY;  // implement basic block 0xbcd895e..0xbcd895e

    // 0xbcd8964..0xbcd8a26
    0xbcd89ab  call 0xE86B370                                ; -> sub_e86b370
    0xbcd89e0  call 0x56C9080                                ; -> sub_56c9080
    0xbcd8a0a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd8a20  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd8964..0xbcd8a26

    // 0xbcd8a30..0xbcd8a45
    LIFT-BODY;  // implement basic block 0xbcd8a30..0xbcd8a45

    // 0xbcd8a50..0xbcd8a50
    LIFT-BODY;  // implement basic block 0xbcd8a50..0xbcd8a50

    // 0xbcd8a54..0xbcd8a96
    0xbcd8a78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd8a8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd8a54..0xbcd8a96

    // 0xbcd8aa0..0xbcd8abf
    LIFT-BODY;  // implement basic block 0xbcd8aa0..0xbcd8abf

    // 0xbcd8ac6..0xbcd8cfa
    0xbcd8ae9  call 0x568AD40                                ; -> sub_568ad40
    0xbcd8b3a  call 0x56C9FC0                                ; -> sub_56c9fc0
    0xbcd8b6a  call 0x76A8A0                                 ; -> sub_76a8a0
    0xbcd8cca  call 0x56C9FC0                                ; -> sub_56c9fc0
    LIFT-BODY;  // implement basic block 0xbcd8ac6..0xbcd8cfa

    // 0xbcd8cfc..0xbcd8d37
    0xbcd8d0a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd8d37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd8cfc..0xbcd8d37

    // 0xbcd8d3d..0xbcd8d3d
    LIFT-BODY;  // implement basic block 0xbcd8d3d..0xbcd8d3d

    // 0xbcd8d48..0xbcd8e05
    0xbcd8df8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd8d48..0xbcd8e05

    // 0xbcd8e0b..0xbcd8e30
    LIFT-BODY;  // implement basic block 0xbcd8e0b..0xbcd8e30

    // 0xbcd8e37..0xbcd8ea4
    0xbcd8e72  call 0x56CA5E0                                ; -> sub_56ca5e0
    LIFT-BODY;  // implement basic block 0xbcd8e37..0xbcd8ea4

    // 0xbcd8eaa..0xbcd8f26
    0xbcd8ec8  call 0x568C420                                ; -> sub_568c420
    0xbcd8edc  call 0x5693A80                                ; -> sub_5693a80
    0xbcd8ef0  call 0x5693A80                                ; -> sub_5693a80
    LIFT-BODY;  // implement basic block 0xbcd8eaa..0xbcd8f26

    // 0xbcd8f2d..0xbcd8f4f
    0xbcd8f47  call 0x9D6D0                                  ; -> sub_9d6d0
    LIFT-BODY;  // implement basic block 0xbcd8f2d..0xbcd8f4f

    // 0xbcd8f50..0xbcd8fa7
    0xbcd8f5e  call 0x2679A0                                 ; -> sub_2679a0
    0xbcd8f87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd8fa1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd8f50..0xbcd8fa7

    // 0xbcd8fac..0xbcd8fb2
    LIFT-BODY;  // implement basic block 0xbcd8fac..0xbcd8fb2

    // 0xbcd8fb6..0xbcd8fc8
    0xbcd8fc3  call 0xEEC6DE0                                ; -> sub_eec6de0
    LIFT-BODY;  // implement basic block 0xbcd8fb6..0xbcd8fc8

    // 0xbcd8fcc..0xbcd9033
    0xbcd8ff1  call 0x56C9570                                ; -> sub_56c9570
    LIFT-BODY;  // implement basic block 0xbcd8fcc..0xbcd9033

    // 0xbcd9036..0xbcd9036
    0xbcd9036  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd9036..0xbcd9036

    // 0xbcd903b..0xbcd9078
    LIFT-BODY;  // implement basic block 0xbcd903b..0xbcd9078

    // 0xbcd907b..0xbcd907b
    0xbcd907b  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd907b..0xbcd907b

    // 0xbcd9080..0xbcd90bd
    LIFT-BODY;  // implement basic block 0xbcd9080..0xbcd90bd

    // 0xbcd90c0..0xbcd90c0
    0xbcd90c0  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd90c0..0xbcd90c0

    // 0xbcd90c5..0xbcd90eb
    0xbcd90e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd90c5..0xbcd90eb

    // 0xbcd90f6..0xbcd913f
    0xbcd90fd  call 0x56C9740                                ; -> sub_56c9740
    LIFT-BODY;  // implement basic block 0xbcd90f6..0xbcd913f

    // 0xbcd9142..0xbcd9142
    0xbcd9142  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd9142..0xbcd9142

    // 0xbcd9147..0xbcd91a1
    LIFT-BODY;  // implement basic block 0xbcd9147..0xbcd91a1

    // 0xbcd91a4..0xbcd91a4
    0xbcd91a4  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd91a4..0xbcd91a4

    // 0xbcd91a9..0xbcd91e9
    0xbcd91ad  call 0x56C9740                                ; -> sub_56c9740
    0xbcd91cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd91e3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd91a9..0xbcd91e9

    // 0xbcd91f0..0xbcd922d
    LIFT-BODY;  // implement basic block 0xbcd91f0..0xbcd922d

    // 0xbcd9230..0xbcd9230
    0xbcd9230  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd9230..0xbcd9230

    // 0xbcd9235..0xbcd9272
    LIFT-BODY;  // implement basic block 0xbcd9235..0xbcd9272

    // 0xbcd9275..0xbcd9275
    0xbcd9275  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xbcd9275..0xbcd9275

    // 0xbcd927a..0xbcd93e8
    0xbcd93db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd927a..0xbcd93e8

    // 0xbcd93ee..0xbcd9674
    0xbcd94e1  call 0x76A8A0                                 ; -> sub_76a8a0
    0xbcd9667  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd93ee..0xbcd9674

    // 0xbcd967a..0xbcd96f3
    LIFT-BODY;  // implement basic block 0xbcd967a..0xbcd96f3

    // 0xbcd9700..0xbcd9730
    0xbcd970a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbcd9730  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xbcd9700..0xbcd9730

    // 0xbcd9736..0xbcd9736
    LIFT-BODY;  // implement basic block 0xbcd9736..0xbcd9736

    // 0xbcd9741..0xbcd97ab
    LIFT-BODY;  // implement basic block 0xbcd9741..0xbcd97ab

}

// Layout assertions (LIFT-BODY: replace with real offsetof/sizeof asserts)
static_assert(true, "sub_bcd77b0: replace with real layout asserts for every struct read/written");

// Verbatim log of every call instruction in [0xbcd77b0, 0xbcdab64) (rdis dis output, two spaces after address):
#if 0
0xbcd7873  call 0x567C8B0                                ; -> sub_567c8b0
0xbcd78de  call 0x567C8B0                                ; -> sub_567c8b0
0xbcd7966  call 0xEEC5870                                ; -> sub_eec5870
0xbcd7972  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xbcd7b99  call 0x5698290                                ; -> sub_5698290
0xbcd7bf4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7c62  call 0x56A8550                                ; -> sub_56a8550
0xbcd7cb2  call 0xE935700                                ; -> sub_e935700
0xbcd7d2b  call 0x9D6D0                                  ; -> sub_9d6d0
0xbcd7d82  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7d98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7ddf  call 0xE86B370                                ; -> sub_e86b370
0xbcd7e0e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7e24  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7f3f  call 0x19932C0                                ; -> sub_19932c0
0xbcd810c  call 0x19932C0                                ; -> sub_19932c0
0xbcd841d  call 0xBC9C990                                ; -> sub_bc9c990
0xbcd845e  call 0xE935700                                ; -> sub_e935700
0xbcd84a3  call 0xE935700                                ; -> sub_e935700
0xbcd854c  call 0x56A8550                                ; -> sub_56a8550
0xbcd8592  call 0xE935700                                ; -> sub_e935700
0xbcd85eb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd86b5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd86cb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd88c5  call 0x56B8630                                ; -> sub_56b8630
0xbcd89ab  call 0xE86B370                                ; -> sub_e86b370
0xbcd89e0  call 0x56C9080                                ; -> sub_56c9080
0xbcd8a0a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8a20  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8a78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8a8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8ae9  call 0x568AD40                                ; -> sub_568ad40
0xbcd8b3a  call 0x56C9FC0                                ; -> sub_56c9fc0
0xbcd8b6a  call 0x76A8A0                                 ; -> sub_76a8a0
0xbcd8cca  call 0x56C9FC0                                ; -> sub_56c9fc0
0xbcd8d0a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8d37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8df8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8e72  call 0x56CA5E0                                ; -> sub_56ca5e0
0xbcd8ec8  call 0x568C420                                ; -> sub_568c420
0xbcd8edc  call 0x5693A80                                ; -> sub_5693a80
0xbcd8ef0  call 0x5693A80                                ; -> sub_5693a80
0xbcd8f47  call 0x9D6D0                                  ; -> sub_9d6d0
0xbcd8f5e  call 0x2679A0                                 ; -> sub_2679a0
0xbcd8f87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8fa1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8fc3  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbcd8ff1  call 0x56C9570                                ; -> sub_56c9570
0xbcd9036  call 0xE935700                                ; -> sub_e935700
0xbcd907b  call 0xE935700                                ; -> sub_e935700
0xbcd90c0  call 0xE935700                                ; -> sub_e935700
0xbcd90e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd90fd  call 0x56C9740                                ; -> sub_56c9740
0xbcd9142  call 0xE935700                                ; -> sub_e935700
0xbcd91a4  call 0xE935700                                ; -> sub_e935700
0xbcd91ad  call 0x56C9740                                ; -> sub_56c9740
0xbcd91cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd91e3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9230  call 0xE935700                                ; -> sub_e935700
0xbcd9275  call 0xE935700                                ; -> sub_e935700
0xbcd93db  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd94e1  call 0x76A8A0                                 ; -> sub_76a8a0
0xbcd9667  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd970a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9730  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif

// Calls out of lifted code:
//   sub_567c8b0 (0x567c8b0, lift set) - call 0x567C8B0                                ; -> sub_567c8b0
//   sub_567c8b0 (0x567c8b0, lift set) - call 0x567C8B0                                ; -> sub_567c8b0
//   sub_eec5870 (0xeec5870, boundary) - call 0xEEC5870                                ; -> sub_eec5870
//   sub_9bd2e0 (0x9bd2e0, boundary) - call 0x9BD2E0                                 ; -> sub_9bd2e0
//   sub_5698290 (0x5698290, lift set) - call 0x5698290                                ; -> sub_5698290
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_56a8550 (0x56a8550, lift set) - call 0x56A8550                                ; -> sub_56a8550
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_9d6d0 (0x9d6d0, boundary) - call 0x9D6D0                                  ; -> sub_9d6d0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e86b370 (0xe86b370, lift set) - call 0xE86B370                                ; -> sub_e86b370
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_19932c0 (0x19932c0, lift set) - call 0x19932C0                                ; -> sub_19932c0
//   sub_19932c0 (0x19932c0, lift set) - call 0x19932C0                                ; -> sub_19932c0
//   sub_bc9c990 (0xbc9c990, lift set) - call 0xBC9C990                                ; -> sub_bc9c990
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_56a8550 (0x56a8550, lift set) - call 0x56A8550                                ; -> sub_56a8550
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_56b8630 (0x56b8630, lift set) - call 0x56B8630                                ; -> sub_56b8630
//   sub_e86b370 (0xe86b370, lift set) - call 0xE86B370                                ; -> sub_e86b370
//   sub_56c9080 (0x56c9080, lift set) - call 0x56C9080                                ; -> sub_56c9080
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_568ad40 (0x568ad40, lift set) - call 0x568AD40                                ; -> sub_568ad40
//   sub_56c9fc0 (0x56c9fc0, lift set) - call 0x56C9FC0                                ; -> sub_56c9fc0
//   sub_76a8a0 (0x76a8a0, boundary) - call 0x76A8A0                                 ; -> sub_76a8a0
//   sub_56c9fc0 (0x56c9fc0, lift set) - call 0x56C9FC0                                ; -> sub_56c9fc0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_56ca5e0 (0x56ca5e0, lift set) - call 0x56CA5E0                                ; -> sub_56ca5e0
//   sub_568c420 (0x568c420, lift set) - call 0x568C420                                ; -> sub_568c420
//   sub_5693a80 (0x5693a80, lift set) - call 0x5693A80                                ; -> sub_5693a80
//   sub_5693a80 (0x5693a80, lift set) - call 0x5693A80                                ; -> sub_5693a80
//   sub_9d6d0 (0x9d6d0, boundary) - call 0x9D6D0                                  ; -> sub_9d6d0
//   sub_2679a0 (0x2679a0, boundary) - call 0x2679A0                                 ; -> sub_2679a0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec6de0 (0xeec6de0, lift set) - call 0xEEC6DE0                                ; -> sub_eec6de0
//   sub_56c9570 (0x56c9570, lift set) - call 0x56C9570                                ; -> sub_56c9570
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_56c9740 (0x56c9740, lift set) - call 0x56C9740                                ; -> sub_56c9740
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_56c9740 (0x56c9740, lift set) - call 0x56C9740                                ; -> sub_56c9740
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_76a8a0 (0x76a8a0, boundary) - call 0x76A8A0                                 ; -> sub_76a8a0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_bcd77b0, "sub_bcd77b0", 0xbcd77b0, sub_bcd77b0, nullptr);

} // namespace native::root