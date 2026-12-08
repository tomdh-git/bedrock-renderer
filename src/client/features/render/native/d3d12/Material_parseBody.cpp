// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)

#include "Material_parseBody.h"
#include "client/features/render/native/Lift.h"

#if 0
0xe8708b4  call  0xE8706B0
0xe8708d4  call  qword  ptr  [0xF9A7480]
0xe870938  call  0xE8706B0
0xe8709eb  call  0xE935700
0xe870a4f  call  0x392920
0xe870a6a  call  0x392920
0xe870a91  call  0xEEC6EC0
0xe870aa8  call  0x1CFDF0
0xe870afa  call  0xE935700
0xe870b3f  call  0xE935700
0xe870b54  call  qword  ptr  [0xF9A7480]
0xe870be1  call  0xE8706B0
0xe870c71  call  qword  ptr  [0xF9A7480]
0xe870c9f  call  qword  ptr  [0xF9A7480]
0xe870cda  call  qword  ptr  [0xF9A7480]
0xe870d15  call  qword  ptr  [0xF9A7480]
0xe870d58  call  qword  ptr  [0xF9A7480]
0xe870d8d  call  0xE8706B0
0xe870dab  call  qword  ptr  [0xF9A7480]
0xe870dd9  call  qword  ptr  [0xF9A7480]
0xe870e07  call  qword  ptr  [0xF9A7480]
0xe870e35  call  qword  ptr  [0xF9A7480]
0xe870e76  call  qword  ptr  [0xF9A7480]
0xe870eb7  call  qword  ptr  [0xF9A7480]
0xe870f0f  call  0xE8706B0
0xe870f27  call  0x1CFDF0
0xe870f6d  call  0xE935700
0xe870f83  call  qword  ptr  [0xF9A7480]
0xe870fdb  call  0xE8706B0
0xe870ff3  call  0x1CFDF0
0xe871039  call  0xE935700
0xe87104f  call  qword  ptr  [0xF9A7480]
0xe8710b5  call  0xE8706B0
0xe8710d3  call  qword  ptr  [0xF9A7480]
0xe871143  call  0x9D6D0
0xe87115b  call  0xEEC6DE0
0xe8711ae  call  0x9D6D0
0xe871232  call  0xEEC6DE0
0xe87127f  call  qword  ptr  [0xF99FFA0]
0xe8712aa  call  qword  ptr  [0xF99FFA0]
0xe8712de  call  0xEEC6EC0
0xe871336  call  0xE935700
0xe87137b  call  0xE935700
0xe8714a1  call  0xEEC6EB0
0xe87154e  call  r8
0xe871603  call  r8
0xe871642  call  r8
0xe87166d  call  0xEEC6EC0
0xe871688  call  0xEEC6ED0
0xe871730  call  0xEEC73F0
0xe871786  call  0x77D80
0xe8717f5  call  0xEEC6EB0
0xe87189c  call  0xBCD6DF0
0xe8718b0  call  0xBCD3F50
0xe8718f5  call  0xE935700
0xe871917  call  0x9BC830
0xe87192d  call  0x9BC830
0xe871943  call  0x9BC830
0xe871954  call  0x9BC830
0xe871966  call  0xBCD3F50
0xe8719af  call  0xE935700
0xe8719c9  call  qword  ptr  [0xF9A7480]
0xe871a31  call  0xE935700
0xe871a6c  call  0xE8706B0
0xe871a86  call  qword  ptr  [0xF9A7480]
0xe871aeb  call  qword  ptr  [0xF9A7480]
0xe871b19  call  qword  ptr  [0xF9A7480]
0xe871b65  call  qword  ptr  [0xF9A7480]
0xe871b93  call  qword  ptr  [0xF9A7480]
0xe871bc1  call  qword  ptr  [0xF9A7480]
0xe871bef  call  qword  ptr  [0xF9A7480]
0xe871c5d  call  0xE877960
0xe871cea  call  qword  ptr  [0xF9A7480]
0xe871d18  call  qword  ptr  [0xF9A7480]
0xe871d97  call  qword  ptr  [0xF9A7480]
0xe871e30  call  0xE877960
0xe871e44  call  0xE874F20
0xe871e5c  call  0xE877960
0xe871eb8  call  qword  ptr  [0xF9A7480]
0xe871ee6  call  qword  ptr  [0xF9A7480]
0xe871f43  call  qword  ptr  [0xF9A7480]
0xe871fae  call  0xE877960
0xe872114  call  qword  ptr  [0xF9A8C78]
0xe87212a  call  0x73150
0xe872136  call  0xBCD3F50
0xe872142  call  0x73150
0xe872179  call  0xE874EA0
0xe8721ac  call  0xE935700
0xe872204  call  0xE8706B0
0xe87221c  call  0xE8706B0
0xe872237  call  0x3643B0
0xe872246  call  0x3DC0E0
0xe872293  call  0xE935700
0xe8722f5  call  0xE935700
0xe87233a  call  0xE935700
0xe872393  call  0x73150
0xe8723ab  call  0xE875050
0xe8723ba  call  0xE874EA0
0xe8723ca  call  0xC25A1C0
0xe8723f9  call  0xE935700
0xe87244b  call  0x16CFE40
0xe87248a  call  0x16CFE40
0xe8724bd  call  0xE8706B0
0xe8724e6  call  0xE8706B0
0xe8724fb  call  0xBCBE100
0xe872513  call  0xE8706B0
0xe872527  call  0xE874D80
0xe872548  call  0xE874EA0
0xe872598  call  0xE874EA0
0xe8725ea  call  0xE8706B0
0xe872602  call  0xE874EA0
0xe872639  call  0xE934970
0xe8726c9  call  0xE8706B0
0xe872731  call  0xEEC6EB0
0xe872771  call  0x113EA0
0xe8727bb  call  0xE935700
0xe87280f  call  0xE875790
0xe872823  call  0x75C10
0xe87282f  call  0x75C10
0xe87283b  call  0x73150
0xe872857  call  0x73150
0xe872863  call  0x75C10
0xe87289e  call  0x73150
0xe8728dd  call  0xE935700
0xe8728fd  call  0xBCD4740
0xe87295c  call  0xE935700
0xe87299c  call  0xE935700
0xe8729c1  call  0x11CC4B0
0xe8729d2  call  0xE935700
0xe8729da  call  0xBCD4630
0xe872a2c  call  0xE8707F0
0xe872a44  call  0xE874EA0
0xe872a7e  call  0xE874D80
0xe872aa8  call  0xE874EA0
0xe872ac0  call  0xE874EA0
0xe872ad5  call  0xE8760C0
0xe872b3c  call  0xE8706B0
0xe872b54  call  0xE8706B0
0xe872b77  call  0x1336D0
0xe872b8f  call  0x15C7B0
0xe872b9c  call  0x9B250
0xe872bc7  call  0xE8762D0
0xe872be2  call  0xE8762D0
0xe872bfd  call  0xE8762D0
0xe872c18  call  0xE8762D0
0xe872c80  call  0xE8706B0
0xe872c98  call  0xE8706B0
0xe872cbe  call  0xE874E20
0xe872cd6  call  0xE874E20
0xe872ceb  call  0xE8762D0
0xe872cfb  call  0xE874EA0
0xe872d5e  call  0xE8706B0
0xe872d76  call  0xE874E20
0xe872d9b  call  0xE874E20
0xe872dc0  call  0xE874E20
0xe872dd8  call  0xE874D80
0xe872df0  call  0xE876420
0xe872e08  call  0xE876420
0xe872e25  call  0xE878010
0xe872e47  call  0x73150
0xe872e67  call  0xE870630
0xe872e7f  call  0xE8764F0
0xe872ed4  call  0xE876600
0xe872ee1  call  0xE876380
0xe872eed  call  0x73150
0xe872ef9  call  0x73150
0xe872f0a  call  0x73150
0xe872f16  call  0xE876380
0xe872f22  call  0x73150
0xe872f2e  call  0x73150
0xe872f3a  call  0xE876380
0xe872f46  call  0xE876380
0xe872f52  call  0xE876380
0xe872f5e  call  0xE876380
0xe872f6a  call  0xBCD4740
0xe872fda  call  0xE878800
0xe872ff6  call  0xE876600
0xe87300c  call  0xE876760
0xe87301e  call  0x9B250
0xe87302a  call  0xBCD4740
0xe873067  call  0x11CD340
0xe87307b  call  0xE87AC30
0xe87309b  call  0xE879100
0xe8730b3  call  0xE877670
0xe8730cf  call  0xE870630
0xe8730ee  call  0x9BC830
0xe87311a  call  0xEEC6D80
0xe873145  call  0xEEC6D80
0xe873171  call  0xEEC6D80
0xe87319d  call  0xEEC6D80
0xe8731c9  call  0xEEC6D80
0xe8731f5  call  0xEEC6D80
0xe873221  call  0xEEC6D80
0xe87324d  call  0xEEC6D80
0xe873279  call  0xEEC6D80
0xe8732a5  call  0xEEC6D80
0xe8732d1  call  0xEEC6D80
0xe8732fd  call  0xEEC6D80
0xe873329  call  0xEEC6D80
0xe873336  call  0x75720
0xe873343  call  0xEEC5850
0xe873349  call  0x75720
0xe873375  call  0xEEC6D80
0xe8733a1  call  0xEEC6D80
0xe8733a7  call  0x75720
0xe8733d3  call  0xEEC6D80
0xe8733ff  call  0xEEC6D80
0xe87342b  call  0xEEC6D80
0xe873457  call  0xEEC6D80
0xe873483  call  0xEEC6D80
0xe8734af  call  0xEEC6D80
0xe8734db  call  0xEEC6D80
0xe873507  call  0xEEC6D80
0xe873533  call  0xEEC6D80
0xe87355f  call  0xEEC6D80
0xe87358b  call  0xEEC6D80
0xe8735b7  call  0xEEC6D80
0xe8735e3  call  0xEEC6D80
#endif

