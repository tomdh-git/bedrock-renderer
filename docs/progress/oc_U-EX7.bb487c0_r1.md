## NEXT
step 3: read callee headers, then write helpers/sub_bb487c0.h and .cpp in ~80-line pieces, then dossier and liftcheck.

Data gathered so far:
- Function [0xbb487c0, 0xbb49a90), size 0x12d0, 7 args (rcx, rdx, r8, r9, [rsp+0x28], [rsp+0x30], [rsp+0x38]); rbp = rsp+0x80; a4 = [rbp+0xDA0], a5 = [rbp+0xDA8], a6 = [rbp+0xDB0].
- 4 thread-safe static guards (globals 0x12ADE710/20/30/40) via 0xE938CB0/D70; hash globals 0x12ADE718/28/38 and strings "BlitHDR", "BlitTexture", "AverageLuminance", "Color0".
- Calls: in-set 0x5668ac0,0x567c8b0,0x568ad40,0x568c420,0x5693a80,0x5698290,0x56b8630,0x56c9080,0x56c9570,0x56c9740,0x56c9fc0,0x56ca5e0,0xbb47e50,0xe86b370.
- Outside both tables (to report as UNRESOLVED CALL): 0x73150(std::string dtor), 0x79580(std::string ctor), 0x9d6d0(std::string grow), 0x2679a0(vector push_back), 0x76a8a0(string copy), 0x9bc830(operator new), 0xe938cb0(init_thread_header), 0xe938d70(init_thread_footer). Also 0xe935700 (lift row, free), 0xeec6de0 (memcpy).
- Full listing saved at C:\Users\Atomi\AppData\Local\Temp\opencode\bb487c0_dis.txt (function part = lines 2..1080).
