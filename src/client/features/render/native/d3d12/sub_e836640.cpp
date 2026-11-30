// LIFT 0xe836640 size 0x12d 1.26.62.01 sub_e836640
// CHUNK 0xe836640..0xe83676d
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e836640.h"


namespace native::d3d12 {
static_assert(sizeof(void*) == 8, "x64");

#if 0
0xe836640  push rsi
0xe836641  push rdi
0xe836642  push rbx
0xe836643  mov rax,[rcx+0x50]
0xe836647  mov r10,[rcx+0x58]
0xe83664b  sub rax,r10
0xe83664e  add rax,[rcx+0x48]
0xe836652  add rax,[rcx+0x68]
0xe836656  mov r10,[rcx+0x70]
0xe83665a  sub rax,r10
0xe83665d  add rax,[rcx+0x60]
0xe836661  cmp r8,rax
0xe836664  ja short 0xE836696
0xe836666  lock inc word ptr [rcx+0x80]
0xe83666e  mov rax,[rcx+0x50]
0xe836672  mov r10,[rcx+0x58]
0xe836676  sub rax,r10
0xe836679  add rax,[rcx+0x48]
0xe83667d  cmp r8,rax
0xe836680  jbe short 0xE83669D
0xe836682  mov rax,[rcx+0x68]
0xe836686  mov r10,[rcx+0x70]
0xe83668a  sub rax,r10
0xe83668d  add rax,[rcx+0x60]
0xe836691  cmp r8,rax
0xe836694  jbe short 0xE8366D9
0xe836696  xor eax,eax
0xe836698  jmp 0xE836763
0xe83669d  lea rsi,[r9-1]
0xe8366a1  mov rdi,r9
0xe8366a4  neg rdi
0xe8366a7  nop [rax+rax]
0xe8366b0  mov r10,[rcx+0x58]
0xe8366b4  lea r11,[rsi+r10]
0xe8366b8  and r11,rdi
0xe8366bb  lea rbx,[r11+r8]
0xe8366bf  mov rax,[rcx+0x50]
0xe8366c3  add rax,[rcx+0x48]
0xe8366c7  cmp rbx,rax
0xe8366ca  ja short 0xE836682
0xe8366cc  mov rax,r10
0xe8366cf  lock cmpxchg [rcx+0x58],rbx
0xe8366d5  jne short 0xE8366B0
0xe8366d7  jmp short 0xE836707
0xe8366d9  lea rsi,[r9-1]
0xe8366dd  neg r9
0xe8366e0  mov r10,[rcx+0x70]
0xe8366e4  lea r11,[rsi+r10]
0xe8366e8  and r11,r9
0xe8366eb  lea rdi,[r11+r8]
0xe8366ef  mov rax,[rcx+0x68]
0xe8366f3  add rax,[rcx+0x60]
0xe8366f7  cmp rdi,rax
0xe8366fa  ja short 0xE836696
0xe8366fc  mov rax,r10
0xe8366ff  lock cmpxchg [rcx+0x70],rdi
0xe836705  jne short 0xE8366E0
0xe836707  mov rax,r11
0xe83670a  sub rax,r10
0xe83670d  lea r9,[rax+r8]
0xe836711  lock add [rcx+0x78],r9
0xe836716  lock add [rcx+0x40],r9
0xe83671b  mov r10,[rcx+8]
0xe83671f  mov r9,[rcx+0x88]
0xe836726  mov [rcx+0x90],r9
0xe83672d  mov byte ptr [rcx+0x98],1
0xe836734  test r10,r10
0xe836737  je short 0xE836744
0xe836739  lock inc dword ptr [r10+8]
0xe83673e  mov r10,[rcx+8]
0xe836742  jmp short 0xE836747
0xe836744  xor r10d,r10d
0xe836747  mov rcx,[rcx]
0xe83674a  mov [rdx],rcx
0xe83674d  mov [rdx+8],r10
0xe836751  mov [rdx+0x10],r11
0xe836755  mov [rdx+0x18],r8
0xe836759  mov [rdx+0x20],rax
0xe83675d  mov [rdx+0x28],r9
0xe836761  mov al,1
0xe836763  mov [rdx+0x30],al
0xe836766  mov rax,rdx
0xe836769  pop rbx
0xe83676a  pop rdi
0xe83676b  pop rsi
0xe83676c  ret
#endif

extern "C" void* sub_e836640(void* rcx, void* rdx_out, std::uint64_t r8, std::uint64_t r9) {
    void* rsi = rcx;
    // 0xe836640..0xe836664
    std::uint64_t a50 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x50);
    std::uint64_t a58 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x58);
    std::uint64_t a48 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x48);
    std::uint64_t a68 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x68);
    std::uint64_t a70 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x70);
    std::uint64_t a60 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x60);
    std::uint64_t cap = a50 - a58 + a48 + a68 - a70 + a60;
    if (r8 > cap) { // 0xe836664 ja -> 0xe836696 fail
        *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rdx_out) + 0x30) = 0;
        return rdx_out;
    }
    // 0xe836666 lock inc word ptr [rcx+0x80]
    {
        std::atomic<std::uint16_t>* w = reinterpret_cast<std::atomic<std::uint16_t>*>(static_cast<char*>(rsi) + 0x80);
        w->fetch_add(1, std::memory_order_seq_cst);
    }
    // 0xe83666e..0xe836680 cap2 = [0x50]-[0x58]+[0x48]; jbe -> first path (slot 0x58)
    a50 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x50);
    a58 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x58);
    a48 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x48);
    std::uint64_t cap2 = a50 - a58 + a48;
    bool pathA = r8 <= cap2;
    if (!pathA) {
        // 0xe836682 cap3 = [0x68]-[0x70]+[0x60]; fall to 0xe836696 fail if r8 > cap3
        a68 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x68);
        a70 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x70);
        a60 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x60);
        std::uint64_t cap3 = a68 - a70 + a60;
        if (r8 > cap3) {
            *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rdx_out) + 0x30) = 0;
            return rdx_out;
        }
    }
    // 0xe83669d / 0xe8366d9 ring slot loop: pathA uses slot 0x58 with range [0x50]+[0x48],
    // otherwise slot 0x70 with range [0x68]+[0x60]. mask = (uint64_t)(0 - r9), index base = r9 - 1.
    std::uint64_t rsi2 = r9 - 1;
    std::uint64_t rmask = 0 - r9; // neg r9
    std::uint64_t r11v = 0;
    std::uint64_t r10v = 0;
    while (true) {
        std::uint64_t tslot;
        std::uint64_t rangehi;
        if (pathA) {
            // 0xe8366b0
            tslot = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x58);
            rangehi = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x50)
                    + *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x48);
        } else {
            // 0xe8366e0
            tslot = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x70);
            rangehi = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x68)
                    + *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x60);
        }
        std::uint64_t r11 = (rsi2 + tslot) & rmask;
        std::uint64_t rdi = r11 + r8;
        if (pathA) {
            if (rdi > rangehi) { // 0xe8366ca ja -> 0xe836682
                a68 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x68);
                a70 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x70);
                a60 = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x60);
                std::uint64_t cap3 = a68 - a70 + a60;
                if (r8 > cap3) { // fall to 0xe836696 fail
                    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rdx_out) + 0x30) = 0;
                    return rdx_out;
                }
                pathA = false; // enter 0xe8366d9 second path
                continue;
            }
        } else {
            if (rdi > rangehi) { // 0xe8366fa ja -> 0xe836696 fail
                *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rdx_out) + 0x30) = 0;
                return rdx_out;
            }
        }
        std::uint64_t expected = tslot;
        std::atomic<std::uint64_t>* slot = reinterpret_cast<std::atomic<std::uint64_t>*>(
            static_cast<char*>(rsi) + (pathA ? 0x58 : 0x70));
        if (slot->compare_exchange_strong(expected, rdi, std::memory_order_seq_cst)) {
            // cmpxchg success: expected holds the old slot value
            r10v = expected;
            r11v = r11;
            break;
        }
        // jne -> retry; compare_exchange_strong reloaded expected
    }
    // 0xe836707 tail
    std::uint64_t raxv = r11v - r10v;
    std::uint64_t r9v = raxv + r8;
    // 0xe836711 lock add [rcx+0x78], r9
    {
        std::atomic<std::uint64_t>* a78 = reinterpret_cast<std::atomic<std::uint64_t>*>(static_cast<char*>(rsi) + 0x78);
        a78->fetch_add(r9v, std::memory_order_seq_cst);
    }
    // 0xe836716 lock add [rcx+0x40], r9
    {
        std::atomic<std::uint64_t>* a40 = reinterpret_cast<std::atomic<std::uint64_t>*>(static_cast<char*>(rsi) + 0x40);
        a40->fetch_add(r9v, std::memory_order_seq_cst);
    }
    // 0xe83671b..
    std::uint64_t r10b = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 8);
    std::uint64_t r9p = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x88);
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x90) = r9p;
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rsi) + 0x98) = 1;
    std::uint64_t r10c;
    if (r10b) {
        std::atomic<std::uint32_t>* inc = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<char*>(r10b) + 8);
        inc->fetch_add(1, std::memory_order_seq_cst);
        r10c = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 8);
    } else {
        r10c = 0;
    }
    std::uint64_t rcxv = *reinterpret_cast<std::uint64_t*>(rsi);
    *reinterpret_cast<std::uint64_t*>(rdx_out) = rcxv;
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdx_out) + 8) = r10c;
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdx_out) + 0x10) = r11v;
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdx_out) + 0x18) = r8;
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdx_out) + 0x20) = raxv;
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdx_out) + 0x28) = r9p;
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rdx_out) + 0x30) = 1;
    return rdx_out;
}

LIFT_FN(sub_e836640, "sub_e836640", 0xe836640, sub_e836640, nullptr);

} // namespace native::d3d12