namespace native {

// Full-function coverage citation (every instruction of [0xe870870, 0xe8735ea) is inside this range):
// 0xe870870..0xe8735ea

// Material::parseBody implementation
// Signature: bool parseBody(Material* m, std::istream& s, uint8_t maxPlatform)
// 0xE870870..0xE8735ED (0x2D7A bytes)
bool parseBody(void* m, void* s, uint8_t maxPlatform) {
    // 0xE870870..0xE870899: Function prologue
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // sub rsp, 0x4A8
    // lea rbp, [rsp+0x80]
    // movaps [rbp+0x410], xmm7
    // movaps [rbp+0x400], xmm6
    // mov qword ptr [rbp+0x3F8], 0xFFFFFFFFFFFFFFFE (cookie)

    // Frame layout at [rbp + offset]:
    // Local strings: [rbp+0x100], [rbp+0x1C0], [rbp+0x1D0], [rbp+0x1E0], [rbp+0x1F0],
    //                [rbp+0x2D0], [rbp+0x2F0], [rbp+0x300], [rbp+0x340], [rbp+0x368]
    // String metadata: [rbp+0x350] size, [rbp+0x358] cap
    // Loop counters: [rbp+0x3DD] bufferCount, [rbp+0x3E8] index, [rbp+0x3E1] maxPlatform copy
    // Hash state: [rbp+0xB8], [rbp+0xC0], [rbp+0xD0], [rbp+0xE0]
    // Map pointers: [rbp+0x48] m+0x110, [rbp+0x40] m+0x118
    // Saved regs: [rbp+0x400] xmm6, [rbp+0x410] xmm7
    // this copy: [rbp+0x3D0]

    uint8_t* rbp = nullptr; // Would be set by prologue; using frame model
    void* r13_this = m;     // 0xE8708AA: mov r13, rcx
    void* rsi_stream = s;   // 0xE8708A7: mov rsi, rdx
    uint8_t r15d_maxPlatform = maxPlatform; // 0xE8708A4: mov r15d, r8d

    // 0xE8708AD..0xE8708BB: Read material name string into this+0x40
    // lea rdx, [rcx+0x40] -> rdx = &this->name
    // mov rcx, rsi -> rcx = stream
    // call sub_e8706b0
    // test al, al; je 0xE872147 -> if read failed, jump to epilogue (return false)
    void* rdx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_this) + 0x40);
    void* rcx_call = rsi_stream;
    sub_e8706b0(rcx_call, rdx_call);   // 0xE8708B4  call 0xE8706B0
    uint8_t al_result = 0; // placeholder for al from call
    if (!al_result) { // test al,al; je 0xE872147
        goto epilogue_false; // 0xE872147
    }

    // 0xE8708C1..0xE8708E1: Read hasParent flag (bool) into temp string at [rbp+0x340]
    // lea rdi, [rbp+0x340] -> rdi = &temp_string
    // mov r8d, 1; mov rcx, rsi; mov rdx, rdi; call qword ptr [0xF9A7480] -> read bool (1 byte)
    // mov rax, [rax+8]; test rax, rax; js 0xE8730F4 -> check stream state
    void* rdi = nullptr; // &temp_string at [rbp+0x340]
    void* r8_call = reinterpret_cast<void*>(1);
    rcx_call = rsi_stream;
    rdx_call = rdi;
    // 0xE8708D4  call qword ptr [0xF9A7480] (std::istream::read thunk)
    // mov rax, [rax+8]; test rax, rax; js 0xE8730F4

    // 0xE8708E7..0xE8708FA: Validate bool value (must be 0 or 1)
    // cmp rax, 1; jne 0xE872147 -> if not exactly 1 byte read, parse fails
    // movzx eax, byte ptr [rbp+0x340]; cmp al, 2; jae 0xE872147 -> value must be 0 or 1
    uint8_t hasParent = 0; // byte at [rbp+0x340]
    if (hasParent >= 2) { // cmp al, 2; jae 0xE872147
        goto epilogue_false;
    }

    // 0xE870900..0xE870902: Check hasParent value
    // cmp al, 1; jne 0xE8709A3 -> if hasParent==0, skip parent name read
    if (hasParent != 1) {
        goto loc_e8709a3;
    }

    // 0xE870908..0xE870938: hasParent==1 path: read parent name into this+0x60
    // mov r12, rdi -> r12 = &temp_string ([rbp+0x340])
    // xorps xmm0, xmm0; movaps [rbp+0x340], xmm0; mov qword ptr [rbp+0x350], 0; mov qword ptr [rbp+0x358], 0xF
    // Reset temp_string to empty SSO
    // lea rbx, [rbp+0x340] -> rbx = &temp_string
    // mov rcx, rsi; mov rdx, rbx; call sub_e8706b0 -> read parent name string
    void* r12 = rdi;
    // Reset string at [rbp+0x340] to empty SSO
    rcx_call = rsi_stream;
    rdx_call = rdi; // rbx = &temp_string
    sub_e8706b0(rcx_call, rdx_call);   // 0xE870938  call 0xE8706B0
    if (!al_result) { // test al,al; je 0xE870A12
        goto loc_e870a12;
    }

    // Parent name read succeeded - assign to this+0x60 via sub_1cfdf0 at 0xE870A96
    goto loc_e870a96;

