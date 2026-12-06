// LIFT 0x66d0a00 size 0x738b 1.26.62.01 bodyActor pass
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66d0a00.h"

#include <cstdint>
#include <cstring>

namespace native::framebuilder {

namespace {

// Forward declaration for callee in lift set: sub_4df8370
extern "C" void sub_4df8370(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_5679db0
extern "C" void sub_5679db0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_66d8f60
extern "C" void sub_66d8f60(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_67da040
extern "C" void sub_67da040(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bb68930
extern "C" void sub_bb68930(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_bcaba00
extern "C" void sub_bcaba00(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e86b370
extern "C" void sub_e86b370(/* LIFT-BODY: exact ABI from dossier */);

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0x66d0b91: call 0x4E019A0                                ; -> sub_4e019a0 -> sub_4e019a0
//   0x66d0c6d: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0x66d0c87: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0x66d0dd6: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0x66d0dec: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0x66d0e57: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0x66d0e6d: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)

} // namespace

// LIFT-BODY: replace with exact x64 Microsoft ABI signature matching the original
extern "C" void sub_66d0a00(/* LIFT-BODY: exact args */);

void sub_66d0a00(/* LIFT-BODY: exact args */) {
    // 0x66d0a00..0x66d0a58
    LIFT-BODY;  // implement basic block 0x66d0a00..0x66d0a58

    // 0x66d0a5a..0x66d0a5c
    LIFT-BODY;  // implement basic block 0x66d0a5a..0x66d0a5c

    // 0x66d0a5e..0x66d0a5e
    LIFT-BODY;  // implement basic block 0x66d0a5e..0x66d0a5e

    // 0x66d0a65..0x66d0a7c
    LIFT-BODY;  // implement basic block 0x66d0a65..0x66d0a7c

    // 0x66d0a7e..0x66d0a84
    LIFT-BODY;  // implement basic block 0x66d0a7e..0x66d0a84

    // 0x66d0a86..0x66d0a8f
    LIFT-BODY;  // implement basic block 0x66d0a86..0x66d0a8f

    // 0x66d0a91..0x66d0ab7
    0x66d0a9f  call 0xBB68930                                ; -> sub_bb68930
    LIFT-BODY;  // implement basic block 0x66d0a91..0x66d0ab7

    // 0x66d0abe..0x66d0af3
    LIFT-BODY;  // implement basic block 0x66d0abe..0x66d0af3

    // 0x66d0af6..0x66d0b0f
    LIFT-BODY;  // implement basic block 0x66d0af6..0x66d0b0f

    // 0x66d0b12..0x66d0c21
    0x66d0b3e  call 0x4DF8370                                ; -> sub_4df8370
    0x66d0b91  call 0x4E019A0                                ; -> sub_4e019a0
    0x66d0bb7  call 0x66D8F60                                ; -> sub_66d8f60
    0x66d0be9  call 0x67DA040                                ; -> sub_67da040
    LIFT-BODY;  // implement basic block 0x66d0b12..0x66d0c21

    // 0x66d0c27..0x66d0c8d
    0x66d0c6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0x66d0c87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0x66d0c27..0x66d0c8d

    // 0x66d0c92..0x66d0cac
    LIFT-BODY;  // implement basic block 0x66d0c92..0x66d0cac

    // 0x66d0cae..0x66d0ce1
    LIFT-BODY;  // implement basic block 0x66d0cae..0x66d0ce1

    // 0x66d0ce6..0x66d0cfb
    LIFT-BODY;  // implement basic block 0x66d0ce6..0x66d0cfb

    // 0x66d0cfd..0x66d0d21
    LIFT-BODY;  // implement basic block 0x66d0cfd..0x66d0d21

    // 0x66d0d23..0x66d0d23
    LIFT-BODY;  // implement basic block 0x66d0d23..0x66d0d23

    // 0x66d0d26..0x66d0d35
    LIFT-BODY;  // implement basic block 0x66d0d26..0x66d0d35

    // 0x66d0d37..0x66d0d44
    LIFT-BODY;  // implement basic block 0x66d0d37..0x66d0d44

    // 0x66d0d47..0x66d0d78
    LIFT-BODY;  // implement basic block 0x66d0d47..0x66d0d78

    // 0x66d0d7d..0x66d0d84
    LIFT-BODY;  // implement basic block 0x66d0d7d..0x66d0d84

    // 0x66d0d87..0x66d0df2
    0x66d0dd6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0x66d0dec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0x66d0d87..0x66d0df2

    // 0x66d0df4..0x66d0dfe
    LIFT-BODY;  // implement basic block 0x66d0df4..0x66d0dfe

    // 0x66d0e09..0x66d0e6d
    0x66d0e2f  call 0xE86B370                                ; -> sub_e86b370
    0x66d0e57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0x66d0e6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0x66d0e09..0x66d0e6d

    // 0x66d0e73..0x66d0ec2
    LIFT-BODY;  // implement basic block 0x66d0e73..0x66d0ec2

    // 0x66d0ed0..0x66d0ee3
    LIFT-BODY;  // implement basic block 0x66d0ed0..0x66d0ee3

    // 0x66d0ee5..0x66d0ee5
    LIFT-BODY;  // implement basic block 0x66d0ee5..0x66d0ee5

    // 0x66d0ee8..0x66d0f32
    0x66d0f1c  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d0ee8..0x66d0f32

    // 0x66d0f35..0x66d0f6c
    LIFT-BODY;  // implement basic block 0x66d0f35..0x66d0f6c

    // 0x66d0f70..0x66d0f83
    LIFT-BODY;  // implement basic block 0x66d0f70..0x66d0f83

    // 0x66d0f85..0x66d0f85
    LIFT-BODY;  // implement basic block 0x66d0f85..0x66d0f85

    // 0x66d0f88..0x66d0fd2
    0x66d0fbc  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d0f88..0x66d0fd2

    // 0x66d0fd5..0x66d100b
    LIFT-BODY;  // implement basic block 0x66d0fd5..0x66d100b

    // 0x66d1010..0x66d1023
    LIFT-BODY;  // implement basic block 0x66d1010..0x66d1023

    // 0x66d1025..0x66d1025
    LIFT-BODY;  // implement basic block 0x66d1025..0x66d1025

    // 0x66d1028..0x66d1072
    0x66d105c  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1028..0x66d1072

    // 0x66d1075..0x66d10ab
    LIFT-BODY;  // implement basic block 0x66d1075..0x66d10ab

    // 0x66d10b0..0x66d10c8
    LIFT-BODY;  // implement basic block 0x66d10b0..0x66d10c8

    // 0x66d10ca..0x66d10ca
    LIFT-BODY;  // implement basic block 0x66d10ca..0x66d10ca

    // 0x66d10cd..0x66d1117
    0x66d1101  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d10cd..0x66d1117

    // 0x66d111a..0x66d111a
    LIFT-BODY;  // implement basic block 0x66d111a..0x66d111a

    // 0x66d111d..0x66d115b
    LIFT-BODY;  // implement basic block 0x66d111d..0x66d115b

    // 0x66d1160..0x66d1173
    LIFT-BODY;  // implement basic block 0x66d1160..0x66d1173

    // 0x66d1175..0x66d1175
    LIFT-BODY;  // implement basic block 0x66d1175..0x66d1175

    // 0x66d1178..0x66d11b8
    0x66d11ab  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1178..0x66d11b8

    // 0x66d11bf..0x66d11bf
    LIFT-BODY;  // implement basic block 0x66d11bf..0x66d11bf

    // 0x66d11c6..0x66d11cf
    LIFT-BODY;  // implement basic block 0x66d11c6..0x66d11cf

    // 0x66d11d7..0x66d1222
    LIFT-BODY;  // implement basic block 0x66d11d7..0x66d1222

    // 0x66d1230..0x66d1243
    LIFT-BODY;  // implement basic block 0x66d1230..0x66d1243

    // 0x66d1245..0x66d127a
    0x66d1275  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1245..0x66d127a

    // 0x66d127b..0x66d12dc
    LIFT-BODY;  // implement basic block 0x66d127b..0x66d12dc

    // 0x66d12e0..0x66d12f3
    LIFT-BODY;  // implement basic block 0x66d12e0..0x66d12f3

    // 0x66d12f5..0x66d132a
    0x66d1325  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d12f5..0x66d132a

    // 0x66d132b..0x66d132b
    LIFT-BODY;  // implement basic block 0x66d132b..0x66d132b

    // 0x66d1332..0x66d138f
    LIFT-BODY;  // implement basic block 0x66d1332..0x66d138f

    // 0x66d1390..0x66d13a3
    LIFT-BODY;  // implement basic block 0x66d1390..0x66d13a3

    // 0x66d13a5..0x66d13da
    0x66d13d5  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d13a5..0x66d13da

    // 0x66d13db..0x66d13db
    LIFT-BODY;  // implement basic block 0x66d13db..0x66d13db

    // 0x66d13e2..0x66d143b
    LIFT-BODY;  // implement basic block 0x66d13e2..0x66d143b

    // 0x66d1440..0x66d1453
    LIFT-BODY;  // implement basic block 0x66d1440..0x66d1453

    // 0x66d1455..0x66d148a
    0x66d1485  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1455..0x66d148a

    // 0x66d148b..0x66d14aa
    LIFT-BODY;  // implement basic block 0x66d148b..0x66d14aa

    // 0x66d14b0..0x66d14cf
    LIFT-BODY;  // implement basic block 0x66d14b0..0x66d14cf

    // 0x66d14d5..0x66d1521
    LIFT-BODY;  // implement basic block 0x66d14d5..0x66d1521

    // 0x66d1530..0x66d1547
    LIFT-BODY;  // implement basic block 0x66d1530..0x66d1547

    // 0x66d1549..0x66d1549
    LIFT-BODY;  // implement basic block 0x66d1549..0x66d1549

    // 0x66d154c..0x66d1596
    0x66d1580  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d154c..0x66d1596

    // 0x66d1599..0x66d15d2
    LIFT-BODY;  // implement basic block 0x66d1599..0x66d15d2

    // 0x66d15e0..0x66d15f3
    LIFT-BODY;  // implement basic block 0x66d15e0..0x66d15f3

    // 0x66d15f5..0x66d162d
    0x66d1628  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d15f5..0x66d162d

    // 0x66d162e..0x66d162e
    LIFT-BODY;  // implement basic block 0x66d162e..0x66d162e

    // 0x66d1635..0x66d1660
    LIFT-BODY;  // implement basic block 0x66d1635..0x66d1660

    // 0x66d1666..0x66d16b4
    LIFT-BODY;  // implement basic block 0x66d1666..0x66d16b4

    // 0x66d16c0..0x66d16d3
    LIFT-BODY;  // implement basic block 0x66d16c0..0x66d16d3

    // 0x66d16d5..0x66d170a
    0x66d1705  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d16d5..0x66d170a

    // 0x66d170b..0x66d170b
    LIFT-BODY;  // implement basic block 0x66d170b..0x66d170b

    // 0x66d1712..0x66d1744
    LIFT-BODY;  // implement basic block 0x66d1712..0x66d1744

    // 0x66d174a..0x66d179b
    LIFT-BODY;  // implement basic block 0x66d174a..0x66d179b

    // 0x66d17a0..0x66d17b3
    LIFT-BODY;  // implement basic block 0x66d17a0..0x66d17b3

    // 0x66d17b5..0x66d17ea
    0x66d17e5  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d17b5..0x66d17ea

    // 0x66d17eb..0x66d17f2
    LIFT-BODY;  // implement basic block 0x66d17eb..0x66d17f2

    // 0x66d17f9..0x66d182d
    LIFT-BODY;  // implement basic block 0x66d17f9..0x66d182d

    // 0x66d1833..0x66d187d
    LIFT-BODY;  // implement basic block 0x66d1833..0x66d187d

    // 0x66d1880..0x66d1897
    LIFT-BODY;  // implement basic block 0x66d1880..0x66d1897

    // 0x66d189c..0x66d18c9
    LIFT-BODY;  // implement basic block 0x66d189c..0x66d18c9

    // 0x66d18cf..0x66d191c
    LIFT-BODY;  // implement basic block 0x66d18cf..0x66d191c

    // 0x66d1920..0x66d1937
    LIFT-BODY;  // implement basic block 0x66d1920..0x66d1937

    // 0x66d193c..0x66d1971
    0x66d196c  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d193c..0x66d1971

    // 0x66d1972..0x66d1991
    LIFT-BODY;  // implement basic block 0x66d1972..0x66d1991

    // 0x66d1997..0x66d19eb
    LIFT-BODY;  // implement basic block 0x66d1997..0x66d19eb

    // 0x66d19f0..0x66d1a03
    LIFT-BODY;  // implement basic block 0x66d19f0..0x66d1a03

    // 0x66d1a05..0x66d1a3a
    0x66d1a35  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1a05..0x66d1a3a

    // 0x66d1a3b..0x66d1a5a
    LIFT-BODY;  // implement basic block 0x66d1a3b..0x66d1a5a

    // 0x66d1a60..0x66d1aa9
    LIFT-BODY;  // implement basic block 0x66d1a60..0x66d1aa9

    // 0x66d1ab0..0x66d1ac3
    LIFT-BODY;  // implement basic block 0x66d1ab0..0x66d1ac3

    // 0x66d1ac8..0x66d1b02
    0x66d1afc  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1ac8..0x66d1b02

    // 0x66d1b07..0x66d1b3c
    0x66d1b37  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1b07..0x66d1b3c

    // 0x66d1b3d..0x66d1b5c
    LIFT-BODY;  // implement basic block 0x66d1b3d..0x66d1b5c

    // 0x66d1b62..0x66d1bb9
    LIFT-BODY;  // implement basic block 0x66d1b62..0x66d1bb9

    // 0x66d1bc0..0x66d1bd3
    LIFT-BODY;  // implement basic block 0x66d1bc0..0x66d1bd3

    // 0x66d1bd5..0x66d1c0a
    0x66d1c05  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1bd5..0x66d1c0a

    // 0x66d1c0b..0x66d1c2a
    LIFT-BODY;  // implement basic block 0x66d1c0b..0x66d1c2a

    // 0x66d1c30..0x66d1c8c
    LIFT-BODY;  // implement basic block 0x66d1c30..0x66d1c8c

    // 0x66d1c90..0x66d1ca3
    LIFT-BODY;  // implement basic block 0x66d1c90..0x66d1ca3

    // 0x66d1ca5..0x66d1cda
    0x66d1cd5  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1ca5..0x66d1cda

    // 0x66d1cdb..0x66d1cdb
    LIFT-BODY;  // implement basic block 0x66d1cdb..0x66d1cdb

    // 0x66d1ce2..0x66d1d01
    LIFT-BODY;  // implement basic block 0x66d1ce2..0x66d1d01

    // 0x66d1d07..0x66d1d5d
    LIFT-BODY;  // implement basic block 0x66d1d07..0x66d1d5d

    // 0x66d1d60..0x66d1d73
    LIFT-BODY;  // implement basic block 0x66d1d60..0x66d1d73

    // 0x66d1d78..0x66d1dc9
    LIFT-BODY;  // implement basic block 0x66d1d78..0x66d1dc9

    // 0x66d1dd0..0x66d1de3
    LIFT-BODY;  // implement basic block 0x66d1dd0..0x66d1de3

    // 0x66d1de5..0x66d1e1b
    0x66d1e15  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1de5..0x66d1e1b

    // 0x66d1e1d..0x66d1e52
    0x66d1e4d  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1e1d..0x66d1e52

    // 0x66d1e53..0x66d1e72
    LIFT-BODY;  // implement basic block 0x66d1e53..0x66d1e72

    // 0x66d1e78..0x66d1e97
    LIFT-BODY;  // implement basic block 0x66d1e78..0x66d1e97

    // 0x66d1e9d..0x66d1ebc
    LIFT-BODY;  // implement basic block 0x66d1e9d..0x66d1ebc

    // 0x66d1ec2..0x66d1ee1
    LIFT-BODY;  // implement basic block 0x66d1ec2..0x66d1ee1

    // 0x66d1ee7..0x66d1f4a
    LIFT-BODY;  // implement basic block 0x66d1ee7..0x66d1f4a

    // 0x66d1f50..0x66d1f67
    LIFT-BODY;  // implement basic block 0x66d1f50..0x66d1f67

    // 0x66d1f6c..0x66d1fc6
    LIFT-BODY;  // implement basic block 0x66d1f6c..0x66d1fc6

    // 0x66d1fd0..0x66d1fe7
    LIFT-BODY;  // implement basic block 0x66d1fd0..0x66d1fe7

    // 0x66d1fec..0x66d1fec
    LIFT-BODY;  // implement basic block 0x66d1fec..0x66d1fec

    // 0x66d1fef..0x66d203e
    0x66d2023  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d1fef..0x66d203e

    // 0x66d2041..0x66d2084
    LIFT-BODY;  // implement basic block 0x66d2041..0x66d2084

    // 0x66d2090..0x66d20a7
    LIFT-BODY;  // implement basic block 0x66d2090..0x66d20a7

    // 0x66d20ac..0x66d20ac
    LIFT-BODY;  // implement basic block 0x66d20ac..0x66d20ac

    // 0x66d20af..0x66d20f9
    0x66d20e3  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d20af..0x66d20f9

    // 0x66d20fc..0x66d2145
    LIFT-BODY;  // implement basic block 0x66d20fc..0x66d2145

    // 0x66d2150..0x66d2167
    LIFT-BODY;  // implement basic block 0x66d2150..0x66d2167

    // 0x66d216c..0x66d216c
    LIFT-BODY;  // implement basic block 0x66d216c..0x66d216c

    // 0x66d216f..0x66d21be
    0x66d21a3  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d216f..0x66d21be

    // 0x66d21c1..0x66d2204
    LIFT-BODY;  // implement basic block 0x66d21c1..0x66d2204

    // 0x66d2210..0x66d222c
    LIFT-BODY;  // implement basic block 0x66d2210..0x66d222c

    // 0x66d2231..0x66d2231
    LIFT-BODY;  // implement basic block 0x66d2231..0x66d2231

    // 0x66d2234..0x66d227e
    0x66d2268  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d2234..0x66d227e

    // 0x66d2281..0x66d22ca
    LIFT-BODY;  // implement basic block 0x66d2281..0x66d22ca

    // 0x66d22d0..0x66d22eb
    LIFT-BODY;  // implement basic block 0x66d22d0..0x66d22eb

    // 0x66d22f0..0x66d22f0
    LIFT-BODY;  // implement basic block 0x66d22f0..0x66d22f0

    // 0x66d22f3..0x66d2342
    0x66d2327  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d22f3..0x66d2342

    // 0x66d2345..0x66d2387
    LIFT-BODY;  // implement basic block 0x66d2345..0x66d2387

    // 0x66d2390..0x66d23a3
    LIFT-BODY;  // implement basic block 0x66d2390..0x66d23a3

    // 0x66d23a8..0x66d23e2
    0x66d23dc  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d23a8..0x66d23e2

    // 0x66d23e7..0x66d23e7
    LIFT-BODY;  // implement basic block 0x66d23e7..0x66d23e7

    // 0x66d23ea..0x66d2434
    0x66d241e  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d23ea..0x66d2434

    // 0x66d2437..0x66d247f
    LIFT-BODY;  // implement basic block 0x66d2437..0x66d247f

    // 0x66d2480..0x66d2493
    LIFT-BODY;  // implement basic block 0x66d2480..0x66d2493

    // 0x66d2495..0x66d24cd
    0x66d24c8  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d2495..0x66d24cd

    // 0x66d24ce..0x66d251e
    LIFT-BODY;  // implement basic block 0x66d24ce..0x66d251e

    // 0x66d2520..0x66d2520
    LIFT-BODY;  // implement basic block 0x66d2520..0x66d2520

    // 0x66d2523..0x66d2551
    LIFT-BODY;  // implement basic block 0x66d2523..0x66d2551

    // 0x66d2560..0x66d2573
    LIFT-BODY;  // implement basic block 0x66d2560..0x66d2573

    // 0x66d2575..0x66d25e9
    0x66d25e3  call 0xBCABA00                                ; -> sub_bcaba00
    LIFT-BODY;  // implement basic block 0x66d2575..0x66d25e9

    // 0x66d25ec..0x66d2625
    LIFT-BODY;  // implement basic block 0x66d25ec..0x66d2625

    // 0x66d262b..0x66d2675
    LIFT-BODY;  // implement basic block 0x66d262b..0x66d2675

    // 0x66d267b..0x66d26ac
    LIFT-BODY;  // implement basic block 0x66d267b..0x66d26ac

    // 0x66d26b0..0x66d26c3
    LIFT-BODY;  // implement basic block 0x66d26b0..0x66d26c3

    // 0x66d26c5..0x66d2739
    0x66d2733  call 0xBCABA00                                ; -> sub_bcaba00
    LIFT-BODY;  // implement basic block 0x66d26c5..0x66d2739

    // 0x66d273c..0x66d2759
    LIFT-BODY;  // implement basic block 0x66d273c..0x66d2759

    // 0x66d275f..0x66d2775
    LIFT-BODY;  // implement basic block 0x66d275f..0x66d2775

    // 0x66d277b..0x66d27db
    LIFT-BODY;  // implement basic block 0x66d277b..0x66d27db

    // 0x66d27e1..0x66d2818
    LIFT-BODY;  // implement basic block 0x66d27e1..0x66d2818

    // 0x66d2820..0x66d2833
    LIFT-BODY;  // implement basic block 0x66d2820..0x66d2833

    // 0x66d2835..0x66d28a1
    0x66d289c  call 0xBCABA00                                ; -> sub_bcaba00
    LIFT-BODY;  // implement basic block 0x66d2835..0x66d28a1

    // 0x66d28a2..0x66d28b8
    LIFT-BODY;  // implement basic block 0x66d28a2..0x66d28b8

    // 0x66d28be..0x66d28c4
    LIFT-BODY;  // implement basic block 0x66d28be..0x66d28c4

    // 0x66d28ca..0x66d291f
    LIFT-BODY;  // implement basic block 0x66d28ca..0x66d291f

    // 0x66d2920..0x66d2933
    LIFT-BODY;  // implement basic block 0x66d2920..0x66d2933

    // 0x66d2935..0x66d296a
    0x66d2965  call 0x5679DB0                                ; -> sub_5679db0
    LIFT-BODY;  // implement basic block 0x66d2935..0x66d296a

    // 0x66d296b..0x66d299d
    LIFT-BODY;  // implement basic block 0x66d296b..0x66d299d

    // 0x66d29a3..0x66d29e1
    LIFT-BODY;  // implement basic block 0x66d29a3..0x66d29e1

    // 0x66d29f0..0x66d29fd
    LIFT-BODY;  // implement basic block 0x66d29f0..0x66d29fd

}

// Layout assertions (LIFT-BODY: replace with real offsetof/sizeof asserts)
static_assert(true, "sub_66d0a00: replace with real layout asserts for every struct read/written");

// Verbatim log of every call instruction in [0x66d0a00, 0x66d7d8b) (rdis dis output, two spaces after address):
#if 0
0x66d0a9f  call 0xBB68930                                ; -> sub_bb68930
0x66d0b3e  call 0x4DF8370                                ; -> sub_4df8370
0x66d0b91  call 0x4E019A0                                ; -> sub_4e019a0
0x66d0bb7  call 0x66D8F60                                ; -> sub_66d8f60
0x66d0be9  call 0x67DA040                                ; -> sub_67da040
0x66d0c6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66d0c87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66d0dd6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66d0dec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66d0e2f  call 0xE86B370                                ; -> sub_e86b370
0x66d0e57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66d0e6d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66d0f1c  call 0x5679DB0                                ; -> sub_5679db0
0x66d0fbc  call 0x5679DB0                                ; -> sub_5679db0
0x66d105c  call 0x5679DB0                                ; -> sub_5679db0
0x66d1101  call 0x5679DB0                                ; -> sub_5679db0
0x66d11ab  call 0x5679DB0                                ; -> sub_5679db0
0x66d1275  call 0x5679DB0                                ; -> sub_5679db0
0x66d1325  call 0x5679DB0                                ; -> sub_5679db0
0x66d13d5  call 0x5679DB0                                ; -> sub_5679db0
0x66d1485  call 0x5679DB0                                ; -> sub_5679db0
0x66d1580  call 0x5679DB0                                ; -> sub_5679db0
0x66d1628  call 0x5679DB0                                ; -> sub_5679db0
0x66d1705  call 0x5679DB0                                ; -> sub_5679db0
0x66d17e5  call 0x5679DB0                                ; -> sub_5679db0
0x66d196c  call 0x5679DB0                                ; -> sub_5679db0
0x66d1a35  call 0x5679DB0                                ; -> sub_5679db0
0x66d1afc  call 0x5679DB0                                ; -> sub_5679db0
0x66d1b37  call 0x5679DB0                                ; -> sub_5679db0
0x66d1c05  call 0x5679DB0                                ; -> sub_5679db0
0x66d1cd5  call 0x5679DB0                                ; -> sub_5679db0
0x66d1e15  call 0x5679DB0                                ; -> sub_5679db0
0x66d1e4d  call 0x5679DB0                                ; -> sub_5679db0
0x66d2023  call 0x5679DB0                                ; -> sub_5679db0
0x66d20e3  call 0x5679DB0                                ; -> sub_5679db0
0x66d21a3  call 0x5679DB0                                ; -> sub_5679db0
0x66d2268  call 0x5679DB0                                ; -> sub_5679db0
0x66d2327  call 0x5679DB0                                ; -> sub_5679db0
0x66d23dc  call 0x5679DB0                                ; -> sub_5679db0
0x66d241e  call 0x5679DB0                                ; -> sub_5679db0
0x66d24c8  call 0x5679DB0                                ; -> sub_5679db0
0x66d25e3  call 0xBCABA00                                ; -> sub_bcaba00
0x66d2733  call 0xBCABA00                                ; -> sub_bcaba00
0x66d289c  call 0xBCABA00                                ; -> sub_bcaba00
0x66d2965  call 0x5679DB0                                ; -> sub_5679db0
#endif

// Calls out of lifted code:
//   sub_bb68930 (0xbb68930, lift set) - call 0xBB68930                                ; -> sub_bb68930
//   sub_4df8370 (0x4df8370, lift set) - call 0x4DF8370                                ; -> sub_4df8370
//   sub_4e019a0 (0x4e019a0, boundary) - call 0x4E019A0                                ; -> sub_4e019a0
//   sub_66d8f60 (0x66d8f60, lift set) - call 0x66D8F60                                ; -> sub_66d8f60
//   sub_67da040 (0x67da040, lift set) - call 0x67DA040                                ; -> sub_67da040
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e86b370 (0xe86b370, lift set) - call 0xE86B370                                ; -> sub_e86b370
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   sub_bcaba00 (0xbcaba00, lift set) - call 0xBCABA00                                ; -> sub_bcaba00
//   sub_bcaba00 (0xbcaba00, lift set) - call 0xBCABA00                                ; -> sub_bcaba00
//   sub_bcaba00 (0xbcaba00, lift set) - call 0xBCABA00                                ; -> sub_bcaba00
//   sub_5679db0 (0x5679db0, lift set) - call 0x5679DB0                                ; -> sub_5679db0
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_66d0a00, "sub_66d0a00", 0x66d0a00, sub_66d0a00, nullptr);

} // namespace native::framebuilder