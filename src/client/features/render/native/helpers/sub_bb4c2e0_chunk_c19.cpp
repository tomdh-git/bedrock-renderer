// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c19 (20/101)
// CHUNK 0xbb5123c..0xbb529b3
// Unit U-EX7.bb4c2e0.c19 -- sub_bb4c2e0 part 20/101 range 0xbb5123c..0xbb529b3
// Static inline step function; live state in ChunkState_bb4c2e0_c19
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c19, chunk 20/101)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c19.h"

#if 0
0xbb5123c  mov rbx,[rdi+0x10]
0xbb51299  call qword ptr [0xF99FFA0]
0xbb512c4  call qword ptr [0xF99FFA0]
0xbb5138b  call 0xA78940
0xbb513bd  call qword ptr [0xF99FFA0]
0xbb513d3  call qword ptr [0xF99FFA0]
0xbb5150c  call 0xE93B480
0xbb5152e  call 0x56894C0
0xbb515aa  call 0xA78940
0xbb515e5  call qword ptr [0xF99FFA0]
0xbb51604  call qword ptr [0xF99FFA0]
0xbb51632  call 0xEEC6DE0
0xbb516b1  call 0x5689800
0xbb516e4  call 0xA78940
0xbb51718  call qword ptr [0xF99FFA0]
0xbb51730  call qword ptr [0xF99FFA0]
0xbb51754  call 0xEEC6DE0
0xbb51774  call 0x76A8A0
0xbb517e7  call 0x655CEA0
0xbb51903  call 0xA78940
0xbb51935  call qword ptr [0xF99FFA0]
0xbb5194b  call qword ptr [0xF99FFA0]
0xbb51989  call 0xEEC6DE0
0xbb51bbb  call 0x9D6D0
0xbb51be4  call 0xEEC6DE0
0xbb51ca4  call qword ptr [0xF99FFA0]
0xbb51cd4  call qword ptr [0xF99FFA0]
0xbb51d05  call 0xEEC6EC0
0xbb51d6e  call 0xE935700
0xbb52085  call 0x76A8A0
0xbb5247e  call qword ptr [0xF99FFA0]
0xbb524b2  call qword ptr [0xF99FFA0]
0xbb52537  call 0x56A01F0
0xbb5257d  call 0xE935700
0xbb525bf  call qword ptr [0xF99FFA0]
0xbb52610  call 0xE935700
0xbb52655  call 0x655CEA0
0xbb526a1  call 0xE935700
0xbb52703  call 0xE935700
0xbb52748  call 0xE935700
0xbb5276d  call qword ptr [0xF99FFA0]
0xbb527be  call 0xE935700
0xbb52805  call 0x655CEA0
0xbb5284a  call 0xE935700
0xbb528ac  call 0xE935700
0xbb528f1  call 0xE935700
0xbb52949  call 0x9BC830
0xbb52958  call 0x9BC830
0xbb529ae  jmp 0xBB5DA6D
#endif

namespace native { namespace helpers {

// Lift-set callees called by this chunk (docs/data/native_functions.tsv).
uintptr_t sub_a78940(void* self, void* out, void* a2, void* a3);
wchar_t*  sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);
void      sub_e935700(void* ptr, std::size_t size);
uintptr_t sub_56894c0(void* self, void* out);
void      sub_eec6de0(void* dst, const void* src, std::size_t size);
void      sub_eec6ec0(void* dst, const void* src, std::size_t size);
void      sub_5689800(void* self, void* src, std::size_t count);
void      sub_56a01f0(void* self, void* out, std::uintptr_t arg);

// Boundary callees (docs/data/native_boundary.tsv).
namespace {
Boundary<void, void*>          boundary_sub_655cea0{"sub_655cea0"};
Boundary<void, void*, std::uint64_t> boundary_sub_9d6d0{"sub_9d6d0"};
Boundary<void, void*>          boundary_sub_9bc830{"sub_9bc830"};
Boundary<void, void*, void*> boundary_sub_76a8a0{"sub_76a8a0"};
}

// LIFT_FN registration for the main function (chunk 20/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c19, "sub_bb4c2e0 chunk 0xbb5123c..0xbb529b3", 0xbb4c2e0, sub_bb4c2e0_chunk_c19_step, nullptr);

// 0xbb51566  mov rdx,0xAAAAAAAAAAAAAAA (vector growth cap)
static constexpr std::uint64_t kC19GrowthMax = 0xAAAAAAAAAAAAAAAULL;

static inline void sub_bb4c2e0_chunk_c19_step(ChunkState_bb4c2e0_c19& state) {
    auto mem64 = [&](std::intptr_t off) -> std::uint64_t& {
        return *reinterpret_cast<std::uint64_t*>(state.rbp + off);
    };
    auto mem32 = [&](std::intptr_t off) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(state.rbp + off);
    };
    auto mem8 = [&](std::intptr_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(state.rbp + off);
    };

    // Secondary entries: other chunks jump to the cleanup blocks inside this range.
    if (state.entry == 1) goto loc_bb52945;
    if (state.entry == 2) goto loc_bb52954;
    if (state.entry == 3) goto loc_bb52970;

    // 0xbb5123c  mov rbx,[rdi+0x10]
    state.rbx = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x10);
    // 0xbb51240  mov r14,[rdi+0x18]
    state.r14 = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x18);
    // 0xbb51244  cmp rbx,r14 ; 0xbb51247  je short 0xBB51230
    if (state.rbx == state.r14) { state.exit_taken = C19Exit::Bb51230; return; }
    // 0xbb51249  lea r15,[rdi+0x28]
    state.r15 = state.rdi + 0x28;
    // 0xbb5124d  jmp short 0xBB5125C
    goto loc_bb5125c;

loc_bb51250:
    // 0xbb51250  add rbx,0xC8
    state.rbx += 0xC8;
    // 0xbb51257  cmp rbx,r14 ; 0xbb5125a  je short 0xBB51230
    if (state.rbx == state.r14) { state.exit_taken = C19Exit::Bb51230; return; }

loc_bb5125c:
    // 0xbb5125c  mov rax,[rbx] ; not rax ; mov rcx,0x400080008 ; test rax,rcx ; jne 0xBB51250
    if ((~*reinterpret_cast<std::uint64_t*>(state.rbx) & 0x400080008ULL) != 0) goto loc_bb51250;
    // 0xbb51271  mov rcx,[rbp+0x928] ; 0xbb51278  test rcx,rcx ; 0xbb5127b  je short 0xBB512CA
    if (mem64(kC19OffRbp0x928) != 0) {
        // 0xbb5127d  mov [rbp+0x340],rbx ; 0xbb51284  mov [rbp+0x348],r15
        mem64(kC19OffRbp0x340) = state.rbx;
        mem64(kC19OffRbp0x348) = state.r15;
        // 0xbb5128b  mov rax,[rcx] ; 0xbb5128e  mov rax,[rax+0x10]
        state.rax = *reinterpret_cast<std::uintptr_t*>(mem64(kC19OffRbp0x928));
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 0x10);
        // 0xbb51292  lea rdx,[rbp+0x340] ; 0xbb51299  call qword ptr [0xF99FFA0]
        // Slot 0xF99FFA0 is the loader thunk that dispatches to rax; call the vtable
        // target that was just loaded into rax with the original's arguments.
        {
            auto fn = reinterpret_cast<bool (*)(void*, void*)>(state.rax);
            if (!fn(reinterpret_cast<void*>(mem64(kC19OffRbp0x928)),
                    reinterpret_cast<void*>(state.rbp + kC19OffRbp0x340)))
                goto loc_bb51250; // 0xbb512a2  je short 0xBB51250
        }
        // 0xbb512a4  mov rcx,[rbp+0x928] ; 0xbb512ab  test rcx,rcx ; 0xbb512ae  je short 0xBB512CA
        if (mem64(kC19OffRbp0x928) == 0) goto loc_bb512ca;
        // 0xbb512b0  mov rax,[rcx] ; 0xbb512b3  lea rdx,[rbp+0x8F0] ; 0xbb512ba  cmp rcx,rdx
        // 0xbb512bd  setne dl ; 0xbb512c0  mov rax,[rax+0x20] ; 0xbb512c4  call qword ptr [0xF99FFA0]
        state.rax = *reinterpret_cast<std::uintptr_t*>(mem64(kC19OffRbp0x928));
        {
            const std::uintptr_t rdx = state.rbp + kC19OffRbp0x8F0;
            const std::uint8_t dl = (mem64(kC19OffRbp0x928) != rdx) ? 1 : 0;
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 0x20);
            auto fn = reinterpret_cast<void (*)(void*, std::uint8_t)>(state.rax);
            fn(reinterpret_cast<void*>(mem64(kC19OffRbp0x928)), dl);
        }
    }

loc_bb512ca:
    // 0xbb512ca  mov r15,[rbp+0x270] ; 0xbb512d1  mov rbx,[r15+0xA10]
    state.r15 = mem64(kC19OffRbp0x270);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(state.r15 + 0xA10);
    // 0xbb512d8  mov rax,[r15+0xA78] ; 0xbb512df  mov rax,[rax] ; 0xbb512e2  add rax,0x40
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.r15 + 0xA78);
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
    state.rax += 0x40;
    // 0xbb512e6  add r15,0xA10 ; 0xbb512ed  cmp rbx,r15 ; 0xbb512f0  mov [rbp+0xCB8],rax
    state.r15 += 0xA10;
    mem64(kC19OffRbp0xCB8) = state.rax;
    // 0xbb512f7  je 0xBB51400
    if (state.rbx == state.r15) goto loc_bb51400;
    // 0xbb512fd  mov rax,rbx ; 0xbb51300  xor r14d,r14d
    state.rax = state.rbx;
    state.r14 = 0;
    // 0xbb51303  mov rdx,0x8F5C28F5C28F5C29 ; 0xbb5130d  mov rdi,[rbp+0xD18]
    // 0xbb51314  mov rsi,0x402087008
    state.rdi = mem64(kC19OffRbp0xD18);
    state.rsi = 0x402087008;

loc_bb51320:
    // 0xbb51320  mov rcx,[rax+0x18] ; 0xbb51324  sub rcx,[rax+0x10] ; 0xbb51328  mov rax,[rax]
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rax + 0x18);
    state.rcx -= *reinterpret_cast<std::uintptr_t*>(state.rax + 0x10);
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
    // 0xbb5132b  sar rcx,3 ; 0xbb5132f  imul rcx,rdx ; 0xbb51333  add r14,rcx
    state.rcx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(state.rcx) >> 3);
    state.rcx *= 0x8F5C28F5C28F5C29ULL;
    state.r14 += state.rcx;
    // 0xbb51336  cmp rax,r15 ; 0xbb51339  jne short 0xBB51320
    if (state.rax != state.r15) goto loc_bb51320;
    // 0xbb5133b  mov rax,[rbp+0xCB8] ; 0xbb51342  mov rax,[rax] ; 0xbb51345  mov [rbp+0xD00],rax
    state.rax = mem64(kC19OffRbp0xCB8);
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
    mem64(kC19OffRbp0xD00) = state.rax;
    // 0xbb5134c  test r14,r14 ; 0xbb5134f  je 0xBB51423
    if (state.r14 == 0) goto loc_bb51423;
    // 0xbb51355  mov rax,0xAAAAAAAAAAAAAAB ; 0xbb5135f  cmp r14,rax ; 0xbb51362  jae 0xBB5DB67
    if (state.r14 >= 0xAAAAAAAAAAAAAABULL) { state.exit_taken = C19Exit::Bb5db67; return; }
    // 0xbb51368  lea rax,[r14*8] ; 0xbb51370  lea r8,[rax+rax*2]
    state.rax = state.r14 * 8;
    state.r8 = state.rax + state.rax * 2;
    // 0xbb51374  mov rax,[rbp+0xD00] ; 0xbb5137b  mov rcx,[rax] ; 0xbb5137e  mov r9d,1
    // 0xbb51384  lea rdx,[rbp+0x340] ; 0xbb5138b  call 0xA78940
    state.rax = mem64(kC19OffRbp0xD00);
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rax);
    state.r9 = 1;
    state.rax = sub_a78940(reinterpret_cast<void*>(state.rcx),
                           reinterpret_cast<void*>(state.rbp + kC19OffRbp0x340),
                           reinterpret_cast<void*>(state.r8),
                           reinterpret_cast<void*>(state.r9));
    // 0xbb51391  mov rsi,[rbp+0x350] ; 0xbb51398  mov rax,[rbp+0x340] ; 0xbb5139f  mov rbx,[rbp+0x348]
    state.rsi = mem64(kC19OffRbp0x350);
    state.rax = mem64(kC19OffRbp0x340);
    state.rbx = mem64(kC19OffRbp0x348);
    // 0xbb513a6  mov r13,[rax] ; 0xbb513a9  test rbx,rbx ; 0xbb513ac  je short 0xBB513E0
    state.r13 = *reinterpret_cast<std::uintptr_t*>(state.rax);
    if (state.rbx != 0) {
        // 0xbb513ae  lock dec dword ptr [rbx+8] ; 0xbb513b2  jne short 0xBB513E0
        if (--*reinterpret_cast<std::uint32_t*>(state.rbx + 8) == 0) {
            // 0xbb513b4  mov rax,[rbx] ; 0xbb513b7  mov rax,[rax] ; 0xbb513ba  mov rcx,rbx
            // 0xbb513bd  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
            state.rcx = state.rbx;
            reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            // 0xbb513c3  lock dec dword ptr [rbx+0xC] ; 0xbb513c7  jne short 0xBB513E0
            if (--*reinterpret_cast<std::uint32_t*>(state.rbx + 0xC) == 0) {
                // 0xbb513c9  mov rax,[rbx] ; 0xbb513cc  mov rax,[rax+8] ; 0xbb513d0  mov rcx,rbx
                // 0xbb513d3  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 8);
                state.rcx = state.rbx;
                reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            }
        }
    }