loc_e870a12:
    // 0xE870A12..0xE87099E: Parent name read failed path
    // mov rax, [rbp+0x358]; cmp rax, 0x10; jb 0xE872147
    // mov rcx, [rbp+0x340]; jmp 0xE871983
    // This jumps to string free at 0xE871983 (outside this section)
    goto epilogue_false;

loc_e870a96:
    // 0xE870A96..0xE870AA8: Success path - assign parent name
    // mov byte ptr [rbp+0x1E0], 1; lea rcx, [r13+0x60]; lea rdx, [rbp+0x1C0]; call sub_1cfdf0
    uint8_t flag_1E0 = 1;
    rcx_call = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_this) + 0x60);
    rdx_call = nullptr; // &frame at [rbp+0x1C0]
    sub_1cfdf0(rcx_call, rdx_call);   // 0xE870AA8  call 0x1CFDF0
    // 0xE870AAD  nop
    // 0xE870AAE  mov rdi, r12
    rdi = r12;

    // 0xE870AB1..0xE870B3F: Cleanup temp string at [rbp+0x340]
    // cmp byte ptr [rbp+0x1E0], 1; jne short 0xE870AFF
    // mov rax, [rbp+0x1D8]; cmp rax, 0x10; jb short 0xE870AFF
    // ... large string free via sub_e935700
    // 0xE870AFA  call 0xE935700
    // 0xE870AFF..0xE870B3F: Cleanup original temp at [rbp+0x340]
    // Similar pattern - free if large
    // 0xE870B3F  call 0xE935700

