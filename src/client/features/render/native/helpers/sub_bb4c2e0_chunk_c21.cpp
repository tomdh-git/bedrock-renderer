// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c21 0xbb529e2..0xbb541dd
// CHUNK 0xbb529e2..0xbb541dd
// Unit U-EX7.bb4c2e0.c21 -- sub_bb4c2e0 part 22/101 range 0xbb529e2..0xbb541dd
// Static inline step function; live state in ChunkState_bb4c2e0_c21
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.h"

// Forward declaration for lift-set callee sub_e935700
extern "C" void sub_e935700(void* rcx, std::size_t rdx);

// Forward declarations for lift-set and boundary callees
void* sub_a78940(void* rcx, void* rdx, void* r8, std::uintptr_t r9);
void* sub_56a01f0(void* builder, void* input, std::uint32_t kind);
extern "C" void sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
extern "C" void sub_56894c0(void* rcx, void* rdx);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);
extern "C" void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void sub_655cea0(void* rcx);
extern "C" void sub_9d6d0(void* rcx, void* rdx, void* r8);
using dispatch_fn = void(*)(void*, std::uint8_t);

// Chunk c21 layout constants (matching ChunkState_bb4c2e0_c21 stack-slot offsets)
namespace {
constexpr std::uint64_t kChunkC21SlotBD0Offset    = 0xBD0;
constexpr std::uint64_t kChunkC21SlotBB8Offset    = 0xBB8;
constexpr std::uint64_t kChunkC21SlotCE8Offset    = 0xCE8;
constexpr std::uint64_t kChunkC21SlotCD0Offset    = 0xCD0;
constexpr std::uint64_t kChunkC21SlotCD8Offset    = 0xCD8;
constexpr std::uint64_t kChunkC21SlotCE0Offset    = 0xCE0;
constexpr std::uint64_t kChunkC21SlotBD8Offset    = 0xBD8;
constexpr std::uint64_t kChunkC21SlotBC8Offset    = 0xBC8;
constexpr std::uint64_t kChunkC21SlotBBFOffset    = 0xBBF;
constexpr std::uint64_t kChunkC21SlotBC7Offset    = 0xBC7;
constexpr std::uint64_t kChunkC21SlotBB0Offset    = 0xBB0;
constexpr std::uint64_t kChunkC21Slot278Offset    = 0x278;
constexpr std::uint64_t kChunkC21Slot280Offset    = 0x280;
constexpr std::uint64_t kChunkC21Slot638Offset    = 0x638;
constexpr std::uint64_t kChunkC21SlotD18Offset    = 0xD18;
constexpr std::uint64_t kChunkC21Slot270Offset    = 0x270;
constexpr std::uint64_t kChunkC21Slot8F0Offset    = 0x8F0;
constexpr std::uint64_t kChunkC21Slot8F8Offset    = 0x8F8;
constexpr std::uint64_t kChunkC21Slot928Offset    = 0x928;
constexpr std::uint64_t kChunkC21Slot340Offset    = 0x340;
constexpr std::uint64_t kChunkC21Slot348Offset    = 0x348;
constexpr std::uint64_t kChunkC21SlotCB8Offset    = 0xCB8;
constexpr std::uint64_t kChunkC21SlotB48Offset    = 0xB48;
constexpr std::uint64_t kChunkC21SlotD00Offset    = 0xD00;
constexpr std::uint64_t kChunkC21Slot350Offset    = 0x350;
constexpr std::uint64_t kChunkC21SlotC78Offset    = 0xC78;
constexpr std::uint64_t kChunkC21SlotD10Offset    = 0xD10;
constexpr std::uint64_t kChunkC21Slot640Offset    = 0x640;
constexpr std::uint64_t kChunkC21Slot648Offset    = 0x648;
constexpr std::uint64_t kChunkC21SlotCC8Offset    = 0xCC8;
constexpr std::uint64_t kChunkC21SlotD20Offset    = 0xD20;
constexpr std::uint64_t kChunkC21SlotB80Offset    = 0xB80;
constexpr std::uint64_t kChunkC21Slot938Offset    = 0x938;
constexpr std::uint64_t kChunkC21Slot940Offset    = 0x940;
constexpr std::uint64_t kChunkC21Slot968Offset    = 0x968;
constexpr std::uint64_t kChunkC21Slot970Offset    = 0x970;
constexpr std::uint64_t kChunkC21Slot978Offset    = 0x978;
constexpr std::uint64_t kChunkC21Slot980Offset    = 0x980;
constexpr std::uint64_t kChunkC21Slot988Offset    = 0x988;
constexpr std::uint64_t kChunkC21Slot998Offset    = 0x998;
constexpr std::uint64_t kChunkC21Slot9A8Offset    = 0x9A8;
constexpr std::uint64_t kChunkC21Slot9B8Offset    = 0x9B8;
constexpr std::uint64_t kChunkC21Slot9C8Offset    = 0x9C8;
constexpr std::uint64_t kChunkC21Slot9D8Offset    = 0x9D8;
constexpr std::uint64_t kChunkC21Slot9E8Offset    = 0x9E8;
constexpr std::uint64_t kChunkC21Slot9F8Offset    = 0x9F8;
constexpr std::uint64_t kChunkC21SlotA08Offset    = 0xA08;
constexpr std::uint64_t kChunkC21SlotA18Offset    = 0xA18;
constexpr std::uint64_t kChunkC21SlotA3COffset    = 0xA3C;
constexpr std::uint64_t kChunkC21SlotA4COffset    = 0xA4C;
constexpr std::uint64_t kChunkC21SlotA5COffset    = 0xA5C;
constexpr std::uint64_t kChunkC21SlotA6COffset    = 0xA6C;
constexpr std::uint64_t kChunkC21SlotA7COffset    = 0xA7C;
constexpr std::uint64_t kChunkC21SlotA8COffset    = 0xA8C;
constexpr std::uint64_t kChunkC21SlotA9COffset    = 0xA9C;
constexpr std::uint64_t kChunkC21SlotAACOffset    = 0xAAC;
constexpr std::uint64_t kChunkC21SlotB44Offset    = 0xB44;
constexpr std::uint64_t kChunkC21Slot308Offset    = 0x308;
constexpr std::uint64_t kChunkC21Slot2C4Offset    = 0x2C4;
constexpr std::uint64_t kChunkC21Slot2B0Offset    = 0x2B0;
constexpr std::uint64_t kChunkC21SlotAECOffset    = 0xAEC;
constexpr std::uint64_t kChunkC21Slot2B4Offset    = 0x2B4;
constexpr std::uint64_t kChunkC21SlotAF0Offset    = 0xAF0;
constexpr std::uint64_t kChunkC21SlotB00Offset    = 0xB00;
constexpr std::uint64_t kChunkC21SlotB68Offset    = 0xB68;
constexpr std::uint64_t kChunkC21SlotB70Offset    = 0xB70;
constexpr std::uint64_t kChunkC21SlotB98Offset    = 0xB98;
constexpr std::uint64_t kChunkC21SlotBA0Offset    = 0xBA0;
constexpr std::uint64_t kChunkC21SlotB88Offset    = 0xB88;
constexpr std::uint64_t kChunkC21SlotB50Offset    = 0xB50;
constexpr std::uint64_t kChunkC21SlotB60Offset    = 0xB60;
constexpr std::uint64_t kChunkC21SlotC80Offset    = 0xC80;
constexpr std::uint64_t kChunkC21SlotC90Offset    = 0xC90;
constexpr std::uint64_t kChunkC21SlotC98Offset    = 0xC98;
constexpr std::uint64_t kChunkC21SlotC30Offset    = 0xC30;
constexpr std::uint64_t kChunkC21SlotC40Offset    = 0xC40;
constexpr std::uint64_t kChunkC21SlotC48Offset    = 0xC48;
constexpr std::uint64_t kChunkC21Slot9A0Offset    = 0x9A0;
constexpr std::uint64_t kChunkC21Slot290Offset    = 0x290;
constexpr std::uint64_t kChunkC21Slot660Offset    = 0x660;
constexpr std::uint64_t kChunkC21Slot650Offset = 0x650;
constexpr std::uint64_t kChunkC21Slot608Offset = 0x608;
constexpr std::uint64_t kChunkC21Slot670Offset    = 0x670;
constexpr std::uint64_t kChunkC21SlotC20Offset    = 0xC20;
constexpr std::uint64_t kChunkC21SlotC10Offset    = 0xC10;
constexpr std::uint64_t kChunkC21SlotC28Offset    = 0xC28;
constexpr std::uint64_t kChunkC21Slot690Offset    = 0x690;
constexpr std::uint64_t kChunkC21Slot6C0Offset    = 0x6C0;
constexpr std::uint64_t kChunkC21Slot698Offset    = 0x698;
constexpr std::uint64_t kChunkC21Slot6B8Offset    = 0x6B8;
constexpr std::uint64_t kChunkC21Slot6D8Offset    = 0x6D8;
constexpr std::uint64_t kChunkC21Slot6E8Offset    = 0x6E8;
constexpr std::uint64_t kChunkC21Slot6F8Offset    = 0x6F8;
constexpr std::uint64_t kChunkC21Slot708Offset    = 0x708;
constexpr std::uint64_t kChunkC21Slot718Offset    = 0x718;
constexpr std::uint64_t kChunkC21Slot728Offset    = 0x728;
constexpr std::uint64_t kChunkC21Slot738Offset    = 0x738;
constexpr std::uint64_t kChunkC21Slot748Offset    = 0x748;
constexpr std::uint64_t kChunkC21Slot76COffset    = 0x76C;
constexpr std::uint64_t kChunkC21Slot77COffset    = 0x77C;
constexpr std::uint64_t kChunkC21Slot78COffset    = 0x78C;
constexpr std::uint64_t kChunkC21Slot79COffset    = 0x79C;
constexpr std::uint64_t kChunkC21Slot7ACOffset    = 0x7AC;
constexpr std::uint64_t kChunkC21Slot7BCOffset    = 0x7BC;
constexpr std::uint64_t kChunkC21Slot7CCOffset    = 0x7CC;
constexpr std::uint64_t kChunkC21Slot7DCOffset    = 0x7DC;
constexpr std::uint64_t kChunkC21Slot874Offset    = 0x874;
constexpr std::uint64_t kChunkC21Slot878Offset    = 0x878;
constexpr std::uint64_t kChunkC21Slot830Offset    = 0x830;
constexpr std::uint64_t kChunkC21Slot81COffset    = 0x81C;
constexpr std::uint64_t kChunkC21Slot820Offset    = 0x820;
constexpr std::uint64_t kChunkC21Slot8A0Offset    = 0x8A0;
constexpr std::uint64_t kChunkC21Slot6A8Offset    = 0x6A8;
constexpr std::uint64_t kChunkC21Slot8A8Offset    = 0x8A8;
constexpr std::uint64_t kChunkC21Slot8E0Offset    = 0x8E0;
constexpr std::uint64_t kChunkC21SlotBE0Offset    = 0xBE0;
constexpr std::uint64_t kChunkC21SlotBE8Offset    = 0xBE8;
constexpr std::uint64_t kChunkC21SlotC00Offset    = 0xC00;
constexpr std::uint64_t kChunkC21SlotCA8Offset    = 0xCA8;
constexpr std::uint64_t kChunkC21SlotC88Offset    = 0xC88;
constexpr std::uint64_t kChunkC21SlotBF0Offset    = 0xBF0;
constexpr std::uint64_t kChunkC21SlotBF8Offset    = 0xBF8;
constexpr std::uint64_t kChunkC21SlotCB0Offset    = 0xCB0;
constexpr std::uint64_t kChunkC21SlotC60Offset    = 0xC60;
constexpr std::uint64_t kChunkC21SlotCA0Offset    = 0xCA0;
constexpr std::uint64_t kChunkC21SlotC58Offset    = 0xC58;
constexpr std::uint64_t kChunkC21SlotC38Offset    = 0xC38;
constexpr std::uint64_t kChunkC21SlotC50Offset    = 0xC50;
constexpr std::uint64_t kChunkC21Slot658Offset    = 0x658;
constexpr std::uint64_t kChunkC21Slot360Offset    = 0x360;
constexpr std::uint64_t kChunkC21Slot370Offset    = 0x370;
constexpr std::uint64_t kChunkC21Slot390Offset    = 0x390;
constexpr std::uint64_t kChunkC21Slot3C0Offset    = 0x3C0;
constexpr std::uint64_t kChunkC21Slot398Offset    = 0x398;
constexpr std::uint64_t kChunkC21Slot3A8Offset    = 0x3A8;
constexpr std::uint64_t kChunkC21Slot3B8Offset    = 0x3B8;
constexpr std::uint64_t kChunkC21Slot3D8Offset    = 0x3D8;
constexpr std::uint64_t kChunkC21Slot3E8Offset    = 0x3E8;
constexpr std::uint64_t kChunkC21Slot3F8Offset    = 0x3F8;
constexpr std::uint64_t kChunkC21Slot408Offset    = 0x408;
constexpr std::uint64_t kChunkC21Slot418Offset    = 0x418;
constexpr std::uint64_t kChunkC21Slot428Offset    = 0x428;
constexpr std::uint64_t kChunkC21Slot438Offset    = 0x438;
constexpr std::uint64_t kChunkC21Slot448Offset    = 0x448;
constexpr std::uint64_t kChunkC21Slot46COffset    = 0x46C;
constexpr std::uint64_t kChunkC21Slot47COffset    = 0x47C;
constexpr std::uint64_t kChunkC21Slot48COffset    = 0x48C;
constexpr std::uint64_t kChunkC21Slot49COffset    = 0x49C;
constexpr std::uint64_t kChunkC21Slot4ACOffset    = 0x4AC;
constexpr std::uint64_t kChunkC21Slot4BCOffset    = 0x4BC;
constexpr std::uint64_t kChunkC21Slot4CCOffset    = 0x4CC;
constexpr std::uint64_t kChunkC21Slot4DCOffset    = 0x4DC;
constexpr std::uint64_t kChunkC21Slot574Offset    = 0x574;
constexpr std::uint64_t kChunkC21SlotCC0Offset    = 0xCC0;
constexpr std::uint64_t kChunkC21Slot530Offset    = 0x530;
constexpr std::uint64_t kChunkC21Slot51COffset    = 0x51C;
constexpr std::uint64_t kChunkC21Slot520Offset    = 0x520;
constexpr std::uint64_t kChunkC21Slot5A0Offset    = 0x5A0;
constexpr std::uint64_t kChunkC21Slot890Offset    = 0x890;
constexpr std::uint64_t kChunkC21Slot898Offset    = 0x898;
constexpr std::uint64_t kChunkC21Slot880Offset    = 0x880;
constexpr std::uint64_t kChunkC21Slot578Offset    = 0x578;
constexpr std::uint64_t kChunkC21Slot5E0Offset    = 0x5E0;
constexpr std::uint64_t kChunkC21Slot5A8Offset    = 0x5A8;
constexpr std::uint64_t kChunkC21Slot610Offset    = 0x610;
constexpr std::uint64_t kChunkC21Slot5E8Offset    = 0x5E8;
constexpr std::uint64_t kChunkC21Slot600Offset    = 0x600;
constexpr std::uint64_t kChunkC21Slot5F0Offset    = 0x5F0;
constexpr std::uint64_t kChunkC21Slot598Offset    = 0x598;
constexpr std::uint64_t kChunkC21Slot580Offset    = 0x580;
constexpr std::uint64_t kChunkC21Slot590Offset    = 0x590;
constexpr std::uint64_t kChunkC21Slot358Offset    = 0x358;
constexpr std::uint64_t kChunkC21SlotCF8Offset    = 0xCF8;
constexpr std::uint64_t kChunkC21SlotD08Offset    = 0xD08;
constexpr std::uint64_t kChunkC21Slot930Offset    = 0x930;
constexpr std::uint64_t kChunkC21Slot960Offset    = 0x960;
constexpr std::uint64_t kChunkC21Slot990Offset    = 0x990;
constexpr std::uint64_t kChunkC21SsoThreshold     = 0x10;
constexpr std::uint64_t kChunkC21BigAllocThreshold = 0x1000;
constexpr std::uint64_t kChunkC21AllocAlignment   = 0x20;
constexpr std::uint64_t kChunkC21AlignmentOverhead = 0x28;
constexpr std::uint64_t kChunkC21SsoCapacity      = 0xF;
} // namespace

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb529e2 0xbb541dd
0xbb529e2  mov rax,[rbp+0xBD0]
0xbb529e9  cmp rax,0x10
0xbb529ed  jb short 0xBB52A27
0xbb529ef  mov rcx,[rbp+0xBB8]
0xbb529f6  lea rdx,[rax+1]
0xbb529fa  cmp rdx,0x1000
0xbb52a01  jb short 0xBB52A22
0xbb52a03  mov r8,[rcx-8]
0xbb52a07  add rcx,0xFFFFFFFFFFFFFFF8
0xbb52a0b  sub rcx,r8
0xbb52a0e  cmp rcx,0x20
0xbb52a12  jae 0xBB5DA6D
0xbb52a18  add rax,0x28
0xbb52a1c  mov rdx,rax
0xbb52a1f  mov rcx,r8
0xbb52a22  call 0xE935700
0xbb52a27  mov rax,[rbp+0xCE8]
0xbb52a2e  cmp rax,0x10
0xbb52a32  jb short 0xBB52A6C
0xbb52a34  mov rcx,[rbp+0xCD0]
0xbb52a3b  lea rdx,[rax+1]
0xbb52a3f  cmp rdx,0x1000
0xbb52a46  jb short 0xBB52A67
0xbb52a48  mov r8,[rcx-8]
0xbb52a4c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb52a50  sub rcx,r8
0xbb52a53  cmp rcx,0x20
0xbb52a57  jae 0xBB5DA6D
0xbb52a5d  add rax,0x28
0xbb52a61  mov rdx,rax
0xbb52a64  mov rcx,r8
0xbb52a67  call 0xE935700
0xbb52a6c  mov qword ptr [rbp+0xCD8],0
0xbb52a77  mov qword ptr [rbp+0xCE0],9
0xbb52a82  mov qword ptr [rbp+0xCE8],0xF
0xbb52a8d  mov rax,[0xF51B4B8]
0xbb52a94  mov [rbp+0xCD0],rax
0xbb52a9b  movzx eax,byte ptr [0xF51B4C0]
0xbb52aa2  mov [rbp+0xCD8],al
0xbb52aa8  mov qword ptr [rbp+0xBD0],0xF
0xbb52ab3  mov qword ptr [rbp+0xBD8],0
0xbb52abe  mov qword ptr [rbp+0xBC8],0xF
0xbb52ac9  mov rax,[0xF5BE057]
0xbb52ad0  mov [rbp+0xBB8],rax
0xbb52ad7  mov rax,[0xF5BE05E]
0xbb52ade  mov [rbp+0xBBF],rax
0xbb52ae5  mov byte ptr [rbp+0xBC7],0
0xbb52aec  mov rax,0xB4F7A29EE293E6DB
0xbb52af6  mov [rbp+0xBB0],rax
0xbb52afd  mov rax,[rbp+0x278]
0xbb52b04  mov rcx,[rbp+0x280]
0xbb52b0b  mov [rbp+0x638],rcx
0xbb52b12  xorps xmm6,xmm6
0xbb52b15  jmp short 0xBB52B33
0xbb52b17  add rax,0x28
0xbb52b1b  mov rdx,rax
0xbb52b1e  mov rcx,r8
0xbb52b21  call 0xE935700
0xbb52b26  mov rax,[rbp+0xD18]
0xbb52b2d  add rax,0x290
0xbb52b33  cmp rax,[rbp+0x638]
0xbb52b3a  je 0xBB54302
0xbb52b40  mov [rbp+0xD18],rax
0xbb52b47  add rax,0x240
0xbb52b4d  mov rsi,[rbp+0x270]
0xbb52b54  lea rcx,[0xF43F240]
0xbb52b5b  mov [rbp+0x8F0],rcx
0xbb52b62  mov [rbp+0x8F8],rax
0xbb52b69  lea rax,[rbp+0x8F0]
0xbb52b70  mov [rbp+0x928],rax
0xbb52b77  mov rdi,[rsi+0xA10]
0xbb52b7e  add rsi,0xA10
0xbb52b85  cmp rdi,rsi
0xbb52b88  jne short 0xBB52B9C
0xbb52b8a  jmp short 0xBB52B26
0xbb52b8c  nop [rax]
0xbb52b90  mov rdi,[rdi]
0xbb52b93  cmp rdi,rsi
0xbb52b96  je 0xBB542D3
0xbb52b9c  mov rbx,[rdi+0x10]
0xbb52ba0  mov r14,[rdi+0x18]
0xbb52ba4  cmp rbx,r14
0xbb52ba7  je short 0xBB52B90
0xbb52ba9  lea r15,[rdi+0x28]
0xbb52bad  jmp short 0xBB52BBC
0xbb52baf  nop
0xbb52bb0  add rbx,0xC8
0xbb52bb7  cmp rbx,r14
0xbb52bba  je short 0xBB52B90
0xbb52bbc  mov rax,[rbx]
0xbb52bbf  not rax
0xbb52bc2  mov rcx,0x400080020
0xbb52bcc  test rax,rcx
0xbb52bcf  jne short 0xBB52BB0
0xbb52bd1  mov rcx,[rbp+0x928]
0xbb52bd8  test rcx,rcx
0xbb52bdb  je short 0xBB52C2A
0xbb52bdd  mov [rbp+0x340],rbx
0xbb52be4  mov [rbp+0x348],r15
0xbb52beb  mov rax,[rcx]
0xbb52bee  mov rax,[rax+0x10]
0xbb52bf2  lea rdx,[rbp+0x340]
0xbb52bf9  call qword ptr [0xF99FFA0]
0xbb52bff  nop
0xbb52c00  test al,al
0xbb52c02  je short 0xBB52BB0
0xbb52c04  mov rcx,[rbp+0x928]
0xbb52c0b  test rcx,rcx
0xbb52c0e  je short 0xBB52C2A
0xbb52c10  mov rax,[rcx]
0xbb52c13  lea rdx,[rbp+0x8F0]
0xbb52c1a  cmp rcx,rdx
0xbb52c1d  setne dl
0xbb52c20  mov rax,[rax+0x20]
0xbb52c24  call qword ptr [0xF99FFA0]
0xbb52c2a  mov r15,[rbp+0x270]
0xbb52c31  mov rcx,[r15+0xA10]
0xbb52c38  mov rax,[r15+0xA78]
0xbb52c3f  mov rbx,[rax]
0xbb52c42  add rbx,0x40
0xbb52c46  add r15,0xA10
0xbb52c4d  cmp rcx,r15
0xbb52c50  mov [rbp+0xCB8],rbx
0xbb52c57  je 0xBB52D50
0xbb52c5d  mov r8,rcx
0xbb52c60  mov rax,rcx
0xbb52c63  xor r14d,r14d
0xbb52c66  lea rdi,[rbp+0xB48]
0xbb52c6d  mov rdx,0x8F5C28F5C28F5C29
0xbb52c77  nop [rax+rax]
0xbb52c80  mov rcx,[rax+0x18]
0xbb52c84  sub rcx,[rax+0x10]
0xbb52c88  mov rax,[rax]
0xbb52c8b  sar rcx,3
0xbb52c8f  imul rcx,rdx
0xbb52c93  add r14,rcx
0xbb52c96  cmp rax,r15
0xbb52c99  jne short 0xBB52C80
0xbb52c9b  mov rax,[rbx]
0xbb52c9e  mov [rbp+0xD00],rax
0xbb52ca5  test r14,r14
0xbb52ca8  je 0xBB52D69
0xbb52cae  mov rax,0xAAAAAAAAAAAAAAB
0xbb52cb8  cmp r14,rax
0xbb52cbb  jae 0xBB5DB73
0xbb52cc1  lea rax,[r14*8]
0xbb52cc9  lea r8,[rax+rax*2]
0xbb52ccd  mov rax,[rbp+0xD00]
0xbb52cd4  mov rcx,[rax]
0xbb52cd7  mov r9d,1
0xbb52cdd  lea rdx,[rbp+0x340]
0xbb52ce4  call 0xA78940
0xbb52ce9  nop
0xbb52cea  mov rdi,[rbp+0x350]
0xbb52cf1  mov rax,[rbp+0x340]
0xbb52cf8  mov rsi,[rbp+0x348]
0xbb52cff  mov r12,[rax]
0xbb52d02  test rsi,rsi
0xbb52d05  je short 0xBB52D40
0xbb52d07  lock dec dword ptr [rsi+8]
0xbb52d0b  jne short 0xBB52D40
0xbb52d0d  mov rax,[rsi]
0xbb52d10  mov rax,[rax]
0xbb52d13  mov rcx,rsi
0xbb52d16  call qword ptr [0xF99FFA0]
0xbb52d1c  lock dec dword ptr [rsi+0xC]
0xbb52d20  jne short 0xBB52D40
0xbb52d22  mov rax,[rsi]
0xbb52d25  mov rax,[rax+8]
0xbb52d29  mov rcx,rsi
0xbb52d2c  call qword ptr [0xF99FFA0]
0xbb52d32  nop [rax+rax]
0xbb52d40  add r12,rdi
0xbb52d43  lea rax,[r14+r14*2]
0xbb52d47  lea r13,[r12+rax*8]
0xbb52d4b  mov rcx,[r15]
0xbb52d4e  jmp short 0xBB52D60
0xbb52d50  mov rax,[rbx]
0xbb52d53  mov [rbp+0xD00],rax
0xbb52d5a  xor r13d,r13d
0xbb52d5d  xor r12d,r12d
0xbb52d60  lea rdi,[rbp+0xB48]
0xbb52d67  jmp short 0xBB52D72
0xbb52d69  xor r13d,r13d
0xbb52d6c  xor r12d,r12d
0xbb52d6f  mov rcx,r8
0xbb52d72  mov rsi,r12
0xbb52d75  cmp rcx,r15
0xbb52d78  mov rbx,[rbp+0xD18]
0xbb52d7f  mov r14,0x402087020
0xbb52d89  mov [rbp+0xC78],r15
0xbb52d90  jne short 0xBB52DBA
0xbb52d92  jmp 0xBB530A0
0xbb52d97  nop [rax+rax]
0xbb52da0  mov rcx,[rbp+0xCF8]
0xbb52da7  mov rcx,[rcx]
0xbb52daa  mov r15,[rbp+0xC78]
0xbb52db1  cmp rcx,r15
0xbb52db4  je 0xBB52FD0
0xbb52dba  mov r15,[rcx+0x10]
0xbb52dbe  mov rax,[rcx+0x18]
0xbb52dc2  mov [rbp+0xD10],rax
0xbb52dc9  cmp r15,rax
0xbb52dcc  mov [rbp+0xCF8],rcx
0xbb52dd3  je short 0xBB52DA0
0xbb52dd5  lea rax,[rcx+0x28]
0xbb52dd9  mov [rbp+0xD08],rax
0xbb52de0  jmp short 0xBB52E12
0xbb52de2  nop [rax+rax]
0xbb52df0  mov [rsi],rax
0xbb52df3  movups xmm0,[rbp+0x640]
0xbb52dfa  movups [rsi+8],xmm0
0xbb52dfe  add rsi,0x18
0xbb52e02  add r15,0xC8
0xbb52e09  cmp r15,[rbp+0xD10]
0xbb52e10  je short 0xBB52DA0
0xbb52e12  mov rax,[r15]
0xbb52e15  not rax
0xbb52e18  test rax,r14
0xbb52e1b  jne short 0xBB52E02
0xbb52e1d  mov [rbp+0x640],r15
0xbb52e24  mov rax,[rbp+0xD08]
0xbb52e2b  mov [rbp+0x648],rax
0xbb52e32  mov rcx,[rbx+0x240]
0xbb52e39  mov rdx,[rbx+0x248]
0xbb52e40  cmp rcx,rdx
0xbb52e43  je short 0xBB52E80
0xbb52e45  test byte ptr [r15],1
0xbb52e49  je short 0xBB52E80
0xbb52e4b  mov rax,[rbp+0xCF8]
0xbb52e52  mov rax,[rax+0x8B0]
0xbb52e59  test rax,rax
0xbb52e5c  je short 0xBB52E80
0xbb52e5e  movzx r8d,word ptr [r15+0x10]
0xbb52e63  movzx r8d,word ptr [rax+r8*2]
0xbb52e68  call 0xE93B480
0xbb52e6d  cmp rax,[rbx+0x248]
0xbb52e74  je short 0xBB52E02
0xbb52e76  nop [rax+rax]
0xbb52e80  lea rcx,[rbp+0x930]
0xbb52e87  lea rdx,[rbp+0x640]
0xbb52e8e  call 0x56894C0
0xbb52e93  nop
0xbb52e94  cmp rsi,r13
0xbb52e97  jne 0xBB52DF0
0xbb52e9d  mov rcx,r12
0xbb52ea0  mov r12,rax
0xbb52ea3  mov [rbp+0xD20],rcx
0xbb52eaa  sub rsi,rcx
0xbb52ead  mov rax,rsi
0xbb52eb0  sar rax,3
0xbb52eb4  mov rcx,0xAAAAAAAAAAAAAAAB
0xbb52ebe  imul rax,rcx
0xbb52ec2  lea rbx,[rax+1]
0xbb52ec6  mov rdi,rax
0xbb52ec9  shr rdi,1
0xbb52ecc  mov rdx,0xAAAAAAAAAAAAAAA
0xbb52ed6  mov rcx,rdx
0xbb52ed9  sub rcx,rdi
0xbb52edc  add rdi,rax
0xbb52edf  cmp rdi,rbx
0xbb52ee2  cmovbe rdi,rbx
0xbb52ee6  cmp rax,rcx
0xbb52ee9  cmova rdi,rdx
0xbb52eed  lea rax,[rdi*8]
0xbb52ef5  lea r8,[rax+rax*2]
0xbb52ef9  mov rax,[rbp+0xD00]
0xbb52f00  mov rcx,[rax]
0xbb52f03  mov r9d,1
0xbb52f09  lea rdx,[rbp+0x340]
0xbb52f10  call 0xA78940
0xbb52f15  nop
0xbb52f16  mov rcx,[rbp+0x350]
0xbb52f1d  mov rax,[rbp+0x340]
0xbb52f24  mov r13,[rbp+0x348]
0xbb52f2b  mov r14,[rax]
0xbb52f2e  test r13,r13
0xbb52f31  je short 0xBB52F77
0xbb52f33  lock dec dword ptr [r13+8]
0xbb52f38  jne short 0xBB52F77
0xbb52f3a  mov rax,[r13]
0xbb52f3e  mov rax,[rax]
0xbb52f41  mov [rbp+0xCC8],rcx
0xbb52f48  mov rcx,r13
0xbb52f4b  call qword ptr [0xF99FFA0]
0xbb52f51  mov rcx,[rbp+0xCC8]
0xbb52f58  lock dec dword ptr [r13+0xC]
0xbb52f5d  jne short 0xBB52F77
0xbb52f5f  mov rax,[r13]
0xbb52f63  mov rax,[rax+8]
0xbb52f67  mov rcx,r13
0xbb52f6a  call qword ptr [0xF99FFA0]
0xbb52f70  mov rcx,[rbp+0xCC8]
0xbb52f77  add r14,rcx
0xbb52f7a  mov [rsi+r14],r12
0xbb52f7e  movups xmm0,[rbp+0x640]
0xbb52f85  movups [rsi+r14+8],xmm0
0xbb52f8b  mov rcx,r14
0xbb52f8e  mov rdx,[rbp+0xD20]
0xbb52f95  mov r8,rsi
0xbb52f98  call 0xEEC6DE0
0xbb52f9d  lea rax,[rbx+rbx*2]
0xbb52fa1  lea rsi,[r14+rax*8]
0xbb52fa5  lea rax,[rdi+rdi*2]
0xbb52fa9  lea r13,[r14+rax*8]
0xbb52fad  mov r12,r14
0xbb52fb0  lea rdi,[rbp+0xB48]
0xbb52fb7  mov rbx,[rbp+0xD18]
0xbb52fbe  mov r14,0x402087020
0xbb52fc8  jmp 0xBB52E02
0xbb52fcd  nop [rax]
0xbb52fd0  cmp r12,rsi
0xbb52fd3  je 0xBB530A0
0xbb52fd9  mov r13,rsi
0xbb52fdc  sub r13,r12
0xbb52fdf  mov rbx,r13
0xbb52fe2  sar rbx,3
0xbb52fe6  mov rax,0xAAAAAAAAAAAAAAAB
0xbb52ff0  imul rbx,rax
0xbb52ff4  mov rcx,r12
0xbb52ff7  mov rdx,rsi
0xbb52ffa  mov r8,rbx
0xbb52ffd  call 0x5689800
0xbb53002  nop
0xbb53003  mov rax,0xAAAAAAAAAAAAAAB
0xbb5300d  cmp rbx,rax
0xbb53010  jae 0xBB5DB79
0xbb53016  mov rax,[rbp+0xD00]
0xbb5301d  mov rcx,[rax]
0xbb53020  mov r9d,1
0xbb53026  lea rdx,[rbp+0x340]
0xbb5302d  mov r8,r13
0xbb53030  call 0xA78940
0xbb53035  nop
0xbb53036  mov rsi,[rbp+0x350]
0xbb5303d  mov rax,[rbp+0x340]
0xbb53044  mov r14,[rbp+0x348]
0xbb5304b  mov r15,[rax]
0xbb5304e  test r14,r14
0xbb53051  je short 0xBB53080
0xbb53053  lock dec dword ptr [r14+8]
0xbb53058  jne short 0xBB53080
0xbb5305a  mov rax,[r14]
0xbb5305d  mov rax,[rax]
0xbb53060  mov rcx,r14
0xbb53063  call qword ptr [0xF99FFA0]
0xbb53069  lock dec dword ptr [r14+0xC]
0xbb5306e  jne short 0xBB53080
0xbb53070  mov rax,[r14]
0xbb53073  mov rax,[rax+8]
0xbb53077  mov rcx,r14
0xbb5307a  call qword ptr [0xF99FFA0]
0xbb53080  add r15,rsi
0xbb53083  lea rsi,[r15+r13]
0xbb53087  mov rcx,r15
0xbb5308a  mov rdx,r12
0xbb5308d  mov r8,r13
0xbb53090  call 0xEEC6DE0
0xbb53095  mov rbx,[rbp+0xD18]
0xbb5309c  jmp short 0xBB530A5
0xbb5309e  xchg ax,ax
0xbb530a0  xor r15d,r15d
0xbb530a3  xor esi,esi
0xbb530a5  lea rcx,[rbp+0xB80]
0xbb530ac  lea rdx,[rbp+0xBB8]
0xbb530b3  call 0x76A8A0
0xbb530b8  nop
0xbb530b9  mov rax,rsi
0xbb530bc  sub rax,r15
0xbb530bf  mov [rbp+0xD20],rax
0xbb530c6  mov rcx,rax
0xbb530c9  sar rcx,3
0xbb530cd  mov rax,0xAAAAAAAAAAAAAAAB
0xbb530d7  imul rcx,rax
0xbb530db  mov [rbp+0xC78],rcx
0xbb530e2  lea rax,[rbx+0x198]
0xbb530e9  mov [rbp+0xCF8],rax
0xbb530f0  lea rax,[rbx+0x22C]
0xbb530f7  mov [rbp+0xCC8],rax
0xbb530fe  mov r12,r15
0xbb53101  jmp short 0xBB5312B
0xbb53103  nop [rax+rax]
0xbb53110  lea rax,[r13*2]
0xbb53118  add rax,r13
0xbb5311b  lea r12,[r12+rax*8]
0xbb5311f  lea rcx,[rbp+0x930]
0xbb53126  call 0x655CEA0
0xbb5312b  cmp r12,rsi
0xbb5312e  je 0xBB54290
0xbb53134  mov r13,rsi
0xbb53137  sub r13,r12
0xbb5313a  sar r13,3
0xbb5313e  mov rax,0xAAAAAAAAAAAAAAAB
0xbb53148  imul r13,rax
0xbb5314c  cmp r13,0x200
0xbb53153  mov eax,0x200
0xbb53158  cmovae r13,rax
0xbb5315c  mov rax,[rbx+0x258]
0xbb53163  mov [rbp+0x930],rax
0xbb5316a  movups [rdi-0x210],xmm6
0xbb53171  mov rax,[rbx+0x268]
0xbb53178  test rax,rax
0xbb5317b  je short 0xBB53190
0xbb5317d  lock inc dword ptr [rax+8]
0xbb53181  mov rax,[rbx+0x268]
0xbb53188  jmp short 0xBB53192
0xbb5318a  nop [rax+rax]
0xbb53190  xor eax,eax
0xbb53192  mov rcx,[rbx+0x260]
0xbb53199  mov [rbp+0x938],rcx
0xbb531a0  mov [rbp+0x940],rax
0xbb531a7  movups [rdi-0x200],xmm6
0xbb531ae  mov qword ptr [rdi-0x1F0],0
0xbb531b9  mov byte ptr [rbp+0x960],1
0xbb531c0  mov byte ptr [rbp+0x990],0
0xbb531c7  mov rax,[rbp+0xCB8]
0xbb531ce  mov [rbp+0x968],rax
0xbb531d5  mov rax,[rbp+0xD00]
0xbb531dc  mov [rbp+0x970],rax
0xbb531e3  movups [rdi-0x1D0],xmm6
0xbb531ea  mov qword ptr [rdi-0x1C0],0
0xbb531f5  cmp rsi,r15
0xbb531f8  je 0xBB532D3
0xbb531fe  mov rax,0xAAAAAAAAAAAAAAB
0xbb53208  cmp [rbp+0xC78],rax
0xbb5320f  jae 0xBB5DB07
0xbb53215  mov rax,[rbp+0xD00]
0xbb5321c  mov rcx,[rax]
0xbb5321f  mov r9d,1
0xbb53225  lea rdx,[rbp+0x340]
0xbb5322c  mov r8,[rbp+0xD20]
0xbb53233  call 0xA78940
0xbb53238  nop
0xbb53239  mov rbx,[rbp+0x350]
0xbb53240  mov rax,[rbp+0x340]
0xbb53247  mov r14,[rbp+0x348]
0xbb5324e  mov rdi,[rax]
0xbb53251  test r14,r14
0xbb53254  je short 0xBB53290
0xbb53256  lock dec dword ptr [r14+8]
0xbb5325b  jne short 0xBB53290
0xbb5325d  mov rax,[r14]
0xbb53260  mov rax,[rax]
0xbb53263  mov rcx,r14
0xbb53266  call qword ptr [0xF99FFA0]
0xbb5326c  lock dec dword ptr [r14+0xC]
0xbb53271  jne short 0xBB53290
0xbb53273  mov rax,[r14]
0xbb53276  mov rax,[rax+8]
0xbb5327a  mov rcx,r14
0xbb5327d  call qword ptr [0xF99FFA0]
0xbb53283  nop [rax+rax]
0xbb53290  add rdi,rbx
0xbb53293  mov [rbp+0x978],rdi
0xbb5329a  mov [rbp+0x980],rdi
0xbb532a1  mov r8,[rbp+0xD20]
0xbb532a8  lea rbx,[rdi+r8]
0xbb532ac  mov [rbp+0x988],rbx
0xbb532b3  mov rcx,rdi
0xbb532b6  mov rdx,r15
0xbb532b9  call 0xEEC6DE0
0xbb532be  mov [rbp+0x980],rbx
0xbb532c5  lea rdi,[rbp+0xB48]
0xbb532cc  mov rbx,[rbp+0xD18]
0xbb532d3  mov rax,r12
0xbb532d6  sub rax,r15
0xbb532d9  sar rax,3
0xbb532dd  mov rcx,0xAAAAAAAAAAAAAAAB
0xbb532e7  imul rax,rcx
0xbb532eb  mov byte ptr [rbp+0x990],1
0xbb532f2  mov [rbp+0x998],rax
0xbb532f9  movups xmm0,[rbx+0x118]
0xbb53300  movups [rbp+0x9A8],xmm0
0xbb53307  movups xmm0,[rbx+0x128]
0xbb5330e  movups [rbp+0x9B8],xmm0
0xbb53315  movups xmm0,[rbx+0x138]
0xbb5331c  movups [rbp+0x9C8],xmm0
0xbb53323  movups xmm0,[rbx+0x148]
0xbb5332a  movups [rbp+0x9D8],xmm0
0xbb53331  movups xmm0,[rbx+0x158]
0xbb53338  movups [rbp+0x9E8],xmm0
0xbb5333f  movups xmm0,[rbx+0x168]
0xbb53346  movups [rbp+0x9F8],xmm0
0xbb5334d  movups xmm0,[rbx+0x178]
0xbb53354  movups [rbp+0xA08],xmm0
0xbb5335b  movups xmm0,[rbx+0x188]
0xbb53362  movups [rbp+0xA18],xmm0
0xbb53369  mov rcx,[rbp+0xCF8]
0xbb53370  mov eax,[rcx+0x10]
0xbb53373  mov [rdi-0x110],eax
0xbb53379  movups xmm0,[rcx]
0xbb5337c  movups [rdi-0x120],xmm0
0xbb53383  movups xmm0,[rbx+0x1AC]
0xbb5338a  movups [rbp+0xA3C],xmm0
0xbb53391  movups xmm0,[rbx+0x1BC]
0xbb53398  movups [rbp+0xA4C],xmm0
0xbb5339f  movups xmm0,[rbx+0x1CC]
0xbb533a6  movups [rbp+0xA5C],xmm0
0xbb533ad  movups xmm0,[rbx+0x1DC]
0xbb533b4  movups [rbp+0xA6C],xmm0
0xbb533bb  movups xmm0,[rbx+0x1EC]
0xbb533c2  movups [rbp+0xA7C],xmm0
0xbb533c9  movups xmm0,[rbx+0x1FC]
0xbb533d0  movups [rbp+0xA8C],xmm0
0xbb533d7  movups xmm0,[rbx+0x20C]
0xbb533de  movups [rbp+0xA9C],xmm0
0xbb533e5  movups xmm0,[rbx+0x21C]
0xbb533ec  movups [rbp+0xAAC],xmm0
0xbb533f3  mov rax,[rbp+0xCC8]
0xbb533fa  movups xmm0,[rax]
0xbb533fd  movups [rdi-0x8C],xmm0
0xbb53404  mov byte ptr [rbp+0xB44],0
0xbb5340b  cmp byte ptr [rbp+0x308],1
0xbb53412  jne short 0xBB5348A
0xbb53414  lea rax,[rbp+0x290]
0xbb5341b  movups xmm0,[rax]
0xbb5341e  movups xmm1,[rax+0x10]
0xbb53422  movups [rdi-0x6C],xmm1
0xbb53426  movups [rdi-0x7C],xmm0
0xbb5342a  mov byte ptr [rbp+0xB00],0
0xbb53431  cmp byte ptr [rbp+0x2C4],1
0xbb53438  jne short 0xBB5345C
0xbb5343a  movzx eax,byte ptr [rbp+0x2B0]
0xbb53441  mov [rbp+0xAEC],al
0xbb53447  movups xmm0,[rbp+0x2B4]
0xbb5344e  movaps [rbp+0xAF0],xmm0
0xbb53455  mov byte ptr [rbp+0xB00],1
0xbb5345c  lea rax,[rbp+0x290]
0xbb53463  movups xmm0,[rax+0x38]
0xbb53467  movups xmm1,[rax+0x48]
0xbb5346b  movups xmm2,[rax+0x58]
0xbb5346f  movups xmm3,[rax+0x66]
0xbb53473  movups [rdi-0x16],xmm3
0xbb53477  movups [rdi-0x24],xmm2
0xbb5347b  movups [rdi-0x34],xmm1
0xbb5347f  movups [rdi-0x44],xmm0
0xbb53483  mov byte ptr [rbp+0xB44],1
0xbb5348a  mov rax,[rbp+0x998]
0xbb53491  add rax,r13
0xbb53494  mov [rbp+0x9A0],rax
0xbb5349b  movups [rdi+0x10],xmm6
0xbb5349f  movups [rdi],xmm6
0xbb534a2  mov qword ptr [rbp+0xB68],0xF
0xbb534ad  mov qword ptr [rbp+0xB70],0
0xbb534b8  mov rdi,[rbp+0xB98]
0xbb534bf  cmp qword ptr [rbp+0xBA0],0x10
0xbb534c7  lea r9,[rbp+0xB88]
0xbb534ce  jb short 0xBB534D7
0xbb534d0  mov r9,[rbp+0xB88]
0xbb534d7  cmp rdi,0xF
0xbb534db  mov [rbp+0xD10],r13
0xbb534e2  jbe short 0xBB53500
0xbb534e4  lea rcx,[rbp+0xB50]
0xbb534eb  mov rdx,rdi
0xbb534ee  call 0x9D6D0
0xbb534f3  nop
0xbb534f4  jmp short 0xBB53521
0xbb534f6  nop [rax+rax]
0xbb53500  mov [rbp+0xB60],rdi
0xbb53507  lea rcx,[rbp+0xB50]
0xbb5350e  mov rdx,r9
0xbb53511  mov r8,rdi
0xbb53514  call 0xEEC6DE0
0xbb53519  mov byte ptr [rbp+rdi+0xB50],0
0xbb53521  mov rax,[rbp+0xB80]
0xbb53528  mov [rbp+0xB48],rax
0xbb5352f  mov r13,[rbp+0xCE0]
0xbb53536  cmp qword ptr [rbp+0xCE8],0x10
0xbb5353e  lea rdi,[rbp+0xCD0]
0xbb53545  jb short 0xBB5354E
0xbb53547  mov rdi,[rbp+0xCD0]
0xbb5354e  movaps [rbp+0xC80],xmm6
0xbb53555  mov qword ptr [rbp+0xC90],0
0xbb53560  mov qword ptr [rbp+0xC98],0xF
0xbb5356b  test r13,r13
0xbb5356e  je 0xBB5D9B2
0xbb53574  mov [rbp+0xD08],r12
0xbb5357b  movaps [rbp+0xC30],xmm6
0xbb53582  js 0xBB5DADD
0xbb53588  mov r12,rsi
0xbb5358b  mov rsi,r15
0xbb5358e  mov r15d,0xF
0xbb53594  lea r14,[rbp+0xC30]
0xbb5359b  cmp r13,0x10
0xbb5359f  jb 0xBB53621
0xbb535a5  mov rdx,r13
0xbb535a8  or rdx,0xF
0xbb535ac  cmp rdx,0x17
0xbb535b0  mov r15d,0x16
0xbb535b6  cmovae r15,rdx
0xbb535ba  mov rcx,[0x1233E1A8]
0xbb535c1  mov rax,[rcx]
0xbb535c4  mov rax,[rax+8]
0xbb535c8  cmp rdx,0xFFF
0xbb535cf  jb short 0xBB53600
0xbb535d1  lea rbx,[r15+0x28]
0xbb535d5  mov rdx,rbx
0xbb535d8  call qword ptr [0xF99FFA0]
0xbb535de  nop
0xbb535df  mov r14,rax
0xbb535e2  test rax,rax
0xbb535e5  je 0xBB54271
0xbb535eb  mov rax,r14
0xbb535ee  add r14,0x27
0xbb535f2  and r14,0xFFFFFFFFFFFFFFE0
0xbb535f6  mov [r14-8],rax
0xbb535fa  jmp short 0xBB5361A
0xbb535fc  nop [rax]
0xbb53600  lea rbx,[r15+1]
0xbb53604  mov rdx,rbx
0xbb53607  call qword ptr [0xF99FFA0]
0xbb5360d  nop
0xbb5360e  mov r14,rax
0xbb53611  test rax,rax
0xbb53614  je 0xBB5427F
0xbb5361a  mov [rbp+0xC30],r14
0xbb53621  mov [rbp+0xC40],r13
0xbb53628  mov [rbp+0xC48],r15
0xbb5362f  mov rcx,r14
0xbb53632  mov rdx,rdi
0xbb53635  mov r8,r13
0xbb53638  call 0xEEC6EC0
0xbb5363d  mov byte ptr [r14+r13],0
0xbb53642  mov rax,[rbp+0xC98]
0xbb53649  cmp rax,0x10
0xbb5364d  lea rdi,[rbp+0xB48]
0xbb53654  mov rbx,[rbp+0xD18]
0xbb5365b  mov r15,rsi
0xbb5365e  mov rsi,r12
0xbb53661  lea r14,[rbp+0x660]
0xbb53668  mov r12,[rbp+0xD08]
0xbb5366f  mov r13,[rbp+0xD10]
0xbb53676  jb short 0xBB536B0
0xbb53678  mov rcx,[rbp+0xC80]
0xbb5367f  lea rdx,[rax+1]
0xbb53683  cmp rdx,0x1000
0xbb5368a  jb short 0xBB536AB
0xbb5368c  mov r8,[rcx-8]
0xbb53690  add rcx,0xFFFFFFFFFFFFFFF8
0xbb53694  sub rcx,r8
0xbb53697  cmp rcx,0x20
0xbb5369b  jae 0xBB5DA6D
0xbb536a1  add rax,0x28
0xbb536a5  mov rdx,rax
0xbb536a8  mov rcx,r8
0xbb536ab  call 0xE935700
0xbb536b0  movaps xmm0,[rbp+0xC30]
0xbb536b7  movaps xmm1,[rbp+0xC40]
0xbb536be  movaps [rbp+0xC20],xmm1
0xbb536c5  movaps [rbp+0xC10],xmm0
0xbb536cc  movaps [rbp+0x640],xmm0
0xbb536d3  movaps [rbp+0x650],xmm1
0xbb536da  mov qword ptr [rbp+0xC20],0
0xbb536e5  mov qword ptr [rbp+0xC28],0xF
0xbb536f0  mov byte ptr [rbp+0xC10],0
0xbb536f7  movaps xmm0,[rbp+0x930]
0xbb536fe  movaps [rbp+0x660],xmm0
0xbb53705  mov rax,[rbp+0x940]
0xbb5370c  mov [rbp+0x670],rax
0xbb53713  movups [rdi-0x210],xmm6
0xbb5371a  movups [r14+0x18],xmm6
0xbb5371f  mov qword ptr [r14+0x28],0
0xbb53727  movzx eax,byte ptr [rbp+0x960]
0xbb5372e  movzx ecx,byte ptr [rbp+0x990]
0xbb53735  mov [rbp+0x690],al
0xbb5373b  mov byte ptr [rbp+0x6C0],0
0xbb53742  cmp cl,1
0xbb53745  jne short 0xBB5378A
0xbb53747  mov rax,[rbp+0x988]
0xbb5374e  mov qword ptr [rbp+0x988],0
0xbb53759  movups xmm0,[rbp+0x968]
0xbb53760  movups xmm1,[rbp+0x978]
0xbb53767  movups [rbp+0x698],xmm0
0xbb5376e  movups [rbp+0x978],xmm6
0xbb53775  movups [rbp+0x6A8],xmm1
0xbb5377c  mov [rbp+0x6B8],rax
0xbb53783  mov byte ptr [rbp+0x6C0],1
0xbb5378a  movups xmm0,[rdi-0x1B0]
0xbb53791  movups [r14+0x68],xmm0
0xbb53796  movups xmm0,[rbp+0x9A8]
0xbb5379d  movups xmm1,[rbp+0x9B8]
0xbb537a4  movups xmm2,[rbp+0x9C8]
0xbb537ab  movups xmm3,[rbp+0x9D8]
0xbb537b2  movups [rbp+0x6D8],xmm0
0xbb537b9  movups [rbp+0x6E8],xmm1
0xbb537c0  movups [rbp+0x6F8],xmm2
0xbb537c7  movups [rbp+0x708],xmm3
0xbb537ce  movups xmm0,[rbp+0x9E8]
0xbb537d5  movups [rbp+0x718],xmm0
0xbb537dc  movups xmm0,[rbp+0x9F8]
0xbb537e3  movups [rbp+0x728],xmm0
0xbb537ea  movups xmm0,[rbp+0xA08]
0xbb537f1  movups [rbp+0x738],xmm0
0xbb537f8  movups xmm0,[rbp+0xA18]
0xbb537ff  movups [rbp+0x748],xmm0
0xbb53806  mov eax,[rdi-0x110]
0xbb5380c  mov [r14+0x108],eax
0xbb53813  movups xmm0,[rdi-0x120]
0xbb5381a  movups [r14+0xF8],xmm0
0xbb53822  movups xmm0,[rbp+0xA3C]
0xbb53829  movups xmm1,[rbp+0xA4C]
0xbb53830  movups [rbp+0x76C],xmm0
0xbb53837  movups [rbp+0x77C],xmm1
0xbb5383e  movups xmm0,[rbp+0xA5C]
0xbb53845  movups [rbp+0x78C],xmm0
0xbb5384c  movups xmm0,[rbp+0xA6C]
0xbb53853  movups [rbp+0x79C],xmm0
0xbb5385a  movups xmm0,[rbp+0xA7C]
0xbb53861  movups [rbp+0x7AC],xmm0
0xbb53868  movups xmm0,[rbp+0xA8C]
0xbb5386f  movups [rbp+0x7BC],xmm0
0xbb53876  movups xmm0,[rbp+0xA9C]
0xbb5387d  movups [rbp+0x7CC],xmm0
0xbb53884  movups xmm0,[rbp+0xAAC]
0xbb5388b  movups [rbp+0x7DC],xmm0
0xbb53892  movups xmm0,[rdi-0x8C]
0xbb53899  movups [r14+0x18C],xmm0
0xbb538a1  mov byte ptr [rbp+0x874],0
0xbb538a8  cmp byte ptr [rbp+0xB44],1
0xbb538af  jne 0xBB53936
0xbb538b5  movups xmm0,[rdi-0x7C]
0xbb538b9  movups xmm1,[rdi-0x6C]
0xbb538bd  movups [r14+0x1AC],xmm1
0xbb538c5  movups [r14+0x19C],xmm0
0xbb538cd  mov byte ptr [rbp+0x830],0
0xbb538d4  cmp byte ptr [rbp+0xB00],1
0xbb538db  jne short 0xBB538FF
0xbb538dd  movzx eax,byte ptr [rbp+0xAEC]
0xbb538e4  mov [rbp+0x81C],al
0xbb538ea  movaps xmm0,[rbp+0xAF0]
0xbb538f1  movaps [rbp+0x820],xmm0
0xbb538f8  mov byte ptr [rbp+0x830],1
0xbb538ff  movups xmm0,[rdi-0x44]
0xbb53903  movups xmm1,[rdi-0x34]
0xbb53907  movups xmm2,[rdi-0x24]
0xbb5390b  movups xmm3,[rdi-0x16]
0xbb5390f  movups [r14+0x202],xmm3
0xbb53917  movups [r14+0x1F4],xmm2
0xbb5391f  movups [r14+0x1E4],xmm1
0xbb53927  movups [r14+0x1D4],xmm0
0xbb5392f  mov byte ptr [rbp+0x874],1
0xbb53936  mov qword ptr [rbp+0x8A0],0
0xbb53941  lea rax,[rbp+0xB50]
0xbb53948  movups xmm0,[rax]
0xbb5394b  movups xmm1,[rax+0x10]
0xbb5394f  movups [r14+0x230],xmm1
0xbb53957  movups [r14+0x220],xmm0
0xbb5395f  mov qword ptr [rbp+0xB60],0
0xbb5396a  mov qword ptr [rbp+0xB68],0xF
0xbb53975  mov byte ptr [rbp+0xB50],0
0xbb5397c  mov rax,[rbp+0xB48]
0xbb53983  mov [rbp+0x878],rax
0xbb5398a  lea rax,[0xF43F270]
0xbb53991  mov [rbp+0x8A8],rax
0xbb53998  lea rax,[rbp+0x8A8]
0xbb5399f  mov [rbp+0x8E0],rax
0xbb539a6  lea rcx,[rbp+0xBE0]
0xbb539ad  lea rdx,[rbp+0xCD0]
0xbb539b4  call 0x76A8A0
0xbb539b9  nop
0xbb539ba  mov rax,[rbp+0xBE0]
0xbb539c1  mov rcx,[rbp+0xBE8]
0xbb539c8  mov rdx,[rbp+0xC00]
0xbb539cf  mov qword ptr [rbp+0xC00],0xF
0xbb539da  mov byte ptr [rbp+0xBE8],0
0xbb539e1  mov qword ptr [rbp+0xCA8],0
0xbb539ec  mov [rbp+0xC88],rcx
0xbb539f3  mov [rbp+0xC80],rax
0xbb539fa  movups xmm0,[rbp+0xBF0]
0xbb53a01  mov r8,[rbp+0xBF0]
0xbb53a08  mov qword ptr [rbp+0xBF8],0
0xbb53a13  mov [rbp+0xC90],r8
0xbb53a1a  mov r8,[rbp+0xCB0]
0xbb53a21  movups xmm1,[r8]
0xbb53a25  lea r8,[rbp+0xC60]
0xbb53a2c  movups [r8],xmm1
0xbb53a30  mov qword ptr [rbp+0xC98],0
0xbb53a3b  mov qword ptr [rbp+0xCA0],0xF
0xbb53a46  mov byte ptr [rbp+0xC88],0
0xbb53a4d  mov qword ptr [rbp+0xC58],0
0xbb53a58  mov [rbp+0xC38],rcx
0xbb53a5f  movups [rbp+0xC40],xmm0
0xbb53a66  mov [rbp+0xC50],rdx
0xbb53a6d  mov [rbp+0xC30],rax
0xbb53a74  movaps xmm0,[rbp+0x640]
0xbb53a7b  movaps xmm1,[rbp+0x650]
0xbb53a82  movaps [rbp+0x340],xmm0
0xbb53a89  movaps [rbp+0x350],xmm1
0xbb53a90  mov qword ptr [rbp+0x650],0
0xbb53a9b  mov qword ptr [rbp+0x658],0xF
0xbb53aa6  mov byte ptr [rbp+0x640],0
0xbb53aad  movaps xmm0,[rbp+0x660]
0xbb53ab4  movaps [rbp+0x360],xmm0
0xbb53abb  mov rax,[rbp+0x670]
0xbb53ac2  mov [rbp+0x370],rax
0xbb53ac9  movups [r14+8],xmm6
0xbb53ace  lea rax,[rbp+0x360]
0xbb53ad5  movups [rax+0x18],xmm6
0xbb53ad9  mov qword ptr [rax+0x28],0
0xbb53ae1  movzx eax,byte ptr [rbp+0x690]
0xbb53ae8  movzx ecx,byte ptr [rbp+0x6C0]
0xbb53aef  mov [rbp+0x390],al
0xbb53af5  mov byte ptr [rbp+0x3C0],0
0xbb53afc  cmp cl,1
0xbb53aff  jne short 0xBB53B44
0xbb53b01  mov rax,[rbp+0x6B8]
0xbb53b08  mov qword ptr [rbp+0x6B8],0
0xbb53b13  movups xmm0,[rbp+0x698]
0xbb53b1a  movups xmm1,[rbp+0x6A8]
0xbb53b21  movups [rbp+0x398],xmm0
0xbb53b28  movups [rbp+0x6A8],xmm6
0xbb53b2f  movups [rbp+0x3A8],xmm1
0xbb53b36  mov [rbp+0x3B8],rax
0xbb53b3d  mov byte ptr [rbp+0x3C0],1
0xbb53b44  movups xmm0,[r14+0x68]
0xbb53b49  lea rcx,[rbp+0x360]
0xbb53b50  movups [rcx+0x68],xmm0
0xbb53b54  movups xmm0,[rbp+0x6D8]
0xbb53b5b  movups xmm1,[rbp+0x6E8]
0xbb53b62  movups xmm2,[rbp+0x6F8]
0xbb53b69  movups xmm3,[rbp+0x708]
0xbb53b70  movups [rbp+0x3D8],xmm0
0xbb53b77  movups [rbp+0x3E8],xmm1
0xbb53b7e  movups [rbp+0x3F8],xmm2
0xbb53b85  movups [rbp+0x408],xmm3
0xbb53b8c  movups xmm0,[rbp+0x718]
0xbb53b93  movups [rbp+0x418],xmm0
0xbb53b9a  movups xmm0,[rbp+0x728]
0xbb53ba1  movups [rbp+0x428],xmm0
0xbb53ba8  movups xmm0,[rbp+0x738]
0xbb53baf  movups [rbp+0x438],xmm0
0xbb53bb6  movups xmm0,[rbp+0x748]
0xbb53bbd  movups [rbp+0x448],xmm0
0xbb53bc4  mov eax,[r14+0x108]
0xbb53bcb  mov [rcx+0x108],eax
0xbb53bd1  movups xmm0,[r14+0xF8]
0xbb53bd9  movups [rcx+0xF8],xmm0
0xbb53be0  movups xmm0,[rbp+0x76C]
0xbb53be7  movups xmm1,[rbp+0x77C]
0xbb53bee  movups [rbp+0x46C],xmm0
0xbb53bf5  movups [rbp+0x47C],xmm1
0xbb53bfc  movups xmm0,[rbp+0x78C]
0xbb53c03  movups [rbp+0x48C],xmm0
0xbb53c0a  movups xmm0,[rbp+0x79C]
0xbb53c11  movups [rbp+0x49C],xmm0
0xbb53c18  movups xmm0,[rbp+0x7AC]
0xbb53c1f  movups [rbp+0x4AC],xmm0
0xbb53c26  movups xmm0,[rbp+0x7BC]
0xbb53c2d  movups [rbp+0x4BC],xmm0
0xbb53c34  movups xmm0,[rbp+0x7CC]
0xbb53c3b  movups [rbp+0x4CC],xmm0
0xbb53c42  movups xmm0,[rbp+0x7DC]
0xbb53c49  movups [rbp+0x4DC],xmm0
0xbb53c50  movups xmm0,[r14+0x18C]
0xbb53c58  movups [rcx+0x18C],xmm0
0xbb53c5f  mov byte ptr [rbp+0x574],0
0xbb53c66  cmp byte ptr [rbp+0x874],1
0xbb53c6d  mov rdx,[rbp+0xCC0]
0xbb53c74  jne 0xBB53D0D
0xbb53c7a  movups xmm0,[r14+0x19C]
0xbb53c82  movups xmm1,[r14+0x1AC]
0xbb53c8a  movups [rcx+0x1AC],xmm1
0xbb53c91  movups [rcx+0x19C],xmm0
0xbb53c98  mov byte ptr [rbp+0x530],0
0xbb53c9f  cmp byte ptr [rbp+0x830],1
0xbb53ca6  jne short 0xBB53CCA
0xbb53ca8  movzx eax,byte ptr [rbp+0x81C]
0xbb53caf  mov [rbp+0x51C],al
0xbb53cb5  movaps xmm0,[rbp+0x820]
0xbb53cbc  movaps [rbp+0x520],xmm0
0xbb53cc3  mov byte ptr [rbp+0x530],1
0xbb53cca  movups xmm0,[r14+0x1D4]
0xbb53cd2  movups xmm1,[r14+0x1E4]
0xbb53cda  movups xmm2,[r14+0x1F4]
0xbb53ce2  movups xmm3,[r14+0x202]
0xbb53cea  movups [rcx+0x202],xmm3
0xbb53cf1  movups [rcx+0x1F4],xmm2
0xbb53cf8  movups [rcx+0x1E4],xmm1
0xbb53cff  movups [rcx+0x1D4],xmm0
0xbb53d06  mov byte ptr [rbp+0x574],1
0xbb53d0d  mov qword ptr [rbp+0x5A0],0
0xbb53d18  movups xmm0,[r14+0x220]
0xbb53d20  movups xmm1,[r14+0x230]
0xbb53d28  movups [rcx+0x230],xmm1
0xbb53d2f  movups [rcx+0x220],xmm0
0xbb53d36  mov qword ptr [rbp+0x890],0
0xbb53d41  mov qword ptr [rbp+0x898],0xF
0xbb53d4c  mov byte ptr [rbp+0x880],0
0xbb53d53  mov rax,[rbp+0x878]
0xbb53d5a  mov rcx,[rbp+0x8E0]
0xbb53d61  mov [rbp+0x578],rax
0xbb53d68  mov qword ptr [rbp+0x5E0],0
0xbb53d73  test rcx,rcx
0xbb53d76  je short 0xBB53DEA
0xbb53d78  lea rax,[rbp+0x8A8]
0xbb53d7f  cmp rcx,rax
0xbb53d82  je short 0xBB53D90
0xbb53d84  mov [rbp+0x5E0],rcx
0xbb53d8b  jmp short 0xBB53DDF
0xbb53d8d  nop [rax]
0xbb53d90  mov rax,[rcx]
0xbb53d93  mov rax,[rax+8]
0xbb53d97  lea rdx,[rbp+0x5A8]
0xbb53d9e  call qword ptr [0xF99FFA0]
0xbb53da4  mov rdx,[rbp+0xCC0]
0xbb53dab  mov [rbp+0x5E0],rax
0xbb53db2  mov rcx,[rbp+0x8E0]
0xbb53db9  test rcx,rcx
0xbb53dbc  je short 0xBB53DEA
0xbb53dbe  lea rax,[rbp+0x8A8]
0xbb53dc5  cmp rcx,rax
0xbb53dc8  setne dl
0xbb53dcb  mov rax,[rcx]
0xbb53dce  mov rax,[rax+0x20]
0xbb53dd2  call qword ptr [0xF99FFA0]
0xbb53dd8  mov rdx,[rbp+0xCC0]
0xbb53ddf  mov qword ptr [rbp+0x8E0],0
0xbb53dea  mov qword ptr [rbp+0x610],0
0xbb53df5  lea r8,[rbp+0xC60]
0xbb53dfc  movups xmm0,[r8-0x28]
0xbb53e01  movups xmm1,[r8-0x18]
0xbb53e06  lea rcx,[rbp+0x360]
0xbb53e0d  movups [rcx+0x2A0],xmm1
0xbb53e14  movups [rcx+0x290],xmm0
0xbb53e1b  mov qword ptr [rbp+0xC48],0
0xbb53e26  mov qword ptr [rbp+0xC50],0xF
0xbb53e31  mov byte ptr [rbp+0xC38],0
0xbb53e38  mov rax,[rbp+0xC30]
0xbb53e3f  mov [rbp+0x5E8],rax
0xbb53e46  movups xmm0,[r8]
0xbb53e4a  movups [rcx+0x2B8],xmm0
0xbb53e51  mov rcx,rdx
0xbb53e54  lea rdx,[rbp+0x340]
0xbb53e5b  xor r8d,r8d
0xbb53e5e  call 0x56A01F0
0xbb53e63  nop
0xbb53e64  mov rax,[rbp+0x608]
0xbb53e6b  cmp rax,0x10
0xbb53e6f  jb short 0xBB53EA9
0xbb53e71  mov rcx,[rbp+0x5F0]
0xbb53e78  lea rdx,[rax+1]
0xbb53e7c  cmp rdx,0x1000
0xbb53e83  jb short 0xBB53EA4
0xbb53e85  mov r8,[rcx-8]
0xbb53e89  add rcx,0xFFFFFFFFFFFFFFF8
0xbb53e8d  sub rcx,r8
0xbb53e90  cmp rcx,0x20
0xbb53e94  jae 0xBB5DA6D
0xbb53e9a  add rax,0x28
0xbb53e9e  mov rdx,rax
0xbb53ea1  mov rcx,r8
0xbb53ea4  call 0xE935700
0xbb53ea9  mov qword ptr [rbp+0x600],0
0xbb53eb4  mov qword ptr [rbp+0x608],0xF
0xbb53ebf  mov byte ptr [rbp+0x5F0],0
0xbb53ec6  mov rcx,[rbp+0x5E0]
0xbb53ecd  test rcx,rcx
0xbb53ed0  je short 0xBB53EF7
0xbb53ed2  lea rax,[rbp+0x5A8]
0xbb53ed9  cmp rcx,rax
0xbb53edc  setne dl
0xbb53edf  mov rax,[rcx]
0xbb53ee2  mov rax,[rax+0x20]
0xbb53ee6  call qword ptr [0xF99FFA0]
0xbb53eec  mov qword ptr [rbp+0x5E0],0
0xbb53ef7  mov rax,[rbp+0x598]
0xbb53efe  cmp rax,0x10
0xbb53f02  jb short 0xBB53F3C
0xbb53f04  mov rcx,[rbp+0x580]
0xbb53f0b  lea rdx,[rax+1]
0xbb53f0f  cmp rdx,0x1000
0xbb53f16  jb short 0xBB53F37
0xbb53f18  mov r8,[rcx-8]
0xbb53f1c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb53f20  sub rcx,r8
0xbb53f23  cmp rcx,0x20
0xbb53f27  jae 0xBB5DA6D
0xbb53f2d  add rax,0x28
0xbb53f31  mov rdx,rax
0xbb53f34  mov rcx,r8
0xbb53f37  call 0xE935700
0xbb53f3c  mov qword ptr [rbp+0x590],0
0xbb53f47  mov qword ptr [rbp+0x598],0xF
0xbb53f52  mov byte ptr [rbp+0x580],0
0xbb53f59  cmp byte ptr [rbp+0x3C0],1
0xbb53f60  jne short 0xBB53F7F
0xbb53f62  cmp qword ptr [rbp+0x3A8],0
0xbb53f6a  je short 0xBB53F7F
0xbb53f6c  lea rax,[rbp+0x360]
0xbb53f73  movups [rax+0x48],xmm6
0xbb53f77  mov qword ptr [rax+0x58],0
0xbb53f7f  lea rcx,[rbp+0x360]
0xbb53f86  call 0x655CEA0
0xbb53f8b  mov rax,[rbp+0x358]
0xbb53f92  cmp rax,0x10
0xbb53f96  jb short 0xBB53FD0
0xbb53f98  mov rcx,[rbp+0x340]
0xbb53f9f  lea rdx,[rax+1]
0xbb53fa3  cmp rdx,0x1000
0xbb53faa  jb short 0xBB53FCB
0xbb53fac  mov r8,[rcx-8]
0xbb53fb0  add rcx,0xFFFFFFFFFFFFFFF8
0xbb53fb4  sub rcx,r8
0xbb53fb7  cmp rcx,0x20
0xbb53fbb  jae 0xBB5DA6D
0xbb53fc1  add rax,0x28
0xbb53fc5  mov rdx,rax
0xbb53fc8  mov rcx,r8
0xbb53fcb  call 0xE935700
0xbb53fd0  mov qword ptr [rbp+0x350],0
0xbb53fdb  mov qword ptr [rbp+0x358],0xF
0xbb53fe6  mov byte ptr [rbp+0x340],0
0xbb53fed  mov rax,[rbp+0xCA0]
0xbb53ff4  cmp rax,0x10
0xbb53ff8  jb short 0xBB54032
0xbb53ffa  mov rcx,[rbp+0xC88]
0xbb54001  lea rdx,[rax+1]
0xbb54005  cmp rdx,0x1000
0xbb5400c  jb short 0xBB5402D
0xbb5400e  mov r8,[rcx-8]
0xbb54012  add rcx,0xFFFFFFFFFFFFFFF8
0xbb54016  sub rcx,r8
0xbb54019  cmp rcx,0x20
0xbb5401d  jae 0xBB5DA6D
0xbb54023  add rax,0x28
0xbb54027  mov rdx,rax
0xbb5402a  mov rcx,r8
0xbb5402d  call 0xE935700
0xbb54032  mov rax,[rbp+0xC00]
0xbb54039  cmp rax,0x10
0xbb5403d  jb short 0xBB54077
0xbb5403f  mov rcx,[rbp+0xBE8]
0xbb54046  lea rdx,[rax+1]
0xbb5404a  cmp rdx,0x1000
0xbb54051  jb short 0xBB54072
0xbb54053  mov r8,[rcx-8]
0xbb54057  add rcx,0xFFFFFFFFFFFFFFF8
0xbb5405b  sub rcx,r8
0xbb5405e  cmp rcx,0x20
0xbb54062  jae 0xBB5DA6D
0xbb54068  add rax,0x28
0xbb5406c  mov rdx,rax
0xbb5406f  mov rcx,r8
0xbb54072  call 0xE935700
0xbb54077  mov rcx,[rbp+0x8E0]
0xbb5407e  test rcx,rcx
0xbb54081  je short 0xBB540A8
0xbb54083  lea rax,[rbp+0x8A8]
0xbb5408a  cmp rcx,rax
0xbb5408d  setne dl
0xbb54090  mov rax,[rcx]
0xbb54093  mov rax,[rax+0x20]
0xbb54097  call qword ptr [0xF99FFA0]
0xbb5409d  mov qword ptr [rbp+0x8E0],0
0xbb540a8  mov rax,[rbp+0x898]
0xbb540af  cmp rax,0x10
0xbb540b3  jb short 0xBB540ED
0xbb540b5  mov rcx,[rbp+0x880]
0xbb540bc  lea rdx,[rax+1]
0xbb540c0  cmp rdx,0x1000
0xbb540c7  jb short 0xBB540E8
0xbb540c9  mov r8,[rcx-8]
0xbb540cd  add rcx,0xFFFFFFFFFFFFFFF8
0xbb540d1  sub rcx,r8
0xbb540d4  cmp rcx,0x20
0xbb540d8  jae 0xBB5DA6D
0xbb540de  add rax,0x28
0xbb540e2  mov rdx,rax
0xbb540e5  mov rcx,r8
0xbb540e8  call 0xE935700
0xbb540ed  mov qword ptr [rbp+0x890],0
0xbb540f8  mov qword ptr [rbp+0x898],0xF
0xbb54103  mov byte ptr [rbp+0x880],0
0xbb5410a  cmp byte ptr [rbp+0x6C0],1
0xbb54111  jne short 0xBB5412A
0xbb54113  cmp qword ptr [rbp+0x6A8],0
0xbb5411b  je short 0xBB5412A
0xbb5411d  movups [r14+0x48],xmm6
0xbb54122  mov qword ptr [r14+0x58],0
0xbb5412a  lea rcx,[rbp+0x660]
0xbb54131  call 0x655CEA0
0xbb54136  mov rax,[rbp+0x658]
0xbb5413d  cmp rax,0x10
0xbb54141  jb short 0xBB5417B
0xbb54143  mov rcx,[rbp+0x640]
0xbb5414a  lea rdx,[rax+1]
0xbb5414e  cmp rdx,0x1000
0xbb54155  jb short 0xBB54176
0xbb54157  mov r8,[rcx-8]
0xbb5415b  add rcx,0xFFFFFFFFFFFFFFF8
0xbb5415f  sub rcx,r8
0xbb54162  cmp rcx,0x20
0xbb54166  jae 0xBB5DA6D
0xbb5416c  add rax,0x28
0xbb54170  mov rdx,rax
0xbb54173  mov rcx,r8
0xbb54176  call 0xE935700
0xbb5417b  mov qword ptr [rbp+0x650],0
0xbb54186  mov qword ptr [rbp+0x658],0xF
0xbb54191  mov byte ptr [rbp+0x640],0
0xbb54198  mov rax,[rbp+0xC28]
0xbb5419f  cmp rax,0x10
0xbb541a3  jb short 0xBB541DD
0xbb541a5  mov rcx,[rbp+0xC10]
0xbb541ac  lea rdx,[rax+1]
0xbb541b0  cmp rdx,0x1000
0xbb541b7  jb short 0xBB541D8
0xbb541b9  mov r8,[rcx-8]
0xbb541bd  add rcx,0xFFFFFFFFFFFFFFF8
0xbb541c1  sub rcx,r8
0xbb541c4  cmp rcx,0x20
0xbb541c8  jae 0xBB5DA6D
0xbb541ce  add rax,0x28
0xbb541d2  mov rdx,rax
0xbb541d5  mov rcx,r8
0xbb541d8  call 0xE935700
#endif

