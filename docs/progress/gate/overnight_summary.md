# Behaviour check of the unjudged lifts

Finished (12-08 03:03)

Checked 477 of 477: 56 same, 83 differ, 338 could not be judged.

## Reopened (95)

- X7.6adfe20: behaviour differs from the game's function (tools/ctx/equiv.py 6adfe20): call 18 (game+0x68bde60) argument 1: original 0x20129fc0, lift 0x0 (input 6, wide)
- X2.e817070: behaviour differs from the game's function (tools/ctx/equiv.py e817070): the original returns, the lift crashes (input 18, wide)
- X3.c28bcf0: behaviour differs from the game's function (tools/ctx/equiv.py c28bcf0): call 2: original calls game+0xe325430, lift calls 0x2039d340 (input 1, wide)
- X4.67bfe80: behaviour differs from the game's function (tools/ctx/equiv.py 67bfe80): call 1 (game+0xc2968c0) argument 1: original 0x2035d380, lift 0x201fac00 (input 13, wide)
- X4.67e0fc0: behaviour differs from the game's function (tools/ctx/equiv.py 67e0fc0): original makes 15 calls, lift 8 (input 24, wide)
- X4.67b2260: behaviour differs from the game's function (tools/ctx/equiv.py 67b2260): call 3 (game+0x1ef6f90) argument 2: original 0x8, lift 0x20020000 (input 29, wide)
- X2.e812be0: python tools/ctx/gate.py 0xe812be0 fails: cppsyntax failed for src/client/features/render/native\d3d12\sub_e812be0.cpp
- X4.675d840: behaviour differs from the game's function (tools/ctx/equiv.py 675d840): memory 0x20010021: original leaves 193, lift 192 (input 21, wide)
- X1.bc618e0: behaviour differs from the game's function (tools/ctx/equiv.py bc618e0): original makes 1 calls, lift 0 (input 0, wide)
- X2.e8692c0: behaviour differs from the game's function (tools/ctx/equiv.py e8692c0): memory 0x20010070: original leaves it unchanged, lift 12 (input 12, wide)
- X1.bc74a80: behaviour differs from the game's function (tools/ctx/equiv.py bc74a80): call 5: original calls game+0xbc7a3d0, lift calls game+0xbc5f110 (input 29, wide)
- X5.567d280: python tools/ctx/gate.py 0x567d280 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_567d280.cpp
- X7.1a2440: python tools/ctx/gate.py 0x1a2440 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_1a2440.cpp
- X3.c262820: behaviour differs from the game's function (tools/ctx/equiv.py c262820): call 2: original calls 0x1700000029, lift calls 0x0 (input 11, wide)
- X2.e8150f0: behaviour differs from the game's function (tools/ctx/equiv.py e8150f0): call 3 (game+0x45eb90) argument 1: original 0x2033bd40, lift 0x20bee2e8 (input 0, wide)
- X7.bcd1540: python tools/ctx/gate.py 0xbcd1540 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_bcd1540.cpp
- X5.5698290: behaviour differs from the game's function (tools/ctx/equiv.py 5698290): call 2 (game+0x42a4c0) argument 2: original 0x3, lift stack (input 18, wide)
- X5.569a9b0: behaviour differs from the game's function (tools/ctx/equiv.py 569a9b0): original makes 7 calls, lift 6 (input 21, wide)
- X2.e836970: python tools/ctx/gate.py 0xe836970 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e836970.cpp
- X4.67da040: python tools/ctx/gate.py 0x67da040 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_67da040.cpp
- X4.6686380: behaviour differs from the game's function (tools/ctx/equiv.py 6686380): memory 0x20367202: original leaves 2, lift 0 (input 18, wide)
- X1.bc71140: behaviour differs from the game's function (tools/ctx/equiv.py bc71140): original makes 11 calls, lift 1 (input 21, wide)
- X7.bc09250: behaviour differs from the game's function (tools/ctx/equiv.py bc09250): call 2 (game+0x42a4c0) argument 2: original 0x3, lift stack (input 18, wide)
- X3.c293850: python tools/ctx/gate.py 0xc293850 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_c293850.cpp
- X5.56d05a0: behaviour differs from the game's function (tools/ctx/equiv.py 56d05a0): the original returns, the lift crashes (input 12, wide)
- X7.bbbcb20: behaviour differs from the game's function (tools/ctx/equiv.py bbbcb20): original makes 6 calls, lift 0 (input 12, wide)
- X1.bc38340: python tools/ctx/gate.py 0xbc38340 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_bc38340.cpp
- X4.67d14e0: behaviour differs from the game's function (tools/ctx/equiv.py 67d14e0): call 2 (game+0x675f3b0) argument 1: original 0x2004f940, lift 0x20096dc0 (input 21, wide)
- X5.568d750: behaviour differs from the game's function (tools/ctx/equiv.py 568d750): call 1 (game+0xbcc1910) argument 2: original 0x203e8000, lift 0x2 (input 3, wide)
- X7.62f1240: behaviour differs from the game's function (tools/ctx/equiv.py 62f1240): call 1: original calls 0x20272100, lift calls game+0x75740 (input 19, wide)
- X3.c27ed70: python tools/ctx/gate.py 0xc27ed70 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_c27ed70.cpp
- X7.4e69370: python tools/ctx/gate.py 0x4e69370 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_4e69370.cpp
- X1.bcbf290: behaviour differs from the game's function (tools/ctx/equiv.py bcbf290): call 3 (game+0x567d8b0) argument 2: original 0x20221a40, lift 0x20051600 (input 25, wide)
- X4.67d3850: behaviour differs from the game's function (tools/ctx/equiv.py 67d3850): call 9 (game+0xe869ff0) argument 2: original 0x20050008, lift 0x20040008 (input 12, wide)
- X5.56d5810: python tools/ctx/gate.py 0x56d5810 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_56d5810.cpp
- X4.67baa90: behaviour differs from the game's function (tools/ctx/equiv.py 67baa90): call 2: original calls 0x1600000017, lift calls 0x0 (input 6, wide)
- X5.56cb180: behaviour differs from the game's function (tools/ctx/equiv.py 56cb180): call 3: original calls game+0x568c420, lift calls game+0x2679a0 (input 21, wide)
- X1.bc353b0: behaviour differs from the game's function (tools/ctx/equiv.py bc353b0): original makes 6 calls, lift 2 (input 22, wide)
- X2.e8542d0: python tools/ctx/gate.py 0xe8542d0 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e8542d0.cpp
- X2.e81a0c0: behaviour differs from the game's function (tools/ctx/equiv.py e81a0c0): call 1: original calls 0x201f9380, lift calls 0x20020880 (input 3, wide)
- X2.e879eb0: python tools/ctx/gate.py 0xe879eb0 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e879eb0.cpp
- X1.bc61560: behaviour differs from the game's function (tools/ctx/equiv.py bc61560): original makes 1 calls, lift 2 (input 0, wide)
- X4.67d50c0: behaviour differs from the game's function (tools/ctx/equiv.py 67d50c0): original makes 20 calls, lift 3 (input 16, wide)
- X5.5668d90: python tools/ctx/gate.py 0x5668d90 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_5668d90.cpp
- X4.66d9710: behaviour differs from the game's function (tools/ctx/equiv.py 66d9710): memory 0x20010008: original leaves it unchanged, lift 0 (input 23, wide)
- X3.c29e150: behaviour differs from the game's function (tools/ctx/equiv.py c29e150): call 5: original calls game+0xc2a6a70, lift calls game+0x128e20 (input 12, wide)
- X7.68b5ee0: behaviour differs from the game's function (tools/ctx/equiv.py 68b5ee0): call 13 (game+0x68b4fc0) argument 2: original stack, lift 0x202abc10 (input 18, wide)
- X4.67bcc80: behaviour differs from the game's function (tools/ctx/equiv.py 67bcc80): call 3 (game+0x6764990) argument 1: original 0x200aaec0, lift 0x20020000 (input 12, wide)
- X5.568c640: behaviour differs from the game's function (tools/ctx/equiv.py 568c640): call 1: original calls game+0x75740, lift calls 0x3 (input 26, wide)
- X2.e83d7d0: python tools/ctx/gate.py 0xe83d7d0 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e83d7d0.cpp
- X2.e815840: behaviour differs from the game's function (tools/ctx/equiv.py e815840): original makes 9 calls, lift 0 (input 5, wide)
- X7.16cf670: python tools/ctx/gate.py 0x16cf670 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_16cf670.cpp
- X4.67a7830: behaviour differs from the game's function (tools/ctx/equiv.py 67a7830): call 8: original calls 0x20080400, lift calls game+0x675fb30 (input 12, wide)
- X2.e80f680: behaviour differs from the game's function (tools/ctx/equiv.py e80f680): call 35: original calls game+0x45eb70, lift calls 0xe00000029 (input 19, wide)
- X4.676f120: behaviour differs from the game's function (tools/ctx/equiv.py 676f120): call 13 (game+0x1ef6f90) argument 2: original 0x8, lift 0x20070000 (input 29, wide)
- X2.e8146f0: behaviour differs from the game's function (tools/ctx/equiv.py e8146f0): call 2: original calls game+0x45eb90, lift calls game+0xe80f290 (input 0, wide)
- X3.c266ba0: behaviour differs from the game's function (tools/ctx/equiv.py c266ba0): call 3: original calls game+0x78ed0, lift calls game+0x62f1fd0 (input 11, wide)
- X4.67e6a70: behaviour differs from the game's function (tools/ctx/equiv.py 67e6a70): original makes 18 calls, lift 17 (input 12, wide)
- X5.56c8810: behaviour differs from the game's function (tools/ctx/equiv.py 56c8810): call 1: original calls 0x3700000013, lift calls 0x2018f040 (input 6, wide)
- X4.67e4280: behaviour differs from the game's function (tools/ctx/equiv.py 67e4280): original makes 21 calls, lift 0 (input 16, wide)
- X7.24af560: behaviour differs from the game's function (tools/ctx/equiv.py 24af560): memory 0x20010021: original leaves 33, lift 32 (input 6, wide)
- X4.668aa80: python tools/ctx/gate.py 0x668aa80 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_668aa80.cpp
- X4.6768c70: behaviour differs from the game's function (tools/ctx/equiv.py 6768c70): call 4 (game+0x1ef6f90) argument 2: original 0x8, lift 0x20030000 (input 29, wide)
- X7.1289960: behaviour differs from the game's function (tools/ctx/equiv.py 1289960): call 1: original calls 0x2008ad40, lift calls game+0x75740 (input 21, wide)
- X4.676a480: python tools/ctx/gate.py 0x676a480 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_676a480.cpp
- X2.e84c560: python tools/ctx/gate.py 0xe84c560 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e84c560.cpp
- X4.67b2a60: behaviour differs from the game's function (tools/ctx/equiv.py 67b2a60): call 8: original calls 0x20080400, lift calls game+0x675fb30 (input 12, wide)
- X4.67a8720: behaviour differs from the game's function (tools/ctx/equiv.py 67a8720): memory 0x2033bf91: original leaves 161, lift it unchanged (input 12, wide)
- X4.67dcfe0: behaviour differs from the game's function (tools/ctx/equiv.py 67dcfe0): call 9 (game+0x675fb30) argument 2: original 0x20050000, lift 0x20040000 (input 16, wide)
- X2.e8176a0: behaviour differs from the game's function (tools/ctx/equiv.py e8176a0): call 3 (game+0xe817790) argument 1: original 0x2035e9b0, lift 0x2c6b0 (input 0, wide)
- X2.e83ec70: behaviour differs from the game's function (tools/ctx/equiv.py e83ec70): call 3 (game+0x11d490) argument 3: original game+0xf5abf05, lift text:b'Upscaling Mode: Fallback' (input 0, wide)
- X2.e818050: behaviour differs from the game's function (tools/ctx/equiv.py e818050): call 1 (game+0xe818490) argument 2: original 0x201ea500, lift 0x3 (input 25, wide)
- X2.e81da20: python tools/ctx/gate.py 0xe81da20 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e81da20.cpp
- X5.56894c0: behaviour differs from the game's function (tools/ctx/equiv.py 56894c0): original makes 1 calls, lift 0 (input 7, wide)
- X1.bc729e0: behaviour differs from the game's function (tools/ctx/equiv.py bc729e0): call 2: original calls 0x20027040, lift calls game+0xebce610 (input 0, wide)
- X4.678dce0: behaviour differs from the game's function (tools/ctx/equiv.py 678dce0): original makes 1 calls, lift 0 (input 0, wide)
- X7.6adb8b0: behaviour differs from the game's function (tools/ctx/equiv.py 6adb8b0): call 5 (game+0x6adc930) argument 2: original stack, lift 0x0 (input 6, wide)
- X4.67b47d0: behaviour differs from the game's function (tools/ctx/equiv.py 67b47d0): original makes 18 calls, lift 2 (input 16, wide)
- X5.56a8550: behaviour differs from the game's function (tools/ctx/equiv.py 56a8550): call 5: original calls game+0x56ad170, lift calls game+0x56acba0 (input 4, wide)
- X4.6773830: behaviour differs from the game's function (tools/ctx/equiv.py 6773830): call 8 (game+0xe869ff0) argument 1: original 0x201c5748, lift 0x8 (input 12, wide)
- X4.676ff60: behaviour differs from the game's function (tools/ctx/equiv.py 676ff60): original makes 30 calls, lift 7 (input 12, wide)
- X3.c273060: python tools/ctx/gate.py 0xc273060 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_c273060.cpp
- X7.4e69050: python tools/ctx/gate.py 0x4e69050 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_4e69050.cpp
- X4.678e670: behaviour differs from the game's function (tools/ctx/equiv.py 678e670): call 10: original calls 0x20080400, lift calls game+0x675fb30 (input 12, wide)
- X4.66a02d0: python tools/ctx/gate.py 0x66a02d0 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_66a02d0.cpp
- X3.c25c820: python tools/ctx/gate.py 0xc25c820 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_c25c820.cpp
- X2.e8165a0: python tools/ctx/gate.py 0xe8165a0 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_e8165a0.cpp
- X4.67b9c90: behaviour differs from the game's function (tools/ctx/equiv.py 67b9c90): original makes 7 calls, lift 0 (input 25, wide)
- X4.67beb70: behaviour differs from the game's function (tools/ctx/equiv.py 67beb70): call 4 (game+0xe869ff0) argument 1: original 0x201c5748, lift 0x201c57c0 (input 12, wide)
- X4.67594c0: behaviour differs from the game's function (tools/ctx/equiv.py 67594c0): call 1: original calls game+0xe9e7970, lift calls game+0xe9425f0 (input 18, wide)
- X1.bc6e1e0: behaviour differs from the game's function (tools/ctx/equiv.py bc6e1e0): original makes 2 calls, lift 3 (input 2, wide)
- X4.67de380: python tools/ctx/gate.py 0x67de380 fails: cppsyntax failed for src/client/features/render/native\helpers\sub_67de380.cpp
- X5.56c7eb0: behaviour differs from the game's function (tools/ctx/equiv.py 56c7eb0): original makes 5 calls, lift 0 (input 1, wide)
- X5.56acba0: behaviour differs from the game's function (tools/ctx/equiv.py 56acba0): memory 0x203b6b48: original leaves 192, lift it unchanged (input 18, wide)
- X5.567a930: behaviour differs from the game's function (tools/ctx/equiv.py 567a930): call 2 (game+0x42a4c0) argument 2: original 0x3, lift stack (input 18, wide)

## Held for a hand check: only the return value differs (4)

- X2.e83df70: return value: original 0x2008bdc0, lift 0x200100d0 (input 0, wide)
- X5.56c9930: return value: original 0x200b9250, lift 0x0 (input 16, wide)
- X7.bcddcf0: return value: original 0x202e04d0, lift 0x0 (input 18, wide)
- X2.e80bde0: return value: original 0x27, lift 0x0 (input 2, wide)

## Could not reopen (1)

- X2.e814a70: the second check did not fail: call 2: original calls game+0xe82d960, lift calls game+0xe83abb0 (input 0, wide)