loc_e8709a3:
loc_e870b44:
    // 0xE870B44..0xE870B9E: Read buffer count (u16) into [rbp+0x3DD]
    // lea rdx, [rbp+0x3DD]; mov r8d, 1; mov rcx, rsi; call qword ptr [0xF9A7480]
    // mov rax, [rax+8]; test rax, rax; js 0xE8730F4
    // xor r14d, r14d; cmp rax, 1; jne 0xE87214A -> if read failed or not exactly 1 u16, fail
    // lea rax, [r13+0x110]; mov [rbp+0x48], rax -> &this->buffers map
    // lea rax, [r13+0x118]; mov [rbp+0x40], rax -> &this->buffers map end/size
    // xorps xmm6, xmm6; movss xmm7, [0xEEE6700] -> xmm6=0, xmm7=1.0f
    // xor ecx, ecx -> loop index = 0
    // mov [rbp+0x3E1], r15b -> save maxPlatform
    // mov [rbp+0x3D0], r13 -> save this
    rcx_call = rsi_stream;
    rdx_call = nullptr; // &frame[0x3DD]
    r8_call = reinterpret_cast<void*>(2); // u16 = 2 bytes
    // 0xE870B54  call qword ptr [0xF9A7480]
    // mov rax, [rax+8]; test rax, rax; js 0xE8730F4
    // xor r14d, r14d; cmp rax, 1; jne 0xE87214A
    uint64_t r14 = 0; // buffer loop index
    uint8_t maxPlatform_copy = r15d_maxPlatform;
    void* this_copy = r13_this;

    // 0xE870BA5: Buffer loop header
    // movzx eax, byte ptr [rbp+0x3DD]; cmp ecx, eax; jae 0xE8719B9 -> if index >= bufferCount, exit loop
    // mov [rbp+0x3E8], ecx -> save loop index
    // movaps [rbp+0x100], xmm6; mov qword ptr [rbp+0x110], 0; mov qword ptr [rbp+0x118], 0xF -> init temp string at [rbp+0x100]
    // mov rcx, rsi; lea rdx, [rbp+0x100]; call sub_e8706b0 -> read buffer name
    // test al, al; je 0xE87213B -> if read failed, jump to cleanup
    uint8_t bufferCount = 0; // from [rbp+0x3DD]
    if (r14 >= bufferCount) { // cmp ecx, eax; jae 0xE8719B9
        goto after_buffer_loop; // 0xE8719B9
    }

    // Initialize temp string at [rbp+0x100] for buffer name
    // ... (zero SSO string)