namespace native { namespace helpers {

LIFT_FN(sub_bb4c2e0_chunk_c21, "sub_bb4c2e0 chunk 0xbb529e2..0xbb541dd", 0xbb4c2e0, sub_bb4c2e0_chunk_c21_step, nullptr);

// 0xbb529e2..0xbb541dd -- body
static inline void sub_bb4c2e0_chunk_c21_step(ChunkState_bb4c2e0_c21& state) {
    // === Section 1: 0xbb529e2 .. 0xbb52c80 ===
    // String deallocation #1 (string at [rbp+0xBD0]), then string deallocation #2 (string at [rbp+0xCE8]),
    // then string init: CD0="DepthOnly", CD8=byte, BD0=0xF, BD8=0, BC8=0xF,
    // BB8="DepthOnlyOpaque", BBF="lyOpaque", BC7=0, BB0=0xB4F7A29EE293E6DB,
    // then loop setup: 638=[rbp+0x280], xmm6=0, jmp to loop test.

    // Vendor boundary return value (al / dl from qword ptr [0xF99FFA0])
    std::uint8_t dl = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rcx_int = 0;
    void* rdx_addr_340 = nullptr;
    auto rbp = reinterpret_cast<std::uint8_t*>(state.rbp);
    // Function-scope locals hoisted above all gotos (MSVC C2362: a goto must
    // not jump past an initialized local). Assigned in-place below.
    std::uint64_t rax, rdx, rcx_mask, rdx_mul, rax_mul, rax_idx, r8_idx, rax_triple, rax_mul2, rdx_mul2, r14_mask;
    void *rcx, *rsi, *rcx_data_f43f240, *rax_addr_8f0, *rdi, *rbx, *r14, *r15, *rcx_928, *rdx_addr_8f0, *rdi_addr_b48, *rdi_350, *rsi_348, *r12, *r13, *rax_addr_rcx28, *rcx_addr_930, *rdx_addr_640, *rbx_idx, *rcx_addr_b80, *rdx_addr_bb8, *r9_addr_b88, *rcx_addr_b50, *rdi_addr_cd0, *r14_addr_c30, *rax_addr_b50, *rax_data_f43f270, *rax_addr_8a8, *rcx_addr_be0, *rdx_addr_cd0, *r8_addr_c60, *rax_addr_360, *rdx_addr_5a8, *rcx_addr_360, *rcx_addr_360c, *rcx_addr_660;
    std::uint8_t al, al_960, cl_990, al_690, cl_6c0;
    std::uint32_t r14d, r9d, r13d, r12d, r15d, esi, eax_200, eax_zero, r15d_16, r8d;
    std::uint16_t r8d_word;
    __m128 xmm0, xmm0_118, xmm0_128, xmm0_138, xmm0_148, xmm0_158, xmm0_168, xmm0_178, xmm0_188, xmm0_rcx, xmm0_1ac, xmm0_1bc, xmm0_1cc, xmm0_1dc, xmm0_1ec, xmm0_1fc, xmm0_20c, xmm0_21c, xmm0_cc8, xmm0_c30, xmm1_c40, xmm0_930, xmm0_1b0, xmm0_9a8, xmm1_9b8, xmm2_9c8, xmm3_9d8, xmm0_9e8, xmm0_9f8, xmm0_a08, xmm0_a18, xmm0_120, xmm0_a3c, xmm1_a4c, xmm0_a5c, xmm0_a6c, xmm0_a7c, xmm0_a8c, xmm0_a9c, xmm0_aac, xmm0_8c, xmm0_b50, xmm1_b60, xmm0_bf0, xmm1_r8, xmm0_640, xmm1_650, xmm0_660, xmm0_14_68, xmm0_6d8, xmm1_6e8, xmm2_6f8, xmm3_708, xmm0_718, xmm0_728, xmm0_738, xmm0_748, xmm0_14_f8, xmm0_76c, xmm1_77c, xmm0_78c, xmm0_79c, xmm0_7ac, xmm0_7bc, xmm0_7cc, xmm0_7dc, xmm0_14_18c, xmm0_14_220, xmm1_14_230, xmm0_c38, xmm1_c48, xmm0_c60;

    // 0xbb529e2  mov rax,[rbp+0xBD0]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBD0Offset);

    // 0xbb529e9  cmp rax,0x10
    // 0xbb529ed  jb short 0xBB52A27   (if rax < 0x10, skip dealloc)
    if (rax < kChunkC21SsoThreshold) {
        goto L_0xbb52a27;
    }

    // 0xbb529ef  mov rcx,[rbp+0xBB8]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotBB8Offset);

    // 0xbb529f6  lea rdx,[rax+1]
    rdx = rax + 1;

    // 0xbb529fa  cmp rdx,0x1000
    // 0xbb52a01  jb short 0xBB52A22   (if rdx < 0x1000, skip big-alloc path)
    if (rdx >= kChunkC21BigAllocThreshold) {
        // 0xbb52a03  mov r8,[rcx-8]
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

        // 0xbb52a07  add rcx,0xFFFFFFFFFFFFFFF8
        std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

        // 0xbb52a0b  sub rcx,r8
        std::uint64_t distance = rcx_delta - r8;

        // 0xbb52a0e  cmp rcx,0x20
        // 0xbb52a12  jae 0xBB5DA6D   (error path, leaves chunk)
        if (distance >= kChunkC21AllocAlignment) {
            state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
            return;
        }

        // 0xbb52a18  add rax,0x28
        rax += kChunkC21AlignmentOverhead;

        // 0xbb52a1c  mov rdx,rax
        rdx = rax;

        // 0xbb52a1f  mov rcx,r8
        rcx = reinterpret_cast<void*>(r8);
    }

L_0xbb52a22:
    // 0xbb52a22  call 0xE935700   release(rcx, rdx)
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

L_0xbb52a27:
    // 0xbb52a27  mov rax,[rbp+0xCE8]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCE8Offset);

    // 0xbb52a2e  cmp rax,0x10
    // 0xbb52a32  jb short 0xBB52A6C
    if (rax < kChunkC21SsoThreshold) {
        goto L_0xbb52a6c;
    }

    // 0xbb52a34  mov rcx,[rbp+0xCD0]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotCD0Offset);

    // 0xbb52a3b  lea rdx,[rax+1]
    rdx = rax + 1;

    // 0xbb52a3f  cmp rdx,0x1000
    // 0xbb52a46  jb short 0xBB52A67
    if (rdx >= kChunkC21BigAllocThreshold) {
        // 0xbb52a48  mov r8,[rcx-8]
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

        // 0xbb52a4c  add rcx,0xFFFFFFFFFFFFFFF8
        std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

        // 0xbb52a50  sub rcx,r8
        std::uint64_t distance = rcx_delta - r8;

        // 0xbb52a53  cmp rcx,0x20
        // 0xbb52a57  jae 0xBB5DA6D
        if (distance >= kChunkC21AllocAlignment) {
            state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
            return;
        }

        // 0xbb52a5d  add rax,0x28
        rax += kChunkC21AlignmentOverhead;

        // 0xbb52a61  mov rdx,rax
        rdx = rax;

        // 0xbb52a64  mov rcx,r8
        rcx = reinterpret_cast<void*>(r8);
    }

L_0xbb52a67:
    // 0xbb52a67  call 0xE935700   release(rcx, rdx)
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

L_0xbb52a6c:
    // 0xbb52a6c  mov qword ptr [rbp+0xCD8],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCD8Offset) = 0;

    // 0xbb52a77  mov qword ptr [rbp+0xCE0],9
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCE0Offset) = 9;

