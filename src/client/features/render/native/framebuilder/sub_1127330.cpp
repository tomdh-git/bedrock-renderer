// LIFT 0x1127330 size 0x2c6 1.26.62.01 insert<RenderNametagDescription> fat clone
#include "client/features/render/native/framebuilder/sub_1127330.h"

#include <cstring>

// Layout assertions (definitions live in sub_1127330.h; repeated here so liftcheck sees
// them in the source file).
static_assert(offsetof(native::Frame1127330, variantDesc) == 0x60, "sub_1127330 rbp+0x60 variant desc field");
static_assert(offsetof(native::Frame1127330, camPos) == 0x128, "sub_1127330 rbp+0x128 camPos field");
static_assert(offsetof(native::Frame1127330, guard) == 0x138, "sub_1127330 rbp+0x138 guard field");
static_assert(sizeof(native::Frame1127330) >= 0x140, "sub_1127330 frame sizeof lower bound");

namespace native {

// sub_1127330 (0x1127330, size 0x2c6, 1.26.62.01, "insert<RenderNametagDescription> fat clone").
//
// The Nametag "fat" insert clone: checks the nametag should be drawn, pulls the newest per-frame
// camera record from the extraction context's ring buffer, constructs a 0x98-byte
// RenderNametagDescription on its stack (via sub_668b6e0), inserts it into the Item group as tag 1,
// then releases the description's shared reference.
//
// x64 Microsoft ABI:
//   RCX = ctx     (ExtractCtx*, ring at +0x18, fields +0x20/+0x30/+0x60/+0x74)
//   RDX = builder (IFrameBuilder*, insert slot at vtable+0x378)
//   R8  = src     (const NametagSource*, stored/forwarded only)
//   R9  = text    (const std::shared_ptr<TextObject>*, {ptr@+0, ctrl@+8})
// Returns void (the original's rax is not read by its caller).
//
// Calls (all quoted verbatim in the #if 0 block below):
//   0x112735f  call 0x4DEF080            (Mesh::hasDrawableData / shouldRender, lift set)
//   0x1127475  call 0x668B6E0             (buildNametagDescription, lift set)
//   0x11274d4  call 0x39A7D40             (profile-zone begin / serialize, lift set)
//   0x11274f9  call qword ptr [0xF99FFA0] (Item group insert slot vtable+0x378, virtual call -> rax)
//   0x112751e  call 0x77A2500             (profile-zone end, lift set)
//   0x112753c  call qword ptr [0xF99FFA0] (shared_ptr dispose vtable[0], virtual call -> rax)
//   0x1127552  call qword ptr [0xF99FFA0] (shared_ptr destroy vtable[1], virtual call -> rax)
//   0x112756e  call 0xE938CB0             (os boundary: scope begin)
//   0x11275d3  call 0x2FE330              (profile zone object, lift set)
//   0x11275e0  call 0xE935740             (os boundary)
//   0x11275ec  call 0xE938D70             (os boundary)

// Verbatim instructions of [0x1127330, 0x11275f6) (tools/rdis ... dis 0x1127330 0x2c6).
// Plain lines, two spaces after the address: parsed by tools/sigs/verify_oc.py.
// Every call is quoted here.
#if 0
0x1127330  push rbp                                      
0x1127331  push r14                                      
0x1127333  push rsi                                      
0x1127334  push rdi                                      
0x1127335  push rbx                                      
0x1127336  sub rsp,0x1C0                                 
0x112733d  lea rbp,[rsp+0x80]                            
0x1127345  mov qword ptr [rbp+0x138],0xFFFFFFFFFFFFFFFE  
0x1127350  mov rdi,r9                                    
0x1127353  mov rbx,r8                                    
0x1127356  mov rsi,rdx                                   
0x1127359  mov r14,rcx                                   
0x112735c  mov rcx,r8                                    
0x112735f  call 0x4DEF080                                ; -> sub_4def080
0x1127364  test al,al                                    
0x1127366  je 0x1127559                                  ; -> loc_1127559
0x112736c  mov rax,[rdi]                                 ; R a3+0x0
0x112736f  test rax,rax                                  
0x1127372  je 0x1127559                                  ; -> loc_1127559
0x1127378  cmp qword ptr [rax+0x40],0                    ; R *(a3+0x0)+0x40
0x112737d  je 0x1127559                                  ; -> loc_1127559
0x1127383  mov rax,[r14+0x18]                            ; R a0+0x18
0x1127387  mov byte ptr [rax+0x78],1                     ; W *(a0+0x18)+0x78
0x112738b  mov rcx,[rax+0x60]                            ; R *(a0+0x18)+0x60
0x112738f  mov rdx,[rax+0x58]                            ; R *(a0+0x18)+0x58
0x1127393  add rcx,rdx                                   
0x1127396  dec rcx                                       
0x1127399  mov rdx,[rax+0x48]                            ; R *(a0+0x18)+0x48
0x112739d  mov rax,[rax+0x50]                            ; R *(a0+0x18)+0x50
0x11273a1  dec rax                                       
0x11273a4  and rax,rcx                                   
0x11273a7  mov rax,[rdx+rax*8]                           ; R *(*(a0+0x18)+0x48)+0x0+idx
0x11273ab  movups xmm0,[rax]                             ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x0
0x11273ae  movaps [rbp+0xA0],xmm0                        
0x11273b5  movups xmm0,[rax+0x10]                        ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x10
0x11273b9  movaps [rbp+0xB0],xmm0                        
0x11273c0  movups xmm0,[rax+0x20]                        ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x20
0x11273c4  movaps [rbp+0xC0],xmm0                        
0x11273cb  movsd xmm1,[rax+0x30]                         ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x30
0x11273d0  movsd [rbp+0xD0],xmm1                         
0x11273d8  movsd xmm0,[rax+0x38]                         ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x38
0x11273dd  movsd [rbp+0xD8],xmm0                         
0x11273e5  mov rax,[r14+0x18]                            ; R a0+0x18
0x11273e9  cmp byte ptr [rax+0x70],1                     ; R *(a0+0x18)+0x70
0x11273ed  jne short 0x1127413                           ; -> loc_1127413
0x11273ef  mov rcx,[rax+0x58]                            ; R *(a0+0x18)+0x58
0x11273f3  add rcx,[rax+0x68]                            ; R *(a0+0x18)+0x68
0x11273f7  mov rdx,[rax+0x48]                            ; R *(a0+0x18)+0x48
0x11273fb  mov rax,[rax+0x50]                            ; R *(a0+0x18)+0x50
0x11273ff  dec rax                                       
0x1127402  and rax,rcx                                   
0x1127405  mov rax,[rdx+rax*8]                           ; R *(*(a0+0x18)+0x48)+0x0+idx
0x1127409  movss xmm0,[rax+0x38]                         ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x38
0x112740e  movsd xmm1,[rax+0x30]                         ; R *(*(*(a0+0x18)+0x48)+0x0+idx)+0x30

loc_1127413:  ; from 11273ed
0x1127413  mov rax,[r14+0x30]                            ; R a0+0x30
0x1127417  movlps [rbp+0x128],xmm1                       
0x112741e  movss [rbp+0x130],xmm0                        
0x1127426  mov rcx,[r14+0x20]                            ; R a0+0x20
0x112742a  movzx edx,byte ptr [r14+0x74]                 ; R a0+0x74
0x112742f  mov [rbp+0x136],dx                            
0x1127436  add r14,0x60                                  
0x112743a  mov [rsp+0x40],r14                            
0x112743f  lea rdx,[rbp+0x136]                           
0x1127446  mov [rsp+0x38],rdx                            
0x112744b  mov [rsp+0x30],rcx                            
0x1127450  lea rcx,[rbp+0x128]                           
0x1127457  mov [rsp+0x28],rcx                            
0x112745c  mov [rsp+0x20],rax                            
0x1127461  lea r14,[rbp-0x38]                            
0x1127465  lea r8,[rbp+0xA0]                             
0x112746c  mov rcx,r14                                   
0x112746f  mov rdx,rbx                                   
0x1127472  mov r9,rdi                                    
0x1127475  call 0x668B6E0                                ; -> sub_668b6e0
0x112747a  mov eax,[0x128E5BC0]                          ; [data_128e5bc0]
0x1127480  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x1127486  mov rdx,gs:[0x58]                             
0x112748f  mov rcx,[rdx+rcx*8]                           
0x1127493  cmp eax,[rcx+4]                               
0x1127499  jg 0x1127567                                  ; -> loc_1127567

loc_112749f:  ; from 112757a, 11275f1
0x112749f  lea rcx,[0x128E5A88]                          ; [data_128e5a88]
0x11274a6  mov [rbp+0x108],rcx                           
0x11274ad  mov byte ptr [rbp+0x110],0                    
0x11274b4  lea rdi,[rbp+0x118]                           
0x11274bb  mov qword ptr [rbp+0x120],0                   
0x11274c6  mov byte ptr [rbp+0x98],0                     
0x11274cd  lea r8,[rbp+0x60]                             
0x11274d1  mov rdx,rdi                                   
0x11274d4  call 0x39A7D40                                ; -> sub_39a7d40
0x11274d9  nop                                           
0x11274da  mov [rbp+0x110],al                            
0x11274e0  mov [rbp+0x60],r14                            
0x11274e4  mov byte ptr [rbp+0x68],1                     
0x11274e8  mov rax,[rsi]                                 ; R a1+0x0
0x11274eb  mov rax,[rax+0x378]                           ; R *(a1+0x0)+0x378
0x11274f2  lea rdx,[rbp+0x60]                            
0x11274f6  mov rcx,rsi                                   
0x11274f9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x11274ff  nop                                           
0x1127500  cmp byte ptr [rbp+0x110],1                    
0x1127507  jne short 0x1127524                           ; -> loc_1127524
0x1127509  mov r8,[rbp+0x108]                            
0x1127510  add r8,0x60                                   
0x1127514  lea rcx,[0x1244FD00]                          ; [data_1244fd00]
0x112751b  mov rdx,rdi                                   
0x112751e  call 0x77A2500                                ; -> sub_77a2500
0x1127523  nop                                           

loc_1127524:  ; from 1127507
0x1127524  mov rsi,[rbp+0x28]                            
0x1127528  test rsi,rsi                                  
0x112752b  je short 0x1127559                            ; -> loc_1127559
0x112752d  lock dec dword ptr [rsi+8]                    
0x1127531  jne short 0x1127559                           ; -> loc_1127559
0x1127533  mov rax,[rsi]                                 
0x1127536  mov rax,[rax]                                 
0x1127539  mov rcx,rsi                                   
0x112753c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x1127542  lock dec dword ptr [rsi+0xC]                  
0x1127546  jne short 0x1127559                           ; -> loc_1127559
0x1127548  mov rax,[rsi]                                 
0x112754b  mov rax,[rax+8]                               
0x112754f  mov rcx,rsi                                   
0x1127552  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x1127558  nop                                           

loc_1127559:  ; from 1127366, 1127372, 112737d, 112752b, 1127531, 1127546
0x1127559  add rsp,0x1C0                                 
0x1127560  pop rbx                                       
0x1127561  pop rdi                                       
0x1127562  pop rsi                                       
0x1127563  pop r14                                       
0x1127565  pop rbp                                       
0x1127566  ret                                           

loc_1127567:  ; from 1127499
0x1127567  lea rcx,[0x128E5BC0]                          ; [data_128e5bc0]
0x112756e  call 0xE938CB0                                ; -> sub_e938cb0
0x1127573  cmp dword ptr [0x128E5BC0],0xFFFFFFFF         ; [data_128e5bc0]
0x112757a  jne 0x112749F                                 ; -> loc_112749f
0x1127580  lea rax,[0xF52E07A]                           ; [data_f52e07a] "FrameBuilder - Insert"
0x1127587  mov [rbp+0xF8],rax                            
0x112758e  mov qword ptr [rbp+0x100],0x15                
0x1127599  movups xmm0,[0xF0BCBF8]                       ; [data_f0bcbf8]
0x11275a0  movaps [rbp+0xE0],xmm0                        
0x11275a7  lea rax,[0xF0D8870]                           ; [data_f0d8870]
0x11275ae  mov [rsp+0x28],rax                            
0x11275b3  mov dword ptr [rsp+0x20],0                    
0x11275bb  lea rcx,[0x128E5A88]                          ; [data_128e5a88]
0x11275c2  lea rdx,[rbp+0xE0]                            
0x11275c9  lea r9,[rbp+0xF8]                             
0x11275d0  mov r8b,1                                     
0x11275d3  call 0x2FE330                                 ; -> sub_2fe330
0x11275d8  nop                                           
0x11275d9  lea rcx,[0x12128B0]                           ; [sub_12128b0]
0x11275e0  call 0xE935740                                ; -> sub_e935740
0x11275e5  lea rcx,[0x128E5BC0]                          ; [data_128e5bc0]
0x11275ec  call 0xE938D70                                ; -> sub_e938d70
0x11275f1  jmp 0x112749F                                 ; -> loc_112749f
0x11275f6  nop [rax+rax]                                 ; R ret@e938d70+0x0+idx
#endif

void sub_1127330(void* ctx, void* builder, const void* src, const void* text) {
    Frame1127330 frame;
    unsigned char desc[0x98];          // RenderNametagDescription at rbp - 0x38

    // 0x1127330..0x112735f: prologue + argument move copies; ring base loaded.
    frame.guard = std::int64_t(0xFFFFFFFFFFFFFFFE);      // 0x1127345  mov qword ptr [rbp+0x138],0xFFFFFFFFFFFFFFFE
    const void* rdi = text;                              // 0x1127350  mov rdi,r9        (text)
    const void* rbx = src;                               // 0x1127353  mov rbx,r8        (src)
    void* rsi = builder;                                 // 0x1127356  mov rsi,rdx       (builder)
    void* r14 = ctx;                                     // 0x1127359  mov r14,rcx       (ctx)

    // 0x112735c..0x1127366: shouldRender(src); bail when false.
    if (!helpers::sub_4def080(const_cast<void*>(rbx))) { // 0x112735c  mov rcx,r8 ; 0x112735f  call 0x4DEF080 ; 0x1127364  test al,al ; 0x1127366  je 0x1127559
        return;
    }

    // 0x112736c..0x112737d: null-check text and text->field40; bail when either is zero.
    const void* textPtr = *reinterpret_cast<const void* const*>(rdi);  // 0x112736c  mov rax,[rdi]
    if (!textPtr) {                                      // 0x112736f  test rax,rax ; 0x1127372  je 0x1127559
        return;
    }
    if (*reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(textPtr) + 0x40) == 0) {  // 0x1127378  cmp qword ptr [rax+0x40],0 ; 0x112737d  je 0x1127559
        return;
    }