loc_bb513e0:
    // 0xbb513e0  add r13,rsi ; 0xbb513e3  lea rax,[r14+r14*2] ; 0xbb513e7  mov r14,r13
    // 0xbb513ea  lea r13,[r13+rax*8] ; 0xbb513ef  mov rbx,[r15]
    state.r13 += state.rsi;
    state.rax = state.r14 + state.r14 * 2;
    state.r14 = state.r13;
    state.r13 += state.rax * 8;
    state.rbx = *reinterpret_cast<std::uintptr_t*>(state.r15);
    // 0xbb513f2  jmp short 0xBB51417
    goto loc_bb51417;

loc_bb51400:
    // 0xbb51400  mov rax,[rax] ; 0xbb51403  mov [rbp+0xD00],rax
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
    mem64(kC19OffRbp0xD00) = state.rax;
    // 0xbb5140a  xor r13d,r13d ; 0xbb5140d  xor r14d,r14d ; 0xbb51410  mov rdi,[rbp+0xD18]
    state.r13 = 0;
    state.r14 = 0;
    state.rdi = mem64(kC19OffRbp0xD18);

loc_bb51417:
    // 0xbb51417  mov rsi,0x402087008 ; 0xbb51421  jmp short 0xBB51429
    state.rsi = 0x402087008;
    goto loc_bb51429;

loc_bb51423:
    // 0xbb51423  xor r13d,r13d ; 0xbb51426  xor r14d,r14d
    state.r13 = 0;
    state.r14 = 0;

loc_bb51429:
    // 0xbb51429  mov [rbp+0xD20],r14 ; 0xbb51430  cmp rbx,r15 ; 0xbb51433  mov [rbp+0xC78],r15
    mem64(kC19OffRbp0xD20) = state.r14;
    mem64(kC19OffRbp0xC78) = state.r15;
    // 0xbb5143a  jne short 0xBB51463 ; 0xbb5143c  jmp 0xBB51760
    if (state.rbx != state.r15) goto loc_bb51463;
    goto loc_bb51760;

loc_bb51450:
    // 0xbb51450  mov rbx,[rbx] ; 0xbb51453  mov r15,[rbp+0xC78]
    state.rbx = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    state.r15 = mem64(kC19OffRbp0xC78);
    // 0xbb5145a  cmp rbx,r15 ; 0xbb5145d  je 0xBB51680
    if (state.rbx == state.r15) goto loc_bb51680;

loc_bb51463:
    // 0xbb51463  mov r15,[rbx+0x10] ; 0xbb51467  mov rax,[rbx+0x18] ; 0xbb5146b  mov [rbp+0xD10],rax
    state.r15 = *reinterpret_cast<std::uintptr_t*>(state.rbx + 0x10);
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rbx + 0x18);
    mem64(kC19OffRbp0xD10) = state.rax;
    // 0xbb51472  cmp r15,rax ; 0xbb51475  je short 0xBB51450
    if (state.r15 == state.rax) goto loc_bb51450;
    // 0xbb51477  lea rax,[rbx+0x28] ; 0xbb5147b  mov [rbp+0xD08],rax ; 0xbb51482  mov [rbp+0xCF8],rbx
    state.rax = state.rbx + 0x28;
    mem64(kC19OffRbp0xD08) = state.rax;
    mem64(kC19OffRbp0xCF8) = state.rbx;
    // 0xbb51489  jmp short 0xBB514BD
    goto loc_bb514bd;

loc_bb51490:
    // 0xbb51490  mov [r14],rax
    *reinterpret_cast<std::uintptr_t*>(state.r14) = state.rax;
    // 0xbb51493  movups xmm0,[rbp+0x640] ; 0xbb5149a  movups [r14+8],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + kC19OffRbp0x640));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r14 + 8), xmm0);
    }
    // 0xbb5149f  add r14,0x18 ; 0xbb514a3  mov rsi,0x402087008
    state.r14 += 0x18;
    state.rsi = 0x402087008;

loc_bb514ad:
    // 0xbb514ad  add r15,0xC8 ; 0xbb514b4  cmp r15,[rbp+0xD10] ; 0xbb514bb  je short 0xBB51450
    state.r15 += 0xC8;
    if (state.r15 == mem64(kC19OffRbp0xD10)) goto loc_bb51450;

loc_bb514bd:
    // 0xbb514bd  mov rax,[r15] ; 0xbb514c0  not rax ; 0xbb514c3  test rax,rsi ; 0xbb514c6  jne short 0xBB514AD
    state.rax = ~*reinterpret_cast<std::uint64_t*>(state.r15);
    if ((state.rax & state.rsi) != 0) goto loc_bb514ad;
    // 0xbb514c8  mov [rbp+0x640],r15 ; 0xbb514cf  mov rax,[rbp+0xD08] ; 0xbb514d6  mov [rbp+0x648],rax
    mem64(kC19OffRbp0x640) = state.r15;
    mem64(kC19OffRbp0x648) = mem64(kC19OffRbp0xD08);
    // 0xbb514dd  mov rcx,[rdi+0x240] ; 0xbb514e4  mov rdx,[rdi+0x248] ; 0xbb514eb  cmp rcx,rdx ; 0xbb514ee  je short 0xBB51520
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x240);
    state.rdx = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x248);
    if (state.rcx == state.rdx) goto loc_bb51520;
    // 0xbb514f0  test byte ptr [r15],1 ; 0xbb514f4  je short 0xBB51520
    if ((*reinterpret_cast<std::uint8_t*>(state.r15) & 1) == 0) goto loc_bb51520;
    // 0xbb514f6  mov rax,[rbx+0x8B0] ; 0xbb514fd  test rax,rax ; 0xbb51500  je short 0xBB51520
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rbx + 0x8B0);
    if (state.rax == 0) goto loc_bb51520;
    // 0xbb51502  movzx r8d,word ptr [r15+0x10] ; 0xbb51507  movzx r8d,word ptr [rax+r8*2]
    state.r8 = *reinterpret_cast<std::uint16_t*>(state.r15 + 0x10);
    state.r8 = *reinterpret_cast<std::uint16_t*>(state.rax + state.r8 * 2);
    // 0xbb5150c  call 0xE93B480
    state.rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<wchar_t*>(state.rcx),
        reinterpret_cast<wchar_t*>(state.rdx),
        static_cast<wchar_t>(state.r8)));
    // 0xbb51511  cmp rax,[rdi+0x248] ; 0xbb51518  je short 0xBB514AD
    if (state.rax == *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x248)) goto loc_bb514ad;

loc_bb51520:
    // 0xbb51520  lea rcx,[rbp+0x930] ; 0xbb51527  lea rdx,[rbp+0x640] ; 0xbb5152e  call 0x56894C0
    state.rax = sub_56894c0(reinterpret_cast<void*>(state.rbp + kC19OffRbp0x930),
                            reinterpret_cast<void*>(state.rbp + kC19OffRbp0x640));
    // 0xbb51534  cmp r14,r13 ; 0xbb51537  jne 0xBB51490
    if (state.r14 != state.r13) goto loc_bb51490;
    // 0xbb5153d  mov r12,rax
    state.r12 = state.rax;
    // 0xbb51540  sub r14,[rbp+0xD20] ; 0xbb51547  mov rax,r14
    state.r14 -= mem64(kC19OffRbp0xD20);
    state.rax = state.r14;

    // 0xbb51547  mov rax,r14 ; 0xbb5154a  sar rax,3 ; 0xbb5154e  mov rcx,0xAAAAAAAAAAAAAAAB
    state.rax = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(state.r14) >> 3);
    state.rax *= 0xAAAAAAAAAAAAAAABULL;
    // 0xbb51558  imul rax,rcx ; 0xbb5155c  lea rsi,[rax+1] ; 0xbb51560  mov rbx,rax
    state.rsi = state.rax + 1;
    state.rbx = state.rax;
    // 0xbb51563  shr rbx,1 ; 0xbb51566  mov rdx,0xAAAAAAAAAAAAAAA
    state.rbx >>= 1;
    // 0xbb51570  mov rcx,rdx ; 0xbb51573  sub rcx,rbx ; 0xbb51576  add rbx,rax
    state.rcx = kC19GrowthMax - state.rbx;
    state.rbx += state.rax;
    // 0xbb51579  cmp rbx,rsi ; 0xbb5157c  cmovbe rbx,rsi
    if (state.rbx <= state.rsi) state.rbx = state.rsi;
    // 0xbb51580  cmp rax,rcx ; 0xbb51583  cmova rbx,rdx
    if (state.rax > state.rcx) state.rbx = kC19GrowthMax;
    // 0xbb51587  lea rax,[rbx*8] ; 0xbb5158f  lea r8,[rax+rax*2]
    state.rax = state.rbx * 8;
    state.r8 = state.rax + state.rax * 2;
    // 0xbb51593  mov rax,[rbp+0xD00] ; 0xbb5159a  mov rcx,[rax] ; 0xbb5159d  mov r9d,1
    // 0xbb515a3  lea rdx,[rbp+0x340] ; 0xbb515aa  call 0xA78940
    state.rax = mem64(kC19OffRbp0xD00);
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rax);
    state.r9 = 1;
    state.rax = sub_a78940(reinterpret_cast<void*>(state.rcx),
                           reinterpret_cast<void*>(state.rbp + kC19OffRbp0x340),
                           reinterpret_cast<void*>(state.r8),
                           reinterpret_cast<void*>(state.r9));
    // 0xbb515b0  mov rcx,[rbp+0x350] ; 0xbb515b7  mov rax,[rbp+0x340] ; 0xbb515be  mov r13,[rbp+0x348]
    state.rcx = mem64(kC19OffRbp0x350);
    state.rax = mem64(kC19OffRbp0x340);
    state.r13 = mem64(kC19OffRbp0x348);
    // 0xbb515c5  mov rdi,[rax] ; 0xbb515c8  test r13,r13 ; 0xbb515cb  je short 0xBB51611
    state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rax);
    if (state.r13 != 0) {
        // 0xbb515cd  lock dec dword ptr [r13+8] ; 0xbb515d2  jne short 0xBB51611
        if (--*reinterpret_cast<std::uint32_t*>(state.r13 + 8) == 0) {
            // 0xbb515d4  mov rax,[r13] ; 0xbb515d8  mov rax,[rax] ; 0xbb515db  mov [rbp+0xCC8],rcx
            // 0xbb515e2  mov rcx,r13 ; 0xbb515e5  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.r13);
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
            mem64(kC19OffRbp0xCC8) = state.rcx;
            state.rcx = state.r13;
            reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            // 0xbb515eb  mov rcx,[rbp+0xCC8] ; 0xbb515f2  lock dec dword ptr [r13+0xC] ; 0xbb515f7  jne short 0xBB51611
            state.rcx = mem64(kC19OffRbp0xCC8);
            if (--*reinterpret_cast<std::uint32_t*>(state.r13 + 0xC) == 0) {
                // 0xbb515f9  mov rax,[r13] ; 0xbb515fd  mov rax,[rax+8] ; 0xbb51601  mov rcx,r13
                // 0xbb51604  call qword ptr [0xF99FFA0]  (slot dispatches to rax) ; 0xbb5160a  mov rcx,[rbp+0xCC8]
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.r13);
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 8);
                state.rcx = state.r13;
                reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
                state.rcx = mem64(kC19OffRbp0xCC8);
            }
        }
    }