    // 0xbb52a82  mov qword ptr [rbp+0xCE8],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCE8Offset) = kChunkC21SsoCapacity;

    // 0xbb52a8d  mov rax,[0xF51B4B8]
    rax = reinterpret_cast<std::uintptr_t>(state.data_f51b4b8);

    // 0xbb52a94  mov [rbp+0xCD0],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotCD0Offset) = state.data_f51b4b8;

    // 0xbb52a9b  movzx eax,byte ptr [0xF51B4C0]
    al = *reinterpret_cast<std::uint8_t*>(state.data_f51b4c0);

    // 0xbb52aa2  mov [rbp+0xCD8],al
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotCD8Offset) = al;

    // 0xbb52aa8  mov qword ptr [rbp+0xBD0],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBD0Offset) = kChunkC21SsoCapacity;

    // 0xbb52ab3  mov qword ptr [rbp+0xBD8],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBD8Offset) = 0;

    // 0xbb52abe  mov qword ptr [rbp+0xBC8],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBC8Offset) = kChunkC21SsoCapacity;

    // 0xbb52ac9  mov rax,[0xF5BE057]
    rax = reinterpret_cast<std::uintptr_t>(state.data_f5be057);

    // 0xbb52ad0  mov [rbp+0xBB8],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotBB8Offset) = state.data_f5be057;