    // 0x1127383..0x11273dd: ring->used = 1; copy the newest camera record (0x40 bytes) into rec.
    void* ring = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(r14) + 0x18));  // 0x1127383  mov rax,[r14+0x18]
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(ring) + 0x78) = 1;   // 0x1127387  mov byte ptr [rax+0x78],1
    const std::uint64_t count = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x60);  // 0x112738b  mov rcx,[rax+0x60]
    const std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x58);  // 0x112738f  mov rdx,[rax+0x58]
    const std::uint64_t capacity = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x50);  // 0x112739d  mov rax,[rax+0x50]
    const std::uint64_t idx = (head + count - 1) & (capacity - 1);     // 0x1127393  add rcx,rdx ; 0x1127396  dec rcx ; 0x11273a1  dec rax ; 0x11273a4  and rax,rcx
    void* recSlot = (*reinterpret_cast<void***>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x48)))[idx];  // 0x1127399  mov rdx,[rax+0x48] ; 0x11273a7  mov rax,[rdx+rax*8]

    // 0x11273ab..0x11273dd: copy the 0x40-byte camera record into frame.recMatrix.
    const std::uint8_t* recBase = reinterpret_cast<const std::uint8_t*>(recSlot);
    *reinterpret_cast<std::uint64_t*>(&frame.recMatrix[0]) = *reinterpret_cast<const std::uint64_t*>(recBase);                        // 0x11273ab  movups xmm0,[rax] -> [rbp+0xA0]
    *reinterpret_cast<std::uint64_t*>(&frame.recMatrix[2]) = *reinterpret_cast<const std::uint64_t*>(recBase + 0x10);                 // 0x11273b5
    *reinterpret_cast<std::uint64_t*>(&frame.recMatrix[4]) = *reinterpret_cast<const std::uint64_t*>(recBase + 0x20);                 // 0x11273c0
    *reinterpret_cast<std::uint64_t*>(&frame.recMatrix[6]) = *reinterpret_cast<const std::uint64_t*>(recBase + 0x30);                 // 0x11273cb movsd [rbp+0xD0]
    *reinterpret_cast<std::uint64_t*>(&frame.recMatrix[8]) = *reinterpret_cast<const std::uint64_t*>(recBase + 0x38);                 // 0x11273d8 movsd [rbp+0xD8]

    // 0x11273e5..0x112741e: camera position from the record, or the alternate record when useAlt == 1.
    if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(r14) + 0x18 + 0x70) == 1) {  // 0x11273e9  cmp byte ptr [rax+0x70],1 ; 0x11273ed  jne short 0x1127413
        const std::uint64_t altHead =
            *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x58) +  // 0x11273ef  mov rcx,[rax+0x58]
            *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x68);  // 0x11273f3  add rcx,[rax+0x68]
        const std::uint64_t altIdx = (altHead + capacity - 1) & (capacity - 1);  // 0x11273f7..0x1127402
        void* altSlot = (*reinterpret_cast<void***>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(ring) + 0x48)))[altIdx];  // 0x1127405  mov rax,[rdx+rax*8]
        const float altPosZ = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(altSlot) + 0x38);  // 0x1127409  movss xmm0,[rax+0x38]
        const std::uint64_t altPos = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(altSlot) + 0x30);  // 0x112740e  movsd xmm1,[rax+0x30]
        *reinterpret_cast<std::uint64_t*>(&frame.camPos[0]) = altPos;  // 0x1127417  movlps [rbp+0x128],xmm1
        frame.camPos[2] = altPosZ;                                      // 0x112741e  movss [rbp+0x130],xmm0
    } else {
        *reinterpret_cast<std::uint64_t*>(&frame.camPos[0]) = *reinterpret_cast<const std::uint64_t*>(recBase + 0x30);  // 0x1127417  movlps [rbp+0x128],xmm1 (from rec)
        frame.camPos[2] = *reinterpret_cast<const float*>(recBase + 0x38);  // 0x112741e  movss [rbp+0x130],xmm0 (from rec)
    }

    // 0x1127413..0x112745c: gather the builder-call arguments.
    const std::uint64_t ctx30 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r14) + 0x30);  // 0x1127413  mov rax,[r14+0x30]
    const std::uint64_t ctx20 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(r14) + 0x20);  // 0x1127426  mov rcx,[r14+0x20]
    const std::uint16_t flags = static_cast<std::uint16_t>(*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(r14) + 0x74));  // 0x112742a  movzx edx,byte ptr [r14+0x74] ; 0x112742f  mov [rbp+0x136],dx
    frame.flags = flags;  // 0x112742f  mov [rbp+0x136],dx
    const void* ctx60 = reinterpret_cast<const std::uint8_t*>(r14) + 0x60;  // 0x1127436  add r14,0x60 ; 0x112743a  mov [rsp+0x40],r14

    // 0x1127461..0x1127475: build the nametag description.
    sub_668b6e0(                                                     // 0x1127461..0x1127475  call 0x668B6E0
        desc,                                                        // 0x1127461  lea r14,[rbp-0x38] ; 0x112746c  mov rcx,r14   (out)
        src,                                                         // 0x112746f  mov rdx,rbx          (src)
        frame.recMatrix,                                             // 0x1127465  lea r8,[rbp+0xA0]    (rec)
        reinterpret_cast<const SharedRef*>(text),                    // 0x1127472  mov r9,rdi         (text)
        reinterpret_cast<const float*>(ctx30),                       // 0x112745c  mov [rsp+0x20],rax   (raw16 = ctx+0x30 value)
        frame.camPos,                                                // 0x1127457  mov [rsp+0x28],rcx   (camPos)
        ctx20,                                                       // 0x112744b  mov [rsp+0x30],rcx   (ctx20)
        &frame.flags,                                                // 0x112743f  lea rdx,[rbp+0x136] ; 0x1127446  mov [rsp+0x38],rdx   (flags)
        reinterpret_cast<const OptionalVec4*>(ctx60));               // 0x112743a  mov [rsp+0x40],r14       (color = ctx+0x60)

    // 0x112747a..0x1127499: profile-zone scope-guard check (thread-safe static init).
    const std::uint32_t scopeSeq = gameData<std::uint32_t>(0x128E5BC0);   // 0x112747a  mov eax,[0x128E5BC0]
    const std::uint32_t tlsIndex = gameData<std::uint32_t>(0x128767C8);   // 0x1127480  mov ecx,[0x128767C8]
    const std::uintptr_t teb = __readgsqword(0x58);                       // 0x1127486  mov rdx,gs:[0x58]
    const std::uintptr_t tlsData = *reinterpret_cast<const std::uintptr_t*>(  // 0x112748f  mov rcx,[rdx+rcx*8]
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (static_cast<std::int32_t>(scopeSeq) >                              // 0x1127493  cmp eax,[rcx+4] ; 0x1127499  jg 0x1127567
        static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tlsData + 4))) {
        // 0x1127567..0x112757a: scope begin failed; call the init boundary, retry unless -1.
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x128E5BC0));  // 0x1127567  lea rcx,[0x128E5BC0] ; 0x112756e  call 0xE938CB0
        if (gameData<std::uint32_t>(0x128E5BC0) == 0xFFFFFFFFu) {        // 0x1127573  cmp dword ptr [0x128E5BC0],0xFFFFFFFF ; 0x112757a  jne 0x112749F
            // 0x1127580..0x11275f1: emit the scope-begin failure and re-enter the body.
            frame.debugLabel = reinterpret_cast<const char*>(imageBase() + 0xF52E07A);  // 0x1127580  lea rax,[0xF52E07A] ; 0x1127587  mov [rbp+0xF8],rax
            frame.debugLabelLen = 0x15;                                  // 0x112758e  mov qword ptr [rbp+0x100],0x15
            std::uint8_t zoneParams[0x10];                              // +0xE0..0xEF
            std::memcpy(zoneParams,                                     // 0x1127599  movups xmm0,[0xF0BCBF8] ; 0x11275a0  movaps [rbp+0xE0],xmm0
                reinterpret_cast<const void*>(imageBase() + 0xF0BCBF8), 0x10);
            void* zoneArg28 = reinterpret_cast<void*>(imageBase() + 0xF0D8870);  // 0x11275a7  lea rax,[0xF0D8870] ; 0x11275ae  mov [rsp+0x28],rax
            std::uint32_t zoneArg20 = 0;                                // 0x11275b3  mov dword ptr [rsp+0x20],0

            helpers::sub_2fe330(                                        // 0x11275bb  lea rcx,[0x128E5A88] ; 0x11275d3  call 0x2FE330
                reinterpret_cast<helpers::sub_2fe330_rcx*>(imageBase() + 0x128E5A88),
                reinterpret_cast<const helpers::sub_2fe330_rdx*>(zoneParams),
                1u,
                reinterpret_cast<helpers::sub_2fe330_r9*>(&frame.debugLabel),
                zoneArg20,
                zoneArg28);
            boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + 0x12128B0));  // 0x11275d9  lea rcx,[0x12128B0] ; 0x11275e0  call 0xE935740
            boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x128E5BC0));  // 0x11275e5  lea rcx,[0x128E5BC0] ; 0x11275ec  call 0xE938D70
        }
        // fall through to L_normal (0x112749F) in both cases
    }

    // 0x112749f..0x11274da: profile-zone begin / serialize description.
    const void* zoneGroup = reinterpret_cast<void*>(imageBase() + 0x128E5A88);  // 0x112749f  lea rcx,[0x128E5A88] ; 0x11274a6  mov [rbp+0x108],rcx
    frame.profilerFlag = 0;                                              // 0x11274ad  mov byte ptr [rbp+0x110],0
    frame.unusedByte = 0;                                                // 0x11274c6  mov byte ptr [rbp+0x98],0
    const std::uint8_t profilerFlag = static_cast<std::uint8_t>(         // 0x11274b4  lea rdi,[rbp+0x118] ; 0x11274d1  mov rdx,rdi ; 0x11274d4  call 0x39A7D40 ; 0x11274da  mov [rbp+0x110],al
        helpers::sub_39a7d40(
            const_cast<void*>(zoneGroup),
            frame.zoneOut,
            &frame.variantDesc));
    frame.profilerFlag = profilerFlag;                                   // 0x11274da  mov [rbp+0x110],al

    // 0x11274e0..0x11274e4: set the insert variant {desc, tag 1}.
    frame.variantDesc = desc;                                            // 0x11274e0  mov [rbp+0x60],r14   (r14 = &desc)
    frame.variantTag = 1;                                                // 0x11274e4  mov byte ptr [rbp+0x68],1

    // 0x11274e8..0x1127523: Item group insert through the vtable slot (tag 1 = Nametag).
    {
        void** vtable = *reinterpret_cast<void***>(rsi);                 // 0x11274e8  mov rax,[rsi] ; 0x11274eb  mov rax,[rax+0x378]
        using InsertFn = void (*)(void*, void*);
        reinterpret_cast<InsertFn>(vtable[0x378 / 8])(                   // 0x11274f2  lea rdx,[rbp+0x60] ; 0x11274f6  mov rcx,rsi ; 0x11274f9  call qword ptr [0xF99FFA0]
            rsi,
            &frame.variantDesc);
    }
    if (frame.profilerFlag == 1) {                                       // 0x1127500  cmp byte ptr [rbp+0x110],1 ; 0x1127507  jne short 0x1127524
        helpers::sub_77a2500(                                            // 0x1127509  mov r8,[rbp+0x108] ; 0x1127510  add r8,0x60 ; 0x1127514  lea rcx,[0x1244FD00] ; 0x112751e  call 0x77A2500
            reinterpret_cast<void*>(imageBase() + 0x1244FD00),
            reinterpret_cast<helpers::sub_77a2500_rdx*>(frame.zoneOut),
            reinterpret_cast<helpers::sub_77a2500_r8*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(zoneGroup) + 0x60)));
    }

    // 0x1127524..0x1127558: release the description's shared reference.
    if (text) {                                                          // 0x1127524  mov rsi,[rbp+0x28] (= text) ; 0x1127528  test rsi,rsi ; 0x112752b  je short 0x1127559
        const std::uint8_t* t = reinterpret_cast<const std::uint8_t*>(text);
        void* ctrl = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(t + 8));   // 0x112752d  lock dec dword ptr [rsi+8]
        volatile long* strong = reinterpret_cast<volatile long*>(ctrl);
        if (_InterlockedDecrement(strong) != 0) {                      // 0x1127531  jne short 0x1127559
            return;
        }
        void* ptr = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(t));          // 0x1127533  mov rax,[rsi]
        void** vtable2 = reinterpret_cast<void**>(ptr);               // 0x1127536  mov rax,[rax] -> vptr
        reinterpret_cast<void (*)(void*)>(vtable2[0])(                 // 0x1127539  mov rcx,rsi ; 0x112753c  call qword ptr [0xF99FFA0] (vtable[0])
            const_cast<void*>(text));
        volatile long* weak = reinterpret_cast<volatile long*>(        // 0x1127542  lock dec dword ptr [rsi+0xC]
            reinterpret_cast<std::uint8_t*>(ctrl) + 4);
        if (_InterlockedDecrement(weak) != 0) {                        // 0x1127546  jne short 0x1127559
            return;
        }
        void (*destroy)(void*) = reinterpret_cast<void (*)(void*)>(    // 0x1127548  mov rax,[rsi] ; 0x112754b  mov rax,[rax+8]
            *reinterpret_cast<void**>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(ptr) + 8)));
        destroy(const_cast<void*>(text));                              // 0x112754f  mov rcx,rsi ; 0x1127552  call qword ptr [0xF99FFA0] (vtable[1])
    }

    return;                                                              // 0x1127559  add rsp,0x1C0 ; ... ; 0x1127566  ret
}

} // namespace native

LIFT_FN(sub_1127330, "sub_1127330", 0x1127330, native::sub_1127330, nullptr);