loc_bb51611:
    // 0xbb51611  add rdi,rcx ; 0xbb51614  mov [r14+rdi],r12
    state.rdi += state.rcx;
    *reinterpret_cast<std::uintptr_t*>(state.r14 + state.rdi) = state.r12;
    // 0xbb51618  movups xmm0,[rbp+0x640] ; 0xbb5161f  movups [r14+rdi+8],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + kC19OffRbp0x640));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r14 + state.rdi + 8), xmm0);
    }
    // 0xbb51625  mov rcx,rdi ; 0xbb51628  mov rdx,[rbp+0xD20] ; 0xbb5162f  mov r8,r14
    // 0xbb51632  call 0xEEC6DE0
    state.rcx = state.rdi;
    state.rdx = mem64(kC19OffRbp0xD20);
    state.r8 = state.r14;
    sub_eec6de0(reinterpret_cast<void*>(state.rcx),
                 reinterpret_cast<void*>(state.rdx),
                 static_cast<std::size_t>(state.r8));
    // 0xbb51637  lea rax,[rsi+rsi*2] ; 0xbb5163b  lea r14,[rdi+rax*8]
    state.rax = state.rsi + state.rsi * 2;
    state.r14 = state.rdi + state.rax * 8;
    // 0xbb5163f  lea rax,[rbx+rbx*2] ; 0xbb51643  lea r13,[rdi+rax*8]
    state.rax = state.rbx + state.rbx * 2;
    state.r13 = state.rdi + state.rax * 8;
    // 0xbb51647  mov [rbp+0xD20],rdi ; 0xbb5164e  lea r12,[rbp+0x660]
    mem64(kC19OffRbp0xD20) = state.rdi;
    state.r12 = state.rbp + 0x660;
    // 0xbb51655  mov rdi,[rbp+0xD18] ; 0xbb5165c  mov rsi,0x402087008 ; 0xbb51666  mov rbx,[rbp+0xCF8]
    state.rdi = mem64(kC19OffRbp0xD18);
    state.rsi = 0x402087008;
    state.rbx = mem64(kC19OffRbp0xCF8);
    // 0xbb5166d  jmp 0xBB514AD
    goto loc_bb514ad;

loc_bb51680:
    // 0xbb51680  mov rcx,[rbp+0xD20] ; 0xbb51687  cmp rcx,r14 ; 0xbb5168a  je 0xBB51760
    state.rcx = mem64(kC19OffRbp0xD20);
    if (state.rcx == state.r14) goto loc_bb51760;
    // 0xbb51690  mov rbx,r14 ; 0xbb51693  sub rbx,rcx ; 0xbb51696  mov rsi,rbx ; 0xbb51699  sar rsi,3
    state.rbx = state.r14;
    state.rbx -= state.rcx;
    state.rsi = state.rbx;
    state.rsi = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(state.rsi) >> 3);
    // 0xbb5169d  mov rax,0xAAAAAAAAAAAAAAAB ; 0xbb516a7  imul rsi,rax
    state.rsi *= 0xAAAAAAAAAAAAAAABULL;
    // 0xbb516ab  mov rdx,r14 ; 0xbb516ae  mov r8,rsi ; 0xbb516b1  call 0x5689800
    state.rdx = state.r14;
    state.r8 = state.rsi;
    sub_5689800(reinterpret_cast<void*>(state.rcx),
                reinterpret_cast<void*>(state.rdx),
                static_cast<std::size_t>(state.r8));
    // 0xbb516b7  mov rax,0xAAAAAAAAAAAAAAB ; 0xbb516c1  cmp rsi,rax ; 0xbb516c4  jae 0xBB5DB6D
    if (state.rsi >= 0xAAAAAAAAAAAAAABULL) { state.exit_taken = C19Exit::Bb5db6d; return; }
    // 0xbb516ca  mov rax,[rbp+0xD00] ; 0xbb516d1  mov rcx,[rax] ; 0xbb516d4  mov r9d,1
    // 0xbb516da  lea rdx,[rbp+0x340] ; 0xbb516e1  mov r8,rbx ; 0xbb516e4  call 0xA78940
    state.rax = mem64(kC19OffRbp0xD00);
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rax);
    state.r9 = 1;
    state.r8 = state.rbx;
    state.rax = sub_a78940(reinterpret_cast<void*>(state.rcx),
                           reinterpret_cast<void*>(state.rbp + kC19OffRbp0x340),
                           reinterpret_cast<void*>(state.r8),
                           reinterpret_cast<void*>(state.r9));
    // 0xbb516ea  mov rsi,[rbp+0x350] ; 0xbb516f1  mov rax,[rbp+0x340] ; 0xbb516f8  mov r13,[rbp+0x348]
    state.rsi = mem64(kC19OffRbp0x350);
    state.rax = mem64(kC19OffRbp0x340);
    state.r13 = mem64(kC19OffRbp0x348);
    // 0xbb516ff  mov r15,[rax] ; 0xbb51702  test r13,r13 ; 0xbb51705  je short 0xBB51740
    state.r15 = *reinterpret_cast<std::uintptr_t*>(state.rax);
    if (state.r13 != 0) {
        // 0xbb51707  lock dec dword ptr [r13+8] ; 0xbb5170c  jne short 0xBB51740
        if (--*reinterpret_cast<std::uint32_t*>(state.r13 + 8) == 0) {
            // 0xbb5170e  mov rax,[r13] ; 0xbb51712  mov rax,[rax] ; 0xbb51715  mov rcx,r13
            // 0xbb51718  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.r13);
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
            state.rcx = state.r13;
            reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            // 0xbb5171e  lock dec dword ptr [r13+0xC] ; 0xbb51723  jne short 0xBB51740
            if (--*reinterpret_cast<std::uint32_t*>(state.r13 + 0xC) == 0) {
                // 0xbb51725  mov rax,[r13] ; 0xbb51729  mov rax,[rax+8] ; 0xbb5172d  mov rcx,r13
                // 0xbb51730  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.r13);
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 8);
                state.rcx = state.r13;
                reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            }
        }
    }

loc_bb51740:
    // 0xbb51740  add r15,rsi ; 0xbb51743  lea r14,[r15+rbx]
    state.r15 += state.rsi;
    state.r14 = state.r15 + state.rbx;
    // 0xbb51747  mov rcx,r15 ; 0xbb5174a  mov rdx,[rbp+0xD20] ; 0xbb51751  mov r8,rbx
    // 0xbb51754  call 0xEEC6DE0
    state.rcx = state.r15;
    state.rdx = mem64(kC19OffRbp0xD20);
    state.r8 = state.rbx;
    sub_eec6de0(reinterpret_cast<void*>(state.rcx),
                 reinterpret_cast<void*>(state.rdx),
                 static_cast<std::size_t>(state.r8));
    // 0xbb51759  jmp short 0xBB51766
    goto loc_bb51766;

loc_bb51760:
    // 0xbb51760  xor r15d,r15d ; 0xbb51763  xor r14d,r14d
    state.r15 = 0;
    state.r14 = 0;

loc_bb51766:
    // 0xbb51766  lea rcx,[rbp+0xB80] ; 0xbb5176d  lea rdx,[rbp+0xBB8] ; 0xbb51774  call 0x76A8A0
    boundary_sub_76a8a0(reinterpret_cast<void*>(state.rbp + 0xB80),
                        reinterpret_cast<void*>(state.rbp + 0xBB8));
    // 0xbb5177a  mov rax,r14 ; 0xbb5177d  sub rax,r15 ; 0xbb51780  mov [rbp+0xD20],rax
    state.rax = state.r14 - state.r15;
    mem64(kC19OffRbp0xD20) = state.rax;
    // 0xbb51787  mov rcx,rax ; 0xbb5178a  sar rcx,3 ; 0xbb5178e  mov rax,0xAAAAAAAAAAAAAAAB ; 0xbb51798  imul rcx,rax
    state.rcx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(state.rax) >> 3);
    state.rcx *= 0xAAAAAAAAAAAAAAABULL;
    // 0xbb5179c  mov [rbp+0xC78],rcx
    mem64(kC19OffRbp0xC78) = state.rcx;
    // 0xbb517a3  lea rax,[rdi+0x198] ; 0xbb517aa  mov [rbp+0xCF8],rax
    mem64(kC19OffRbp0xCF8) = state.rdi + 0x198;
    // 0xbb517b1  lea rax,[rdi+0x22C] ; 0xbb517b8  mov [rbp+0xCC8],rax
    mem64(kC19OffRbp0xCC8) = state.rdi + 0x22C;
    // 0xbb517bf  mov r13,r15 ; 0xbb517c2  lea rsi,[rbp+0xB48] ; 0xbb517c9  jmp short 0xBB517EC
    state.r13 = state.r15;
    state.rsi = state.rbp + 0xB48;
    goto loc_bb517ec;

loc_bb517d0:
    // 0xbb517d0  mov rax,[rbp+0xD10] ; 0xbb517d7  lea rax,[rax+rax*2] ; 0xbb517db  lea r13,[r13+rax*8]
    state.rax = mem64(kC19OffRbp0xD10);
    state.rax = state.rax + state.rax * 2;
    state.r13 += state.rax * 8;
    // 0xbb517e0  lea rcx,[rbp+0x930] ; 0xbb517e7  call 0x655CEA0
    boundary_sub_655cea0(reinterpret_cast<void*>(state.rbp + kC19OffRbp0x930));

loc_bb517ec:
    // 0xbb517ec  cmp r13,r14 ; 0xbb517ef  je 0xBB52970
    if (state.r13 == state.r14) goto loc_bb52970;
    // 0xbb517f5  mov rcx,r14 ; 0xbb517f8  sub rcx,r13 ; 0xbb517fb  sar rcx,3
    state.rcx = state.r14 - state.r13;
    state.rcx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(state.rcx) >> 3);
    // 0xbb517ff  mov rax,0xAAAAAAAAAAAAAAAB ; 0xbb51809  imul rcx,rax
    state.rcx *= 0xAAAAAAAAAAAAAAABULL;
    // 0xbb5180d  cmp rcx,0x200 ; 0xbb51814  mov eax,0x200 ; 0xbb51819  cmovae rcx,rax
    if (state.rcx >= 0x200) state.rcx = 0x200;
    // 0xbb5181d  mov [rbp+0xD10],rcx
    mem64(kC19OffRbp0xD10) = state.rcx;
    // 0xbb51824  mov rax,[rdi+0x258] ; 0xbb5182b  mov [rbp+0x930],rax
    mem64(kC19OffRbp0x930) = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x258);
    // 0xbb51832  movups [rsi-0x210],xmm6
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x938), state.xmm6);
    // 0xbb51839  mov rax,[rdi+0x268] ; 0xbb51840  test rax,rax ; 0xbb51843  je short 0xBB51860
    state.rax = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x268);
    if (state.rax != 0) {
        // 0xbb51845  lock inc dword ptr [rax+8] ; 0xbb51849  mov rax,[rdi+0x268] ; 0xbb51850  jmp short 0xBB51862
        ++*reinterpret_cast<std::uint32_t*>(state.rax + 8);
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x268);
        goto loc_bb51862;
    }

loc_bb51860:
    // 0xbb51860  xor eax,eax
    state.rax = 0;