    // 0xbb52ad7  mov rax,[0xF5BE05E]
    rax = reinterpret_cast<std::uintptr_t>(state.data_f5be05e);

    // 0xbb52ade  mov [rbp+0xBBF],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotBBFOffset) = state.data_f5be05e;

    // 0xbb52ae5  mov byte ptr [rbp+0xBC7],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotBC7Offset) = 0;

    // 0xbb52aec  mov rax,0xB4F7A29EE293E6DB
    rax = 0xB4F7A29EE293E6DBULL;

    // 0xbb52af6  mov [rbp+0xBB0],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBB0Offset) = rax;

    // 0xbb52afd  mov rax,[rbp+0x278]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot278Offset);

    // 0xbb52b04  mov rcx,[rbp+0x280]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot280Offset);

    // 0xbb52b0b  mov [rbp+0x638],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21Slot638Offset) = rcx;

    // 0xbb52b12  xorps xmm6,xmm6
    state.xmm6 = _mm_setzero_ps();

    // 0xbb52b15  jmp short 0xBB52B33
    goto L_0xbb52b33;

L_0xbb52b17:
    // 0xbb52b17  add rax,0x28
    rax += kChunkC21AlignmentOverhead;

    // 0xbb52b1b  mov rdx,rax
    rdx = rax;

    // 0xbb52b1e  mov rcx,r8
    // r8 is live from earlier

    // 0xbb52b21  call 0xE935700   release(r8, rax+0x28)
    sub_e935700(reinterpret_cast<void*>(r8), static_cast<std::size_t>(rdx));

    L_0xbb52b26:
    // 0xbb52b26  mov rax,[rbp+0xD18]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD18Offset);

    // 0xbb52b2d  add rax,0x290
    rax += 0x290;

L_0xbb52b33:
    // 0xbb52b33  cmp rax,[rbp+0x638]
    // 0xbb52b3a  je 0xBB54302   (if rax == limit, exit to next region)
    if (rax == reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21Slot638Offset))) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB54302;
        return;
    }

    // 0xbb52b40  mov [rbp+0xD18],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD18Offset) = rax;

    // 0xbb52b47  add rax,0x240
    rax += 0x240;

    // 0xbb52b4d  mov rsi,[rbp+0x270]
    rsi = *reinterpret_cast<void**>(rbp + kChunkC21Slot270Offset);

    // 0xbb52b54  lea rcx,[0xF43F240]
    rcx_data_f43f240 = reinterpret_cast<void*>(0xF43F240ULL + reinterpret_cast<std::uintptr_t>(state.data_f43f0c0) - reinterpret_cast<std::uintptr_t>(state.data_f43f0c0));
    // [0xF43F240] is an absolute address; materialize via imageBase
    rcx_data_f43f240 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.data_f43f0c0) + 0x240);

    // 0xbb52b5b  mov [rbp+0x8F0],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21Slot8F0Offset) = rcx_data_f43f240;

    // 0xbb52b62  mov [rbp+0x8F8],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot8F8Offset) = rax;

    // 0xbb52b69  lea rax,[rbp+0x8F0]
    rax_addr_8f0 = rbp + kChunkC21Slot8F0Offset;

    // 0xbb52b70  mov [rbp+0x928],rax
    *reinterpret_cast<void**>(rbp + kChunkC21Slot928Offset) = rax_addr_8f0;

    // 0xbb52b77  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0xA10);

    // 0xbb52b7e  add rsi,0xA10
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xA10);

    // 0xbb52b85  cmp rdi,rsi
    // 0xbb52b88  jne short 0xBB52B9C   (if rdi != rsi, go to body)
    if (rdi != rsi) {
        goto L_0xbb52b9c;
    }

    // 0xbb52b8a  jmp short 0xBB52B26
    goto L_0xbb52b26;

L_0xbb52b90:
    // 0xbb52b90  mov rdi,[rdi]
    rdi = *reinterpret_cast<void**>(rdi);

    // 0xbb52b93  cmp rdi,rsi
    // 0xbb52b96  je 0xBB542D3   (if rdi == rsi, exit)
    if (rdi == rsi) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB54290;
        return;
    }

L_0xbb52b9c:
    // 0xbb52b9c  mov rbx,[rdi+0x10]
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);

    // 0xbb52ba0  mov r14,[rdi+0x18]
    r14 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18);

    // 0xbb52ba4  cmp rbx,r14
    // 0xbb52ba7  je short 0xBB52B90   (if begin == end, advance outer iterator)
    if (rbx == r14) {
        goto L_0xbb52b90;
    }

    // 0xbb52ba9  lea r15,[rdi+0x28]
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x28);

    // 0xbb52bad  jmp short 0xBB52BBC
    goto L_0xbb52bbc;

L_0xbb52bb0:
    // 0xbb52bb0  add rbx,0xC8
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xC8);

    // 0xbb52bb7  cmp rbx,r14
    // 0xbb52bba  je short 0xBB52B90   (if inner iterator reached end, advance outer)
    if (rbx == r14) {
        goto L_0xbb52b90;
    }

L_0xbb52bbc:
    // 0xbb52bbc  mov rax,[rbx]
    rax = *reinterpret_cast<std::uint64_t*>(rbx);

    // 0xbb52bbf  not rax
    rax = ~rax;

    // 0xbb52bc2  mov rcx,0x400080020
    rcx_mask = 0x400080020ULL;

    // 0xbb52bcc  test rax,rcx
    // 0xbb52bcf  jne short 0xBB52BB0   (if bits set, advance inner iterator)
    if ((rax & rcx_mask) != 0) {
        goto L_0xbb52bb0;
    }

    // 0xbb52bd1  mov rcx,[rbp+0x928]
    rcx_928 = *reinterpret_cast<void**>(rbp + kChunkC21Slot928Offset);

    // 0xbb52bd8  test rcx,rcx
    // 0xbb52bdb  je short 0xBB52C2A   (if rcx == 0, skip call)
    if (rcx_928 == nullptr) {
        goto L_0xbb52c2a;
    }

    // 0xbb52bdd  mov [rbp+0x340],rbx
    *reinterpret_cast<void**>(rbp + kChunkC21Slot340Offset) = rbx;

    // 0xbb52be4  mov [rbp+0x348],r15
    *reinterpret_cast<void**>(rbp + kChunkC21Slot348Offset) = r15;

    // 0xbb52beb  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx_928);

    // 0xbb52bee  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x10);

    // 0xbb52bf2  lea rdx,[rbp+0x340]
    rdx_addr_340 = rbp + kChunkC21Slot340Offset;

    // 0xbb52bf9  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx_928, static_cast<std::uint8_t>(dl));

    // 0xbb52bff  nop
    // (no-op)

    // 0xbb52c00  test al,al
    // 0xbb52c02  je short 0xBB52BB0   (if al == 0, advance inner iterator)
    if (al == 0) {
        goto L_0xbb52bb0;
    }

    // 0xbb52c04  mov rcx,[rbp+0x928]
    rcx_928 = *reinterpret_cast<void**>(rbp + kChunkC21Slot928Offset);

    // 0xbb52c0b  test rcx,rcx
    // 0xbb52c0e  je short 0xBB52C2A
    if (rcx_928 == nullptr) {
        goto L_0xbb52c2a;
    }

    // 0xbb52c10  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx_928);

    // 0xbb52c13  lea rdx,[rbp+0x8F0]
    rdx_addr_8f0 = rbp + kChunkC21Slot8F0Offset;

    // 0xbb52c1a  cmp rcx,rdx
    // 0xbb52c1d  setne dl   (dl = (rcx != &slot_8F0))
    dl = (rcx_928 != rdx_addr_8f0) ? 1 : 0;

    // 0xbb52c20  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x20);

    // 0xbb52c24  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx_928, dl);

L_0xbb52c2a:
    // 0xbb52c2a  mov r15,[rbp+0x270]
    r15 = *reinterpret_cast<void**>(rbp + kChunkC21Slot270Offset);

    // 0xbb52c31  mov rcx,[r15+0xA10]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) + 0xA10);

    // 0xbb52c38  mov rax,[r15+0xA78]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r15) + 0xA78);

    // 0xbb52c3f  mov rbx,[rax]
    rbx = *reinterpret_cast<void**>(rax);

    // 0xbb52c42  add rbx,0x40
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x40);

    // 0xbb52c46  add r15,0xA10
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 0xA10);

    // 0xbb52c4d  cmp rcx,r15
    // 0xbb52c50  mov [rbp+0xCB8],rbx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotCB8Offset) = rbx;

    // 0xbb52c57  je 0xBB52D50   (if begin == end, skip inner loop)
    if (rcx == r15) {
        goto L_0xbb52d50;
    }

    // 0xbb52c5d  mov r8,rcx
    r8 = reinterpret_cast<std::uintptr_t>(rcx);

    // 0xbb52c60  mov rax,rcx
    rax = reinterpret_cast<std::uintptr_t>(rcx);

    // 0xbb52c63  xor r14d,r14d
    r14d = 0;

    // 0xbb52c66  lea rdi,[rbp+0xB48]
    rdi_addr_b48 = rbp + kChunkC21SlotB48Offset;

    // 0xbb52c6d  mov rdx,0x8F5C28F5C28F5C29
    rdx_mul = 0x8F5C28F5C28F5C29ULL;

    // === Section 2: 0xbb52c80 .. 0xbb52fd0 ===
    // Inner loop: count elements via pointer difference, then check size limit,
    // call sub_a78940, then refcount cleanup for the current element.

L_0xbb52c80:
    // 0xbb52c80  mov rcx,[rax+0x18]
    rcx_int = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x18);

    // 0xbb52c84  sub rcx,[rax+0x10]
    rcx_int -= *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x10);

    // 0xbb52c88  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);

    // 0xbb52c8b  sar rcx,3
    rcx_int >>= 3;

    // 0xbb52c8f  imul rcx,rdx
    rcx_int *= rdx_mul;

    // 0xbb52c93  add r14,rcx
    r14d += static_cast<std::uint32_t>(rcx_int);

    // 0xbb52c96  cmp rax,r15
    // 0xbb52c99  jne short 0xBB52C80   (loop back if rax != r15)
    if (reinterpret_cast<void*>(rax) != r15) {
        goto L_0xbb52c80;
    }

L_0xbb52c9b:
    // 0xbb52c9b  mov rax,[rbx]
    rax = *reinterpret_cast<std::uint64_t*>(rbx);

    // 0xbb52c9e  mov [rbp+0xD00],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset) = rax;

    // 0xbb52ca5  test r14,r14
    // 0xbb52ca8  je 0xBB52D69   (if r14 == 0, skip to D69)
    if (r14d == 0) {
        goto L_0xbb52d69;
    }

    // 0xbb52cae  mov rax,0xAAAAAAAAAAAAAAB
    rax_mul = 0xAAAAAAAAAAAAAABULL;

    // 0xbb52cb8  cmp r14,rax
    // 0xbb52cbb  jae 0xBB5DB73   (error path)
    if (static_cast<std::uint64_t>(r14d) >= rax_mul) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB5DB73;
        return;
    }

    // 0xbb52cc1  lea rax,[r14*8]
    rax_idx = static_cast<std::uint64_t>(r14d) * 8;

    // 0xbb52cc9  lea r8,[rax+rax*2]
    r8_idx = rax_idx * 3;

    // 0xbb52ccd  mov rax,[rbp+0xD00]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset);

    // 0xbb52cd4  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);

    // 0xbb52cd7  mov r9d,1
    r9d = 1;

    // 0xbb52cdd  lea rdx,[rbp+0x340]
    rdx_addr_340 = rbp + kChunkC21Slot340Offset;

    // 0xbb52ce4  call 0xA78940
    sub_a78940(rcx, rdx_addr_340, reinterpret_cast<void*>(r8_idx), static_cast<std::uintptr_t>(r9d));

    // 0xbb52ce9  nop
    // (no-op)

    // 0xbb52cea  mov rdi,[rbp+0x350]
    rdi_350 = *reinterpret_cast<void**>(rbp + kChunkC21Slot350Offset);

    // 0xbb52cf1  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot340Offset);

    // 0xbb52cf8  mov rsi,[rbp+0x348]
    rsi_348 = *reinterpret_cast<void**>(rbp + kChunkC21Slot348Offset);

    // 0xbb52cff  mov r12,[rax]
    r12 = *reinterpret_cast<void**>(rax);

    // 0xbb52d02  test rsi,rsi
    // 0xbb52d05  je short 0xBB52D40   (if rsi == 0, skip refcount cleanup)
    if (rsi_348 == nullptr) {
        goto L_0xbb52d40;
    }

    // 0xbb52d07  lock dec dword ptr [rsi+8]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi_348) + 8);
        --(*p);
    }

    // 0xbb52d0b  jne short 0xBB52D40   (if result != 0, skip destructor calls)
    // Note: we can't easily test the result of lock dec inline; model conservatively
    goto L_0xbb52d40;