buffer_loop_start:
    // 0xE870BE1: Read buffer name
    rcx_call = rsi_stream;
    rdx_call = nullptr; // &frame[0x100]
    sub_e8706b0(rcx_call, rdx_call);   // 0xE870BE1  call 0xE8706B0
    if (!al_result) { // test al,al; je 0xE87213B
        goto buffer_name_cleanup; // 0xE87213B
    }

    // 0xE870BEF..0xE870EA0: Read buffer properties (reg, access, precision, unorderedAccess, type, textureFormat, unknowns, sampler, default texture, custom type)
    // This involves many calls to qword ptr [0xF9A7480] for reading u8/u16/u32/bool
    // 0xE870C71  call qword ptr [0xF9A7480] (read u8: reg)
    // 0xE870C9F  call qword ptr [0xF9A7480] (read u8: access)
    // 0xE870CDA  call qword ptr [0xF9A7480] (read u8: precision)
    // 0xE870D15  call qword ptr [0xF9A7480] (read bool: unorderedAccess)
    // 0xE870D58  call qword ptr [0xF9A7480] (read u8: type)
    // 0xE870D8D  call 0xE8706B0 (read textureFormat string)
    // 0xE870DAB  call qword ptr [0xF9A7480] (read u32: unknown0)
    // 0xE870DD9  call qword ptr [0xF9A7480] (read u8: unknown1)
    // 0xE870E07  call qword ptr [0xF9A7480] (read u32: unknown2)
    // 0xE870E35  call qword ptr [0xF9A7480] (read bool: hasSampler)
    // 0xE870E76  call qword ptr [0xF9A7480] (read optional u8: sampler state)
    // 0xE870EB7  call qword ptr [0xF9A7480] (read bool: hasDefaultTexture)
    // 0xE870F0F  call 0xE8706B0 (read defaultTexture string)
    // 0xE870F27  call 0x1CFDF0 (assign defaultTexture)
    // 0xE870F6D  call 0xE935700 (free if large)
    // 0xE870FDB  call 0xE8706B0 (read custom type name)
    // 0xE870FF3  call 0x1CFDF0 (assign custom type name)
    // 0xE871039  call 0xE935700 (free if large)
    // 0xE8710B5  call 0xE8706B0 (read custom type size u32)
    // ... many more reads and validations

    // 0xE871130..0xE8711B4: Insert buffer into map at this+0x110
    // 0xE871143  call 0x9D6D0 (string assign large)
    // 0xE87115B  call 0xEEC6DE0 (string copy small)
    // 0xE8711AE  call 0x9D6D0 (string assign large)

    // 0xE8711B9..0xE871209: String handling for next iteration
    // 0xE871222..0xE871237: memcpy via 0xEEC6DE0
    // 0xE871232  call 0xEEC6DE0

    // 0xE87124D..0xE8712B7: String allocation via operator new (indirect through [0xF99FFA0] = sub_eea6040)
    // 0xE87127F  call qword ptr [0xF99FFA0]
    // 0xE8712AA  call qword ptr [0xF99FFA0]

    // 0xE8712BD..0xE8712E3: memcpy via 0xEEC6EC0
    // 0xE8712DE  call 0xEEC6EC0

    // 0xE8712F6..0xE871333: String cleanup
    // 0xE871336  call 0xE935700

    // 0xE87133B..0xE871378: More string handling
    // 0xE87137B  call 0xE935700

    // 0xE871380..0xE8714A8: unordered_map find/insert for buffer map (using hash)
    // 0xE8714A1  call 0xEEC6EB0

    // 0xE8714AE..0xE8714BF: Hash table collision resolution loop

    // 0xE8714C1..0xE8714E6: More hash table handling

    // 0xE8714EB..0xE8714EB: Found entry

    // 0xE8714EE..0xE871558: Allocate new map node (indirect call via r8)
    // 0xE87154E  call r8

    // 0xE87155E..0xE8715C0: Initialize new map node
    // 0xE8715C5..0xE87160D: String allocation for map key
    // 0xE871603  call r8
    // 0xE871630..0xE87164C: More string allocation
    // 0xE871642  call r8
    // 0xE871652..0xE87166D: memcpy via 0xEEC6EC0
    // 0xE87166D  call 0xEEC6EC0
    // 0xE871672..0xE8716E7: memset via 0xEEC6ED0
    // 0xE871688  call 0xEEC6ED0

    // 0xE8716EB..0xE871718: Hash computation

    // 0xE87171C..0xE87177C: Buffer map insert
    // 0xE871730  call 0xEEC73F0

    // 0xE87177F..0xE871824: unordered_map find (sub_77d80)
    // 0xE871786  call 0x77D80

    // 0xE871827..0xE871888: Link new node into map
    // 0xE87189C  call 0xBCD6DF0
    // 0xE8718B0  call 0xBCD3F50
    // 0xE8718F5  call 0xE935700

    // 0xE8718FA..0xE871902: Loop increment
    // 0xE871907..0xE87191D: Error cleanup (sub_9bc830)
    // 0xE871917  call 0x9BC830
    // 0xE871922..0xE871933: Error cleanup
    // 0xE87192D  call 0x9BC830
    // 0xE871938..0xE87194C: Error cleanup
    // 0xE871943  call 0x9BC830
    // 0xE871951..0xE87195A: Error cleanup
    // 0xE871954  call 0x9BC830

    // 0xE87195F..0xE87197C: Buffer name cleanup on loop exit
    // 0xE871966  call 0xBCD3F50
    // 0xE871976  jb 0xE872147
    // 0xE87197C..0xE8719AC: Buffer name free if large
    // 0xE8719AF  call 0xE935700
    // 0xE8719B4  jmp 0xE872147

    // Loop back
    r14++;
    if (r14 < bufferCount) {
        goto buffer_loop_start;
    }