loc_bb51862:
    // 0xbb51862  mov rcx,[rdi+0x260] ; 0xbb51869  mov [rbp+0x938],rcx ; 0xbb51870  mov [rbp+0x940],rax
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rdi + 0x260);
    mem64(0x938) = state.rcx;
    mem64(0x940) = state.rax;
    // 0xbb51877  movups [rsi-0x200],xmm6 ; 0xbb5187e  mov qword ptr [rsi-0x1F0],0
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x948), state.xmm6);
    mem64(0x958) = 0;
    // 0xbb51889  mov byte ptr [rbp+0x960],1 ; 0xbb51890  mov byte ptr [rbp+0x990],0
    mem8(0x960) = 1;
    mem8(0x990) = 0;
    // 0xbb51897  mov rax,[rbp+0xCB8] ; 0xbb5189e  mov [rbp+0x968],rax
    mem64(0x968) = mem64(kC19OffRbp0xCB8);
    // 0xbb518a5  mov rax,[rbp+0xD00] ; 0xbb518ac  mov [rbp+0x970],rax
    mem64(0x970) = mem64(kC19OffRbp0xD00);
    // 0xbb518b3  movups [rsi-0x1D0],xmm6 ; 0xbb518ba  mov qword ptr [rsi-0x1C0],0
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x978), state.xmm6);
    mem64(0x988) = 0;
    // 0xbb518c5  cmp r14,r15 ; 0xbb518c8  je 0xBB519A3
    if (state.r14 == state.r15) goto loc_bb519a3;
    // 0xbb518ce  mov rax,0xAAAAAAAAAAAAAAB ; 0xbb518d8  cmp [rbp+0xC78],rax ; 0xbb518df  jae 0xBB5DAFB
    if (mem64(kC19OffRbp0xC78) >= 0xAAAAAAAAAAAAAABULL) { state.exit_taken = C19Exit::Bb5dafb; return; }
    // 0xbb518e5  mov rax,[rbp+0xD00] ; 0xbb518ec  mov rcx,[rax] ; 0xbb518ef  mov r9d,1
    // 0xbb518f5  lea rdx,[rbp+0x340] ; 0xbb518fc  mov r8,[rbp+0xD20] ; 0xbb51903  call 0xA78940
    state.rax = mem64(kC19OffRbp0xD00);
    state.rcx = *reinterpret_cast<std::uintptr_t*>(state.rax);
    state.r9 = 1;
    state.r8 = mem64(kC19OffRbp0xD20);
    state.rax = sub_a78940(reinterpret_cast<void*>(state.rcx),
                           reinterpret_cast<void*>(state.rbp + kC19OffRbp0x340),
                           reinterpret_cast<void*>(state.r8),
                           reinterpret_cast<void*>(state.r9));
    // 0xbb51909  mov rsi,[rbp+0x350] ; 0xbb51910  mov rax,[rbp+0x340] ; 0xbb51917  mov rbx,[rbp+0x348]
    state.rsi = mem64(kC19OffRbp0x350);
    state.rax = mem64(kC19OffRbp0x340);
    state.rbx = mem64(kC19OffRbp0x348);
    // 0xbb5191e  mov rdi,[rax] ; 0xbb51921  test rbx,rbx ; 0xbb51924  je short 0xBB51960
    state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rax);
    if (state.rbx != 0) {
        // 0xbb51926  lock dec dword ptr [rbx+8] ; 0xbb5192a  jne short 0xBB51960
        if (--*reinterpret_cast<std::uint32_t*>(state.rbx + 8) == 0) {
            // 0xbb5192c  mov rax,[rbx] ; 0xbb5192f  mov rax,[rax] ; 0xbb51932  mov rcx,rbx
            // 0xbb51935  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax);
            state.rcx = state.rbx;
            reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            // 0xbb5193b  lock dec dword ptr [rbx+0xC] ; 0xbb5193f  jne short 0xBB51960
            if (--*reinterpret_cast<std::uint32_t*>(state.rbx + 0xC) == 0) {
                // 0xbb51941  mov rax,[rbx] ; 0xbb51944  mov rax,[rax+8] ; 0xbb51948  mov rcx,rbx
                // 0xbb5194b  call qword ptr [0xF99FFA0]  (slot dispatches to rax)
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 8);
                state.rcx = state.rbx;
                reinterpret_cast<void (*)(void*)>(state.rax)(reinterpret_cast<void*>(state.rcx));
            }
        }
    }

loc_bb51960:
    // 0xbb51960  add rdi,rsi ; 0xbb51963  mov [rbp+0x978],rdi ; 0xbb5196a  mov [rbp+0x980],rdi
    state.rdi += state.rsi;
    mem64(0x978) = state.rdi;
    mem64(0x980) = state.rdi;
    // 0xbb51971  mov r8,[rbp+0xD20] ; 0xbb51978  lea rsi,[rdi+r8] ; 0xbb5197c  mov [rbp+0x988],rsi
    state.r8 = mem64(kC19OffRbp0xD20);
    state.rsi = state.rdi + state.r8;
    mem64(0x988) = state.rsi;
    // 0xbb51983  mov rcx,rdi ; 0xbb51986  mov rdx,r15 ; 0xbb51989  call 0xEEC6DE0
    state.rcx = state.rdi;
    state.rdx = state.r15;
    sub_eec6de0(reinterpret_cast<void*>(state.rcx),
                 reinterpret_cast<void*>(state.rdx),
                 static_cast<std::size_t>(state.r8));
    // 0xbb5198e  mov [rbp+0x980],rsi ; 0xbb51995  lea rsi,[rbp+0xB48] ; 0xbb5199c  mov rdi,[rbp+0xD18]
    mem64(0x980) = state.rsi;
    state.rsi = state.rbp + 0xB48;
    state.rdi = mem64(kC19OffRbp0xD18);

loc_bb519a3:
    // 0xbb519a3  mov rax,r13 ; 0xbb519a6  sub rax,r15 ; 0xbb519a9  sar rax,3
    state.rax = state.r13 - state.r15;
    state.rax = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(state.rax) >> 3);
    // 0xbb519ad  mov rcx,0xAAAAAAAAAAAAAAAB ; 0xbb519b7  imul rax,rcx
    state.rax *= 0xAAAAAAAAAAAAAAABULL;
    // 0xbb519bb  mov byte ptr [rbp+0x990],1 ; 0xbb519c2  mov [rbp+0x998],rax
    mem8(0x990) = 1;
    mem64(0x998) = state.rax;
    // 0xbb519c9..0xbb51a32  copy 0x90 bytes: [rdi+0x118..0x198) -> [rbp+0x9A8..0xA28)
    for (int i = 0; i < 0x90; i += 0x10) {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rdi + 0x118 + i));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x9A8 + i), xmm0);
    }
    // 0xbb519c9  movups xmm0,[rdi+0x118] ... 0xbb51a32  movups [rbp+0xA18],xmm0 (unrolled; loop above)
    // 0xbb51a39  mov rcx,[rbp+0xCF8] ; 0xbb51a40  mov eax,[rcx+0x10] ; 0xbb51a43  mov [rsi-0x110],eax
    state.rcx = mem64(kC19OffRbp0xCF8);
    state.rax = *reinterpret_cast<std::uint32_t*>(state.rcx + 0x10);
    *reinterpret_cast<std::uint32_t*>(state.rbp + 0xA38) = static_cast<std::uint32_t>(state.rax);
    // 0xbb51a49  movups xmm0,[rcx] ; 0xbb51a4c  movups [rsi-0x120],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rcx));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xA28), xmm0);
    }
    // 0xbb51a53..0xbb51abc  copy eight 16-byte chunks: [rdi+0x1AC..0x22C) -> [rbp+0xA3C..0xABC)
    for (int i = 0; i < 0x80; i += 0x10) {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rdi + 0x1AC + i));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xA3C + i), xmm0);
    }
    // 0xbb51ac3  mov rax,[rbp+0xCC8] ; 0xbb51aca  movups xmm0,[rax] ; 0xbb51acd  movups [rsi-0x8C],xmm0
    state.rax = mem64(kC19OffRbp0xCC8);
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rax));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xABC), xmm0);
    }
    // 0xbb51ad4  mov byte ptr [rbp+0xB44],0
    mem8(0xB44) = 0;
    // 0xbb51adb  cmp byte ptr [rbp+0x308],1 ; 0xbb51ae2  jne short 0xBB51B5A
    if (mem8(0x308) == 1) {
        // 0xbb51ae4  lea rax,[rbp+0x290] ; 0xbb51aeb  movups xmm0,[rax] ; 0xbb51aee  movups xmm1,[rax+0x10]
        // 0xbb51af2  movups [rsi-0x6C],xmm1 ; 0xbb51af6  movups [rsi-0x7C],xmm0
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x290));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x2A0));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xADC), xmm1);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xACC), xmm0);
        }
        // 0xbb51afa  mov byte ptr [rbp+0xB00],0
        mem8(0xB00) = 0;
        // 0xbb51b01  cmp byte ptr [rbp+0x2C4],1 ; 0xbb51b08  jne short 0xBB51B2C
        if (mem8(0x2C4) == 1) {
            // 0xbb51b0a  movzx eax,byte ptr [rbp+0x2B0] ; 0xbb51b11  mov [rbp+0xAEC],al
            mem8(0xAEC) = mem8(0x2B0);
            // 0xbb51b17  movups xmm0,[rbp+0x2B4] ; 0xbb51b1e  movaps [rbp+0xAF0],xmm0
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x2B4));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xAF0), xmm0);
            // 0xbb51b25  mov byte ptr [rbp+0xB00],1
            mem8(0xB00) = 1;
        }

        // loc_bb51b2c:
        // 0xbb51b2c  lea rax,[rbp+0x290] ; 0xbb51b33  movups xmm0,[rax+0x38] ; 0xbb51b37  movups xmm1,[rax+0x48]
        // 0xbb51b3b  movups xmm2,[rax+0x58] ; 0xbb51b3f  movups xmm3,[rax+0x66]
        // 0xbb51b43  movups [rsi-0x16],xmm3 ; 0xbb51b47  movups [rsi-0x24],xmm2
        // 0xbb51b4b  movups [rsi-0x34],xmm1 ; 0xbb51b4f  movups [rsi-0x44],xmm0
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x2C8));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x2D8));
            const __m128 xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x2E8));
            const __m128 xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x2F6));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xB32), xmm3);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xB24), xmm2);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xB14), xmm1);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xB04), xmm0);
        }
        // 0xbb51b53  mov byte ptr [rbp+0xB44],1
        mem8(0xB44) = 1;
    }