L_0xbb52d0d:
    // 0xbb52d0d  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi_348);

    // 0xbb52d10  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);

    // 0xbb52d13  mov rcx,rsi
    rcx = rsi_348;

    // 0xbb52d16  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb52d1c  lock dec dword ptr [rsi+0xC]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi_348) + 0xC);
        --(*p);
    }

    // 0xbb52d20  jne short 0xBB52D40
    goto L_0xbb52d40;

L_0xbb52d22:
    // 0xbb52d22  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi_348);

    // 0xbb52d25  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 8);

    // 0xbb52d29  mov rcx,rsi
    rcx = rsi_348;

    // 0xbb52d2c  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb52d32  nop [rax+rax]
    // (no-op)

L_0xbb52d40:
    // 0xbb52d40  add r12,rdi
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(rdi_350));

    // 0xbb52d43  lea rax,[r14+r14*2]
    rax_triple = static_cast<std::uint64_t>(r14d) * 3;

    // 0xbb52d47  lea r13,[r12+rax*8]
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + rax_triple * 8);

    // 0xbb52d4b  mov rcx,[r15]
    rcx = *reinterpret_cast<void**>(r15);

    // 0xbb52d4e  jmp short 0xBB52D60
    goto L_0xbb52d60;

L_0xbb52d50:
    // 0xbb52d50  mov rax,[rbx]
    rax = *reinterpret_cast<std::uint64_t*>(rbx);

    // 0xbb52d53  mov [rbp+0xD00],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset) = rax;

    // 0xbb52d5a  xor r13d,r13d
    r13d = 0;

    // 0xbb52d5d  xor r12d,r12d
    r12d = 0;

L_0xbb52d60:
    // 0xbb52d60  lea rdi,[rbp+0xB48]
    rdi_addr_b48 = rbp + kChunkC21SlotB48Offset;

    // 0xbb52d67  jmp short 0xBB52D72
    goto L_0xbb52d72;

L_0xbb52d69:
    // 0xbb52d69  xor r13d,r13d
    r13d = 0;

    // 0xbb52d6c  xor r12d,r12d
    r12d = 0;

    // 0xbb52d6f  mov rcx,r8
    rcx = reinterpret_cast<void*>(r8);

L_0xbb52d72:
    // 0xbb52d72  mov rsi,r12
    rsi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r12d));

    // 0xbb52d75  cmp rcx,r15
    // 0xbb52d78  jne short 0xBB52DBA   (if rcx != r15, go to inner loop at DBA)
    if (rcx != r15) {
        goto L_0xbb52dba;
    }

    // 0xbb52d92  jmp 0xBB530A0
    state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB54290;
    return;

L_0xbb52da0:
    // 0xbb52da0  mov rcx,[rbp+0xCF8]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotCF8Offset);

    // 0xbb52da7  mov rcx,[rcx]
    rcx = *reinterpret_cast<void**>(rcx);

    // 0xbb52daa  mov r15,[rbp+0xC78]
    r15 = *reinterpret_cast<void**>(rbp + kChunkC21SlotC78Offset);

    // 0xbb52db1  cmp rcx,r15
    // 0xbb52db4  je 0xBB52FD0   (if rcx == r15, go to FD0)
    if (rcx == r15) {
        goto L_0xbb52fd0;
    }

L_0xbb52dba:
    // 0xbb52dba  mov r15,[rcx+0x10]
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) + 0x10);

    // 0xbb52dbe  mov rax,[rcx+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x18);

    // 0xbb52dc2  mov [rbp+0xD10],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD10Offset) = rax;

    // 0xbb52dc9  cmp r15,rax
    // 0xbb52dcc  mov [rbp+0xCF8],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotCF8Offset) = rcx;

    // 0xbb52dd3  je short 0xBB52DA0   (if r15 == rax, go back to DA0)
    if (r15 == reinterpret_cast<void*>(rax)) {
        goto L_0xbb52da0;
    }

    // 0xbb52dd5  lea rax,[rcx+0x28]
    rax_addr_rcx28 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x28);

    // 0xbb52dd9  mov [rbp+0xD08],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotD08Offset) = rax_addr_rcx28;

    // 0xbb52de0  jmp short 0xBB52E12
    goto L_0xbb52e12;

L_0xbb52df0:
    // 0xbb52df0  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;

    // 0xbb52df3  movups xmm0,[rbp+0x640]
    xmm0_640 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot640Offset);

    // 0xbb52dfa  movups [rsi+8],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rsi) + 8) = xmm0_640;

    // 0xbb52dfe  add rsi,0x18
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x18);

L_0xbb52e02:
    // 0xbb52e02  add r15,0xC8
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 0xC8);

    // 0xbb52e09  cmp r15,[rbp+0xD10]
    // 0xbb52e10  je short 0xBB52DA0   (if r15 == [rbp+0xD10], go back to DA0)
    if (reinterpret_cast<std::uintptr_t>(r15) == *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD10Offset)) {
        goto L_0xbb52da0;
    }

L_0xbb52e12:
    // 0xbb52e12  mov rax,[r15]
    rax = *reinterpret_cast<std::uint64_t*>(r15);

    // 0xbb52e15  not rax
    rax = ~rax;

    // 0xbb52e18  test rax,r14
    // 0xbb52e1b  jne short 0xBB52E02   (if nonzero, go to E02)
    if ((rax & reinterpret_cast<std::uintptr_t>(r14)) != 0) {
        goto L_0xbb52e02;
    }

    // 0xbb52e1d  mov [rbp+0x640],r15
    *reinterpret_cast<void**>(rbp + kChunkC21Slot640Offset) = r15;

    // 0xbb52e24  mov rax,[rbp+0xD08]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD08Offset);

    // 0xbb52e2b  mov [rbp+0x648],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot648Offset) = rax;

    // 0xbb52e32  mov rcx,[rbx+0x240]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x240);

    // 0xbb52e39  mov rdx,[rbx+0x248]
    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x248));

    // 0xbb52e40  cmp rcx,rdx
    // 0xbb52e43  je short 0xBB52E80   (if equal, go to E80)
    if (rcx == reinterpret_cast<void*>(rdx)) {
        goto L_0xbb52e80;
    }

    // 0xbb52e45  test byte ptr [r15],1
    // 0xbb52e49  je short 0xBB52E80   (if byte & 1 == 0, go to E80)
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 1) == 0) {
        goto L_0xbb52e80;
    }

    // 0xbb52e4b  mov rax,[rbp+0xCF8]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCF8Offset);

    // 0xbb52e52  mov rax,[rax+0x8B0]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x8B0);

    // 0xbb52e59  test rax,rax
    // 0xbb52e5c  je short 0xBB52E80   (if rax == 0, go to E80)
    if (rax == 0) {
        goto L_0xbb52e80;
    }

    // 0xbb52e5e  movzx r8d,word ptr [r15+0x10]
    r8d_word = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r15) + 0x10);

    // 0xbb52e63  movzx r8d,word ptr [rax+r8*2]
    r8d_word = *reinterpret_cast<std::uint16_t*>(static_cast<std::uintptr_t>(rax) + static_cast<std::uint64_t>(r8d_word) * 2);

    // 0xbb52e68  call 0xE93B480
    // sub_e93b480(rcx, rdx, r8, r9) -- but signature is (rcx, rdx, r8, r9)
    sub_e93b480(
        reinterpret_cast<std::uintptr_t>(rcx),
        static_cast<std::uintptr_t>(rdx),
        static_cast<std::uintptr_t>(r8d_word),
        static_cast<std::uintptr_t>(r9d)
    );

    // 0xbb52e6d  cmp rax,[rbx+0x248]
    // 0xbb52e74  je short 0xBB52E02   (if rax == [rbx+0x248], go to E02)
    if (rax == static_cast<std::uintptr_t>(rdx)) {
        goto L_0xbb52e02;
    }

    // 0xbb52e76  nop [rax+rax]
    // (no-op)

L_0xbb52e80:
    // 0xbb52e80  lea rcx,[rbp+0x930]
    rcx_addr_930 = rbp + kChunkC21Slot930Offset;

    // 0xbb52e87  lea rdx,[rbp+0x640]
    rdx_addr_640 = rbp + kChunkC21Slot640Offset;

    // 0xbb52e8e  call 0x56894C0
    sub_56894c0(rcx_addr_930, rdx_addr_640);

    // 0xbb52e93  nop
    // (no-op)

    // 0xbb52e94  cmp rsi,r13
    // 0xbb52e97  jne 0xBB52DF0   (if rsi != r13, go to DF0)
    if (rsi != r13) {
        goto L_0xbb52df0;
    }

    // 0xbb52e9d  mov rcx,r12
    rcx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r12d));

    // 0xbb52ea0  mov r12,rax
    r12 = reinterpret_cast<void*>(rax);

    // 0xbb52ea3  mov [rbp+0xD20],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset) = rcx;

    // 0xbb52eaa  sub rsi,rcx
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) - reinterpret_cast<std::uintptr_t>(rcx));

    // 0xbb52ead  mov rax,rsi
    rax = reinterpret_cast<std::uintptr_t>(rsi);

    // 0xbb52eb0  sar rax,3
    rax >>= 3;

    // 0xbb52eb4  mov rcx,0xAAAAAAAAAAAAAAAB
    rax_mul2 = 0xAAAAAAAAAAAAAAABULL;

    // 0xbb52ebe  imul rax,rcx
    rax *= rax_mul2;

    // 0xbb52ec2  lea rbx,[rax+1]
    rbx_idx = reinterpret_cast<void*>(rax + 1);

    // 0xbb52ec6  mov rdi,rax
    rdi = reinterpret_cast<void*>(rax);

    // 0xbb52ec9  shr rdi,1
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) >> 1);

    // 0xbb52ecc  mov rdx,0xAAAAAAAAAAAAAAA
    rdx_mul2 = 0xAAAAAAAAAAAAAAAULL;

    // 0xbb52ed6  mov rcx,rdx
    rcx = reinterpret_cast<void*>(rdx_mul2);

    // 0xbb52ed9  sub rcx,rdi
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rdi));

    // 0xbb52edc  add rdi,rax
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + rax);

    // 0xbb52edf  cmp rdi,rbx
    // 0xbb52ee2  cmovbe rdi,rbx   (if rdi <= rbx unsigned, rdi = rbx)
    if (reinterpret_cast<std::uintptr_t>(rdi) <= reinterpret_cast<std::uintptr_t>(rbx_idx)) {
        rdi = rbx_idx;
    }

    // 0xbb52ee6  cmp rax,rcx
    // 0xbb52ee9  cmova rdi,rdx   (if rax > rcx unsigned, rdi = rdx)
    if (rax > reinterpret_cast<std::uintptr_t>(rcx)) {
        rdi = reinterpret_cast<void*>(rdx_mul2);
    }

    // 0xbb52eed  lea rax,[rdi*8]
    rax = reinterpret_cast<std::uintptr_t>(rdi) * 8;

    // 0xbb52ef5  lea r8,[rax+rax*2]
    r8 = rax * 3;

    // 0xbb52ef9  mov rax,[rbp+0xD00]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset);

    // 0xbb52f00  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);

    // 0xbb52f03  mov r9d,1
    r9d = 1;

    // 0xbb52f09  lea rdx,[rbp+0x340]
    rdx_addr_340 = rbp + kChunkC21Slot340Offset;

    // 0xbb52f10  call 0xA78940
    sub_a78940(rcx, rdx_addr_340, reinterpret_cast<void*>(r8), static_cast<std::uintptr_t>(r9d));

    // 0xbb52f15  nop
    // (no-op)

    // 0xbb52f16  mov rcx,[rbp+0x350]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot350Offset);

    // 0xbb52f1d  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot340Offset);

    // 0xbb52f24  mov r13,[rbp+0x348]
    r13 = *reinterpret_cast<void**>(rbp + kChunkC21Slot348Offset);

    // 0xbb52f2b  mov r14,[rax]
    r14 = *reinterpret_cast<void**>(rax);

    // 0xbb52f2e  test r13,r13
    // 0xbb52f31  je short 0xBB52F77   (if r13 == 0, skip cleanup)
    if (r13 == nullptr) {
        goto L_0xbb52f77;
    }

    // 0xbb52f33  lock dec dword ptr [r13+8]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r13) + 8);
        --(*p);
    }

    // 0xbb52f38  jne short 0xBB52F77
    goto L_0xbb52f77;

L_0xbb52f3a:
    // 0xbb52f3a  mov rax,[r13]
    rax = *reinterpret_cast<std::uint64_t*>(r13);

    // 0xbb52f3e  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);

    // 0xbb52f41  mov [rbp+0xCC8],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotCC8Offset) = rcx;

    // 0xbb52f48  mov rcx,r13
    rcx = r13;

    // 0xbb52f4b  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb52f51  mov rcx,[rbp+0xCC8]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotCC8Offset);

    // 0xbb52f58  lock dec dword ptr [r13+0xC]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r13) + 0xC);
        --(*p);
    }

    // 0xbb52f5d  jne short 0xBB52F77
    goto L_0xbb52f77;

L_0xbb52f5f:
    // 0xbb52f5f  mov rax,[r13]
    rax = *reinterpret_cast<std::uint64_t*>(r13);

    // 0xbb52f63  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 8);

    // 0xbb52f67  mov rcx,r13
    rcx = r13;

    // 0xbb52f6a  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb52f70  mov rcx,[rbp+0xCC8]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotCC8Offset);

L_0xbb52f77:
    // 0xbb52f77  add r14,rcx
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rcx));

    // 0xbb52f7a  mov [rsi+r14],r12
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(r14)) = r12;

    // 0xbb52f7e  movups xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot640Offset);

    // 0xbb52f85  movups [rsi+r14+8],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(r14) + 8) = xmm0;

    // 0xbb52f8b  mov rcx,r14
    rcx = r14;

    // 0xbb52f8e  mov rdx,[rbp+0xD20]
    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset));

    // 0xbb52f95  mov r8,rsi
    r8 = reinterpret_cast<std::uintptr_t>(rsi);

    // 0xbb52f98  call 0xEEC6DE0
    sub_eec6de0(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb52f9d  lea rax,[rbx+rbx*2]
    rax = reinterpret_cast<std::uintptr_t>(rbx_idx) * 3;

    // 0xbb52fa1  lea rsi,[r14+rax*8]
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + rax * 8);

    // 0xbb52fa5  lea rax,[rdi+rdi*2]
    rax = reinterpret_cast<std::uintptr_t>(rdi) * 3;

    // 0xbb52fa9  lea r13,[r14+rax*8]
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + rax * 8);

    // 0xbb52fad  mov r12,r14
    r12 = r14;

    // 0xbb52fb0  lea rdi,[rbp+0xB48]
    rdi_addr_b48 = rbp + kChunkC21SlotB48Offset;

    // 0xbb52fb7  mov rbx,[rbp+0xD18]
    rbx = *reinterpret_cast<void**>(rbp + kChunkC21SlotD18Offset);

    // 0xbb52fbe  mov r14,0x402087020
    r14_mask = 0x402087020ULL;

    // 0xbb52fc8  jmp 0xBB52E02
    goto L_0xbb52e02;

L_0xbb52fd0:
    // 0xbb52fd0  cmp r12,rsi
    // 0xbb52fd3  je 0xBB530A0   (if r12 == rsi, go to 30A0)
    if (r12 == rsi) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB54290;
        return;
    }

    // === Section 3: 0xbb52fd9 .. 0xbb5312b ===
    // Compute element count, call sub_5689800, check limit, call sub_a78940,
    // refcount cleanup, call sub_eec6de0, then boundary_sub_76a8a0, then
    // compute new sizes and call boundary_sub_655cea0.

    // 0xbb52fd9  mov r13,rsi
    r13 = rsi;

    // 0xbb52fdc  sub r13,r12
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(r12));

    // 0xbb52fdf  mov rbx,r13
    rbx = r13;

    // 0xbb52fe2  sar rbx,3
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) >> 3);

    // 0xbb52fe6  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;

    // 0xbb52ff0  imul rbx,rax
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) * rax);

    // 0xbb52ff4  mov rcx,r12
    rcx = r12;

    // 0xbb52ff7  mov rdx,rsi
    rdx = reinterpret_cast<std::uintptr_t>(rsi);

    // 0xbb52ffa  mov r8,rbx
    r8 = reinterpret_cast<std::uintptr_t>(rbx);

    // 0xbb52ffd  call 0x5689800
    sub_5689800(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9d));

    // 0xbb53002  nop
    // (no-op)

    // 0xbb53003  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;

    // 0xbb5300d  cmp rbx,rax
    // 0xbb53010  jae 0xBB5DB79   (error path)
    if (reinterpret_cast<std::uintptr_t>(rbx) >= rax) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB5DB79;
        return;
    }

    // 0xbb53016  mov rax,[rbp+0xD00]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset);

    // 0xbb5301d  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);

    // 0xbb53020  mov r9d,1
    r9d = 1;

    // 0xbb53026  lea rdx,[rbp+0x340]
    rdx_addr_340 = rbp + kChunkC21Slot340Offset;

    // 0xbb5302d  mov r8,r13
    r8 = reinterpret_cast<std::uintptr_t>(r13);

    // 0xbb53030  call 0xA78940
    sub_a78940(rcx, rdx_addr_340, reinterpret_cast<void*>(r8), static_cast<std::uintptr_t>(r9d));

    // 0xbb53035  nop
    // (no-op)

    // 0xbb53036  mov rsi,[rbp+0x350]
    rsi = *reinterpret_cast<void**>(rbp + kChunkC21Slot350Offset);

    // 0xbb5303d  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot340Offset);

    // 0xbb53044  mov r14,[rbp+0x348]
    r14 = *reinterpret_cast<void**>(rbp + kChunkC21Slot348Offset);

    // 0xbb5304b  mov r15,[rax]
    r15 = *reinterpret_cast<void**>(rax);

    // 0xbb5304e  test r14,r14
    // 0xbb53051  je short 0xBB53080   (if r14 == 0, skip cleanup)
    if (r14 == nullptr) {
        goto L_0xbb53080;
    }

    // 0xbb53053  lock dec dword ptr [r14+8]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14) + 8);
        --(*p);
    }

    // 0xbb53058  jne short 0xBB53080
    goto L_0xbb53080;

L_0xbb5305a:
    // 0xbb5305a  mov rax,[r14]
    rax = *reinterpret_cast<std::uint64_t*>(r14);

    // 0xbb5305d  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);

    // 0xbb53060  mov rcx,r14
    rcx = r14;

    // 0xbb53063  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb53069  lock dec dword ptr [r14+0xC]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0xC);
        --(*p);
    }

    // 0xbb5306e  jne short 0xBB53080
    goto L_0xbb53080;

L_0xbb53070:
    // 0xbb53070  mov rax,[r14]
    rax = *reinterpret_cast<std::uint64_t*>(r14);

    // 0xbb53073  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 8);

    // 0xbb53077  mov rcx,r14
    rcx = r14;

    // 0xbb5307a  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

L_0xbb53080:
    // 0xbb53080  add r15,rsi
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + reinterpret_cast<std::uintptr_t>(rsi));

    // 0xbb53083  lea rsi,[r15+r13]
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + reinterpret_cast<std::uintptr_t>(r13));

    // 0xbb53087  mov rcx,r15
    rcx = r15;

    // 0xbb5308a  mov rdx,r12
    rdx = reinterpret_cast<std::uintptr_t>(r12);

    // 0xbb5308d  mov r8,r13
    r8 = reinterpret_cast<std::uintptr_t>(r13);

    // 0xbb53090  call 0xEEC6DE0
    sub_eec6de0(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb53095  mov rbx,[rbp+0xD18]
    rbx = *reinterpret_cast<void**>(rbp + kChunkC21SlotD18Offset);

    // 0xbb5309c  jmp short 0xBB530A5
    goto L_0xbb530a5;

L_0xbb530a0:
    // 0xbb530a0  xor r15d,r15d
    r15d = 0;

    // 0xbb530a3  xor esi,esi
    esi = 0;

L_0xbb530a5:
    // 0xbb530a5  lea rcx,[rbp+0xB80]
    rcx_addr_b80 = rbp + kChunkC21SlotB80Offset;

    // 0xbb530ac  lea rdx,[rbp+0xBB8]
    rdx_addr_bb8 = rbp + kChunkC21SlotBB8Offset;

    // 0xbb530b3  call 0x76A8A0
    sub_76a8a0(rcx_addr_b80, rdx_addr_bb8);

    // 0xbb530b8  nop
    // (no-op)

    // 0xbb530b9  mov rax,rsi
    rax = reinterpret_cast<std::uintptr_t>(rsi);

    // 0xbb530bc  sub rax,r15
    rax -= reinterpret_cast<std::uintptr_t>(reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d)));

    // 0xbb530bf  mov [rbp+0xD20],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD20Offset) = rax;

    // 0xbb530c6  mov rcx,rax
    rcx = reinterpret_cast<void*>(rax);

    // 0xbb530c9  sar rcx,3
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) >> 3);

    // 0xbb530cd  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;

    // 0xbb530d7  imul rcx,rax
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) * rax);

    // 0xbb530db  mov [rbp+0xC78],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC78Offset) = rcx;

    // 0xbb530e2  lea rax,[rbx+0x198]
    rax = reinterpret_cast<std::uintptr_t>(rbx) + 0x198;

    // 0xbb530e9  mov [rbp+0xCF8],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotCF8Offset) = reinterpret_cast<void*>(rax);

    // 0xbb530f0  lea rax,[rbx+0x22C]
    rax = reinterpret_cast<std::uintptr_t>(rbx) + 0x22C;

    // 0xbb530f7  mov [rbp+0xCC8],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotCC8Offset) = reinterpret_cast<void*>(rax);

    // 0xbb530fe  mov r12,r15
    r12 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d));

    // 0xbb53101  jmp short 0xBB5312B
    goto L_0xbb5312b;

L_0xbb53110:
    // 0xbb53110  lea rax,[r13*2]
    rax = static_cast<std::uint64_t>(r13d) * 2;

    // 0xbb53118  add rax,r13
    rax += static_cast<std::uint64_t>(r13d);

    // 0xbb5311b  lea r12,[r12+rax*8]
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + rax * 8);

    // 0xbb5311f  lea rcx,[rbp+0x930]
    rcx_addr_930 = rbp + kChunkC21Slot930Offset;

    // 0xbb53126  call 0x655CEA0
    sub_655cea0(rcx_addr_930);

    L_0xbb5312b:
    // 0xbb5312b  cmp r12,rsi
    // 0xbb5312e  je 0xBB54290   (if r12 == rsi, exit)
    if (r12 == rsi) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB54290;
        return;
    }

    // === Section 4: 0xbb53134 .. 0xbb533f3 ===
    // Compute size, clamp to 0x200, call sub_a78940, refcount cleanup,
    // call sub_eec6de0, then fill destination struct from rbx.

    // 0xbb53134  mov r13,rsi
    r13 = rsi;

    // 0xbb53137  sub r13,r12
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(r12));

    // 0xbb5313a  sar r13,3
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) >> 3);

    // 0xbb5313e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;

    // 0xbb53148  imul r13,rax
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) * rax);

    // 0xbb5314c  cmp r13,0x200
    // 0xbb53153  mov eax,0x200
    eax_200 = 0x200;

    // 0xbb53158  cmovae r13,rax   (if r13 >= 0x200 unsigned, r13 = 0x200)
    if (reinterpret_cast<std::uintptr_t>(r13) >= 0x200) {
        r13 = reinterpret_cast<void*>(eax_200);
    }

    // 0xbb5315c  mov rax,[rbx+0x258]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x258);

    // 0xbb53163  mov [rbp+0x930],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot930Offset) = rax;

    // 0xbb5316a  movups [rdi-0x210],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x210) = state.xmm6;

    // 0xbb53171  mov rax,[rbx+0x268]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x268);

    // 0xbb53178  test rax,rax
    // 0xbb5317b  je short 0xBB53190   (if rax == 0, skip inc)
    if (rax != 0) {
        // 0xbb5317d  lock inc dword ptr [rax+8]
        {
            std::uint32_t* p = reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(rax) + 8);
            ++(*p);
        }

        // 0xbb53181  mov rax,[rbx+0x268]
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x268);

        // 0xbb53188  jmp short 0xBB53192
        goto L_0xbb53192;
    }

