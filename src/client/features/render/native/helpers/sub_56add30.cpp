// LIFT 0x56add30 size 0x1de 1.26.62.01 sub_56add30
#include <cstring>

#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56add30.h"


namespace native::helpers {

LIFT_FN(sub_56add30, "sub_56add30", 0x56add30, sub_56add30, nullptr);

static_assert(offsetof(sub_56add30_dst, f98) == 0x98, "layout assertion: dst+0x98");
static_assert(offsetof(sub_56add30_src, f274) == 0x274, "layout assertion: src+0x274");

// sub_5669770 is in the lift set but has no lifted header in this tree; its
// signature is [open]. The call at 0x56ade6d passes rcx=&dst+0x118, rdx=&src+0x118
// and ignores the return value.
void* sub_5669770(void* dst, const void* src);

sub_56add30_dst* sub_56add30(sub_56add30_dst* dst, const sub_56add30_src* src) {
    // 0x56add30..0x56addb0: basic block 0 (prologue + header copy + branch)
    // 0x56add4a  mov rax,[rdx]           ; R src+0x0
    // 0x56add4d  mov [rcx],rax           ; W dst+0x0
    // 0x56add50  xorps xmm0,xmm0
    // 0x56add53  movups [rcx+8],xmm0     ; W dst+0x8 = 0
    // 0x56add57  mov rax,[rdx+8]         ; R src+0x8
    // 0x56add5b  mov [rcx+8],rax         ; W dst+0x8 = src+0x8  (overwrites)
    // 0x56add5f  mov rax,[rdx+0x10]      ; R src+0x10
    // 0x56add63  mov [rcx+0x10],rax      ; W dst+0x10
    // 0x56add67  movups [rdx+8],xmm0     ; W src+0x8 = 0
    // 0x56add6b  movups [rcx+0x18],xmm0  ; W dst+0x18 = 0 (16 bytes)
    // 0x56add6f  mov qword ptr [rcx+0x28],0   ; W dst+0x28 = 0
    // 0x56add77  movzx eax,byte ptr [rdx+0x30] ; R src+0x30
    // 0x56add7b  mov [rcx+0x30],al       ; W dst+0x30
    // 0x56add7e  movups xmm1,[rdx+0x38]  ; R src+0x38 (16 bytes)
    // 0x56add82  movups xmm2,[rdx+0x48]  ; R src+0x48 (16 bytes)
    // 0x56add86  mov qword ptr [rdx+0x40],0   ; W src+0x40 = 0
    // 0x56add8e  movups [rdx+0x48],xmm0      ; W src+0x48 = 0 (16 bytes)
    // 0x56add92  movups [rcx+0x38],xmm1      ; W dst+0x38 (16 bytes)
    // 0x56add96  movups [rcx+0x48],xmm2      ; W dst+0x48 (16 bytes)
    // 0x56add9a  mov rax,[rdx+0x58]      ; R src+0x58
    // 0x56add9e  mov [rcx+0x58],rax      ; W dst+0x58
    // 0x56adda2  mov byte ptr [rcx+0x70],0xFF   ; W dst+0x70 = 0xFF
    // 0x56adda6  movzx eax,byte ptr [rdx+0x70]  ; R src+0x70
    // 0x56addaa  cmp rax,3
    // 0x56addae  ja short 0x56ADDFD      ; if src+0x70 >u 3 goto block 8
    // Block 0 follows the asm instruction order exactly (0x56add4a..0x56adda2).
    // The original reads each src field, then later writes back to src (side effects),
    // and writes dst from register temps loaded before the src zeroing. This ordering
    // matters when src and dst alias.
    // 0x56add4a  mov rax,[rdx]          ; R src+0x0   -> W dst+0x0
    // 0x56add57  mov rax,[rdx+8]        ; R src+0x8   -> W dst+0x8
    // 0x56add5f  mov rax,[rdx+0x10]     ; R src+0x10  -> W dst+0x10
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f10 = src->f10;
    // 0x56add6b  movups [rcx+0x18],xmm0 ; W dst+0x18 = 0 (16 bytes)
    // 0x56add6f  mov qword ptr [rcx+0x28],0   ; W dst+0x28 = 0
    dst->f18[0] = 0;
    dst->f18[1] = 0;
    dst->f28 = 0;
    // 0x56add67  movups [rdx+8],xmm0    ; W src+0x8 = 0 (16 bytes: f0[1]+f10)
    // (done after f0[1] and f10 were read above for the dst copies)
    auto* srcw = const_cast<sub_56add30_src*>(src);
    srcw->f0[1] = 0;
    srcw->f10 = 0;
    // 0x56add77  movzx eax,byte ptr [rdx+0x30] ; R src+0x30 -> W dst+0x30
    dst->f30 = src->f30;
    // 0x56add7e  movups xmm1,[rdx+0x38]  ; R src+0x38 (temp f38)
    // 0x56add82  movups xmm2,[rdx+0x48]  ; R src+0x48 (temp f48)
    std::uint64_t f38_0 = src->f38[0];
    std::uint64_t f38_1 = src->f38[1];
    std::uint64_t f48_0 = src->f48[0];
    std::uint64_t f48_1 = src->f48[1];
    // 0x56add86  mov qword ptr [rdx+0x40],0   ; W src+0x40 = 0  (f38[1])
    // 0x56add8e  movups [rdx+0x48],xmm0       ; W src+0x48 = 0  (f48[0]+f48[1])
    srcw->f38[1] = 0;
    srcw->f48[0] = 0;
    srcw->f48[1] = 0;
    // 0x56add92  movups [rcx+0x38],xmm1 ; W dst+0x38 = temp f38
    // 0x56add96  movups [rcx+0x48],xmm2 ; W dst+0x48 = temp f48
    dst->f38[0] = f38_0;
    dst->f38[1] = f38_1;
    dst->f48[0] = f48_0;
    dst->f48[1] = f48_1;
    // 0x56add9a  mov rax,[rdx+0x58]     ; R src+0x58 -> W dst+0x58
    dst->f58 = src->f58;
    // 0x56adda2  mov byte ptr [rcx+0x70],0xFF   ; W dst+0x70 = 0xFF
    dst->f70 = 0xFF;

    std::uint8_t sel = src->f70;
    if (sel <= 3u) {
        // 0x56addb0..0x56addc6: indirect switch via jump table at imageBase()+0xF25D15C
        // 0x56addb8  lea r8,[0xF25D15C]
        // 0x56addbf  movsxd r9,[r8+rax*4]   ; entry = RVA relative to table base
        // 0x56addc3  add r9,r8
        // 0x56addc6  jmp r9
        const std::uint32_t* table = reinterpret_cast<const std::uint32_t*>(
            native::imageBase() + 0xF25D15C);
        std::uint32_t entry = table[sel];
        (void)entry;
        switch (sel) {
            case 0: goto L_0x56addf9;   // table[0] -> store sel at dst+0x70
            case 1: goto L_0x56addc9;   // copy qword src+0x60 -> dst+0x60
            case 2: goto L_0x56addd1;   // movups src+0x60 -> dst+0x60 (16 bytes)
            case 3: goto L_0x56addd9;   // movups dst+0x60 = xmm0, refcount src+0x68
            default: __assume(0);       // unreachable (sel<=3)
        }

        L_0x56addc9:;
        // 0x56addc9  mov rdx,[rdx]          ; R src+0x60 (8 bytes)
        // 0x56addcc  mov [rcx],rdx          ; W dst+0x60
        // 0x56addcf  jmp short 0x56ADDF9
        dst->f60 = src->f60;
        goto L_0x56addf9;

        L_0x56addd1:;
        // 0x56addd1  movups xmm0,[rdx]      ; R *(src+0x60)  (16 bytes)
        // 0x56addd4  movups [rcx],xmm0      ; W *(dst+0x60)
        // 0x56addd7  jmp short 0x56ADDF9
        dst->f60 = src->f60;
        dst->f68 = src->f68;
        goto L_0x56addf9;

        L_0x56addd9:;
        // 0x56addd9  movups [rcx],xmm0      ; W *(dst+0x60) = xmm0 (loaded above)
        // 0x56adddc  mov rcx,[rsi+0x68]     ; R src+0x68
        // 0x56adde0  test rcx,rcx
        // 0x56adde3  je short 0x56ADDE9     ; if src+0x68 == 0 goto block 6
        // 0x56adde5  lock inc dword ptr [rcx+8]   ; W *(src+0x68)+0x8
        dst->f60 = src->f60;
        dst->f68 = src->f68;
        if (auto* obj = src->f68) {
            ++(*reinterpret_cast<std::int32_t volatile*>(
                reinterpret_cast<std::uint8_t*>(obj) + 8));
        }
        goto L_0x56adde9;

        L_0x56adde9:;
        // 0x56adde9  mov rcx,[rsi+0x60]     ; R src+0x60
        // 0x56added  mov [r10+0x60],rcx     ; W dst+0x60
        // 0x56addf1  mov rcx,[rsi+0x68]     ; R src+0x68
        // 0x56addf5  mov [r10+0x68],rcx     ; W dst+0x68
        dst->f60 = src->f60;
        dst->f68 = src->f68;
        goto L_0x56addf9;

        L_0x56addf9:;
        // 0x56addf9  mov [r10+0x70],al      ; W dst+0x70 = sel
        dst->f70 = sel;
    } else {
        goto L_0x56addfd;
    }

    // 0x56addfd..0x56adf0e: basic block 8
    L_0x56addfd:;
    // 0x56addfd  lea rax,[r10+0x38]         ; R dst+0x38 (address only)
    // 0x56ade01  mov [rbp-0x18],rax         ; stack spill (unused afterwards)
    (void)(reinterpret_cast<std::uint8_t*>(dst) + 0x38);
    // 0x56ade05  mov rax,[rsi+0x88]         ; R src+0x88
    // 0x56ade0c  mov [r10+0x88],rax         ; W dst+0x88
    // 0x56ade13  movups xmm0,[rsi+0x78]     ; R src+0x78 (16 bytes)
    // 0x56ade17  movups [r10+0x78],xmm0     ; W dst+0x78
    // 0x56ade1c  mov rax,[rsi+0x90]         ; R src+0x90
    // 0x56ade23  mov [r10+0x90],rax         ; W dst+0x90
    // 0x56ade2a  lea rcx,[r10+0x98]         ; rcx = &dst+0x98
    // 0x56ade31  lea rdx,[rsi+0x98]         ; rdx = &src+0x98
    // 0x56ade38  mov [rbp-0x10],r10         ; save dst on stack
    // 0x56ade3c  call 0xE869FF0             ; sub_e869ff0(&dst+0x98, &src+0x98)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(dst) + 0x98),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const std::uint8_t*>(src) + 0x98));
    // 0x56ade41  nop
    // 0x56ade42  mov rax,[rsi+0x110]        ; R src+0x110
    // 0x56ade49  mov rdi,[rbp-0x10]         ; rdi = dst
    // 0x56ade4d  mov [rdi+0x110],rax        ; W dst+0x110
    // 0x56ade54  mov qword ptr [rsi+0x110],0   ; W src+0x110 = 0
    // 0x56ade5f  lea rcx,[rdi+0x118]        ; rcx = &dst+0x118
    // 0x56ade66  lea rdx,[rsi+0x118]        ; rdx = &src+0x118
    // 0x56ade6d  call 0x5669770             ; sub_5669770(&dst+0x118, &src+0x118)
    dst->f110 = src->f110;
    const_cast<sub_56add30_src*>(src)->f110 = 0;
    sub_5669770(reinterpret_cast<std::uint8_t*>(dst) + 0x118,
                reinterpret_cast<const std::uint8_t*>(src) + 0x118);
    // 0x56ade72  movups xmm0,[rsi+0x23C]    ; R src+0x23c (16 bytes)
    // 0x56ade79  movups [rdi+0x23C],xmm0    ; W dst+0x23c
    // 0x56ade80  mov eax,[rsi+0x24C]        ; R src+0x24c
    // 0x56ade86  mov [rdi+0x24C],eax        ; W dst+0x24c
    // 0x56ade8c  movzx eax,byte ptr [rsi+0x250]   ; R src+0x250
    // 0x56ade93  mov [rdi+0x250],al         ; W dst+0x250
    // 0x56ade99  movss xmm0,[rsi+0x254]     ; R src+0x254
    // 0x56adea1  movss [rdi+0x254],xmm0     ; W dst+0x254
    // 0x56adea9  movss xmm0,[rsi+0x258]     ; R src+0x258
    // 0x56adeb1  movss [rdi+0x258],xmm0     ; W dst+0x258
    // 0x56adeb9  movss xmm0,[rsi+0x25C]     ; R src+0x25c
    // 0x56adec1  movss [rdi+0x25C],xmm0     ; W dst+0x25c
    // 0x56adec9  movss xmm0,[rsi+0x260]     ; R src+0x260
    // 0x56aded1  movss [rdi+0x260],xmm0     ; W dst+0x260
    // 0x56aded9  movups xmm0,[rsi+0x264]    ; R src+0x264 (16 bytes)
    // 0x56adee0  movups xmm1,[rsi+0x274]    ; R src+0x274 (16 bytes)
    // 0x56adee7  movups xmm2,[rsi+0x283]    ; R src+0x283 (16 bytes)
    // 0x56adeee  movups [rdi+0x283],xmm2    ; W dst+0x283
    // 0x56adef5  movups [rdi+0x274],xmm1    ; W dst+0x274
    // 0x56adefc  movups [rdi+0x264],xmm0    ; W dst+0x264
    dst->f88 = src->f88;
    dst->f78[0] = src->f78[0];
    dst->f78[1] = src->f78[1];
    dst->f90 = src->f90;
    dst->f23c[0] = src->f23c[0];
    dst->f23c[1] = src->f23c[1];
    dst->f24c = src->f24c;
    dst->f250 = src->f250;
    dst->f254 = src->f254;
    dst->f258 = src->f258;
    dst->f25c = src->f25c;
    dst->f260 = src->f260;
    dst->f264[0] = src->f264[0];
    dst->f264[1] = src->f264[1];
    dst->f274[0] = src->f274[0];
    dst->f274[1] = src->f274[1];
    // 0x56adee7 movups xmm2,[rsi+0x283]   ; R src+0x283..0x292 (16 bytes)
    // 0x56adeee movups [rdi+0x283],xmm2   ; W dst+0x283..0x292 (16 bytes)
    // dst->f274[1] already covers dst+0x27c..0x283 (=src+0x27c..0x283); the tail
    // dst+0x284..0x292 (pad0x284, sizeof 15) is written by the movups at 0x283 but
    // not by the f274[2] store, so copy it explicitly.
    std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x284,
                reinterpret_cast<const std::uint8_t*>(src) + 0x284,
                sizeof(dst->pad0x284));
    // 0x56adf03  mov rax,rdi
    return dst;
    // 0x56adf06  add rsp,0x40
    // 0x56adf0a  pop rdi
    // 0x56adf0b  pop rsi
    // 0x56adf0c  pop rbp
    // 0x56adf0d  ret
}

} // namespace native::helpers