loc_bb51b5a:
    // 0xbb51b5a  mov rax,[rbp+0x998] ; 0xbb51b61  add rax,[rbp+0xD10] ; 0xbb51b68  mov [rbp+0x9A0],rax
    state.rax = mem64(0x998) + mem64(kC19OffRbp0xD10);
    mem64(0x9A0) = state.rax;
    // 0xbb51b6f  movups [rsi+0x10],xmm6 ; 0xbb51b73  movups [rsi],xmm6
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xB58), state.xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xB48), state.xmm6);
    // 0xbb51b76  mov qword ptr [rbp+0xB68],0xF ; 0xbb51b81  mov qword ptr [rbp+0xB70],0
    mem64(0xB68) = 0xF;
    mem64(0xB70) = 0;
    // 0xbb51b8c  mov rdi,[rbp+0xB98] ; 0xbb51b93  cmp qword ptr [rbp+0xBA0],0x10 ; 0xbb51b9b  lea r9,[rbp+0xB88]
    state.rdi = mem64(0xB98);
    state.r9 = state.rbp + 0xB88;
    // 0xbb51ba2  jb short 0xBB51BAB ; 0xbb51ba4  mov r9,[rbp+0xB88]
    if (mem64(0xBA0) >= 0x10) state.r9 = mem64(0xB88);

    // loc_bb51bab:
    // 0xbb51bab  cmp rdi,0xF ; 0xbb51baf  jbe short 0xBB51BD0
    if (state.rdi > 0xF) {
        // 0xbb51bb1  lea rcx,[rbp+0xB50] ; 0xbb51bb8  mov rdx,rdi ; 0xbb51bbb  call 0x9D6D0
        boundary_sub_9d6d0(reinterpret_cast<void*>(state.rbp + 0xB50), state.rdi);
        // 0xbb51bc1  jmp short 0xBB51BF1
    } else {
        // 0xbb51bd0  mov [rbp+0xB60],rdi ; 0xbb51bd7  lea rcx,[rbp+0xB50] ; 0xbb51bde  mov rdx,r9
        // 0xbb51be1  mov r8,rdi ; 0xbb51be4  call 0xEEC6DE0
        mem64(0xB60) = state.rdi;
        sub_eec6de0(reinterpret_cast<void*>(state.rbp + 0xB50),
                     reinterpret_cast<void*>(state.r9),
                     static_cast<std::size_t>(state.rdi));
        // 0xbb51be9  mov byte ptr [rbp+rdi+0xB50],0
        *reinterpret_cast<std::uint8_t*>(state.rbp + state.rdi + 0xB50) = 0;
    }

    // loc_bb51bf1:
    // 0xbb51bf1  mov rax,[rbp+0xB80] ; 0xbb51bf8  mov [rbp+0xB48],rax
    mem64(0xB48) = mem64(0xB80);
    // 0xbb51bff  mov rdi,[rbp+0xCE0] ; 0xbb51c06  cmp qword ptr [rbp+0xCE8],0x10 ; 0xbb51c0e  lea rsi,[rbp+0xCD0]
    state.rdi = mem64(0xCE0);
    state.rsi = state.rbp + 0xCD0;
    // 0xbb51c15  jb short 0xBB51C1E ; 0xbb51c17  mov rsi,[rbp+0xCD0]
    if (mem64(0xCE8) >= 0x10) state.rsi = mem64(0xCD0);
    // 0xbb51c1e  movaps [rbp+0xC80],xmm6 ; 0xbb51c25  mov qword ptr [rbp+0xC90],0 ; 0xbb51c30  mov qword ptr [rbp+0xC98],0xF
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xC80), state.xmm6);
    mem64(0xC90) = 0;
    mem64(0xC98) = 0xF;
    // 0xbb51c3b  test rdi,rdi ; 0xbb51c3e  je 0xBB5D9B2
    if (state.rdi == 0) { state.exit_taken = C19Exit::Bb5d9b2; return; }
    // 0xbb51c44  mov [rbp+0xD08],r13 ; 0xbb51c4b  movaps [rbp+0xC30],xmm6 ; 0xbb51c52  js 0xBB5DAC5
    mem64(0xD08) = state.r13;
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xC30), state.xmm6);
    if (static_cast<std::intptr_t>(state.rdi) < 0) { state.exit_taken = C19Exit::Bb5dac5; return; }
    // 0xbb51c58  mov rbx,r12 ; 0xbb51c5b  mov r12,r14 ; 0xbb51c5e  mov r14,r15
    state.rbx = state.r12;
    state.r12 = state.r14;
    state.r14 = state.r15;
    // 0xbb51c61  mov r15d,0xF ; 0xbb51c67  lea r13,[rbp+0xC30]
    state.r15 = 0xF;
    state.r13 = state.rbp + 0xC30;
    // 0xbb51c6e  cmp rdi,0x10 ; 0xbb51c72  jb short 0xBB51CEE
    if (state.rdi >= 0x10) {
        // 0xbb51c74  mov rdx,rdi ; 0xbb51c77  or rdx,0xF ; 0xbb51c7b  cmp rdx,0x17
        state.rdx = state.rdi | 0xF;
        // 0xbb51c7f  mov r15d,0x16 ; 0xbb51c85  cmovae r15,rdx
        state.r15 = 0x16;
        if (state.rdx >= 0x17) state.r15 = state.rdx;
        // 0xbb51c89  mov rcx,[0x1233E1A8] ; 0xbb51c90  mov rax,[rcx] ; 0xbb51c93  mov rax,[rax+8]
        state.rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rcx);
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 8);
        // 0xbb51c97  cmp rdx,0xFFF ; 0xbb51c9e  jb short 0xBB51CD0
        if (state.rdx >= 0xFFF) {
            // 0xbb51ca0  lea rdx,[r15+0x28] ; 0xbb51ca4  call qword ptr [0xF99FFA0]  (slot dispatches to rax: allocate)
            state.rdx = state.r15 + 0x28;
            state.rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<void* (*)(void*, std::size_t)>(state.rax)(
                reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx)));
            // 0xbb51caa  nop ; 0xbb51cab  mov r13,rax ; 0xbb51cae  test rax,rax ; 0xbb51cb1  je 0xBB52945
            state.r13 = state.rax;
            if (state.rax == 0) { state.exit_taken = C19Exit::Bb52945; return; }
        loc_bb51cb7:
            // 0xbb51cb7  mov rax,r13 ; 0xbb51cba  add r13,0x27 ; 0xbb51cbe  and r13,-0x20 ; 0xbb51cc2  mov [r13-8],rax ; 0xbb51cc6  jmp short 0xBB51CE7
            state.rax = state.r13;
            state.r13 += 0x27;
            state.r13 &= ~static_cast<std::uintptr_t>(0x1F);
            *reinterpret_cast<std::uintptr_t*>(state.r13 - 8) = state.rax;
            goto loc_bb51ce7;
        }
        // loc_bb51cd0:
        // 0xbb51cd0  lea rdx,[r15+1] ; 0xbb51cd4  call qword ptr [0xF99FFA0]  (slot dispatches to rax: allocate)
        state.rdx = state.r15 + 1;
        state.rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<void* (*)(void*, std::size_t)>(state.rax)(
            reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx)));
        // 0xbb51cda  nop ; 0xbb51cdb  mov r13,rax ; 0xbb51cde  test rax,rax ; 0xbb51ce1  je 0xBB52954
        state.r13 = state.rax;
        if (state.rax == 0) { state.exit_taken = C19Exit::Bb52954; return; }

    loc_bb51ce7:
        // 0xbb51ce7  mov [rbp+0xC30],r13
        mem64(0xC30) = state.r13;
    }

loc_bb51cee:
    // 0xbb51cee  mov [rbp+0xC40],rdi ; 0xbb51cf5  mov [rbp+0xC48],r15
    mem64(0xC40) = state.rdi;
    mem64(0xC48) = state.r15;
    // 0xbb51cfc  mov rcx,r13 ; 0xbb51cff  mov rdx,rsi ; 0xbb51d02  mov r8,rdi ; 0xbb51d05  call 0xEEC6EC0
    state.rcx = state.r13;
    state.rdx = state.rsi;
    state.r8 = state.rdi;
    sub_eec6ec0(reinterpret_cast<void*>(state.rcx),
                 reinterpret_cast<void*>(state.rdx),
                 static_cast<std::size_t>(state.r8));
    // 0xbb51d0a  mov byte ptr [r13+rdi],0
    *reinterpret_cast<std::uint8_t*>(state.r13 + state.rdi) = 0;
    // 0xbb51d10  mov rax,[rbp+0xC98] ; 0xbb51d17  cmp rax,0x10
    state.rax = mem64(0xC98);
    // 0xbb51d1b  lea rsi,[rbp+0xB48] ; 0xbb51d22  lea r13,[rbp+0x360] ; 0xbb51d29  mov rdi,[rbp+0xD18]
    state.rsi = state.rbp + 0xB48;
    state.r13 = state.rbp + 0x360;
    state.rdi = mem64(kC19OffRbp0xD18);
    // 0xbb51d30  mov r15,r14 ; 0xbb51d33  mov r14,r12 ; 0xbb51d36  mov r12,rbx
    state.r15 = state.r14;
    state.r14 = state.r12;
    state.r12 = state.rbx;
    // 0xbb51d39  jb short 0xBB51D73
    if (state.rax >= 0x10) {
        // 0xbb51d3b  mov rcx,[rbp+0xC80] ; 0xbb51d42  lea rdx,[rax+1] ; 0xbb51d46  cmp rdx,0x1000 ; 0xbb51d4d  jb short 0xBB51D6E
        state.rcx = mem64(0xC80);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb51d4f  mov r8,[rcx-8] ; 0xbb51d53  add rcx,-8 ; 0xbb51d57  sub rcx,r8 ; 0xbb51d5a  cmp rcx,0x20 ; 0xbb51d5e  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb51d64  add rax,0x28 ; 0xbb51d68  mov rdx,rax ; 0xbb51d6b  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // 0xbb51d6e  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb51d73:
    // 0xbb51d73  movaps xmm0,[rbp+0xC30] ; 0xbb51d7a  movaps xmm1,[rbp+0xC40]
    // 0xbb51d81  movaps [rbp+0xC20],xmm1 ; 0xbb51d88  movaps [rbp+0xC10],xmm0
    // 0xbb51d8f  movaps [rbp+0x640],xmm0 ; 0xbb51d96  movaps [rbp+0x650],xmm1
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xC30));
        const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xC40));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xC20), xmm1);
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xC10), xmm0);
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x640), xmm0);
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x650), xmm1);
    }
    // 0xbb51d9d  mov qword ptr [rbp+0xC20],0 ; 0xbb51da8  mov qword ptr [rbp+0xC28],0xF
    mem64(0xC20) = 0;
    mem64(0xC28) = 0xF;
    // 0xbb51db3  mov byte ptr [rbp+0xC10],0
    mem8(0xC10) = 0;
    // 0xbb51dba  movaps xmm0,[rbp+0x930] ; 0xbb51dc1  movaps [rbp+0x660],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x930));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x660), xmm0);
    }
    // 0xbb51dc8  mov rax,[rbp+0x940] ; 0xbb51dcf  mov [rbp+0x670],rax
    mem64(0x670) = mem64(0x940);
    // 0xbb51dd6  movups [rsi-0x210],xmm6 ; 0xbb51ddd  movups [r12+0x18],xmm6 ; 0xbb51de3  mov qword ptr [r12+0x28],0
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x938), state.xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x18), state.xmm6);
    *reinterpret_cast<std::uint64_t*>(state.r12 + 0x28) = 0;
    // 0xbb51dec  movzx eax,byte ptr [rbp+0x960] ; 0xbb51df3  movzx ecx,byte ptr [rbp+0x990]
    // 0xbb51dfa  mov [rbp+0x690],al ; 0xbb51e00  mov byte ptr [rbp+0x6C0],0
    mem8(0x690) = mem8(0x960);
    mem8(0x6C0) = 0;
    // 0xbb51e07  cmp cl,1 ; 0xbb51e0a  jne short 0xBB51E4F
    if (mem8(0x990) == 1) {
        // 0xbb51e0c  mov rax,[rbp+0x988] ; 0xbb51e13  mov qword ptr [rbp+0x988],0
        state.rax = mem64(0x988);
        mem64(0x988) = 0;
        // 0xbb51e1e  movups xmm0,[rbp+0x968] ; 0xbb51e25  movups xmm1,[rbp+0x978]
        // 0xbb51e2c  movups [rbp+0x698],xmm0 ; 0xbb51e33  movups [rbp+0x978],xmm6
        // 0xbb51e3a  movups [rbp+0x6A8],xmm1 ; 0xbb51e41  mov [rbp+0x6B8],rax
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x968));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x978));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x698), xmm0);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x978), state.xmm6);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x6A8), xmm1);
        }
        mem64(0x6B8) = state.rax;
        // 0xbb51e48  mov byte ptr [rbp+0x6C0],1
        mem8(0x6C0) = 1;
    }