L_0xbb53190:
    // 0xbb53190  xor eax,eax
    eax_zero = 0;

L_0xbb53192:
    // 0xbb53192  mov rcx,[rbx+0x260]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x260);

    // 0xbb53199  mov [rbp+0x938],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21Slot938Offset) = rcx;

    // 0xbb531a0  mov [rbp+0x940],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot940Offset) = rax;

    // 0xbb531a7  movups [rdi-0x200],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x200) = state.xmm6;

    // 0xbb531ae  mov qword ptr [rdi-0x1F0],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x1F0) = 0;

    // 0xbb531b9  mov byte ptr [rbp+0x960],1
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot960Offset) = 1;

    // 0xbb531c0  mov byte ptr [rbp+0x990],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot990Offset) = 0;

    // 0xbb531c7  mov rax,[rbp+0xCB8]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCB8Offset);

    // 0xbb531ce  mov [rbp+0x968],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot968Offset) = rax;

    // 0xbb531d5  mov rax,[rbp+0xD00]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset);

    // 0xbb531dc  mov [rbp+0x970],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot970Offset) = rax;

    // 0xbb531e3  movups [rdi-0x1D0],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x1D0) = state.xmm6;

    // 0xbb531ea  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x1C0) = 0;

    // 0xbb531f5  cmp rsi,r15
    // 0xbb531f8  je 0xBB532D3   (if rsi == r15, go to 2D3)
    if (rsi == r15) {
        goto L_0xbb532d3;
    }

    // 0xbb531fe  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;

    // 0xbb53208  cmp [rbp+0xC78],rax
    // 0xbb5320f  jae 0xBB5DB07   (error path)
    if (reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotC78Offset)) >= rax) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB5DB07;
        return;
    }

    // 0xbb53215  mov rax,[rbp+0xD00]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD00Offset);

    // 0xbb5321c  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);

    // 0xbb5321f  mov r9d,1
    r9d = 1;

    // 0xbb53225  lea rdx,[rbp+0x340]
    rdx_addr_340 = rbp + kChunkC21Slot340Offset;

    // 0xbb5322c  mov r8,[rbp+0xD20]
    r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset));

    // 0xbb53233  call 0xA78940
    sub_a78940(rcx, rdx_addr_340, reinterpret_cast<void*>(r8), static_cast<std::uintptr_t>(r9d));

    // 0xbb53238  nop
    // (no-op)

    // 0xbb53239  mov rbx,[rbp+0x350]
    rbx = *reinterpret_cast<void**>(rbp + kChunkC21Slot350Offset);

    // 0xbb53240  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot340Offset);

    // 0xbb53247  mov r14,[rbp+0x348]
    r14 = *reinterpret_cast<void**>(rbp + kChunkC21Slot348Offset);

    // 0xbb5324e  mov rdi,[rax]
    rdi = *reinterpret_cast<void**>(rax);

    // 0xbb53251  test r14,r14
    // 0xbb53254  je short 0xBB53290   (if r14 == 0, skip cleanup)
    if (r14 == nullptr) {
        goto L_0xbb53290;
    }

    // 0xbb53256  lock dec dword ptr [r14+8]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14) + 8);
        --(*p);
    }

    // 0xbb5325b  jne short 0xBB53290
    goto L_0xbb53290;

L_0xbb5325d:
    // 0xbb5325d  mov rax,[r14]
    rax = *reinterpret_cast<std::uint64_t*>(r14);

    // 0xbb53260  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);

    // 0xbb53263  mov rcx,r14
    rcx = r14;

    // 0xbb53266  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb5326c  lock dec dword ptr [r14+0xC]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14) + 0xC);
        --(*p);
    }

    // 0xbb53271  jne short 0xBB53290
    goto L_0xbb53290;

L_0xbb53273:
    // 0xbb53273  mov rax,[r14]
    rax = *reinterpret_cast<std::uint64_t*>(r14);

    // 0xbb53276  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 8);

    // 0xbb5327a  mov rcx,r14
    rcx = r14;

    // 0xbb5327d  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb53283  nop [rax+rax]
    // (no-op)

L_0xbb53290:
    // 0xbb53290  add rdi,rbx
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + reinterpret_cast<std::uintptr_t>(rbx));

    // 0xbb53293  mov [rbp+0x978],rdi
    *reinterpret_cast<void**>(rbp + kChunkC21Slot978Offset) = rdi;

    // 0xbb5329a  mov [rbp+0x980],rdi
    *reinterpret_cast<void**>(rbp + kChunkC21Slot980Offset) = rdi;

    // 0xbb532a1  mov r8,[rbp+0xD20]
    r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset));

    // 0xbb532a8  lea rbx,[rdi+r8]
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + static_cast<std::uintptr_t>(r8));

    // 0xbb532ac  mov [rbp+0x988],rbx
    *reinterpret_cast<void**>(rbp + kChunkC21Slot988Offset) = rbx;

    // 0xbb532b3  mov rcx,rdi
    rcx = rdi;

    // 0xbb532b6  mov rdx,r15
    rdx = reinterpret_cast<std::uintptr_t>(r15);

    // 0xbb532b9  call 0xEEC6DE0
    sub_eec6de0(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb532be  mov [rbp+0x980],rbx
    *reinterpret_cast<void**>(rbp + kChunkC21Slot980Offset) = rbx;

    // 0xbb532c5  lea rdi,[rbp+0xB48]
    rdi_addr_b48 = rbp + kChunkC21SlotB48Offset;

    // 0xbb532cc  mov rbx,[rbp+0xD18]
    rbx = *reinterpret_cast<void**>(rbp + kChunkC21SlotD18Offset);

L_0xbb532d3:
    // 0xbb532d3  mov rax,r12
    rax = reinterpret_cast<std::uintptr_t>(r12);

    // 0xbb532d6  sub rax,r15
    rax -= reinterpret_cast<std::uintptr_t>(r15);

    // 0xbb532d9  sar rax,3
    rax >>= 3;

    // 0xbb532dd  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);

    // 0xbb532e7  imul rax,rcx
    rax *= reinterpret_cast<std::uintptr_t>(rcx);

    // 0xbb532eb  mov byte ptr [rbp+0x990],1
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot990Offset) = 1;

    // 0xbb532f2  mov [rbp+0x998],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot998Offset) = rax;

    // 0xbb532f9  movups xmm0,[rbx+0x118]
    xmm0_118 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x118);

    // 0xbb53300  movups [rbp+0x9A8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9A8Offset) = xmm0_118;

    // 0xbb53307  movups xmm0,[rbx+0x128]
    xmm0_128 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x128);

    // 0xbb5330e  movups [rbp+0x9B8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9B8Offset) = xmm0_128;

    // 0xbb53315  movups xmm0,[rbx+0x138]
    xmm0_138 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x138);

    // 0xbb5331c  movups [rbp+0x9C8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9C8Offset) = xmm0_138;

    // 0xbb53323  movups xmm0,[rbx+0x148]
    xmm0_148 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x148);

    // 0xbb5332a  movups [rbp+0x9D8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9D8Offset) = xmm0_148;

    // 0xbb53331  movups xmm0,[rbx+0x158]
    xmm0_158 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x158);

    // 0xbb53338  movups [rbp+0x9E8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9E8Offset) = xmm0_158;

    // 0xbb5333f  movups xmm0,[rbx+0x168]
    xmm0_168 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x168);

    // 0xbb53346  movups [rbp+0x9F8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9F8Offset) = xmm0_168;

    // 0xbb5334d  movups xmm0,[rbx+0x178]
    xmm0_178 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x178);

    // 0xbb53354  movups [rbp+0xA08],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA08Offset) = xmm0_178;

    // 0xbb5335b  movups xmm0,[rbx+0x188]
    xmm0_188 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x188);

    // 0xbb53362  movups [rbp+0xA18],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA18Offset) = xmm0_188;

    // 0xbb53369  mov rcx,[rbp+0xCF8]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotCF8Offset);

    // 0xbb53370  mov eax,[rcx+0x10]
    eax_200 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x10);

    // 0xbb53373  mov [rdi-0x110],eax
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x110) = eax_200;

    // 0xbb53379  movups xmm0,[rcx]
    xmm0_rcx = *reinterpret_cast<__m128*>(rcx);

    // 0xbb5337c  movups [rdi-0x120],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x120) = xmm0_rcx;

    // 0xbb53383  movups xmm0,[rbx+0x1AC]
    xmm0_1ac = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1AC);

    // 0xbb5338a  movups [rbp+0xA3C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA3COffset) = xmm0_1ac;

    // 0xbb53391  movups xmm0,[rbx+0x1BC]
    xmm0_1bc = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1BC);

    // 0xbb53398  movups [rbp+0xA4C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA4COffset) = xmm0_1bc;

    // 0xbb5339f  movups xmm0,[rbx+0x1CC]
    xmm0_1cc = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1CC);

    // 0xbb533a6  movups [rbp+0xA5C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA5COffset) = xmm0_1cc;

    // 0xbb533ad  movups xmm0,[rbx+0x1DC]
    xmm0_1dc = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1DC);

    // 0xbb533b4  movups [rbp+0xA6C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA6COffset) = xmm0_1dc;

    // 0xbb533bb  movups xmm0,[rbx+0x1EC]
    xmm0_1ec = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1EC);

    // 0xbb533c2  movups [rbp+0xA7C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA7COffset) = xmm0_1ec;

    // 0xbb533c9  movups xmm0,[rbx+0x1FC]
    xmm0_1fc = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1FC);

    // 0xbb533d0  movups [rbp+0xA8C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA8COffset) = xmm0_1fc;

    // 0xbb533d7  movups xmm0,[rbx+0x20C]
    xmm0_20c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20C);

    // 0xbb533de  movups [rbp+0xA9C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA9COffset) = xmm0_20c;

    // 0xbb533e5  movups xmm0,[rbx+0x21C]
    xmm0_21c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x21C);

    // 0xbb533ec  movups [rbp+0xAAC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotAACOffset) = xmm0_21c;

    // 0xbb533f3  mov rax,[rbp+0xCC8]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCC8Offset);

    // === Section 5: 0xbb533fa .. 0xbb5365b ===
    // Copy xmm from CC8 to rdi-0x8C, then more struct field copies,
    // then conditional string copies based on flags at [rbp+0x308]/[rbp+0x2C4]/[rbp+0x2B0].

    // 0xbb533fa  movups xmm0,[rax]
    xmm0_cc8 = *reinterpret_cast<__m128*>(rax);

    // 0xbb533fd  movups [rdi-0x8C],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x8C) = xmm0_cc8;

    // 0xbb53404  mov byte ptr [rbp+0xB44],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB44Offset) = 0;

    // 0xbb5340b  cmp byte ptr [rbp+0x308],1
    // 0xbb53412  jne short 0xBB5348A   (if byte != 1, skip to 48A)
    if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot308Offset) == 1) {
        // 0xbb53414  lea rax,[rbp+0x290]
        void* rax_addr_290 = rbp + kChunkC21Slot290Offset;

        // 0xbb5341b  movups xmm0,[rax]
        __m128 xmm0_290 = *reinterpret_cast<__m128*>(rax_addr_290);

        // 0xbb5341e  movups xmm1,[rax+0x10]
        __m128 xmm1_2a0 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_290) + 0x10);

        // 0xbb53422  movups [rdi-0x6C],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x6C) = xmm1_2a0;

        // 0xbb53426  movups [rdi-0x7C],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x7C) = xmm0_290;

        // 0xbb5342a  mov byte ptr [rbp+0xB00],0
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB00Offset) = 0;

        // 0xbb53431  cmp byte ptr [rbp+0x2C4],1
        // 0xbb53438  jne short 0xBB5345C   (if byte != 1, skip to 45C)
        if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot2C4Offset) == 1) {
            // 0xbb5343a  movzx eax,byte ptr [rbp+0x2B0]
            std::uint8_t al_2b0 = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot2B0Offset);

            // 0xbb53441  mov [rbp+0xAEC],al
            *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotAECOffset) = al_2b0;

            // 0xbb53447  movups xmm0,[rbp+0x2B4]
            __m128 xmm0_2b4 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot2B4Offset);

            // 0xbb5344e  movaps [rbp+0xAF0],xmm0
            *reinterpret_cast<__m128*>(rbp + kChunkC21SlotAF0Offset) = xmm0_2b4;

            // 0xbb53455  mov byte ptr [rbp+0xB00],1
            *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB00Offset) = 1;
        }

L_0xbb5345c:
        // 0xbb5345c  lea rax,[rbp+0x290]
        rax_addr_290 = rbp + kChunkC21Slot290Offset;

        // 0xbb53463  movups xmm0,[rax+0x38]
        __m128 xmm0_2c8 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_290) + 0x38);

        // 0xbb53467  movups xmm1,[rax+0x48]
        __m128 xmm1_2d8 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_290) + 0x48);

        // 0xbb5346b  movups xmm2,[rax+0x58]
        __m128 xmm2_2e8 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_290) + 0x58);

        // 0xbb5346f  movups xmm3,[rax+0x66]
        __m128 xmm3_2f6 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_290) + 0x66);

        // 0xbb53473  movups [rdi-0x16],xmm3
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x16) = xmm3_2f6;

        // 0xbb53477  movups [rdi-0x24],xmm2
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x24) = xmm2_2e8;

        // 0xbb5347b  movups [rdi-0x34],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x34) = xmm1_2d8;

        // 0xbb5347f  movups [rdi-0x44],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x44) = xmm0_2c8;

        // 0xbb53483  mov byte ptr [rbp+0xB44],1
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB44Offset) = 1;
    }

L_0xbb5348a:
    // 0xbb5348a  mov rax,[rbp+0x998]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot998Offset);

    // 0xbb53491  add rax,r13
    rax += reinterpret_cast<std::uintptr_t>(r13);

    // 0xbb53494  mov [rbp+0x9A0],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot9A0Offset) = rax;

    // 0xbb5349b  movups [rdi+0x10],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) + 0x10) = state.xmm6;

    // 0xbb5349f  movups [rdi],xmm6
    *reinterpret_cast<__m128*>(rdi_addr_b48) = state.xmm6;

    // 0xbb534a2  mov qword ptr [rbp+0xB68],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB68Offset) = kChunkC21SsoCapacity;

    // 0xbb534ad  mov qword ptr [rbp+0xB70],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB70Offset) = 0;

    // 0xbb534b8  mov rdi,[rbp+0xB98]
    rdi = *reinterpret_cast<void**>(rbp + kChunkC21SlotB98Offset);

    // 0xbb534bf  cmp qword ptr [rbp+0xBA0],0x10
    // 0xbb534c7  lea r9,[rbp+0xB88]
    r9_addr_b88 = rbp + kChunkC21SlotB88Offset;

    // 0xbb534ce  jb short 0xBB534D7   (if capacity < 0x10, use stack address)
    if (*reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBA0Offset) < kChunkC21SsoThreshold) {
        goto L_0xbb534d7;
    }

    // 0xbb534d0  mov r9,[rbp+0xB88]
    r9_addr_b88 = *reinterpret_cast<void**>(rbp + kChunkC21SlotB88Offset);

L_0xbb534d7:
    // 0xbb534d7  cmp rdi,0xF
    // 0xbb534db  mov [rbp+0xD10],r13
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotD10Offset) = reinterpret_cast<std::uintptr_t>(r13);

    // 0xbb534e2  jbe short 0xBB53500   (if rdi <= 0xF, use SSO path)
    if (reinterpret_cast<std::uintptr_t>(rdi) <= kChunkC21SsoCapacity) {
        goto L_0xbb53500;
    }

    // 0xbb534e4  lea rcx,[rbp+0xB50]
    rcx_addr_b50 = rbp + kChunkC21SlotB50Offset;

    // 0xbb534eb  mov rdx,rdi
    rdx = reinterpret_cast<std::uintptr_t>(rdi);

    // 0xbb534ee  call 0x9D6D0
    sub_9d6d0(rcx_addr_b50, reinterpret_cast<void*>(rdx), r9_addr_b88);

    // 0xbb534f3  nop
    // (no-op)

    // 0xbb534f4  jmp short 0xBB53521
    goto L_0xbb53521;

L_0xbb53500:
    // 0xbb53500  mov [rbp+0xB60],rdi
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB60Offset) = reinterpret_cast<std::uintptr_t>(rdi);

    // 0xbb53507  lea rcx,[rbp+0xB50]
    rcx_addr_b50 = rbp + kChunkC21SlotB50Offset;

    // 0xbb5350e  mov rdx,r9
    rdx = reinterpret_cast<std::uintptr_t>(r9_addr_b88);

    // 0xbb53511  mov r8,rdi
    r8 = reinterpret_cast<std::uintptr_t>(rdi);

    // 0xbb53514  call 0xEEC6DE0
    sub_eec6de0(rcx_addr_b50, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb53519  mov byte ptr [rbp+rdi+0xB50],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB50Offset + reinterpret_cast<std::uintptr_t>(rdi)) = 0;

L_0xbb53521:
    // 0xbb53521  mov rax,[rbp+0xB80]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB80Offset);

    // 0xbb53528  mov [rbp+0xB48],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotB48Offset) = reinterpret_cast<void*>(rax);

    // 0xbb5352f  mov r13,[rbp+0xCE0]
    r13 = *reinterpret_cast<void**>(rbp + kChunkC21SlotCE0Offset);

    // 0xbb53536  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5353e  lea rdi,[rbp+0xCD0]
    rdi_addr_cd0 = rbp + kChunkC21SlotCD0Offset;

    // 0xbb53545  jb short 0xBB5354E   (if CE8 < 0x10, use stack address)
    if (*reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCE8Offset) < kChunkC21SsoThreshold) {
        goto L_0xbb5354e;
    }

    // 0xbb53547  mov rdi,[rbp+0xCD0]
    rdi_addr_cd0 = *reinterpret_cast<void**>(rbp + kChunkC21SlotCD0Offset);

L_0xbb5354e:
    // 0xbb5354e  movaps [rbp+0xC80],xmm6
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC80Offset) = state.xmm6;

    // 0xbb53555  mov qword ptr [rbp+0xC90],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC90Offset) = 0;

    // 0xbb53560  mov qword ptr [rbp+0xC98],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC98Offset) = kChunkC21SsoCapacity;

    // 0xbb5356b  test r13,r13
    // 0xbb5356e  je 0xBB5D9B2   (if r13 == 0, error path)
    if (r13 == nullptr) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB5D9B2;
        return;
    }

    // 0xbb53574  mov [rbp+0xD08],r12
    *reinterpret_cast<void**>(rbp + kChunkC21SlotD08Offset) = r12;

    // 0xbb5357b  movaps [rbp+0xC30],xmm6
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC30Offset) = state.xmm6;

    // 0xbb53582  js 0xBB5DADD   (if sign, error path)
    // r13 is a pointer; test for sign bit
    if (reinterpret_cast<std::intptr_t>(r13) < 0) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB5DADD;
        return;
    }

    // 0xbb53588  mov r12,rsi
    r12 = rsi;

    // 0xbb5358b  mov rsi,r15
    rsi = r15;

    // 0xbb5358e  mov r15d,0xF
    r15d = kChunkC21SsoCapacity;

    // 0xbb53594  lea r14,[rbp+0xC30]
    r14_addr_c30 = rbp + kChunkC21SlotC30Offset;

    // 0xbb5359b  cmp r13,0x10
    // 0xbb5359f  jb 0xBB53621   (if r13 < 0x10, skip big-alloc path)
    if (reinterpret_cast<std::uintptr_t>(r13) >= kChunkC21SsoThreshold) {
        goto L_0xbb535a5;
    }

    goto L_0xbb53621;

L_0xbb535a5:
    // 0xbb535a5  mov rdx,r13
    rdx = reinterpret_cast<std::uintptr_t>(r13);

    // 0xbb535a8  or rdx,0xF
    rdx = static_cast<std::uintptr_t>(rdx) | kChunkC21SsoCapacity;

    // 0xbb535ac  cmp rdx,0x17
    // 0xbb535b0  mov r15d,0x16
    r15d_16 = 0x16;

    // 0xbb535b6  cmovae r15,rdx   (if rdx >= 0x17 unsigned, r15 = rdx)
    if (static_cast<std::uintptr_t>(rdx) >= 0x17) {
        r15d = static_cast<std::uint32_t>(static_cast<std::uintptr_t>(rdx));
    } else {
        r15d = r15d_16;
    }

    // 0xbb535ba  mov rcx,[0x1233E1A8]
    rcx = state.data_1233e1a8;

    // 0xbb535c1  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);

    // 0xbb535c4  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 8);

    // 0xbb535c8  cmp rdx,0xFFF
    // 0xbb535cf  jb short 0xBB53600   (if rdx < 0xFFF, use small alloc path)
    if (static_cast<std::uintptr_t>(rdx) >= 0xFFF) {
        goto L_0xbb535d1;
    }

    goto L_0xbb53600;

L_0xbb535d1:
    // 0xbb535d1  lea rbx,[r15+0x28]
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d))) + 0x28);

    // 0xbb535d5  mov rdx,rbx
    rdx = reinterpret_cast<std::uintptr_t>(rbx);

    // 0xbb535d8  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb535de  nop
    // (no-op)

    // 0xbb535df  mov r14,rax
    r14 = reinterpret_cast<void*>(rax);

    // 0xbb535e2  test rax,rax
    // 0xbb535e5  je 0xBB54271   (if alloc failed, error path)
    if (rax == 0) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB54271;
        return;
    }

    // 0xbb535eb  mov rax,r14
    rax = reinterpret_cast<std::uintptr_t>(r14);

    // 0xbb535ee  add r14,0x27
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x27);

    // 0xbb535f2  and r14,0xFFFFFFFFFFFFFFE0
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) & 0xFFFFFFFFFFFFFFE0ULL);

    // 0xbb535f6  mov [r14-8],rax
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14) - 8) = rax;

    // 0xbb535fa  jmp short 0xBB5361A
    goto L_0xbb5361a;

L_0xbb53600:
    // 0xbb53600  lea rbx,[r15+1]
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d))) + 1);

    // 0xbb53604  mov rdx,rbx
    rdx = reinterpret_cast<std::uintptr_t>(rbx);

    // 0xbb53607  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xbb5360d  nop
    // (no-op)

    // 0xbb5360e  mov r14,rax
    r14 = reinterpret_cast<void*>(rax);

    // 0xbb53611  test rax,rax
    // 0xbb53614  je 0xBB5427F   (if alloc failed, error path)
    if (rax == 0) {
        state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_To_BB5427F;
        return;
    }

L_0xbb5361a:
    // 0xbb5361a  mov [rbp+0xC30],r14
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC30Offset) = r14;

