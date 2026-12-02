// LIFT 0xc287b30 size 0x991 1.26.62.01 loader owner teardown
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c287b30.h"

#include <cstdint>
#include <cstring>

namespace native::dragon {

namespace {

// Forward declaration for callee in lift set: sub_6ae330
extern "C" void sub_6ae330(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_9bd3c0
extern "C" void sub_9bd3c0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_67570b0
extern "C" void sub_67570b0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_6757320
extern "C" void sub_6757320(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_6757450
extern "C" void sub_6757450(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_67576c0
extern "C" void sub_67576c0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_67bfc10
extern "C" void sub_67bfc10(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_67bfe80
extern "C" void sub_67bfe80(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c273060
extern "C" void sub_c273060(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c2878c0
extern "C" void sub_c2878c0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c2879f0
extern "C" void sub_c2879f0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c28b100
extern "C" void sub_c28b100(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c28b720
extern "C" void sub_c28b720(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c28b930
extern "C" void sub_c28b930(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c28bcf0
extern "C" void sub_c28bcf0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c2914b0
extern "C" void sub_c2914b0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c2a4150
extern "C" void sub_c2a4150(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_c2ad210
extern "C" void sub_c2ad210(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_e935700
extern "C" void sub_e935700(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec59f0
extern "C" void sub_eec59f0(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec5a00
extern "C" void sub_eec5a00(/* LIFT-BODY: exact ABI from dossier */);

// Forward declaration for callee in lift set: sub_eec5a10
extern "C" void sub_eec5a10(/* LIFT-BODY: exact ABI from dossier */);

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0xc287c70: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc287d2e: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc287dde: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc287dfb: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc287ece: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc287fce: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc28802f: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2880fb: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc288111: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc28816d: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc288183: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2881a4: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2881ba: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2881f7: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc288230: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2882c3: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2882d9: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc288358: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc28836e: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc28838f: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2883a5: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xc2884ba: call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect)

} // namespace

// LIFT-BODY: replace with exact x64 Microsoft ABI signature matching the original
extern "C" void sub_c287b30(/* LIFT-BODY: exact args */);

void sub_c287b30(/* LIFT-BODY: exact args */) {
    // 0xc287b30..0xc287b91
    LIFT-BODY;  // implement basic block 0xc287b30..0xc287b91

    // 0xc287b94..0xc287b94
    0xc287b94  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xc287b94..0xc287b94

    // 0xc287b99..0xc287c12
    0xc287bc0  call 0xC28BCF0                                ; -> sub_c28bcf0
    0xc287bc9  call 0xC28BCF0                                ; -> sub_c28bcf0
    0xc287bd9  call 0xEEC59F0                                ; -> sub_eec59f0
    LIFT-BODY;  // implement basic block 0xc287b99..0xc287c12

    // 0xc287c20..0xc287c33
    0xc287c28  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xc287c20..0xc287c33

    // 0xc287c35..0xc287c4b
    LIFT-BODY;  // implement basic block 0xc287c35..0xc287c4b

    // 0xc287c50..0xc287c50
    LIFT-BODY;  // implement basic block 0xc287c50..0xc287c50

    // 0xc287c54..0xc287c78
    0xc287c70  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc287c54..0xc287c78

    // 0xc287c80..0xc287c87
    LIFT-BODY;  // implement basic block 0xc287c80..0xc287c87

    // 0xc287c8f..0xc287ca9
    LIFT-BODY;  // implement basic block 0xc287c8f..0xc287ca9

    // 0xc287cae..0xc287cce
    0xc287cb1  call 0xEEC5A10                                ; -> sub_eec5a10
    0xc287cbd  call 0x9BD3C0                                 ; -> sub_9bd3c0
    LIFT-BODY;  // implement basic block 0xc287cae..0xc287cce

    // 0xc287cd0..0xc287ceb
    LIFT-BODY;  // implement basic block 0xc287cd0..0xc287ceb

    // 0xc287ced..0xc287d07
    LIFT-BODY;  // implement basic block 0xc287ced..0xc287d07

    // 0xc287d0e..0xc287d34
    0xc287d2e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc287d0e..0xc287d34

    // 0xc287d3f..0xc287d82
    0xc287d49  call 0xEEC59F0                                ; -> sub_eec59f0
    LIFT-BODY;  // implement basic block 0xc287d3f..0xc287d82

    // 0xc287d90..0xc287da3
    0xc287d98  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xc287d90..0xc287da3

    // 0xc287da9..0xc287dbf
    LIFT-BODY;  // implement basic block 0xc287da9..0xc287dbf

    // 0xc287dc0..0xc287dc0
    LIFT-BODY;  // implement basic block 0xc287dc0..0xc287dc0

    // 0xc287dc4..0xc287dde
    0xc287dde  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc287dc4..0xc287dde

    // 0xc287de4..0xc287e03
    0xc287dfb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc287de4..0xc287e03

    // 0xc287e10..0xc287e17
    LIFT-BODY;  // implement basic block 0xc287e10..0xc287e17

    // 0xc287e1f..0xc287e3d
    LIFT-BODY;  // implement basic block 0xc287e1f..0xc287e3d

    // 0xc287e42..0xc287e62
    0xc287e45  call 0xEEC5A10                                ; -> sub_eec5a10
    0xc287e51  call 0x9BD3C0                                 ; -> sub_9bd3c0
    LIFT-BODY;  // implement basic block 0xc287e42..0xc287e62

    // 0xc287e70..0xc287e8b
    LIFT-BODY;  // implement basic block 0xc287e70..0xc287e8b

    // 0xc287e8d..0xc287ea7
    LIFT-BODY;  // implement basic block 0xc287e8d..0xc287ea7

    // 0xc287eae..0xc287ed4
    0xc287ece  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc287eae..0xc287ed4

    // 0xc287edf..0xc287f16
    0xc287ee9  call 0xEEC59F0                                ; -> sub_eec59f0
    LIFT-BODY;  // implement basic block 0xc287edf..0xc287f16

    // 0xc287f20..0xc287f2a
    0xc287f25  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xc287f20..0xc287f2a

    // 0xc287f2d..0xc287f4c
    LIFT-BODY;  // implement basic block 0xc287f2d..0xc287f4c

    // 0xc287f4e..0xc287f6e
    0xc287f51  call 0xEEC5A10                                ; -> sub_eec5a10
    0xc287f5d  call 0x9BD3C0                                 ; -> sub_9bd3c0
    LIFT-BODY;  // implement basic block 0xc287f4e..0xc287f6e

    // 0xc287f70..0xc287f8b
    LIFT-BODY;  // implement basic block 0xc287f70..0xc287f8b

    // 0xc287f8d..0xc287fa7
    LIFT-BODY;  // implement basic block 0xc287f8d..0xc287fa7

    // 0xc287fae..0xc287fd4
    0xc287fce  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc287fae..0xc287fd4

    // 0xc287fdf..0xc288009
    0xc287fe6  call 0x6AE330                                 ; -> sub_6ae330
    LIFT-BODY;  // implement basic block 0xc287fdf..0xc288009

    // 0xc288010..0xc288017
    LIFT-BODY;  // implement basic block 0xc288010..0xc288017

    // 0xc288019..0xc288035
    0xc28802f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc288019..0xc288035

    // 0xc288037..0xc288037
    LIFT-BODY;  // implement basic block 0xc288037..0xc288037

    // 0xc28803a..0xc288066
    LIFT-BODY;  // implement basic block 0xc28803a..0xc288066

    // 0xc288069..0xc288077
    0xc28806c  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xc288069..0xc288077

    // 0xc28807f..0xc288096
    LIFT-BODY;  // implement basic block 0xc28807f..0xc288096

    // 0xc2880a0..0xc2880a0
    LIFT-BODY;  // implement basic block 0xc2880a0..0xc2880a0

    // 0xc2880a4..0xc2880b5
    LIFT-BODY;  // implement basic block 0xc2880a4..0xc2880b5

    // 0xc2880c0..0xc2880e3
    LIFT-BODY;  // implement basic block 0xc2880c0..0xc2880e3

    // 0xc2880e7..0xc288117
    0xc2880fb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xc288111  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc2880e7..0xc288117

    // 0xc288119..0xc288183
    0xc288120  call 0x6AE330                                 ; -> sub_6ae330
    0xc28813d  call 0xC28B930                                ; -> sub_c28b930
    0xc28814c  call 0x67BFE80                                ; -> sub_67bfe80
    0xc28816d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xc288183  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc288119..0xc288183

    // 0xc288189..0xc2881ba
    0xc2881a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xc2881ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc288189..0xc2881ba

    // 0xc2881c0..0xc2881fd
    0xc2881c3  call 0x67BFC10                                ; -> sub_67bfc10
    0xc2881d2  call 0xC28B720                                ; -> sub_c28b720
    0xc2881f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc2881c0..0xc2881fd

    // 0xc288208..0xc288236
    0xc28820b  call 0xC28B100                                ; -> sub_c28b100
    0xc288230  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc288208..0xc288236

    // 0xc288241..0xc288258
    LIFT-BODY;  // implement basic block 0xc288241..0xc288258

    // 0xc288260..0xc288260
    LIFT-BODY;  // implement basic block 0xc288260..0xc288260

    // 0xc288264..0xc288275
    LIFT-BODY;  // implement basic block 0xc288264..0xc288275

    // 0xc288280..0xc2882ab
    LIFT-BODY;  // implement basic block 0xc288280..0xc2882ab

    // 0xc2882af..0xc2882df
    0xc2882c3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xc2882d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc2882af..0xc2882df

    // 0xc2882e4..0xc28836e
    0xc2882eb  call 0x6AE330                                 ; -> sub_6ae330
    0xc288308  call 0xC273060                                ; -> sub_c273060
    0xc288317  call 0x67576C0                                ; -> sub_67576c0
    0xc288320  call 0x6757450                                ; -> sub_6757450
    0xc28832f  call 0x6757320                                ; -> sub_6757320
    0xc288338  call 0x67570B0                                ; -> sub_67570b0
    0xc288358  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xc28836e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc2882e4..0xc28836e

    // 0xc288374..0xc2883a5
    0xc28838f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xc2883a5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    LIFT-BODY;  // implement basic block 0xc288374..0xc2883a5

    // 0xc2883ab..0xc2883d9
    0xc2883b2  call 0xC2914B0                                ; -> sub_c2914b0
    0xc2883be  call 0xC2878C0                                ; -> sub_c2878c0
    0xc2883c7  call 0xC2879F0                                ; -> sub_c2879f0
    0xc2883d9  call 0xC2A4150                                ; -> sub_c2a4150
    LIFT-BODY;  // implement basic block 0xc2883ab..0xc2883d9

    // 0xc2883de..0xc2883eb
    0xc2883eb  call 0xC2A4150                                ; -> sub_c2a4150
    LIFT-BODY;  // implement basic block 0xc2883de..0xc2883eb

    // 0xc2883f0..0xc288409
    0xc2883fc  call 0xC2AD210                                ; -> sub_c2ad210
    0xc288409  call 0xE935700                                ; -> sub_e935700
    LIFT-BODY;  // implement basic block 0xc2883f0..0xc288409

    // 0xc28840e..0xc28842d
    LIFT-BODY;  // implement basic block 0xc28840e..0xc28842d

    // 0xc288432..0xc288446
    LIFT-BODY;  // implement basic block 0xc288432..0xc288446

    // 0xc288447..0xc288451
    0xc28844c  call 0xEEC5A00                                ; -> sub_eec5a00
    LIFT-BODY;  // implement basic block 0xc288447..0xc288451

    // 0xc288452..0xc288466
    0xc288461  call 0xEEC5A00                                ; -> sub_eec5a00
    LIFT-BODY;  // implement basic block 0xc288452..0xc288466

    // 0xc288467..0xc288471
    0xc28846c  call 0xEEC5A00                                ; -> sub_eec5a00
    LIFT-BODY;  // implement basic block 0xc288467..0xc288471

    // 0xc288472..0xc288486
    0xc288481  call 0xEEC5A00                                ; -> sub_eec5a00
    LIFT-BODY;  // implement basic block 0xc288472..0xc288486

    // 0xc288487..0xc288491
    0xc28848c  call 0xEEC5A00                                ; -> sub_eec5a00
    LIFT-BODY;  // implement basic block 0xc288487..0xc288491

    // 0xc288492..0xc2884a6
    0xc2884a1  call 0xEEC5A00                                ; -> sub_eec5a00
    LIFT-BODY;  // implement basic block 0xc288492..0xc2884a6

    // 0xc2884a7..0xc2884c0
    0xc2884ba  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    LIFT-BODY;  // implement basic block 0xc2884a7..0xc2884c0

}

// Layout assertions (LIFT-BODY: replace with real offsetof/sizeof asserts)
static_assert(true, "sub_c287b30: replace with real layout asserts for every struct read/written");

// Verbatim log of every call instruction in [0xc287b30, 0xc2884c1) (rdis dis output, two spaces after address):
#if 0
0xc287b94  call 0xE935700                                ; -> sub_e935700
0xc287bc0  call 0xC28BCF0                                ; -> sub_c28bcf0
0xc287bc9  call 0xC28BCF0                                ; -> sub_c28bcf0
0xc287bd9  call 0xEEC59F0                                ; -> sub_eec59f0
0xc287c28  call 0xE935700                                ; -> sub_e935700
0xc287c70  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287cb1  call 0xEEC5A10                                ; -> sub_eec5a10
0xc287cbd  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xc287d2e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287d49  call 0xEEC59F0                                ; -> sub_eec59f0
0xc287d98  call 0xE935700                                ; -> sub_e935700
0xc287dde  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287dfb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287e45  call 0xEEC5A10                                ; -> sub_eec5a10
0xc287e51  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xc287ece  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287ee9  call 0xEEC59F0                                ; -> sub_eec59f0
0xc287f25  call 0xE935700                                ; -> sub_e935700
0xc287f51  call 0xEEC5A10                                ; -> sub_eec5a10
0xc287f5d  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xc287fce  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc287fe6  call 0x6AE330                                 ; -> sub_6ae330
0xc28802f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28806c  call 0xE935700                                ; -> sub_e935700
0xc2880fb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc288111  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc288120  call 0x6AE330                                 ; -> sub_6ae330
0xc28813d  call 0xC28B930                                ; -> sub_c28b930
0xc28814c  call 0x67BFE80                                ; -> sub_67bfe80
0xc28816d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc288183  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2881a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2881ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2881c3  call 0x67BFC10                                ; -> sub_67bfc10
0xc2881d2  call 0xC28B720                                ; -> sub_c28b720
0xc2881f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28820b  call 0xC28B100                                ; -> sub_c28b100
0xc288230  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2882c3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2882d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2882eb  call 0x6AE330                                 ; -> sub_6ae330
0xc288308  call 0xC273060                                ; -> sub_c273060
0xc288317  call 0x67576C0                                ; -> sub_67576c0
0xc288320  call 0x6757450                                ; -> sub_6757450
0xc28832f  call 0x6757320                                ; -> sub_6757320
0xc288338  call 0x67570B0                                ; -> sub_67570b0
0xc288358  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28836e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc28838f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2883a5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc2883b2  call 0xC2914B0                                ; -> sub_c2914b0
0xc2883be  call 0xC2878C0                                ; -> sub_c2878c0
0xc2883c7  call 0xC2879F0                                ; -> sub_c2879f0
0xc2883d9  call 0xC2A4150                                ; -> sub_c2a4150
0xc2883eb  call 0xC2A4150                                ; -> sub_c2a4150
0xc2883fc  call 0xC2AD210                                ; -> sub_c2ad210
0xc288409  call 0xE935700                                ; -> sub_e935700
0xc28844c  call 0xEEC5A00                                ; -> sub_eec5a00
0xc288461  call 0xEEC5A00                                ; -> sub_eec5a00
0xc28846c  call 0xEEC5A00                                ; -> sub_eec5a00
0xc288481  call 0xEEC5A00                                ; -> sub_eec5a00
0xc28848c  call 0xEEC5A00                                ; -> sub_eec5a00
0xc2884a1  call 0xEEC5A00                                ; -> sub_eec5a00
0xc2884ba  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

// Calls out of lifted code:
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_c28bcf0 (0xc28bcf0, lift set) - call 0xC28BCF0                                ; -> sub_c28bcf0
//   sub_c28bcf0 (0xc28bcf0, lift set) - call 0xC28BCF0                                ; -> sub_c28bcf0
//   sub_eec59f0 (0xeec59f0, lift set) - call 0xEEC59F0                                ; -> sub_eec59f0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec5a10 (0xeec5a10, lift set) - call 0xEEC5A10                                ; -> sub_eec5a10
//   sub_9bd3c0 (0x9bd3c0, lift set) - call 0x9BD3C0                                 ; -> sub_9bd3c0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec59f0 (0xeec59f0, lift set) - call 0xEEC59F0                                ; -> sub_eec59f0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec5a10 (0xeec5a10, lift set) - call 0xEEC5A10                                ; -> sub_eec5a10
//   sub_9bd3c0 (0x9bd3c0, lift set) - call 0x9BD3C0                                 ; -> sub_9bd3c0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec59f0 (0xeec59f0, lift set) - call 0xEEC59F0                                ; -> sub_eec59f0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_eec5a10 (0xeec5a10, lift set) - call 0xEEC5A10                                ; -> sub_eec5a10
//   sub_9bd3c0 (0x9bd3c0, lift set) - call 0x9BD3C0                                 ; -> sub_9bd3c0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6ae330 (0x6ae330, lift set) - call 0x6AE330                                 ; -> sub_6ae330
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6ae330 (0x6ae330, lift set) - call 0x6AE330                                 ; -> sub_6ae330
//   sub_c28b930 (0xc28b930, lift set) - call 0xC28B930                                ; -> sub_c28b930
//   sub_67bfe80 (0x67bfe80, lift set) - call 0x67BFE80                                ; -> sub_67bfe80
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_67bfc10 (0x67bfc10, lift set) - call 0x67BFC10                                ; -> sub_67bfc10
//   sub_c28b720 (0xc28b720, lift set) - call 0xC28B720                                ; -> sub_c28b720
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_c28b100 (0xc28b100, lift set) - call 0xC28B100                                ; -> sub_c28b100
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6ae330 (0x6ae330, lift set) - call 0x6AE330                                 ; -> sub_6ae330
//   sub_c273060 (0xc273060, lift set) - call 0xC273060                                ; -> sub_c273060
//   sub_67576c0 (0x67576c0, lift set) - call 0x67576C0                                ; -> sub_67576c0
//   sub_6757450 (0x6757450, lift set) - call 0x6757450                                ; -> sub_6757450
//   sub_6757320 (0x6757320, lift set) - call 0x6757320                                ; -> sub_6757320
//   sub_67570b0 (0x67570b0, lift set) - call 0x67570B0                                ; -> sub_67570b0
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_c2914b0 (0xc2914b0, lift set) - call 0xC2914B0                                ; -> sub_c2914b0
//   sub_c2878c0 (0xc2878c0, lift set) - call 0xC2878C0                                ; -> sub_c2878c0
//   sub_c2879f0 (0xc2879f0, lift set) - call 0xC2879F0                                ; -> sub_c2879f0
//   sub_c2a4150 (0xc2a4150, lift set) - call 0xC2A4150                                ; -> sub_c2a4150
//   sub_c2a4150 (0xc2a4150, lift set) - call 0xC2A4150                                ; -> sub_c2a4150
//   sub_c2ad210 (0xc2ad210, lift set) - call 0xC2AD210                                ; -> sub_c2ad210
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_eec5a00 (0xeec5a00, lift set) - call 0xEEC5A00                                ; -> sub_eec5a00
//   sub_eec5a00 (0xeec5a00, lift set) - call 0xEEC5A00                                ; -> sub_eec5a00
//   sub_eec5a00 (0xeec5a00, lift set) - call 0xEEC5A00                                ; -> sub_eec5a00
//   sub_eec5a00 (0xeec5a00, lift set) - call 0xEEC5A00                                ; -> sub_eec5a00
//   sub_eec5a00 (0xeec5a00, lift set) - call 0xEEC5A00                                ; -> sub_eec5a00
//   sub_eec5a00 (0xeec5a00, lift set) - call 0xEEC5A00                                ; -> sub_eec5a00
//   call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect, boundary via data slot)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_c287b30, "sub_c287b30", 0xc287b30, sub_c287b30, nullptr);

} // namespace native::dragon