loc_bb51e4f:
    // 0xbb51e4f  movups xmm0,[rsi-0x1B0] ; 0xbb51e56  movups [r12+0x68],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x998));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x68), xmm0);
    }
    // 0xbb51e5c..0xbb51ec5  eight movups: [rbp+0x9A8+16i] -> [rbp+0x6D8+16i], i=0..7
    for (int i = 0; i < 0x80; i += 0x10) {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x9A8 + i));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x6D8 + i), xmm0);
    }
    // 0xbb51ecc  mov eax,[rsi-0x110] ; 0xbb51ed2  mov [r12+0x108],eax
    *reinterpret_cast<std::uint32_t*>(state.r12 + 0x108) = *reinterpret_cast<std::uint32_t*>(state.rbp + 0xA38);
    // 0xbb51eda  movups xmm0,[rsi-0x120] ; 0xbb51ee1  movups [r12+0xF8],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xA28));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0xF8), xmm0);
    }
    // 0xbb51eea..0xbb51f53  eight movups: [rbp+0xA3C+16i] -> [rbp+0x76C+16i], i=0..7
    for (int i = 0; i < 0x80; i += 0x10) {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xA3C + i));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x76C + i), xmm0);
    }
    // 0xbb51f5a  movups xmm0,[rsi-0x8C] ; 0xbb51f61  movups [r12+0x18C],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xABC));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x18C), xmm0);
    }
    // 0xbb51f6a  mov byte ptr [rbp+0x874],0 ; 0xbb51f71  cmp byte ptr [rbp+0xB44],1 ; 0xbb51f78  jne 0xBB52005
    mem8(0x874) = 0;
    if (mem8(0xB44) == 1) {
        // 0xbb51f7e  movups xmm0,[rsi-0x7C] ; 0xbb51f82  movups xmm1,[rsi-0x6C]
        // 0xbb51f86  movups [r12+0x1AC],xmm1 ; 0xbb51f8f  movups [r12+0x19C],xmm0
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xACC));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xADC));
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x1AC), xmm1);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x19C), xmm0);
        }
        // 0xbb51f98  mov byte ptr [rbp+0x830],0 ; 0xbb51f9f  cmp byte ptr [rbp+0xB00],1 ; 0xbb51fa6  jne short 0xBB51FCA
        mem8(0x830) = 0;
        if (mem8(0xB00) == 1) {
            // 0xbb51fa8  movzx eax,byte ptr [rbp+0xAEC] ; 0xbb51faf  mov [rbp+0x81C],al
            mem8(0x81C) = mem8(0xAEC);
            // 0xbb51fb5  movaps xmm0,[rbp+0xAF0] ; 0xbb51fbc  movaps [rbp+0x820],xmm0
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xAF0));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x820), xmm0);
            // 0xbb51fc3  mov byte ptr [rbp+0x830],1
            mem8(0x830) = 1;
        }

        // loc_bb51fca:
        // 0xbb51fca  movups xmm0,[rsi-0x44] ; 0xbb51fce  movups xmm1,[rsi-0x34]
        // 0xbb51fd2  movups xmm2,[rsi-0x24] ; 0xbb51fd6  movups xmm3,[rsi-0x16]
        // 0xbb51fda  movups [r12+0x202],xmm3 ; 0xbb51fe3  movups [r12+0x1F4],xmm2
        // 0xbb51fec  movups [r12+0x1E4],xmm1 ; 0xbb51ff5  movups [r12+0x1D4],xmm0
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xB04));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xB14));
            const __m128 xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xB24));
            const __m128 xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xB32));
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x202), xmm3);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x1F4), xmm2);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x1E4), xmm1);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x1D4), xmm0);
        }
        // 0xbb51ffe  mov byte ptr [rbp+0x874],1
        mem8(0x874) = 1;
    }

loc_bb52005:
    // 0xbb52005  mov qword ptr [rbp+0x8A0],0 ; 0xbb52010  lea rax,[rbp+0xB50]
    mem64(0x8A0) = 0;
    // 0xbb52017  movups xmm0,[rax] ; 0xbb5201a  movups xmm1,[rax+0x10]
    // 0xbb5201e  movups [r12+0x230],xmm1 ; 0xbb52027  movups [r12+0x220],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xB50));
        const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xB60));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x230), xmm1);
        _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x220), xmm0);
    }
    // 0xbb52030  mov qword ptr [rbp+0xB60],0 ; 0xbb5203b  mov qword ptr [rbp+0xB68],0xF
    mem64(0xB60) = 0;
    mem64(0xB68) = 0xF;
    // 0xbb52046  mov byte ptr [rbp+0xB50],0
    mem8(0xB50) = 0;
    // 0xbb5204d  mov rax,[rbp+0xB48] ; 0xbb52054  mov [rbp+0x878],rax
    mem64(0x878) = mem64(0xB48);
    // 0xbb5205b  lea rax,[0xF43F210] ; 0xbb52062  mov [rbp+0x8A8],rax
    mem64(0x8A8) = reinterpret_cast<std::uintptr_t>(&native::gameData<std::uint8_t>(0xF43F210));
    // 0xbb52069  lea rax,[rbp+0x8A8] ; 0xbb52070  mov [rbp+0x8E0],rax
    mem64(0x8E0) = state.rbp + 0x8A8;
    // 0xbb52077  lea rcx,[rbp+0xBE0] ; 0xbb5207e  lea rdx,[rbp+0xCD0] ; 0xbb52085  call 0x76A8A0
    boundary_sub_76a8a0(reinterpret_cast<void*>(state.rbp + 0xBE0),
                        reinterpret_cast<void*>(state.rbp + 0xCD0));
    // 0xbb5208b  mov rax,[rbp+0xBE0] ; 0xbb52092  mov rcx,[rbp+0xBE8] ; 0xbb52099  mov rdx,[rbp+0xC00]
    state.rax = mem64(0xBE0);
    state.rcx = mem64(0xBE8);
    state.rdx = mem64(0xC00);
    // 0xbb520a0  mov qword ptr [rbp+0xC00],0xF ; 0xbb520ab  mov byte ptr [rbp+0xBE8],0
    mem64(0xC00) = 0xF;
    mem8(0xBE8) = 0;
    // 0xbb520b2  mov qword ptr [rbp+0xCA8],0 ; 0xbb520bd  mov [rbp+0xC88],rcx ; 0xbb520c4  mov [rbp+0xC80],rax
    mem64(0xCA8) = 0;
    mem64(0xC88) = state.rcx;
    mem64(0xC80) = state.rax;
    // 0xbb520cb  movups xmm0,[rbp+0xBF0] ; 0xbb520d2  mov r8,[rbp+0xBF0] ; 0xbb520d9  mov qword ptr [rbp+0xBF8],0
    state.xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0xBF0));
    state.r8 = mem64(0xBF0);
    mem64(0xBF8) = 0;
    // 0xbb520e4  mov [rbp+0xC90],r8
    mem64(0xC90) = state.r8;
    // 0xbb520eb  mov r8,[rbp+0xCB0] ; 0xbb520f2  movups xmm1,[r8] ; 0xbb520f6  lea r8,[rbp+0xC60] ; 0xbb520fd  movups [r8],xmm1
    state.r8 = mem64(0xCB0);
    {
        const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r8));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xC60), xmm1);
    }
    // 0xbb52101  mov qword ptr [rbp+0xC98],0 ; 0xbb5210c  mov qword ptr [rbp+0xCA0],0xF ; 0xbb52117  mov byte ptr [rbp+0xC88],0
    mem64(0xC98) = 0;
    mem64(0xCA0) = 0xF;
    mem8(0xC88) = 0;
    // 0xbb5211e  mov qword ptr [rbp+0xC58],0
    mem64(0xC58) = 0;
    // 0xbb52129  mov [rbp+0xC38],rcx ; 0xbb52130  movups [rbp+0xC40],xmm0
    mem64(0xC38) = state.rcx;
    _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0xC40), state.xmm0);
    // 0xbb52137  mov [rbp+0xC50],rdx ; 0xbb5213e  mov [rbp+0xC30],rax
    mem64(0xC50) = state.rdx;
    mem64(0xC30) = state.rax;
    // 0xbb52145  movaps xmm0,[rbp+0x640] ; 0xbb5214c  movaps xmm1,[rbp+0x650]
    // 0xbb52153  movaps [rbp+0x340],xmm0 ; 0xbb5215a  movaps [rbp+0x350],xmm1
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x640));
        const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x650));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x340), xmm0);
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x350), xmm1);
    }
    // 0xbb52161  mov qword ptr [rbp+0x650],0 ; 0xbb5216c  mov qword ptr [rbp+0x658],0xF ; 0xbb52177  mov byte ptr [rbp+0x640],0
    mem64(0x650) = 0;
    mem64(0x658) = 0xF;
    mem8(0x640) = 0;
    // 0xbb5217e  movaps xmm0,[rbp+0x660] ; 0xbb52185  movaps [rbp+0x360],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x660));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x360), xmm0);
    }
    // 0xbb5218c  mov rax,[rbp+0x670] ; 0xbb52193  mov [rbp+0x370],rax
    mem64(0x370) = mem64(0x670);
    // 0xbb5219a  movups [r12+8],xmm6 ; 0xbb521a0  movups [r13+0x18],xmm6 ; 0xbb521a5  mov qword ptr [r13+0x28],0
    _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 8), state.xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x18), state.xmm6);
    *reinterpret_cast<std::uint64_t*>(state.r13 + 0x28) = 0;
    // 0xbb521ad  movzx eax,byte ptr [rbp+0x690] ; 0xbb521b4  movzx ecx,byte ptr [rbp+0x6C0]
    // 0xbb521bb  mov [rbp+0x390],al ; 0xbb521c1  mov byte ptr [rbp+0x3C0],0
    mem8(0x390) = mem8(0x690);
    mem8(0x3C0) = 0;
    // 0xbb521c8  cmp cl,1 ; 0xbb521cb  jne short 0xBB52210
    if (mem8(0x6C0) == 1) {
        // 0xbb521cd  mov rax,[rbp+0x6B8] ; 0xbb521d4  mov qword ptr [rbp+0x6B8],0
        state.rax = mem64(0x6B8);
        mem64(0x6B8) = 0;
        // 0xbb521df  movups xmm0,[rbp+0x698] ; 0xbb521e6  movups xmm1,[rbp+0x6A8]
        // 0xbb521ed  movups [rbp+0x398],xmm0 ; 0xbb521f4  movups [rbp+0x6A8],xmm6
        // 0xbb521fb  movups [rbp+0x3A8],xmm1 ; 0xbb52202  mov [rbp+0x3B8],rax
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x698));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x6A8));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x398), xmm0);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x6A8), state.xmm6);
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x3A8), xmm1);
        }
        mem64(0x3B8) = state.rax;
        // 0xbb52209  mov byte ptr [rbp+0x3C0],1
        mem8(0x3C0) = 1;
    }

loc_bb52210:
    // 0xbb52210  movups xmm0,[r12+0x68] ; 0xbb52216  movups [r13+0x68],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x68));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x68), xmm0);
    }
    // 0xbb5221b..0xbb52284  eight movups: [rbp+0x6D8+16i] -> [rbp+0x3D8+16i], i=0..7
    for (int i = 0; i < 0x80; i += 0x10) {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x6D8 + i));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x3D8 + i), xmm0);
    }
    // 0xbb5228b  mov eax,[r12+0x108] ; 0xbb52293  mov [r13+0x108],eax
    *reinterpret_cast<std::uint32_t*>(state.r13 + 0x108) = *reinterpret_cast<std::uint32_t*>(state.r12 + 0x108);
    // 0xbb5229a  movups xmm0,[r12+0xF8] ; 0xbb522a3  movups [r13+0xF8],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0xF8));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0xF8), xmm0);
    }
    // 0xbb522ab..0xbb52314  eight movups: [rbp+0x76C+16i] -> [rbp+0x46C+16i], i=0..7
    for (int i = 0; i < 0x80; i += 0x10) {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x76C + i));
        _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x46C + i), xmm0);
    }
    // 0xbb5231b  movups xmm0,[r12+0x18C] ; 0xbb52324  movups [r13+0x18C],xmm0
    {
        const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x18C));
        _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x18C), xmm0);
    }
    // 0xbb5232c  mov byte ptr [rbp+0x574],0 ; 0xbb52333  cmp byte ptr [rbp+0x874],1
    // 0xbb5233a  mov rdx,[rbp+0xCC0] ; 0xbb52341  jne 0xBB523E6
    mem8(0x574) = 0;
    state.rdx = mem64(kC19OffRbp0xCC0);
    if (mem8(0x874) == 1) {
        // 0xbb52347  movups xmm0,[r12+0x19C] ; 0xbb52350  movups xmm1,[r12+0x1AC]
        // 0xbb52359  movups [r13+0x1AC],xmm1 ; 0xbb52361  movups [r13+0x19C],xmm0
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x19C));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x1AC));
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x1AC), xmm1);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x19C), xmm0);
        }
        // 0xbb52369  mov byte ptr [rbp+0x530],0 ; 0xbb52370  cmp byte ptr [rbp+0x830],1 ; 0xbb52377  jne short 0xBB5239B
        mem8(0x530) = 0;
        if (mem8(0x830) == 1) {
            // 0xbb52379  movzx eax,byte ptr [rbp+0x81C] ; 0xbb52380  mov [rbp+0x51C],al
            mem8(0x51C) = mem8(0x81C);
            // 0xbb52386  movaps xmm0,[rbp+0x820] ; 0xbb5238d  movaps [rbp+0x520],xmm0
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rbp + 0x820));
            _mm_storeu_ps(reinterpret_cast<float*>(state.rbp + 0x520), xmm0);
            // 0xbb52394  mov byte ptr [rbp+0x530],1
            mem8(0x530) = 1;
        }

        // loc_bb5239b:
        // 0xbb5239b  movups xmm0,[r12+0x1D4] ; 0xbb523a4  movups xmm1,[r12+0x1E4]
        // 0xbb523ad  movups xmm2,[r12+0x1F4] ; 0xbb523b6  movups xmm3,[r12+0x202]
        // 0xbb523bf  movups [r13+0x202],xmm3 ; 0xbb523c7  movups [r13+0x1F4],xmm2
        // 0xbb523cf  movups [r13+0x1E4],xmm1 ; 0xbb523d7  movups [r13+0x1D4],xmm0
        {
            const __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x1D4));
            const __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x1E4));
            const __m128 xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x1F4));
            const __m128 xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x202));
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x202), xmm3);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x1F4), xmm2);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x1E4), xmm1);
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x1D4), xmm0);
        }
        // 0xbb523df  mov byte ptr [rbp+0x574],1
        mem8(0x574) = 1;
    }