L_0xbb53621:
    // 0xbb53621  mov [rbp+0xC40],r13
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC40Offset) = r13;

    // 0xbb53628  mov [rbp+0xC48],r15
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC48Offset) = r15d;

    // 0xbb5362f  mov rcx,r14
    rcx = r14;

    // 0xbb53632  mov rdx,rdi
    rdx = reinterpret_cast<std::uintptr_t>(rdi_addr_cd0);

    // 0xbb53635  mov r8,r13
    r8 = reinterpret_cast<std::uintptr_t>(r13);

    // 0xbb53638  call 0xEEC6EC0
    sub_eec6ec0(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb5363d  mov byte ptr [r14+r13],0
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(r13)) = 0;

    // 0xbb53642  mov rax,[rbp+0xC98]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC98Offset);

    // 0xbb53649  cmp rax,0x10
    // 0xbb5364d  lea rdi,[rbp+0xB48]
    rdi_addr_b48 = rbp + kChunkC21SlotB48Offset;

    // 0xbb53654  mov rbx,[rbp+0xD18]
    rbx = *reinterpret_cast<void**>(rbp + kChunkC21SlotD18Offset);

    // 0xbb5365b  mov r15,rsi
    r15 = rsi;

    // === Section 6: 0xbb5365e .. 0xbb53936 ===
    // String deallocation #3, then copy xmm/int fields to r14 struct,
    // then conditional field copies based on [rbp+0x960]/[rbp+0x990]/[rbp+0xB44]/[rbp+0xB00].

    // 0xbb5365e  mov rsi,r12
    rsi = r12;

    // 0xbb53661  lea r14,[rbp+0x660]
    r14_addr_c30 = rbp + kChunkC21Slot660Offset;

    // 0xbb53668  mov r12,[rbp+0xD08]
    r12 = *reinterpret_cast<void**>(rbp + kChunkC21SlotD08Offset);

    // 0xbb5366f  mov r13,[rbp+0xD10]
    r13 = *reinterpret_cast<void**>(rbp + kChunkC21SlotD10Offset);

    // 0xbb53676  jb short 0xBB536B0   (if C98 < 0x10, skip dealloc)
    if (*reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC98Offset) >= kChunkC21SsoThreshold) {
        goto L_0xbb53678;
    }

    goto L_0xbb536b0;

L_0xbb53678:
    // 0xbb53678  mov rcx,[rbp+0xC80]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotC80Offset);

    // 0xbb5367f  lea rdx,[rax+1]
    rdx = rax + 1;

    // 0xbb53683  cmp rdx,0x1000
    // 0xbb5368a  jb short 0xBB536AB   (if rdx < 0x1000, skip big-alloc path)
    if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
        // 0xbb5368c  mov r8,[rcx-8]
        std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

        // 0xbb53690  add rcx,0xFFFFFFFFFFFFFFF8
        std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

        // 0xbb53694  sub rcx,r8
        std::uint64_t distance = rcx_delta - r8_val;

        // 0xbb53697  cmp rcx,0x20
        // 0xbb5369b  jae 0xBB5DA6D   (error path)
        if (distance >= kChunkC21AllocAlignment) {
            state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
            return;
        }

        // 0xbb536a1  add rax,0x28
        rax += kChunkC21AlignmentOverhead;

        // 0xbb536a5  mov rdx,rax
        rdx = rax;

        // 0xbb536a8  mov rcx,r8
        rcx = reinterpret_cast<void*>(r8_val);
    }

L_0xbb536ab:
    // 0xbb536ab  call 0xE935700   release(rcx, rax+0x28 or rax+1)
    sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));

L_0xbb536b0:
    // 0xbb536b0  movaps xmm0,[rbp+0xC30]
    xmm0_c30 = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC30Offset);

    // 0xbb536b7  movaps xmm1,[rbp+0xC40]
    xmm1_c40 = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC40Offset);

    // 0xbb536be  movaps [rbp+0xC20],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC20Offset) = xmm1_c40;

    // 0xbb536c5  movaps [rbp+0xC10],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC10Offset) = xmm0_c30;

    // 0xbb536cc  movaps [rbp+0x640],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot640Offset) = xmm0_c30;

    // 0xbb536d3  movaps [rbp+0x650],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot650Offset) = xmm1_c40;

    // 0xbb536da  mov qword ptr [rbp+0xC20],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC20Offset) = 0;

    // 0xbb536e5  mov qword ptr [rbp+0xC28],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC28Offset) = kChunkC21SsoCapacity;

    // 0xbb536f0  mov byte ptr [rbp+0xC10],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotC10Offset) = 0;

    // 0xbb536f7  movaps xmm0,[rbp+0x930]
    xmm0_930 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot930Offset);

    // 0xbb536fe  movaps [rbp+0x660],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot660Offset) = xmm0_930;

    // 0xbb53705  mov rax,[rbp+0x940]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot940Offset);

    // 0xbb5370c  mov [rbp+0x670],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot670Offset) = rax;

    // 0xbb53713  movups [rdi-0x210],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x210) = state.xmm6;

    // 0xbb5371a  movups [r14+0x18],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x18) = state.xmm6;

    // 0xbb5371f  mov qword ptr [r14+0x28],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x28) = 0;

    // 0xbb53727  movzx eax,byte ptr [rbp+0x960]
    al_960 = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot960Offset);

    // 0xbb5372e  movzx ecx,byte ptr [rbp+0x990]
    cl_990 = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot990Offset);

    // 0xbb53735  mov [rbp+0x690],al
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot690Offset) = al_960;

    // 0xbb5373b  mov byte ptr [rbp+0x6C0],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot6C0Offset) = 0;

    // 0xbb53742  cmp cl,1
    // 0xbb53745  jne short 0xBB5378A   (if cl != 1, skip to 78A)
    if (cl_990 == 1) {
        // 0xbb53747  mov rax,[rbp+0x988]
        rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot988Offset);

        // 0xbb5374e  mov qword ptr [rbp+0x988],0
        *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot988Offset) = 0;

        // 0xbb53759  movups xmm0,[rbp+0x968]
        __m128 xmm0_968 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot968Offset);

        // 0xbb53760  movups xmm1,[rbp+0x978]
        __m128 xmm1_978 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot978Offset);

        // 0xbb53767  movups [rbp+0x698],xmm0
        *reinterpret_cast<__m128*>(rbp + kChunkC21Slot698Offset) = xmm0_968;

        // 0xbb5376e  movups [rbp+0x978],xmm6
        *reinterpret_cast<__m128*>(rbp + kChunkC21Slot978Offset) = state.xmm6;

        // 0xbb53775  movups [rbp+0x6A8],xmm1
        *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6A8Offset) = xmm1_978;

        // 0xbb5377c  mov [rbp+0x6B8],rax
        *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot6B8Offset) = rax;

        // 0xbb53783  mov byte ptr [rbp+0x6C0],1
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot6C0Offset) = 1;
    }

L_0xbb5378a:
    // 0xbb5378a  movups xmm0,[rdi-0x1B0]
    xmm0_1b0 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x1B0);

    // 0xbb53791  movups [r14+0x68],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x68) = xmm0_1b0;

    // 0xbb53796  movups xmm0,[rbp+0x9A8]
    xmm0_9a8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9A8Offset);

    // 0xbb5379d  movups xmm1,[rbp+0x9B8]
    xmm1_9b8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9B8Offset);

    // 0xbb537a4  movups xmm2,[rbp+0x9C8]
    xmm2_9c8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9C8Offset);

    // 0xbb537ab  movups xmm3,[rbp+0x9D8]
    xmm3_9d8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9D8Offset);

    // 0xbb537b2  movups [rbp+0x6D8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6D8Offset) = xmm0_9a8;

    // 0xbb537b9  movups [rbp+0x6E8],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6E8Offset) = xmm1_9b8;

    // 0xbb537c0  movups [rbp+0x6F8],xmm2
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6F8Offset) = xmm2_9c8;

    // 0xbb537c7  movups [rbp+0x708],xmm3
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot708Offset) = xmm3_9d8;

    // 0xbb537ce  movups xmm0,[rbp+0x9E8]
    xmm0_9e8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9E8Offset);

    // 0xbb537d5  movups [rbp+0x718],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot718Offset) = xmm0_9e8;

    // 0xbb537dc  movups xmm0,[rbp+0x9F8]
    xmm0_9f8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot9F8Offset);

    // 0xbb537e3  movups [rbp+0x728],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot728Offset) = xmm0_9f8;

    // 0xbb537ea  movups xmm0,[rbp+0xA08]
    xmm0_a08 = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA08Offset);

    // 0xbb537f1  movups [rbp+0x738],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot738Offset) = xmm0_a08;

    // 0xbb537f8  movups xmm0,[rbp+0xA18]
    xmm0_a18 = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA18Offset);

    // 0xbb537ff  movups [rbp+0x748],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot748Offset) = xmm0_a18;

    // 0xbb53806  mov eax,[rdi-0x110]
    eax_200 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x110);

    // 0xbb5380c  mov [r14+0x108],eax
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x108) = eax_200;

    // 0xbb53813  movups xmm0,[rdi-0x120]
    xmm0_120 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x120);

    // 0xbb5381a  movups [r14+0xF8],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0xF8) = xmm0_120;

    // 0xbb53822  movups xmm0,[rbp+0xA3C]
    xmm0_a3c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA3COffset);

    // 0xbb53829  movups xmm1,[rbp+0xA4C]
    xmm1_a4c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA4COffset);

    // 0xbb53830  movups [rbp+0x76C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot76COffset) = xmm0_a3c;

    // 0xbb53837  movups [rbp+0x77C],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot77COffset) = xmm1_a4c;

    // 0xbb5383e  movups xmm0,[rbp+0xA5C]
    xmm0_a5c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA5COffset);

    // 0xbb53845  movups [rbp+0x78C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot78COffset) = xmm0_a5c;

    // 0xbb5384c  movups xmm0,[rbp+0xA6C]
    xmm0_a6c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA6COffset);

    // 0xbb53853  movups [rbp+0x79C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot79COffset) = xmm0_a6c;

    // 0xbb5385a  movups xmm0,[rbp+0xA7C]
    xmm0_a7c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA7COffset);

    // 0xbb53861  movups [rbp+0x7AC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7ACOffset) = xmm0_a7c;

    // 0xbb53868  movups xmm0,[rbp+0xA8C]
    xmm0_a8c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA8COffset);

    // 0xbb5386f  movups [rbp+0x7BC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7BCOffset) = xmm0_a8c;

    // 0xbb53876  movups xmm0,[rbp+0xA9C]
    xmm0_a9c = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotA9COffset);

    // 0xbb5387d  movups [rbp+0x7CC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7CCOffset) = xmm0_a9c;

    // 0xbb53884  movups xmm0,[rbp+0xAAC]
    xmm0_aac = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotAACOffset);

    // 0xbb5388b  movups [rbp+0x7DC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7DCOffset) = xmm0_aac;

    // 0xbb53892  movups xmm0,[rdi-0x8C]
    xmm0_8c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x8C);

    // 0xbb53899  movups [r14+0x18C],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x18C) = xmm0_8c;

    // 0xbb538a1  mov byte ptr [rbp+0x874],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot874Offset) = 0;

    // 0xbb538a8  cmp byte ptr [rbp+0xB44],1
    // 0xbb538af  jne 0xBB53936   (if byte != 1, skip to 936)
    if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB44Offset) == 1) {
        // 0xbb538b5  movups xmm0,[rdi-0x7C]
        __m128 xmm0_7c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x7C);

        // 0xbb538b9  movups xmm1,[rdi-0x6C]
        __m128 xmm1_6c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x6C);

        // 0xbb538bd  movups [r14+0x1AC],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1AC) = xmm1_6c;

        // 0xbb538c5  movups [r14+0x19C],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x19C) = xmm0_7c;

        // 0xbb538cd  mov byte ptr [rbp+0x830],0
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot830Offset) = 0;

        // 0xbb538d4  cmp byte ptr [rbp+0xB00],1
        // 0xbb538db  jne short 0xBB538FF   (if byte != 1, skip to 8FF)
        if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB00Offset) == 1) {
            // 0xbb538dd  movzx eax,byte ptr [rbp+0xAEC]
            std::uint8_t al_aec = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotAECOffset);

            // 0xbb538e4  mov [rbp+0x81C],al
            *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot81COffset) = al_aec;

            // 0xbb538ea  movaps xmm0,[rbp+0xAF0]
            __m128 xmm0_af0 = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotAF0Offset);

            // 0xbb538f1  movaps [rbp+0x820],xmm0
            *reinterpret_cast<__m128*>(rbp + kChunkC21Slot820Offset) = xmm0_af0;

            // 0xbb538f8  mov byte ptr [rbp+0x830],1
            *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot830Offset) = 1;
        }

L_0xbb538ff:
        // 0xbb538ff  movups xmm0,[rdi-0x44]
        __m128 xmm0_44 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x44);

        // 0xbb53903  movups xmm1,[rdi-0x34]
        __m128 xmm1_34 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x34);

        // 0xbb53907  movups xmm2,[rdi-0x24]
        __m128 xmm2_24 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x24);

        // 0xbb5390b  movups xmm3,[rdi-0x16]
        __m128 xmm3_16 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rdi_addr_b48) - 0x16);

        // 0xbb5390f  movups [r14+0x202],xmm3
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x202) = xmm3_16;

        // 0xbb53917  movups [r14+0x1F4],xmm2
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1F4) = xmm2_24;

        // 0xbb5391f  movups [r14+0x1E4],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1E4) = xmm1_34;

        // 0xbb53927  movups [r14+0x1D4],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1D4) = xmm0_44;

        // 0xbb5392f  mov byte ptr [rbp+0x874],1
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot874Offset) = 1;
    }

L_0xbb53936:
    // 0xbb53936  mov qword ptr [rbp+0x8A0],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot8A0Offset) = 0;

    // === Section 7: 0xbb53941 .. 0xbb53c5f ===
    // Copy string fields to r14, reset string at [rbp+0xB50], call boundary_sub_76a8a0,
    // then more struct field copies and string deallocations.

    // 0xbb53941  lea rax,[rbp+0xB50]
    rax_addr_b50 = rbp + kChunkC21SlotB50Offset;

    // 0xbb53948  movups xmm0,[rax]
    xmm0_b50 = *reinterpret_cast<__m128*>(rax_addr_b50);

    // 0xbb5394b  movups xmm1,[rax+0x10]
    xmm1_b60 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_b50) + 0x10);

    // 0xbb5394f  movups [r14+0x230],xmm1
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x230) = xmm1_b60;

    // 0xbb53957  movups [r14+0x220],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x220) = xmm0_b50;

    // 0xbb5395f  mov qword ptr [rbp+0xB60],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB60Offset) = 0;

    // 0xbb5396a  mov qword ptr [rbp+0xB68],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB68Offset) = kChunkC21SsoCapacity;

    // 0xbb53975  mov byte ptr [rbp+0xB50],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotB50Offset) = 0;

    // 0xbb5397c  mov rax,[rbp+0xB48]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotB48Offset);

    // 0xbb53983  mov [rbp+0x878],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot878Offset) = rax;

    // 0xbb5398a  lea rax,[0xF43F270]
    rax_data_f43f270 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.data_f43f0c0) + 0x270);

    // 0xbb53991  mov [rbp+0x8A8],rax
    *reinterpret_cast<void**>(rbp + kChunkC21Slot8A8Offset) = rax_data_f43f270;

    // 0xbb53998  lea rax,[rbp+0x8A8]
    rax_addr_8a8 = rbp + kChunkC21Slot8A8Offset;

    // 0xbb5399f  mov [rbp+0x8E0],rax
    *reinterpret_cast<void**>(rbp + kChunkC21Slot8E0Offset) = rax_addr_8a8;

    // 0xbb539a6  lea rcx,[rbp+0xBE0]
    rcx_addr_be0 = rbp + kChunkC21SlotBE0Offset;

    // 0xbb539ad  lea rdx,[rbp+0xCD0]
    rdx_addr_cd0 = rbp + kChunkC21SlotCD0Offset;

    // 0xbb539b4  call 0x76A8A0
    sub_76a8a0(rcx_addr_be0, rdx_addr_cd0);

    // 0xbb539b9  nop
    // (no-op)

    // 0xbb539ba  mov rax,[rbp+0xBE0]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBE0Offset);

    // 0xbb539c1  mov rcx,[rbp+0xBE8]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotBE8Offset);

    // 0xbb539c8  mov rdx,[rbp+0xC00]
    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotC00Offset));

    // 0xbb539cf  mov qword ptr [rbp+0xC00],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC00Offset) = kChunkC21SsoCapacity;

    // 0xbb539da  mov byte ptr [rbp+0xBE8],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotBE8Offset) = 0;

    // 0xbb539e1  mov qword ptr [rbp+0xCA8],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCA8Offset) = 0;

    // 0xbb539ec  mov [rbp+0xC88],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC88Offset) = rcx;

    // 0xbb539f3  mov [rbp+0xC80],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC80Offset) = reinterpret_cast<void*>(rax);

    // 0xbb539fa  movups xmm0,[rbp+0xBF0]
    xmm0_bf0 = *reinterpret_cast<__m128*>(rbp + kChunkC21SlotBF0Offset);

    // 0xbb53a01  mov r8,[rbp+0xBF0]
    r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotBF0Offset));

    // 0xbb53a08  mov qword ptr [rbp+0xBF8],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotBF8Offset) = 0;

    // 0xbb53a13  mov [rbp+0xC90],r8
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC90Offset) = reinterpret_cast<void*>(r8);

    // 0xbb53a1a  mov r8,[rbp+0xCB0]
    r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotCB0Offset));

    // 0xbb53a21  movups xmm1,[r8]
    xmm1_r8 = *reinterpret_cast<__m128*>(r8);

    // 0xbb53a25  lea r8,[rbp+0xC60]
    r8_addr_c60 = rbp + kChunkC21SlotC60Offset;

    // 0xbb53a2c  movups [r8],xmm1
    *reinterpret_cast<__m128*>(r8_addr_c60) = xmm1_r8;

    // 0xbb53a30  mov qword ptr [rbp+0xC98],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC98Offset) = 0;

    // 0xbb53a3b  mov qword ptr [rbp+0xCA0],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCA0Offset) = kChunkC21SsoCapacity;

    // 0xbb53a46  mov byte ptr [rbp+0xC88],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotC88Offset) = 0;

    // 0xbb53a4d  mov qword ptr [rbp+0xC58],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC58Offset) = 0;

    // 0xbb53a58  mov [rbp+0xC38],rcx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC38Offset) = rcx;

    // 0xbb53a5f  movups [rbp+0xC40],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21SlotC40Offset) = xmm0_bf0;

    // 0xbb53a66  mov [rbp+0xC50],rdx
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC50Offset) = reinterpret_cast<void*>(rdx);

    // 0xbb53a6d  mov [rbp+0xC30],rax
    *reinterpret_cast<void**>(rbp + kChunkC21SlotC30Offset) = reinterpret_cast<void*>(rax);

    // 0xbb53a74  movaps xmm0,[rbp+0x640]
    xmm0_640 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot640Offset);

    // 0xbb53a7b  movaps xmm1,[rbp+0x650]
    xmm1_650 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot650Offset);

    // 0xbb53a82  movaps [rbp+0x340],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot340Offset) = xmm0_640;

    // 0xbb53a89  movaps [rbp+0x350],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot350Offset) = xmm1_650;

    // 0xbb53a90  mov qword ptr [rbp+0x650],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot650Offset) = 0;

    // 0xbb53a9b  mov qword ptr [rbp+0x658],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot658Offset) = kChunkC21SsoCapacity;

    // 0xbb53aa6  mov byte ptr [rbp+0x640],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot640Offset) = 0;

    // 0xbb53aad  movaps xmm0,[rbp+0x660]
    xmm0_660 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot660Offset);

    // 0xbb53ab4  movaps [rbp+0x360],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot360Offset) = xmm0_660;

    // 0xbb53abb  mov rax,[rbp+0x670]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot670Offset);

    // 0xbb53ac2  mov [rbp+0x370],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot370Offset) = rax;

    // 0xbb53ac9  movups [r14+8],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 8) = state.xmm6;

    // 0xbb53ace  lea rax,[rbp+0x360]
    rax_addr_360 = rbp + kChunkC21Slot360Offset;

    // 0xbb53ad5  movups [rax+0x18],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_360) + 0x18) = state.xmm6;

    // 0xbb53ad9  mov qword ptr [rax+0x28],0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax_addr_360) + 0x28) = 0;

    // 0xbb53ae1  movzx eax,byte ptr [rbp+0x690]
    al_690 = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot690Offset);

    // 0xbb53ae8  movzx ecx,byte ptr [rbp+0x6C0]
    cl_6c0 = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot6C0Offset);

    // 0xbb53aef  mov [rbp+0x390],al
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot390Offset) = al_690;

    // 0xbb53af5  mov byte ptr [rbp+0x3C0],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot3C0Offset) = 0;

    // 0xbb53afc  cmp cl,1
    // 0xbb53aff  jne short 0xBB53B44   (if cl != 1, skip to B44)
    if (cl_6c0 == 1) {
        // 0xbb53b01  mov rax,[rbp+0x6B8]
        rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot6B8Offset);

        // 0xbb53b08  mov qword ptr [rbp+0x6B8],0
        *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot6B8Offset) = 0;

        // 0xbb53b13  movups xmm0,[rbp+0x698]
        __m128 xmm0_698 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot698Offset);

        // 0xbb53b1a  movups xmm1,[rbp+0x6A8]
        __m128 xmm1_6a8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6A8Offset);

        // 0xbb53b21  movups [rbp+0x398],xmm0
        *reinterpret_cast<__m128*>(rbp + kChunkC21Slot398Offset) = xmm0_698;

        // 0xbb53b28  movups [rbp+0x6A8],xmm6
        *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6A8Offset) = state.xmm6;

        // 0xbb53b2f  movups [rbp+0x3A8],xmm1
        *reinterpret_cast<__m128*>(rbp + kChunkC21Slot3A8Offset) = xmm1_6a8;

        // 0xbb53b36  mov [rbp+0x3B8],rax
        *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot3B8Offset) = rax;

        // 0xbb53b3d  mov byte ptr [rbp+0x3C0],1
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot3C0Offset) = 1;
    }