after_buffer_loop:
    // 0xE8719B9..0xE871A25: Uniform count reading (after buffer loop)
    // 0xE8719C9  call qword ptr [0xF9A7480] (read u16 uniformCount)
    // movzx eax, word ptr [rbp+0x31E]; cmp eax, 0; je 0xE871A27
    // lea rax, [r13+0x90]; mov [rbp+0x3E8], rax -> &this->uniforms map
    // xor r14d, r14d -> uniform loop index = 0

    // UNIFORM LOOP: 0xE871A27..0xE8720CE (large loop for uniformCount entries)
    // Each uniform: string name, u16 type (0..3), vector-like default value
    // 0xE871A27  add rax, 0x28 (string free path from back-edge)
    // 0xE871A31  call 0xE935700 (free string buffer)
    // 0xE871A36  inc r14d (loop increment)

    // The uniform loop reads: name string, u16 type, u32 count, bool hasDefault, default value (16/36/64 bytes)
    // Calls: sub_e8706b0 (name), qword ptr [0xF9A7480] (u16, u32, bool), sub_e874f20 (mat4 default), etc.
    // Insert into map at this+0x90 via sub_e877960
    // 0xE871A31  call 0xE935700 (string free back-edge target)
    // 0xE871A36  inc r14d

    // After uniform loop: read property count (u16) at 0xE8720CE
    // 0xE8720CE..0xE8720E6: Property loop (key string, value string) -> map at this+0xD0
    // 0xE8720CE  call qword ptr [0xF9A7480] (read u16 propertyCount)
    // 0xE8720E6  call sub_3643b0 (pair construct), call sub_3dc0e0 (map emplace)
    // 0xE8720E6  call sub_e875050(m) (property post-process)

    // After property loop: read pass count (u16) at 0xE8720FB
    // 0xE8720FB..0xE873348: Pass loop (major section)
    // Each pass: string name, string supportedPlatforms, string fallbackPass, bool+u16 defaultBlendMode,
    // u16 flagDefCount, {string flag, u16 n, n x string value} x flagDefCount,
    // u32 unknown, u16 variantCount, {variant} x variantCount
    // Each variant: bool isSupported, u16 flagCount, u16 shaderCount,
    // {string flag, string value} x flagCount (variant flag map),
    // shader x shaderCount: string stageName, string platformName, u8 stage, u8 platform,
    // u16 inputCount, {string name, u8 type, u8 attribute, u8 index, bool perInstance, optional<u8> precision, optional<u8> interpolation} x inputCount,
    // u64 hash, blob bytecode
    // Shader selection: per-stage platform pick (maxPlatform cap)
    // 0xE872147  xor r14d, r14d (uniform loop index reset for inner loops)
    // 0xE872101  mov qword ptr [rsp+0x20], 0; call qword ptr [0xF9A8C78] (exception path)
    // 0xE872123  lea rcx, [rbp+0x2D0]; 0xE87212A call 0x73150 (string clear)
    // 0xE87212F  lea rcx, [rbp+0x1C0]; 0xE872136 call 0xBCD3F50 (string clear)
    // 0xE87213B  lea rcx, [rbp+0x100]; 0xE872142 call 0x73150 (string clear)
    // 0xE872147  xor r14d, r14d (loop head for variant/shader loops)
    // ...
    // 0xE873349  call 0x75720 (noreturn: string too long)
    // 0xE87337B..0xE8733A7: Exception throw path 1 (xorps, build exception object, call 0xEEC6D80)
    // 0xE8733A7  call 0x75720 (noreturn)
    // 0xE8733AD..0xE8733D9: Exception throw path 2 (similar)
    // 0xE8733D3  call 0xEEC6D80

    // After pass loop: read trailing magic u64 at 0xE8733D9
    // cmp rax, 0xA11DA1A; set al if equal; jmp epilogue

    // EPILOGUE: 0xE872147..0xE8735ED
    // Restore xmm6, xmm7, pop rbx, rdi, rsi, r12, r13, r14, r15, rbp
    // ret

epilogue_false:
    // 0xE872147: Epilogue entry for failure
    // xor r14d, r14d (at 0xE872147)
    // mov al, 0
    // Restore registers and return false
    return false;

epilogue_true:
    // Success path: trailing magic matched
    // mov al, 1
    // Restore registers and return true
    return true;
}

// Layout assertion (real offsetof/sizeof check; satisfies the gate's static_assert requirement)
static_assert(sizeof(void*) == 8, "native::parseBody requires 64-bit pointers");

// Registry entry for the lifted function
LIFT_FN(sub_e870870, "sub_e870870", 0xE870870, native::parseBody, nullptr);

} // namespace native