loc_bb523e6:
    // 0xbb523e6  mov qword ptr [rbp+0x5A0],0
    mem64(0x5A0) = 0;
    // 0xbb523f1  movups xmm0,[r12+0x220] ; 0xbb523fa  movups xmm1,[r12+0x230]
    state.xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x220));
    state.xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.r12 + 0x230));
    // 0xbb52403  movups [r13+0x230],xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x230), state.xmm1);
    // 0xbb5240b  movups [r13+0x220],xmm0
    _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x220), state.xmm0);
    // 0xbb52413  mov qword ptr [rbp+0x890],0
    mem64(0x890) = 0;
    // 0xbb5241e  mov qword ptr [rbp+0x898],0xF
    mem64(0x898) = 0xF;
    // 0xbb52429  mov byte ptr [rbp+0x880],0
    mem8(0x880) = 0;
    // 0xbb52430  mov rax,[rbp+0x878] ; 0xbb52437  mov rcx,[rbp+0x8E0]
    state.rax = mem64(0x878);
    state.rcx = mem64(0x8E0);
    // 0xbb5243e  mov [rbp+0x578],rax
    mem64(0x578) = state.rax;
    // 0xbb52445  mov qword ptr [rbp+0x5E0],0
    mem64(0x5E0) = 0;
    // 0xbb52450  test rcx,rcx ; 0xbb52453  je short 0xBB524CA
    if (state.rcx != 0) {
        // 0xbb52455  lea rax,[rbp+0x8A8] ; 0xbb5245c  cmp rcx,rax ; 0xbb5245f  je short 0xBB52470
        state.rax = state.rbp + 0x8A8;
        if (state.rcx == state.rax) {
            // loc_bb52470:
            // 0xbb52470  mov rax,[rcx] ; 0xbb52473  mov rax,[rax+8] ; 0xbb52477  lea rdx,[rbp+0x5A8]
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rcx);
            state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 8);
            state.rdx = state.rbp + 0x5A8;
            // 0xbb5247e  call qword ptr [0xF99FFA0]
            {
                auto target = reinterpret_cast<std::uintptr_t (*)(void*, void*)>(state.rax);
                state.rax = target(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx));
            }
            // 0xbb52484  mov rdx,[rbp+0xCC0] ; 0xbb5248b  mov [rbp+0x5E0],rax
            state.rdx = mem64(kC19OffRbp0xCC0);
            mem64(0x5E0) = state.rax;
            // 0xbb52492  mov rcx,[rbp+0x8E0] ; 0xbb52499  test rcx,rcx ; 0xbb5249c  je short 0xBB524CA
            state.rcx = mem64(0x8E0);
            if (state.rcx != 0) {
                // 0xbb5249e  lea rax,[rbp+0x8A8] ; 0xbb524a5  cmp rcx,rax ; 0xbb524a8  setne dl
                state.rax = state.rbp + 0x8A8;
                const bool ne = state.rcx != state.rax;
                state.rdx = (state.rdx & ~static_cast<std::uint64_t>(0xFF)) | (ne ? 1ULL : 0ULL);
                // 0xbb524ab  mov rax,[rcx] ; 0xbb524ae  mov rax,[rax+0x20]
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rcx);
                state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 0x20);
                // 0xbb524b2  call qword ptr [0xF99FFA0]
                {
                    auto target = reinterpret_cast<void (*)(void*, std::uint64_t)>(state.rax);
                    target(reinterpret_cast<void*>(state.rcx), state.rdx);
                }
                // 0xbb524b8  mov rdx,[rbp+0xCC0] ; 0xbb524bf  mov qword ptr [rbp+0x8E0],0
                state.rdx = mem64(kC19OffRbp0xCC0);
                mem64(0x8E0) = 0;
            }
        } else {
            // 0xbb52461  mov [rbp+0x5E0],rcx ; 0xbb52468  jmp short 0xBB524BF
            mem64(0x5E0) = state.rcx;
            // 0xbb524bf  mov qword ptr [rbp+0x8E0],0
            mem64(0x8E0) = 0;
        }
    }

loc_bb524ca:
    // 0xbb524ca  mov qword ptr [rbp+0x610],0
    mem64(0x610) = 0;
    // 0xbb524d5  lea rcx,[rbp+0xC60] ; 0xbb524dc  movups xmm0,[rcx-0x28] ; 0xbb524e0  movups xmm1,[rcx-0x18]
    state.rcx = state.rbp + 0xC60;
    state.xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rcx - 0x28));
    state.xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rcx - 0x18));
    // 0xbb524e4  movups [r13+0x2A0],xmm1 ; 0xbb524ec  movups [r13+0x290],xmm0
    _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x2A0), state.xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x290), state.xmm0);
    // 0xbb524f4  mov qword ptr [rbp+0xC48],0 ; 0xbb524ff  mov qword ptr [rbp+0xC50],0xF
    mem64(0xC48) = 0;
    mem64(0xC50) = 0xF;
    // 0xbb5250a  mov byte ptr [rbp+0xC38],0
    mem8(0xC38) = 0;
    // 0xbb52511  mov rax,[rbp+0xC30] ; 0xbb52518  mov [rbp+0x5E8],rax
    mem64(0x5E8) = mem64(0xC30);
    // 0xbb5251f  movups xmm0,[rcx] ; 0xbb52522  movups [r13+0x2B8],xmm0
    state.xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(state.rcx));
    _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x2B8), state.xmm0);
    // 0xbb5252a  mov rcx,rdx ; 0xbb5252d  lea rdx,[rbp+0x340] ; 0xbb52534  xor r8d,r8d
    state.rcx = state.rdx;
    state.rdx = state.rbp + 0x340;
    state.r8 = 0;
    // 0xbb52537  call 0x56A01F0
    sub_56a01f0(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx), 0);
    // 0xbb5253c  nop
    // 0xbb5253d  mov rax,[rbp+0x608] ; 0xbb52544  cmp rax,0x10 ; 0xbb52548  jb short 0xBB52582
    state.rax = mem64(0x608);
    if (state.rax >= 0x10) {
        // 0xbb5254a  mov rcx,[rbp+0x5F0] ; 0xbb52551  lea rdx,[rax+1] ; 0xbb52555  cmp rdx,0x1000 ; 0xbb5255c  jb short 0xBB5257D
        state.rcx = mem64(0x5F0);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb5255e  mov r8,[rcx-8] ; 0xbb52562  add rcx,-8 ; 0xbb52566  sub rcx,r8 ; 0xbb52569  cmp rcx,0x20 ; 0xbb5256d  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb52573  add rax,0x28 ; 0xbb52577  mov rdx,rax ; 0xbb5257a  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb5257d: 0xbb5257d  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb52582:
    // 0xbb52582  mov qword ptr [rbp+0x600],0 ; 0xbb5258d  mov qword ptr [rbp+0x608],0xF
    mem64(0x600) = 0;
    mem64(0x608) = 0xF;
    // 0xbb52598  mov byte ptr [rbp+0x5F0],0
    mem8(0x5F0) = 0;
    // 0xbb5259f  mov rcx,[rbp+0x5E0] ; 0xbb525a6  test rcx,rcx ; 0xbb525a9  je short 0xBB525D0
    state.rcx = mem64(0x5E0);
    if (state.rcx != 0) {
        // 0xbb525ab  lea rax,[rbp+0x5A8] ; 0xbb525b2  cmp rcx,rax ; 0xbb525b5  setne dl
        state.rax = state.rbp + 0x5A8;
        const bool ne = state.rcx != state.rax;
        state.rdx = (state.rdx & ~static_cast<std::uint64_t>(0xFF)) | (ne ? 1ULL : 0ULL);
        // 0xbb525b8  mov rax,[rcx] ; 0xbb525bb  mov rax,[rax+0x20]
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rcx);
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 0x20);
        // 0xbb525bf  call qword ptr [0xF99FFA0]
        {
            auto target = reinterpret_cast<void (*)(void*, std::uint64_t)>(state.rax);
            target(reinterpret_cast<void*>(state.rcx), state.rdx);
        }
        // 0xbb525c5  mov qword ptr [rbp+0x5E0],0
        mem64(0x5E0) = 0;
    }