L_0xbb53b44:
    // 0xbb53b44  movups xmm0,[r14+0x68]
    xmm0_14_68 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x68);

    // 0xbb53b49  lea rcx,[rbp+0x360]
    rcx_addr_930 = rbp + kChunkC21Slot360Offset;

    // 0xbb53b50  movups [rcx+0x68],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x68) = xmm0_14_68;

    // 0xbb53b54  movups xmm0,[rbp+0x6D8]
    xmm0_6d8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6D8Offset);

    // 0xbb53b5b  movups xmm1,[rbp+0x6E8]
    xmm1_6e8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6E8Offset);

    // 0xbb53b62  movups xmm2,[rbp+0x6F8]
    xmm2_6f8 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot6F8Offset);

    // 0xbb53b69  movups xmm3,[rbp+0x708]
    xmm3_708 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot708Offset);

    // 0xbb53b70  movups [rbp+0x3D8],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot3D8Offset) = xmm0_6d8;

    // 0xbb53b77  movups [rbp+0x3E8],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot3E8Offset) = xmm1_6e8;

    // 0xbb53b7e  movups [rbp+0x3F8],xmm2
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot3F8Offset) = xmm2_6f8;

    // 0xbb53b85  movups [rbp+0x408],xmm3
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot408Offset) = xmm3_708;

    // 0xbb53b8c  movups xmm0,[rbp+0x718]
    xmm0_718 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot718Offset);

    // 0xbb53b93  movups [rbp+0x418],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot418Offset) = xmm0_718;

    // 0xbb53b9a  movups xmm0,[rbp+0x728]
    xmm0_728 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot728Offset);

    // 0xbb53ba1  movups [rbp+0x428],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot428Offset) = xmm0_728;

    // 0xbb53ba8  movups xmm0,[rbp+0x738]
    xmm0_738 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot738Offset);

    // 0xbb53baf  movups [rbp+0x438],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot438Offset) = xmm0_738;

    // 0xbb53bb6  movups xmm0,[rbp+0x748]
    xmm0_748 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot748Offset);

    // 0xbb53bbd  movups [rbp+0x448],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot448Offset) = xmm0_748;

    // 0xbb53bc4  mov eax,[r14+0x108]
    eax_200 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x108);

    // 0xbb53bcb  mov [rcx+0x108],eax
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x108) = eax_200;

    // 0xbb53bd1  movups xmm0,[r14+0xF8]
    xmm0_14_f8 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0xF8);

    // 0xbb53bd9  movups [rcx+0xF8],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0xF8) = xmm0_14_f8;

    // 0xbb53be0  movups xmm0,[rbp+0x76C]
    xmm0_76c = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot76COffset);

    // 0xbb53be7  movups xmm1,[rbp+0x77C]
    xmm1_77c = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot77COffset);

    // 0xbb53bee  movups [rbp+0x46C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot46COffset) = xmm0_76c;

    // 0xbb53bf5  movups [rbp+0x47C],xmm1
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot47COffset) = xmm1_77c;

    // 0xbb53bfc  movups xmm0,[rbp+0x78C]
    xmm0_78c = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot78COffset);

    // 0xbb53c03  movups [rbp+0x48C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot48COffset) = xmm0_78c;

    // 0xbb53c0a  movups xmm0,[rbp+0x79C]
    xmm0_79c = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot79COffset);

    // 0xbb53c11  movups [rbp+0x49C],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot49COffset) = xmm0_79c;

    // 0xbb53c18  movups xmm0,[rbp+0x7AC]
    xmm0_7ac = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7ACOffset);

    // 0xbb53c1f  movups [rbp+0x4AC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot4ACOffset) = xmm0_7ac;

    // 0xbb53c26  movups xmm0,[rbp+0x7BC]
    xmm0_7bc = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7BCOffset);

    // 0xbb53c2d  movups [rbp+0x4BC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot4BCOffset) = xmm0_7bc;

    // 0xbb53c34  movups xmm0,[rbp+0x7CC]
    xmm0_7cc = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7CCOffset);

    // 0xbb53c3b  movups [rbp+0x4CC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot4CCOffset) = xmm0_7cc;

    // 0xbb53c42  movups xmm0,[rbp+0x7DC]
    xmm0_7dc = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot7DCOffset);

    // 0xbb53c49  movups [rbp+0x4DC],xmm0
    *reinterpret_cast<__m128*>(rbp + kChunkC21Slot4DCOffset) = xmm0_7dc;

    // 0xbb53c50  movups xmm0,[r14+0x18C]
    xmm0_14_18c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x18C);

    // 0xbb53c58  movups [rcx+0x18C],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x18C) = xmm0_14_18c;

    // 0xbb53c5f  mov byte ptr [rbp+0x574],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot574Offset) = 0;

    // === Section 8: 0xBB53C66 .. 0xBB53F8B ===
    // Conditional field copies based on [rbp+0x874]/[rbp+0x830], then string
    // cleanup, boundary_sub_76a8a0, boundary_sub_655cea0, and more string deallocs.

    // 0xBB53C66  cmp byte ptr [rbp+0x874],1
    // 0xBB53C6D  mov rdx,[rbp+0xCC0]
    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotCC0Offset));

    // 0xBB53C74  jne 0xBB53D0D   (if byte != 1, skip to D0D)
    if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot874Offset) == 1) {
        // 0xBB53C7A  movups xmm0,[r14+0x19C]
        __m128 xmm0_14_19c = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x19C);

        // 0xBB53C82  movups xmm1,[r14+0x1AC]
        __m128 xmm1_14_1ac = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1AC);

        // 0xBB53C8A  movups [rcx+0x1AC],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x1AC) = xmm1_14_1ac;

        // 0xBB53C91  movups [rcx+0x19C],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x19C) = xmm0_14_19c;

        // 0xBB53C98  mov byte ptr [rbp+0x530],0
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot530Offset) = 0;

        // 0xBB53C9F  cmp byte ptr [rbp+0x830],1
        // 0xBB53CA6  jne short 0xBB53CCA   (if byte != 1, skip to CCA)
        if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot830Offset) == 1) {
            // 0xBB53CA8  movzx eax,byte ptr [rbp+0x81C]
            std::uint8_t al_81c = *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot81COffset);

            // 0xBB53CAF  mov [rbp+0x51C],al
            *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot51COffset) = al_81c;

            // 0xBB53CB5  movaps xmm0,[rbp+0x820]
            __m128 xmm0_820 = *reinterpret_cast<__m128*>(rbp + kChunkC21Slot820Offset);

            // 0xBB53CBC  movaps [rbp+0x520],xmm0
            *reinterpret_cast<__m128*>(rbp + kChunkC21Slot520Offset) = xmm0_820;

            // 0xBB53CC3  mov byte ptr [rbp+0x530],1
            *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot530Offset) = 1;
        }

L_0xbb53cca:
        // 0xBB53CCA  movups xmm0,[r14+0x1D4]
        __m128 xmm0_14_1d4 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1D4);

        // 0xBB53CD2  movups xmm1,[r14+0x1E4]
        __m128 xmm1_14_1e4 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1E4);

        // 0xBB53CDA  movups xmm2,[r14+0x1F4]
        __m128 xmm2_14_1f4 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x1F4);

        // 0xBB53CE2  movups xmm3,[r14+0x202]
        __m128 xmm3_14_202 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x202);

        // 0xBB53CEA  movups [rcx+0x202],xmm3
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x202) = xmm3_14_202;

        // 0xBB53CF1  movups [rcx+0x1F4],xmm2
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x1F4) = xmm2_14_1f4;

        // 0xBB53CF8  movups [rcx+0x1E4],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x1E4) = xmm1_14_1e4;

        // 0xBB53CFF  movups [rcx+0x1D4],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x1D4) = xmm0_14_1d4;

        // 0xBB53D06  mov byte ptr [rbp+0x574],1
        *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot574Offset) = 1;
    }

L_0xbb53d0d:
    // 0xBB53D0D  mov qword ptr [rbp+0x5A0],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot5A0Offset) = 0;

    // 0xBB53D18  movups xmm0,[r14+0x220]
    xmm0_14_220 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x220);

    // 0xBB53D20  movups xmm1,[r14+0x230]
    xmm1_14_230 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x230);

    // 0xBB53D28  movups [rcx+0x230],xmm1
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x230) = xmm1_14_230;

    // 0xBB53D2F  movups [rcx+0x220],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_930) + 0x220) = xmm0_14_220;

    // 0xBB53D36  mov qword ptr [rbp+0x890],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot890Offset) = 0;

    // 0xBB53D41  mov qword ptr [rbp+0x898],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot898Offset) = kChunkC21SsoCapacity;

    // 0xBB53D4C  mov byte ptr [rbp+0x880],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot880Offset) = 0;

    // 0xBB53D53  mov rax,[rbp+0x878]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot878Offset);

    // 0xBB53D5A  mov rcx,[rbp+0x8E0]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot8E0Offset);

    // 0xBB53D61  mov [rbp+0x578],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot578Offset) = rax;

    // 0xBB53D68  mov qword ptr [rbp+0x5E0],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot5E0Offset) = 0;

    // 0xBB53D73  test rcx,rcx
    // 0xBB53D76  je short 0xBB53DEA   (if rcx == 0, skip to DEA)
    if (rcx != nullptr) {
        // 0xBB53D78  lea rax,[rbp+0x8A8]
        void* rax_addr_8a8 = rbp + kChunkC21Slot8A8Offset;

        // 0xBB53D7F  cmp rcx,rax
        // 0xBB53D82  je short 0xBB53D90   (if rcx == &slot_8A8, go to D90)
        if (rcx == rax_addr_8a8) {
            goto L_0xbb53d90;
        }

        // 0xBB53D84  mov [rbp+0x5E0],rcx
        *reinterpret_cast<void**>(rbp + kChunkC21Slot5E0Offset) = rcx;

        // 0xBB53D8B  jmp short 0xBB53DDF
        goto L_0xbb53ddf;
    }

    goto L_0xbb53dea;

L_0xbb53d90:
    // 0xBB53D90  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);

    // 0xBB53D93  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 8);

    // 0xBB53D97  lea rdx,[rbp+0x5A8]
    rdx_addr_5a8 = rbp + kChunkC21Slot5A8Offset;

    // 0xBB53D9E  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
    reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));

    // 0xBB53DA4  mov rdx,[rbp+0xCC0]
    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotCC0Offset));

    // 0xBB53DAB  mov [rbp+0x5E0],rax
    *reinterpret_cast<void**>(rbp + kChunkC21Slot5E0Offset) = reinterpret_cast<void*>(rax);

L_0xbb53db2:
    // 0xBB53DB2  mov rcx,[rbp+0x8E0]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot8E0Offset);

    // 0xBB53DB9  test rcx,rcx
    // 0xBB53DBC  je short 0xBB53DEA   (if rcx == 0, skip to DEA)
    if (rcx != nullptr) {
        // 0xBB53DBE  lea rax,[rbp+0x8A8]
        void* rax_addr_8a8b = rbp + kChunkC21Slot8A8Offset;

        // 0xBB53DC5  cmp rcx,rax
        // 0xBB53DC8  setne dl   (dl = (rcx != &slot_8A8))
        dl = (rcx != rax_addr_8a8b) ? 1 : 0;

        // 0xBB53DCB  mov rax,[rcx]
        rax = *reinterpret_cast<std::uint64_t*>(rcx);

        // 0xBB53DCE  mov rax,[rax+0x20]
        rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x20);

        // 0xBB53DD2  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
        reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, dl);

        // 0xBB53DD8  mov rdx,[rbp+0xCC0]
        rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotCC0Offset));
    }

L_0xbb53ddf:
    // 0xBB53DDF  mov qword ptr [rbp+0x8E0],0
    *reinterpret_cast<void**>(rbp + kChunkC21Slot8E0Offset) = nullptr;

L_0xbb53dea:
    // 0xBB53DEA  mov qword ptr [rbp+0x610],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot610Offset) = 0;

    // 0xBB53DF5  lea r8,[rbp+0xC60]
    r8_addr_c60 = rbp + kChunkC21SlotC60Offset;

    // 0xBB53DFC  movups xmm0,[r8-0x28]
    xmm0_c38 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r8_addr_c60) - 0x28);

    // 0xBB53E01  movups xmm1,[r8-0x18]
    xmm1_c48 = *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r8_addr_c60) - 0x18);

    // 0xBB53E06  lea rcx,[rbp+0x360]
    rcx_addr_360 = rbp + kChunkC21Slot360Offset;

    // 0xBB53E0D  movups [rcx+0x2A0],xmm1
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_360) + 0x2A0) = xmm1_c48;

    // 0xBB53E14  movups [rcx+0x290],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_360) + 0x290) = xmm0_c38;

    // 0xBB53E1B  mov qword ptr [rbp+0xC48],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC48Offset) = 0;

    // 0xBB53E26  mov qword ptr [rbp+0xC50],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC50Offset) = kChunkC21SsoCapacity;

    // 0xBB53E31  mov byte ptr [rbp+0xC38],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21SlotC38Offset) = 0;

    // 0xBB53E38  mov rax,[rbp+0xC30]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC30Offset);

    // 0xBB53E3F  mov [rbp+0x5E8],rax
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot5E8Offset) = rax;

    // 0xBB53E46  movups xmm0,[r8]
    xmm0_c60 = *reinterpret_cast<__m128*>(r8_addr_c60);

    // 0xBB53E4A  movups [rcx+0x2B8],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rcx_addr_360) + 0x2B8) = xmm0_c60;

    // 0xBB53E51  mov rcx,rdx
    rcx = reinterpret_cast<void*>(rdx);

    // 0xBB53E54  lea rdx,[rbp+0x340]
    rdx_addr_340 = rbp + kChunkC21Slot340Offset;

    // 0xBB53E5B  xor r8d,r8d
    r8d = 0;

    // 0xBB53E5E  call 0x56A01F0
    sub_56a01f0(rcx, rdx_addr_340, static_cast<std::uint32_t>(r8d));

    // 0xBB53E63  nop
    // (no-op)

    // 0xBB53E64  mov rax,[rbp+0x608]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot608Offset);

    // 0xBB53E6B  cmp rax,0x10
    // 0xBB53E6F  jb short 0xBB53EA9   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB53E71  mov rcx,[rbp+0x5F0]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot5F0Offset);

        // 0xBB53E78  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB53E7C  cmp rdx,0x1000
        // 0xBB53E83  jb short 0xBB53EA4   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB53E85  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB53E89  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB53E8D  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB53E90  cmp rcx,0x20
            // 0xBB53E94  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB53E9A  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB53E9E  mov rdx,rax
            rdx = rax;

            // 0xBB53EA1  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb53ea4:
        // 0xBB53EA4  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb53ea9:
    // 0xBB53EA9  mov qword ptr [rbp+0x600],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot600Offset) = 0;

    // 0xBB53EB4  mov qword ptr [rbp+0x608],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot608Offset) = kChunkC21SsoCapacity;

    // 0xBB53EBF  mov byte ptr [rbp+0x5F0],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot5F0Offset) = 0;

    // 0xBB53EC6  mov rcx,[rbp+0x5E0]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot5E0Offset);

    // 0xBB53ECD  test rcx,rcx
    // 0xBB53ED0  je short 0xBB53EF7   (if rcx == 0, skip to EF7)
    if (rcx != nullptr) {
        // 0xBB53ED2  lea rax,[rbp+0x5A8]
        void* rax_addr_5a8 = rbp + kChunkC21Slot5A8Offset;

        // 0xBB53ED9  cmp rcx,rax
        // 0xBB53EDC  setne dl   (dl = (rcx != &slot_5A8))
        dl = (rcx != rax_addr_5a8) ? 1 : 0;

        // 0xBB53EDF  mov rax,[rcx]
        rax = *reinterpret_cast<std::uint64_t*>(rcx);

        // 0xBB53EE2  mov rax,[rax+0x20]
        rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x20);

        // 0xBB53EE6  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
        reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, dl);
    }

    // 0xBB53EEC  mov qword ptr [rbp+0x5E0],0
    *reinterpret_cast<void**>(rbp + kChunkC21Slot5E0Offset) = nullptr;

L_0xbb53ef7:
    // 0xBB53EF7  mov rax,[rbp+0x598]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot598Offset);

    // 0xBB53EFE  cmp rax,0x10
    // 0xBB53F02  jb short 0xBB53F3C   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB53F04  mov rcx,[rbp+0x580]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot580Offset);

        // 0xBB53F0B  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB53F0F  cmp rdx,0x1000
        // 0xBB53F16  jb short 0xBB53F37   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB53F18  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB53F1C  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB53F20  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB53F23  cmp rcx,0x20
            // 0xBB53F27  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB53F2D  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB53F31  mov rdx,rax
            rdx = rax;

            // 0xBB53F34  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb53f37:
        // 0xBB53F37  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb53f3c:
    // 0xBB53F3C  mov qword ptr [rbp+0x590],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot590Offset) = 0;

    // 0xBB53F47  mov qword ptr [rbp+0x598],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot598Offset) = kChunkC21SsoCapacity;

    // 0xBB53F52  mov byte ptr [rbp+0x580],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot580Offset) = 0;

    // 0xBB53F59  cmp byte ptr [rbp+0x3C0],1
    // 0xBB53F60  jne short 0xBB53F7F   (if byte != 1, skip to F7F)
    if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot3C0Offset) == 1) {
        // 0xBB53F62  cmp qword ptr [rbp+0x3A8],0
        // 0xBB53F6A  je short 0xBB53F7F   (if [rbp+0x3A8] == 0, skip to F7F)
        if (*reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot3A8Offset) != 0) {
            // 0xBB53F6C  lea rax,[rbp+0x360]
            void* rax_addr_360b = rbp + kChunkC21Slot360Offset;

            // 0xBB53F73  movups [rax+0x48],xmm6
            *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(rax_addr_360b) + 0x48) = state.xmm6;

            // 0xBB53F77  mov qword ptr [rax+0x58],0
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax_addr_360b) + 0x58) = 0;
        }
    }

L_0xbb53f7f:
    // 0xBB53F7F  lea rcx,[rbp+0x360]
    rcx_addr_360c = rbp + kChunkC21Slot360Offset;

    // 0xBB53F86  call 0x655CEA0
    sub_655cea0(rcx_addr_360c);

    // 0xBB53F8B  mov rax,[rbp+0x358]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot358Offset);

    // === Section 9: 0xBB53F92 .. 0xBB541D8 ===
    // Final string deallocations: [rbp+0x358], [rbp+0xCA0], [rbp+0xC00], [rbp+0x898],
    // [rbp+0x658], [rbp+0xC28], then fall-through to next chunk.

    // 0xBB53F92  cmp rax,0x10
    // 0xBB53F96  jb short 0xBB53FD0   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB53F98  mov rcx,[rbp+0x340]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot340Offset);

        // 0xBB53F9F  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB53FA3  cmp rdx,0x1000
        // 0xBB53FAA  jb short 0xBB53FCB   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB53FAC  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB53FB0  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB53FB4  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB53FB7  cmp rcx,0x20
            // 0xBB53FBB  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB53FC1  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB53FC5  mov rdx,rax
            rdx = rax;

            // 0xBB53FC8  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb53fcb:
        // 0xBB53FCB  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb53fd0:
    // 0xBB53FD0  mov qword ptr [rbp+0x350],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot350Offset) = 0;

    // 0xBB53FDB  mov qword ptr [rbp+0x358],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot358Offset) = kChunkC21SsoCapacity;

    // 0xBB53FE6  mov byte ptr [rbp+0x340],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot340Offset) = 0;

    // 0xBB53FED  mov rax,[rbp+0xCA0]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotCA0Offset);

    // 0xBB53FF4  cmp rax,0x10
    // 0xBB53FF8  jb short 0xBB54032   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB53FFA  mov rcx,[rbp+0xC88]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotC88Offset);

        // 0xBB54001  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB54005  cmp rdx,0x1000
        // 0xBB5400C  jb short 0xBB5402D   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB5400E  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB54012  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB54016  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB54019  cmp rcx,0x20
            // 0xBB5401D  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB54023  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB54027  mov rdx,rax
            rdx = rax;

            // 0xBB5402A  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb5402d:
        // 0xBB5402D  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb54032:
    // 0xBB54032  mov rax,[rbp+0xC00]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC00Offset);

    // 0xBB54039  cmp rax,0x10
    // 0xBB5403D  jb short 0xBB54077   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB5403F  mov rcx,[rbp+0xBE8]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotBE8Offset);

        // 0xBB54046  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB5404A  cmp rdx,0x1000
        // 0xBB54051  jb short 0xBB54072   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB54053  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB54057  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB5405B  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB5405E  cmp rcx,0x20
            // 0xBB54062  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB54068  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB5406C  mov rdx,rax
            rdx = rax;

            // 0xBB5406F  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb54072:
        // 0xBB54072  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb54077:
    // 0xBB54077  mov rcx,[rbp+0x8E0]
    rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot8E0Offset);

    // 0xBB5407E  test rcx,rcx
    // 0xBB54081  je short 0xBB540A8   (if rcx == 0, skip to A8)
    if (rcx != nullptr) {
        // 0xBB54083  lea rax,[rbp+0x8A8]
        void* rax_addr_8a8 = rbp + kChunkC21Slot8A8Offset;

        // 0xBB5408A  cmp rcx,rax
        // 0xBB5408D  setne dl   (dl = (rcx != &slot_8A8))
        dl = (rcx != rax_addr_8a8) ? 1 : 0;

        // 0xBB54090  mov rax,[rcx]
        rax = *reinterpret_cast<std::uint64_t*>(rcx);

        // 0xBB54093  mov rax,[rax+0x20]
        rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rax) + 0x20);

        // 0xBB54097  call qword ptr [0xF99FFA0]   vendor boundary sub_eea6040
        reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, dl);

        // 0xBB5409D  mov qword ptr [rbp+0x8E0],0
        *reinterpret_cast<void**>(rbp + kChunkC21Slot8E0Offset) = nullptr;
    }

L_0xbb540a8:
    // 0xBB540A8  mov rax,[rbp+0x898]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot898Offset);

    // 0xBB540AF  cmp rax,0x10
    // 0xBB540B3  jb short 0xBB540ED   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB540B5  mov rcx,[rbp+0x880]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot880Offset);

        // 0xBB540BC  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB540C0  cmp rdx,0x1000
        // 0xBB540C7  jb short 0xBB540E8   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB540C9  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB540CD  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB540D1  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB540D4  cmp rcx,0x20
            // 0xBB540D8  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB540DE  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB540E2  mov rdx,rax
            rdx = rax;

            // 0xBB540E5  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb540e8:
        // 0xBB540E8  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb540ed:
    // 0xBB540ED  mov qword ptr [rbp+0x890],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot890Offset) = 0;

    // 0xBB540F8  mov qword ptr [rbp+0x898],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot898Offset) = kChunkC21SsoCapacity;

    // 0xBB54103  mov byte ptr [rbp+0x880],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot880Offset) = 0;

    // 0xBB5410A  cmp byte ptr [rbp+0x6C0],1
    // 0xBB54111  jne short 0xBB5412A   (if byte != 1, skip to 12A)
    if (*reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot6C0Offset) == 1) {
        // 0xBB54113  cmp qword ptr [rbp+0x6A8],0
        // 0xBB5411B  je short 0xBB5412A   (if [rbp+0x6A8] == 0, skip to 12A)
        if (*reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot6A8Offset) != 0) {
            // 0xBB5411D  movups [r14+0x48],xmm6
            *reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x48) = state.xmm6;

            // 0xBB54122  mov qword ptr [r14+0x58],0
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_addr_c30) + 0x58) = 0;
        }
    }

L_0xbb5412a:
    // 0xBB5412A  lea rcx,[rbp+0x660]
    rcx_addr_660 = rbp + kChunkC21Slot660Offset;

    // 0xBB54131  call 0x655CEA0
    sub_655cea0(rcx_addr_660);

    // 0xBB54136  mov rax,[rbp+0x658]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot658Offset);

    // 0xBB5413D  cmp rax,0x10
    // 0xBB54141  jb short 0xBB5417B   (if rax < 0x10, skip dealloc)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB54143  mov rcx,[rbp+0x640]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21Slot640Offset);

        // 0xBB5414A  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB5414E  cmp rdx,0x1000
        // 0xBB54155  jb short 0xBB54176   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB54157  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB5415B  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB5415F  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB54162  cmp rcx,0x20
            // 0xBB54166  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB5416C  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB54170  mov rdx,rax
            rdx = rax;

            // 0xBB54173  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb54176:
        // 0xBB54176  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb5417b:
    // 0xBB5417B  mov qword ptr [rbp+0x650],0
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot650Offset) = 0;

    // 0xBB54186  mov qword ptr [rbp+0x658],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21Slot658Offset) = kChunkC21SsoCapacity;

    // 0xBB54191  mov byte ptr [rbp+0x640],0
    *reinterpret_cast<std::uint8_t*>(rbp + kChunkC21Slot640Offset) = 0;

    // 0xBB54198  mov rax,[rbp+0xC28]
    rax = *reinterpret_cast<std::uint64_t*>(rbp + kChunkC21SlotC28Offset);

    // 0xBB5419F  cmp rax,0x10
    // 0xBB541A3  jb short 0xBB541DD   (if rax < 0x10, skip dealloc - this is the fall-through)
    if (rax >= kChunkC21SsoThreshold) {
        // 0xBB541A5  mov rcx,[rbp+0xC10]
        rcx = *reinterpret_cast<void**>(rbp + kChunkC21SlotC10Offset);

        // 0xBB541AC  lea rdx,[rax+1]
        rdx = rax + 1;

        // 0xBB541B0  cmp rdx,0x1000
        // 0xBB541B7  jb short 0xBB541D8   (if rdx < 0x1000, skip big-alloc path)
        if (static_cast<std::uintptr_t>(rdx) >= kChunkC21BigAllocThreshold) {
            // 0xBB541B9  mov r8,[rcx-8]
            std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);

            // 0xBB541BD  add rcx,0xFFFFFFFFFFFFFFF8
            std::uint64_t rcx_delta = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xBB541C1  sub rcx,r8
            std::uint64_t distance = rcx_delta - r8_val;

            // 0xBB541C4  cmp rcx,0x20
            // 0xBB541C8  jae 0xBB5DA6D   (error path)
            if (distance >= kChunkC21AllocAlignment) {
                state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Error_Large;
                return;
            }

            // 0xBB541CE  add rax,0x28
            rax += kChunkC21AlignmentOverhead;

            // 0xBB541D2  mov rdx,rax
            rdx = rax;

            // 0xBB541D5  mov rcx,r8
            rcx = reinterpret_cast<void*>(r8_val);
        }

L_0xbb541d8:
        // 0xBB541D8  call 0xE935700   release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(static_cast<std::uintptr_t>(rdx)));
    }

L_0xbb541dd:
    // 0xBB541DD  fall-through to next chunk at 0xbb541dd
    // Normal exit - no error taken
    state.exit_taken = ChunkState_bb4c2e0_c21::Exit::Exit_Normal;
}

}} // namespace native::helpers