loc_bb525d0:
    // 0xbb525d0  mov rax,[rbp+0x598] ; 0xbb525d7  cmp rax,0x10 ; 0xbb525db  jb short 0xBB52615
    state.rax = mem64(0x598);
    if (state.rax >= 0x10) {
        // 0xbb525dd  mov rcx,[rbp+0x580] ; 0xbb525e4  lea rdx,[rax+1] ; 0xbb525e8  cmp rdx,0x1000 ; 0xbb525ef  jb short 0xBB52610
        state.rcx = mem64(0x580);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb525f1  mov r8,[rcx-8] ; 0xbb525f5  add rcx,-8 ; 0xbb525f9  sub rcx,r8 ; 0xbb525fc  cmp rcx,0x20 ; 0xbb52600  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb52606  add rax,0x28 ; 0xbb5260a  mov rdx,rax ; 0xbb5260d  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb52610: 0xbb52610  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb52615:
    // 0xbb52615  mov qword ptr [rbp+0x590],0 ; 0xbb52620  mov qword ptr [rbp+0x598],0xF
    mem64(0x590) = 0;
    mem64(0x598) = 0xF;
    // 0xbb5262b  mov byte ptr [rbp+0x580],0
    mem8(0x580) = 0;
    // 0xbb52632  cmp byte ptr [rbp+0x3C0],1 ; 0xbb52639  jne short 0xBB52652
    if (mem8(0x3C0) == 1) {
        // 0xbb5263b  cmp qword ptr [rbp+0x3A8],0 ; 0xbb52643  je short 0xBB52652
        if (mem64(0x3A8) != 0) {
            // 0xbb52645  movups [r13+0x48],xmm6 ; 0xbb5264a  mov qword ptr [r13+0x58],0
            _mm_storeu_ps(reinterpret_cast<float*>(state.r13 + 0x48), state.xmm6);
            *reinterpret_cast<std::uint64_t*>(state.r13 + 0x58) = 0;
        }
    }

loc_bb52652:
    // 0xbb52652  mov rcx,r13 ; 0xbb52655  call 0x655CEA0
    boundary_sub_655cea0(reinterpret_cast<void*>(state.r13));
    // 0xbb5265a  mov rax,[rbp+0x358] ; 0xbb52661  cmp rax,0x10 ; 0xbb52665  mov r13,[rbp+0xD08] ; 0xbb5266c  jb short 0xBB526A6
    state.rax = mem64(0x358);
    state.r13 = mem64(kC19OffRbp0xD08);
    if (state.rax >= 0x10) {
        // 0xbb5266e  mov rcx,[rbp+0x340] ; 0xbb52675  lea rdx,[rax+1] ; 0xbb52679  cmp rdx,0x1000 ; 0xbb52680  jb short 0xBB526A1
        state.rcx = mem64(0x340);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb52682  mov r8,[rcx-8] ; 0xbb52686  add rcx,-8 ; 0xbb5268a  sub rcx,r8 ; 0xbb5268d  cmp rcx,0x20 ; 0xbb52691  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb52697  add rax,0x28 ; 0xbb5269b  mov rdx,rax ; 0xbb5269e  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb526a1: 0xbb526a1  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb526a6:
    // 0xbb526a6  mov qword ptr [rbp+0x350],0 ; 0xbb526b1  mov qword ptr [rbp+0x358],0xF
    mem64(0x350) = 0;
    mem64(0x358) = 0xF;
    // 0xbb526bc  mov byte ptr [rbp+0x340],0
    mem8(0x340) = 0;
    // 0xbb526c3  mov rax,[rbp+0xCA0] ; 0xbb526ca  cmp rax,0x10 ; 0xbb526ce  jb short 0xBB52708
    state.rax = mem64(0xCA0);
    if (state.rax >= 0x10) {
        // 0xbb526d0  mov rcx,[rbp+0xC88] ; 0xbb526d7  lea rdx,[rax+1] ; 0xbb526db  cmp rdx,0x1000 ; 0xbb526e2  jb short 0xBB52703
        state.rcx = mem64(0xC88);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb526e4  mov r8,[rcx-8] ; 0xbb526e8  add rcx,-8 ; 0xbb526ec  sub rcx,r8 ; 0xbb526ef  cmp rcx,0x20 ; 0xbb526f3  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb526f9  add rax,0x28 ; 0xbb526fd  mov rdx,rax ; 0xbb52700  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb52703: 0xbb52703  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb52708:
    // 0xbb52708  mov rax,[rbp+0xC00] ; 0xbb5270f  cmp rax,0x10 ; 0xbb52713  jb short 0xBB5274D
    state.rax = mem64(0xC00);
    if (state.rax >= 0x10) {
        // 0xbb52715  mov rcx,[rbp+0xBE8] ; 0xbb5271c  lea rdx,[rax+1] ; 0xbb52720  cmp rdx,0x1000 ; 0xbb52727  jb short 0xBB52748
        state.rcx = mem64(0xBE8);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb52729  mov r8,[rcx-8] ; 0xbb5272d  add rcx,-8 ; 0xbb52731  sub rcx,r8 ; 0xbb52734  cmp rcx,0x20 ; 0xbb52738  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb5273e  add rax,0x28 ; 0xbb52742  mov rdx,rax ; 0xbb52745  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb52748: 0xbb52748  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb5274d:
    // 0xbb5274d  mov rcx,[rbp+0x8E0] ; 0xbb52754  test rcx,rcx ; 0xbb52757  je short 0xBB5277E
    state.rcx = mem64(0x8E0);
    if (state.rcx != 0) {
        // 0xbb52759  lea rax,[rbp+0x8A8] ; 0xbb52760  cmp rcx,rax ; 0xbb52763  setne dl
        state.rax = state.rbp + 0x8A8;
        const bool ne = state.rcx != state.rax;
        state.rdx = (state.rdx & ~static_cast<std::uint64_t>(0xFF)) | (ne ? 1ULL : 0ULL);
        // 0xbb52766  mov rax,[rcx] ; 0xbb52769  mov rax,[rax+0x20]
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rcx);
        state.rax = *reinterpret_cast<std::uintptr_t*>(state.rax + 0x20);
        // 0xbb5276d  call qword ptr [0xF99FFA0]
        {
            auto target = reinterpret_cast<void (*)(void*, std::uint64_t)>(state.rax);
            target(reinterpret_cast<void*>(state.rcx), state.rdx);
        }
        // 0xbb52773  mov qword ptr [rbp+0x8E0],0
        mem64(0x8E0) = 0;
    }

loc_bb5277e:
    // 0xbb5277e  mov rax,[rbp+0x898] ; 0xbb52785  cmp rax,0x10 ; 0xbb52789  jb short 0xBB527C3
    state.rax = mem64(0x898);
    if (state.rax >= 0x10) {
        // 0xbb5278b  mov rcx,[rbp+0x880] ; 0xbb52792  lea rdx,[rax+1] ; 0xbb52796  cmp rdx,0x1000 ; 0xbb5279d  jb short 0xBB527BE
        state.rcx = mem64(0x880);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb5279f  mov r8,[rcx-8] ; 0xbb527a3  add rcx,-8 ; 0xbb527a7  sub rcx,r8 ; 0xbb527aa  cmp rcx,0x20 ; 0xbb527ae  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb527b4  add rax,0x28 ; 0xbb527b8  mov rdx,rax ; 0xbb527bb  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb527be: 0xbb527be  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb527c3:
    // 0xbb527c3  mov qword ptr [rbp+0x890],0 ; 0xbb527ce  mov qword ptr [rbp+0x898],0xF
    mem64(0x890) = 0;
    mem64(0x898) = 0xF;
    // 0xbb527d9  mov byte ptr [rbp+0x880],0
    mem8(0x880) = 0;
    // 0xbb527e0  cmp byte ptr [rbp+0x6C0],1 ; 0xbb527e7  jne short 0xBB52802
    if (mem8(0x6C0) == 1) {
        // 0xbb527e9  cmp qword ptr [rbp+0x6A8],0 ; 0xbb527f1  je short 0xBB52802
        if (mem64(0x6A8) != 0) {
            // 0xbb527f3  movups [r12+0x48],xmm6 ; 0xbb527f9  mov qword ptr [r12+0x58],0
            _mm_storeu_ps(reinterpret_cast<float*>(state.r12 + 0x48), state.xmm6);
            *reinterpret_cast<std::uint64_t*>(state.r12 + 0x58) = 0;
        }
    }

loc_bb52802:
    // 0xbb52802  mov rcx,r12 ; 0xbb52805  call 0x655CEA0
    boundary_sub_655cea0(reinterpret_cast<void*>(state.r12));
    // 0xbb5280a  mov rax,[rbp+0x658] ; 0xbb52811  cmp rax,0x10 ; 0xbb52815  jb short 0xBB5284F
    state.rax = mem64(0x658);
    if (state.rax >= 0x10) {
        // 0xbb52817  mov rcx,[rbp+0x640] ; 0xbb5281e  lea rdx,[rax+1] ; 0xbb52822  cmp rdx,0x1000 ; 0xbb52829  jb short 0xBB5284A
        state.rcx = mem64(0x640);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb5282b  mov r8,[rcx-8] ; 0xbb5282f  add rcx,-8 ; 0xbb52833  sub rcx,r8 ; 0xbb52836  cmp rcx,0x20 ; 0xbb5283a  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb52840  add rax,0x28 ; 0xbb52844  mov rdx,rax ; 0xbb52847  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb5284a: 0xbb5284a  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb5284f:
    // 0xbb5284f  mov qword ptr [rbp+0x650],0 ; 0xbb5285a  mov qword ptr [rbp+0x658],0xF
    mem64(0x650) = 0;
    mem64(0x658) = 0xF;
    // 0xbb52865  mov byte ptr [rbp+0x640],0
    mem8(0x640) = 0;
    // 0xbb5286c  mov rax,[rbp+0xC28] ; 0xbb52873  cmp rax,0x10 ; 0xbb52877  jb short 0xBB528B1
    state.rax = mem64(0xC28);
    if (state.rax >= 0x10) {
        // 0xbb52879  mov rcx,[rbp+0xC10] ; 0xbb52880  lea rdx,[rax+1] ; 0xbb52884  cmp rdx,0x1000 ; 0xbb5288b  jb short 0xBB528AC
        state.rcx = mem64(0xC10);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb5288d  mov r8,[rcx-8] ; 0xbb52891  add rcx,-8 ; 0xbb52895  sub rcx,r8 ; 0xbb52898  cmp rcx,0x20 ; 0xbb5289c  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb528a2  add rax,0x28 ; 0xbb528a6  mov rdx,rax ; 0xbb528a9  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb528ac: 0xbb528ac  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb528b1:
    // 0xbb528b1  mov rax,[rbp+0xB68] ; 0xbb528b8  cmp rax,0x10 ; 0xbb528bc  jb short 0xBB528F6
    state.rax = mem64(0xB68);
    if (state.rax >= 0x10) {
        // 0xbb528be  mov rcx,[rbp+0xB50] ; 0xbb528c5  lea rdx,[rax+1] ; 0xbb528c9  cmp rdx,0x1000 ; 0xbb528d0  jb short 0xBB528F1
        state.rcx = mem64(0xB50);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb528d2  mov r8,[rcx-8] ; 0xbb528d6  add rcx,-8 ; 0xbb528da  sub rcx,r8 ; 0xbb528dd  cmp rcx,0x20 ; 0xbb528e1  jae 0xBB5DA6D
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx >= 0x20) { state.exit_taken = C19Exit::Bb5da6d; return; }
            // 0xbb528e7  add rax,0x28 ; 0xbb528eb  mov rdx,rax ; 0xbb528ee  mov rcx,r8
            state.rax += 0x28;
            state.rdx = state.rax;
            state.rcx = state.r8;
        }
        // loc_bb528f1: 0xbb528f1  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }

loc_bb528f6:
    // 0xbb528f6  mov qword ptr [rbp+0xB60],0 ; 0xbb52901  mov qword ptr [rbp+0xB68],0xF
    mem64(0xB60) = 0;
    mem64(0xB68) = 0xF;
    // 0xbb5290c  mov byte ptr [rbp+0xB50],0
    mem8(0xB50) = 0;
    // 0xbb52913  cmp byte ptr [rbp+0x990],1 ; 0xbb5291a  jne 0xBB517D0
    if (mem8(0x990) == 1) {
        // 0xbb52920  cmp qword ptr [rbp+0x978],0 ; 0xbb52928  je 0xBB517D0
        if (mem64(0x978) != 0) {
            // 0xbb5292e  movups [rsi-0x1D0],xmm6 ; 0xbb52935  mov qword ptr [rsi-0x1C0],0 ; 0xbb52940  jmp 0xBB517D0
            _mm_storeu_ps(reinterpret_cast<float*>(state.rsi - 0x1D0), state.xmm6);
            *reinterpret_cast<std::uint64_t*>(state.rsi - 0x1C0) = 0;
        }
    }
    // 0xbb52913 jne / 0xbb52928 je / 0xbb52940 jmp all converge on 0xBB517D0
    goto loc_bb517d0;

loc_bb52945:
    // 0xbb52945  lea rcx,[r15+0x28] ; 0xbb52949  call 0x9BC830
    boundary_sub_9bc830(reinterpret_cast<void*>(state.r15 + 0x28));
    // 0xbb5294e  nop
    // 0xbb5294f  jmp 0xBB51CB7
    goto loc_bb51cb7;

loc_bb52954:
    // 0xbb52954  lea rcx,[r15+1] ; 0xbb52958  call 0x9BC830
    boundary_sub_9bc830(reinterpret_cast<void*>(state.r15 + 1));
    // 0xbb5295d  nop
    // 0xbb5295e  xor r13d,r13d
    state.r13 = 0;
    // 0xbb52961  jmp 0xBB51CE7
    goto loc_bb51ce7;

loc_bb52970:
    // 0xbb52970  mov rax,[rbp+0xBA0] ; 0xbb52977  cmp rax,0x10 ; 0xbb5297b  jb 0xBB511C0
    state.rax = mem64(0xBA0);
    if (state.rax >= 0x10) {
        // 0xbb52981  mov rcx,[rbp+0xB88] ; 0xbb52988  lea rdx,[rax+1] ; 0xbb5298c  cmp rdx,0x1000 ; 0xbb52993  jb 0xBB511BB
        state.rcx = mem64(0xB88);
        state.rdx = state.rax + 1;
        if (state.rdx >= 0x1000) {
            // 0xbb52999  mov r8,[rcx-8] ; 0xbb5299d  add rcx,-8 ; 0xbb529a1  sub rcx,r8 ; 0xbb529a4  cmp rcx,0x20 ; 0xbb529a8  jb 0xBB511B1
            state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
            state.rcx -= 8;
            state.rcx -= state.r8;
            if (state.rcx < 0x20) {
                // 0xbb511b1  add rax,0x28 ; 0xbb511b5  mov rdx,rax ; 0xbb511b8  mov rcx,r8
                state.rax += 0x28;
                state.rdx = state.rax;
                state.rcx = state.r8;
            } else {
                // 0xbb529ae  jmp 0xBB5DA6D
                state.exit_taken = C19Exit::Bb5da6d;
                return;
            }
        }
        // 0xbb511bb  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(state.rcx), static_cast<std::size_t>(state.rdx));
    }
    // 0xbb511c0  mov rax,[rbp+0xD18] (outer loop continuation, next chunk)
    state.exit_taken = C19Exit::Bb511c0;
    return;
}

}} // namespace native::helpers
