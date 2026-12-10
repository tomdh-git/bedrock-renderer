// LIFT 0x53e62b0 size 0x591 1.26.62.01 insert<RenderPlayerVisionDescription> fat clone (Effect tag 3)
#include "client/features/render/native/framebuilder/sub_53e62b0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_32d0f30.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_3b2020.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_aa7fe0.h"
#include "client/features/render/native/helpers/sub_bd11a0.h"
#include "client/features/render/native/helpers/sub_eec75a0.h"


namespace native {

// Forward declarations for CRT mutex routines at 0xE943178 and 0xE94319C
extern "C" void sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);

namespace {

// Shared refcounted control object layout: +0x8 uses (volatile long), +0xC weaks (volatile long),
// vfptr slot 0 = release, slot 1 = weak release.
struct VisionRefControl {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

// Release a refcounted control object, matching the shared pattern at
// 0x53e6749..0x53e676e and 0x53e6789..0x53e67b6 (second block is dead code after
// [rbp+0x70] is zeroed at 0x53e673d).
void VisionRefRelease(VisionRefControl* control) {
    if (_InterlockedDecrement(&control->uses) == 0) {
        // 0x53e674f..0x53e675e
        using ReleaseFn = void (*)(void*);
        void** vtbl = control->vtbl;
        reinterpret_cast<ReleaseFn>(vtbl[0])(control);
        if (_InterlockedDecrement(&control->weaks) == 0) {
            // 0x53e6764..0x53e676e
            reinterpret_cast<ReleaseFn>(vtbl[1])(control);
        }
    }
}

} // namespace

void sub_53e62b0(void* rcx, void* rdx, void* r8, void* r9) {
    (void)rdx;
    (void)r8;
    (void)r9;

    // 0x53e62b0..0x53e631f
    void* lock = reinterpret_cast<void*>(native::imageBase() + 0x128C4FD0);
    void* player = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(rcx) + 0x8);
    sub_e943178(lock);
    ++native::gameData<std::uint64_t>(0x128C5030);
    sub_e94319c(lock);

    void* builderFlag = native::gameData<void*>(0x128C5038);
    VisionRefControl* control = nullptr;

    // 0x53e631f..0x53e634f
    if (builderFlag != nullptr && *reinterpret_cast<std::uint8_t*>(builderFlag) == 1) {
        void* ctrl = native::gameData<void*>(0x128C5040);
        if (ctrl != nullptr) {
            _InterlockedIncrement(
                reinterpret_cast<volatile long*>(
                    reinterpret_cast<std::uint8_t*>(ctrl) + 0x8));
        }
        // 0x53e6341..0x53e634f: reload (redundant but present in original)
        builderFlag = native::gameData<void*>(0x128C5038);
        control = reinterpret_cast<VisionRefControl*>(
            native::gameData<void*>(0x128C5040));
    }

    // 0x53e6351..0x53e6373 (failure path: builderFlag null or != 1)
    if (builderFlag == nullptr || *reinterpret_cast<std::uint8_t*>(builderFlag) != 1) {
        sub_3b2020(reinterpret_cast<sub_3b2020_state*>(
            native::imageBase() + 0x128C4FD0));
        return;
    }

    // 0x53e63b4..0x53e63e2
    void* frameBuilder = native::gameData<void*>(0x128C5048);
    // [rbp+0x58] = lock; [rbp+0x60] = 1; [rbp+0x68] = builderFlag;
    // [rbp+0x70] = control; [rbp+0x78] = frameBuilder

    // 0x53e63e2..0x53e63fb (frameBuilder active check, vtable slot 1)
    {
        void** fbVtbl = *reinterpret_cast<void***>(frameBuilder);
        using IsActiveFn = std::uint8_t (*)(void*);
        if (reinterpret_cast<IsActiveFn>(fbVtbl[1])(frameBuilder) == 0) {
            // 0x53e6736 cleanup
            if (control != nullptr) {
                VisionRefRelease(control);
            }
            sub_3b2020(reinterpret_cast<sub_3b2020_state*>(
                native::imageBase() + 0x128C4FD0));
            return;
        }
    }

    // 0x53e63fb..0x53e6414 (effect lookup)
    void* dimension = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(player) + 0x998);
    void* effects = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(dimension) + 0x418);
    bool hasEffect = (effects != nullptr && helpers::sub_aa7fe0(effects) != 0);

    std::uint8_t r12b = 0;  // hasNightVision || hasConduitPower

    // 0x53e6416..0x53e6469 (night / conduit power checks)
    if (hasEffect) {
        void** effectVtbl = *reinterpret_cast<void***>(effects);
        using EffectSlot30Fn = void* (*)(void*);
        void* nightObj = reinterpret_cast<EffectSlot30Fn>(effectVtbl[30])(effects);
        if (helpers::sub_bd11a0(nightObj, 0x10) != 0) {
            r12b = 1;
        } else {
            void* conduitObj = reinterpret_cast<EffectSlot30Fn>(effectVtbl[30])(effects);
            r12b = (helpers::sub_bd11a0(conduitObj, 0x1A) != 0) ? 1 : 0;
        }
    }

    // 0x53e646e..0x53e64db (block light)
    void* region = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(player) + 0x978);
    float posX = *reinterpret_cast<float*>(
        reinterpret_cast<std::uint8_t*>(player) + 0x64C);
    float posY = *reinterpret_cast<float*>(
        reinterpret_cast<std::uint8_t*>(player) + 0x650);
    float posZ = *reinterpret_cast<float*>(
        reinterpret_cast<std::uint8_t*>(player) + 0x654);
    std::int32_t blockPos[2];
    blockPos[0] = static_cast<std::int32_t>(sub_eec75a0(posX));
    blockPos[1] = static_cast<std::int32_t>(sub_eec75a0(posY));
    std::int32_t blockZ = static_cast<std::int32_t>(sub_eec75a0(posZ));
    std::uint8_t light = 0;
    // sub_32d0f30(rcx=region, rdx=&light_out, r8=blockPos, r9=0)
    // Note: rdx and r8 are separate buffers in the original (rbp+0x28 vs rbp-0x50)
    std::uint8_t lightOutBuf = 0;
    helpers::sub_32d0f30(region, &lightOutBuf, reinterpret_cast<void*>(blockPos), 0);
    light = lightOutBuf;
    std::uint32_t lightVal = static_cast<std::uint32_t>(light);

    // 0x53e64e1..0x53e652a (effect extra data + dimension time)
    void** effectVtbl2 = *reinterpret_cast<void***>(effects);
    using EffectSlot190Fn = void* (*)(void*);
    void* effectDataPtr = reinterpret_cast<EffectSlot190Fn>(effectVtbl2[190])(effects);
    std::uint8_t* effectData = reinterpret_cast<std::uint8_t*>(effectDataPtr);

    std::int64_t counter390 = 0;
    if (dimension != nullptr) {
        counter390 = *reinterpret_cast<std::int64_t*>(
            reinterpret_cast<std::uint8_t*>(dimension) + 0x390);
    }
    float dimensionTime;
    if (static_cast<std::int64_t>(counter390) < 0) {
        std::uint64_t twice = (static_cast<std::uint64_t>(counter390) >> 1)
            | (static_cast<std::uint64_t>(counter390) & 1);
        dimensionTime = static_cast<float>(twice) * 2.0f;
    } else {
        dimensionTime = static_cast<float>(counter390);
    }

    // 0x53e652a..0x53e6552 (pulse base)
    float f64 = 0.0f;
    float f68 = 0.0f;
    if (effectData != nullptr) {
        f64 = *reinterpret_cast<float*>(effectData + 0x64);
        f68 = *reinterpret_cast<float*>(effectData + 0x68);
    }
    dimensionTime += *reinterpret_cast<float*>(
        native::imageBase() + 0xEF1D470);
    dimensionTime *= *reinterpret_cast<float*>(
        native::imageBase() + 0xF09BDD4);
    using TrigFn = float (*)(float);
    float pulse = reinterpret_cast<TrigFn>(
        native::gameData<std::uintptr_t>(0xF9A8E18))(dimensionTime);
    float player4D4 = *reinterpret_cast<float*>(
        reinterpret_cast<std::uint8_t*>(player) + 0x4D4);

    float visionScale = 0.0f;

    // 0x53e655e..0x53e664b (night vision formula)
    if (r12b != 0) {
        using EffectSlot30Fn = void* (*)(void*);
        void* effectObj = reinterpret_cast<EffectSlot30Fn>(effectVtbl2[30])(effects);
        std::uintptr_t nightResult = helpers::sub_bd11a0(effectObj, 0x10);
        std::uintptr_t conduitResult = helpers::sub_bd11a0(effectObj, 0x1A);

        std::int32_t nightDuration = (nightResult != 0)
            ? *reinterpret_cast<std::int32_t*>(
                reinterpret_cast<std::uint8_t*>(nightResult) + 4) : 0;
        std::int32_t conduitDuration = (conduitResult != 0)
            ? *reinterpret_cast<std::int32_t*>(
                reinterpret_cast<std::uint8_t*>(conduitResult) + 4) : 0;

        std::int32_t duration = (nightResult != 0) ? nightDuration : 0;
        if (conduitResult != 0) {
            if (conduitDuration == -1) {
                duration = -1;
            } else if (nightDuration == -1 || nightDuration >= conduitDuration) {
                duration = nightDuration;
            } else {
                duration = conduitDuration;
            }
        }

        if (duration == -1 || duration >= 200) {
            // complex path (0x53e6601)
            float t = static_cast<float>(duration);
            t += *reinterpret_cast<float*>(native::imageBase() + 0xEF1D470);
            t *= *reinterpret_cast<float*>(native::imageBase() + 0xEF3F024);
            t *= *reinterpret_cast<float*>(native::imageBase() + 0xEFD3240);
            t *= *reinterpret_cast<float*>(native::imageBase() + 0xEFD3338);
            std::int32_t idx = static_cast<std::int32_t>(t);
            idx = static_cast<std::int32_t>(static_cast<std::int16_t>(idx));
            float* table = reinterpret_cast<float*>(
                native::imageBase() + 0x128F8BDC);
            visionScale = table[idx]
                * *reinterpret_cast<float*>(native::imageBase() + 0xF07C9C4)
                + *reinterpret_cast<float*>(native::imageBase() + 0xF135DE4);
        } else {
            visionScale = *reinterpret_cast<float*>(
                native::imageBase() + 0xEEC8060);
        }
    }

    // 0x53e664b..0x53e668a (fill description)
    mce::framebuilder::RenderPlayerVisionDescription description{};
    description.mVisionEffect = (r12b != 0) ? true : false;
    description.mVisionScale = visionScale;
    description.mPlayer4D4 = player4D4;
    description.mBlockLight = static_cast<float>(lightVal) * 0.0625f;
    float pulseSum = f64 - f68 + f68;  // subss xmm7,xmm9; addss xmm7,xmm9 (no-op)
    pulseSum = pulseSum * *reinterpret_cast<float*>(
        native::imageBase() + 0xF215E90);
    float lightScaled = static_cast<float>(lightVal)
        * *reinterpret_cast<float*>(native::imageBase() + 0xF0A3FD0);
    pulse = pulse * pulseSum;
    if (pulse < 0.0f) pulse = 0.0f;  // maxss xmm6,xmm10 where xmm10=0
    description.mPulse = pulse;

    // 0x53e668f..0x53e66a0 (deliberate crash when builderFlag byte == 0)
    if (*reinterpret_cast<std::uint8_t*>(builderFlag) == 0) {
        *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DE;
    }

    // 0x53e66a0..0x53e66bf (profiler check)
    std::uint32_t profilerEnabled = native::gameData<std::uint32_t>(0x129C6498);
    std::uint32_t profilerIndex = native::gameData<std::uint32_t>(0x128767C8);
    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tebSlot = *reinterpret_cast<void***>(
        reinterpret_cast<std::uint8_t*>(teb) + static_cast<std::size_t>(profilerIndex) * 8);
    if (profilerEnabled > *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(tebSlot) + 4)) {

        // 0x53e67c1..0x53e67d3 (profiler path)
        native::Boundary<void, void*>{"sub_e938cb0"}(
            reinterpret_cast<void*>(native::imageBase() + 0x129C6498));
        if (native::gameData<std::uint32_t>(0x129C6498) == 0xFFFFFFFF) {
            // 0x53e67da..0x53e683c (profiler registration)
            // Buffer layout matching stack at rbp-0x10:
            //   [0x00..0x0f]: 16 bytes from [0xF0BCBF8]
            //   [0x10..0x17]: string pointer ("FrameBuilder - Insert" at 0xF52E07A)
            //   [0x18..0x1f]: 0x15
            std::uint8_t profBuf[0x20];
            *reinterpret_cast<std::uint64_t*>(&profBuf[0x00]) =
                *reinterpret_cast<std::uint64_t*>(
                    native::imageBase() + 0xF0BCBF8);
            *reinterpret_cast<std::uint64_t*>(&profBuf[0x08]) =
                *reinterpret_cast<std::uint64_t*>(
                    reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF0BCBF8) + 8);
            *reinterpret_cast<void**>(&profBuf[0x10]) =
                reinterpret_cast<void*>(native::imageBase() + 0xF52E07A);
            *reinterpret_cast<std::uint64_t*>(&profBuf[0x18]) = 0x15;

            helpers::sub_2fe330(
                reinterpret_cast<helpers::sub_2fe330_rcx*>(
                    native::imageBase() + 0x129C6360),
                reinterpret_cast<const helpers::sub_2fe330_rdx*>(profBuf),
                std::uint32_t(1),
                reinterpret_cast<helpers::sub_2fe330_r9*>(&profBuf[0x10]),
                std::uint32_t(0),
                reinterpret_cast<void*>(
                    native::imageBase() + 0xF248EF0));
            native::Boundary<void, void*>{"sub_e935740"}(
                reinterpret_cast<void*>(native::imageBase() + 0x53DECE0));
            native::Boundary<void, void*>{"sub_e938d70"}(
                reinterpret_cast<void*>(native::imageBase() + 0x129C6498));
        }
    }

    // 0x53e66c5..0x53e6735 (insert into frame builder)
    {
        struct VisionInsertSource {
            void* description;   // +0x00 (rbp-0x50)
            std::uint8_t tag;    // +0x08 (rbp-0x48)
        };
        VisionInsertSource source;  // uninitialized (matches original)
        // sub_39a7d40(rcx=0x129C6360, rdx=outBuf(rbp+0x28), r8=&source(rbp-0x50))
        // rdx and r8 are separate buffers in the original
        std::uint8_t sub39OutBuf[64] = {};
        std::uint8_t accepted = helpers::sub_39a7d40(
            reinterpret_cast<void*>(native::imageBase() + 0x129C6360),
            reinterpret_cast<void*>(sub39OutBuf),
            reinterpret_cast<void*>(&source)) ? 1 : 0;
        source.description = &description;
        source.tag = 3;

        // 0x53e6700..0x53e6711 (vtable slot 108 call on frameBuilder)
        void** fbVtbl = *reinterpret_cast<void***>(frameBuilder);
        using InsertFn = void (*)(void*, void*);
        reinterpret_cast<InsertFn>(fbVtbl[108])(frameBuilder, &source);

        // 0x53e6718..0x53e6735 (if accepted == 1)
        if (accepted == 1) {
            void* r8Arg = reinterpret_cast<void*>(
                native::imageBase() + 0x129C6360 + 0x60);
            helpers::sub_77a2500(
                reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),
                reinterpret_cast<helpers::sub_77a2500_rdx*>(sub39OutBuf),
                reinterpret_cast<helpers::sub_77a2500_r8*>(r8Arg));
        }
    }

    // 0x53e6736..0x53e67bc (cleanup)
    if (control != nullptr) {
        VisionRefRelease(control);
    }
    sub_3b2020(reinterpret_cast<sub_3b2020_state*>(
        native::imageBase() + 0x128C4FD0));
}

static_assert(offsetof(sub_53e62b0_frame, description) == 0x44,
    "sub_53e62b0 frame description");
static_assert(sizeof(mce::framebuilder::RenderPlayerVisionDescription) == 0x14,
    "sub_53e62b0 description size");

LIFT_FN(sub_53e62b0, "sub_53e62b0", 0x53e62b0, sub_53e62b0, nullptr);

} // namespace native

// Verbatim instruction quotes from the disassembly of 0x53e62b0..0x53e6841
#if 0
0x53e62b0  push rbp                                      
0x53e62b1  push r15                                      
0x53e62b3  push r14                                      
0x53e62b5  push r13                                      
0x53e62b7  push r12                                      
0x53e62b9  push rsi                                      
0x53e62ba  push rdi                                      
0x53e62bb  push rbx                                      
0x53e62bc  sub rsp,0x168                                 
0x53e62c3  lea rbp,[rsp+0x80]                            
0x53e62cb  movaps [rbp+0xD0],xmm10                       
0x53e62d3  movaps [rbp+0xC0],xmm9                        
0x53e62db  movaps [rbp+0xB0],xmm8                        
0x53e62e3  movaps [rbp+0xA0],xmm7                        
0x53e62ea  movaps [rbp+0x90],xmm6                        
0x53e62f1  mov qword ptr [rbp+0x88],0xFFFFFFFFFFFFFFFE   
0x53e62fc  mov r13,[rcx+8]                               
0x53e6300  lea rbx,[0x128C4FD0]                          
0x53e6307  mov rcx,rbx                                   
0x53e630a  call 0xE943178                                 ; -> sub_e943178
0x53e630f  lock inc qword ptr [0x128C5030]               
0x53e6317  mov rcx,rbx                                   
0x53e631a  call 0xE94319C                                 ; -> sub_e94319c
0x53e631f  mov r15,[0x128C5038]                          
0x53e6326  test r15,r15                                  
0x53e6329  je short 0x53E6351                            
0x53e632b  cmp byte ptr [r15],1                          
0x53e632f  jne short 0x53E6351                           
0x53e6331  mov rax,[0x128C5040]                          
0x53e6338  test rax,rax                                  
0x53e633b  je short 0x53E63B2                            
0x53e633d  lock inc dword ptr [rax+8]                    
0x53e6341  mov r15,[0x128C5038]                          
0x53e6348  mov rsi,[0x128C5040]                          
0x53e634f  jmp short 0x53E63B4                           
0x53e6351  mov qword ptr [rbp+0x58],0                    
0x53e6359  mov byte ptr [rbp+0x60],0                     
0x53e635d  lea rcx,[0x128C4FD0]                          
0x53e6364  call 0x3B2020                                  ; -> sub_3b2020
0x53e6369  cmp byte ptr [rbp+0x60],1                     
0x53e636d  jne short 0x53E6378                           
0x53e636f  mov rcx,[rbp+0x58]                            
0x53e6373  call 0x3B2020                                  ; -> sub_3b2020
0x53e6378  movaps xmm6,[rbp+0x90]                        
0x53e637f  movaps xmm7,[rbp+0xA0]                        
0x53e6386  movaps xmm8,[rbp+0xB0]                        
0x53e638e  movaps xmm9,[rbp+0xC0]                        
0x53e6396  movaps xmm10,[rbp+0xD0]                       
0x53e639e  add rsp,0x168                                 
0x53e63a5  pop rbx                                       
0x53e63a6  pop rdi                                       
0x53e63a7  pop rsi                                       
0x53e63a8  pop r12                                       
0x53e63aa  pop r13                                       
0x53e63ac  pop r14                                       
0x53e63ae  pop r15                                       
0x53e63b0  pop rbp                                       
0x53e63b1  ret                                           
0x53e63b2  xor esi,esi                                   
0x53e63b4  mov rdi,[0x128C5048]                          
0x53e63bb  mov [rbp+0x58],rbx                            
0x53e63bf  mov byte ptr [rbp+0x60],1                     
0x53e63c3  mov [rbp+0x68],r15                            
0x53e63c7  mov [rbp+0x70],rsi                            
0x53e63cb  mov [rbp+0x78],rdi                            
0x53e63cf  test r15,r15                                  
0x53e63d2  je 0x53E6736                                  
0x53e63d8  cmp byte ptr [r15],1                          
0x53e63dc  jne 0x53E6736                                 
0x53e63e2  mov rax,[rdi]                                 
0x53e63e5  mov rax,[rax+8]                               
0x53e63e9  mov rcx,rdi                                   
0x53e63ec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e63f2  nop                                           
0x53e63f3  test al,al                                    
0x53e63f5  je 0x53E6736                                  
0x53e63fb  mov rax,[r13+0x998]                           
0x53e6402  mov rbx,[rax+0x418]                           
0x53e6409  mov rcx,rbx                                   
0x53e640c  call 0xAA7FE0                                  ; -> sub_aa7fe0
0x53e6411  nop                                           
0x53e6412  test al,al                                    
0x53e6414  je short 0x53E646B                            
0x53e6416  mov rax,[rbx]                                 
0x53e6419  mov rax,[rax+0xF0]                            
0x53e6420  mov rcx,rbx                                   
0x53e6423  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e6429  nop                                           
0x53e642a  mov rcx,rax                                   
0x53e642d  mov edx,0x10                                  
0x53e6432  call 0xBD11A0                                  ; -> sub_bd11a0
0x53e6437  nop                                           
0x53e6438  mov r12b,1                                    
0x53e643b  test rax,rax                                  
0x53e643e  jne short 0x53E646E                           
0x53e6440  mov rax,[rbx]                                 
0x53e6443  mov rax,[rax+0xF0]                            
0x53e644a  mov rcx,rbx                                   
0x53e644d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e6453  nop                                           
0x53e6454  mov rcx,rax                                   
0x53e6457  mov edx,0x1A                                  
0x53e645c  call 0xBD11A0                                  ; -> sub_bd11a0
0x53e6461  nop                                           
0x53e6462  test rax,rax                                  
0x53e6465  setne r12b                                    
0x53e6469  jmp short 0x53E646E                           
0x53e646b  xor r12d,r12d                                 
0x53e646e  mov r14,[r13+0x978]                           
0x53e6475  movss xmm6,[r13+0x654]                        
0x53e647e  movss xmm0,[r13+0x64C]                        
0x53e6487  movss xmm7,[r13+0x650]                        
0x53e6490  call 0xEEC75A0                                 ; -> sub_eec75a0
0x53e6495  movaps xmm8,xmm0                              
0x53e6499  movaps xmm0,xmm7                              
0x53e649c  call 0xEEC75A0                                 ; -> sub_eec75a0
0x53e64a1  unpcklps xmm8,xmm0                            
0x53e64a5  cvttps2dq xmm0,xmm8                           
0x53e64aa  movlps [rbp+0x38],xmm0                        
0x53e64ae  movaps xmm0,xmm6                              
0x53e64b1  call 0xEEC75A0                                 ; -> sub_eec75a0
0x53e64b6  cvttss2si eax,xmm0                            
0x53e64ba  mov [rbp+0x40],eax                            
0x53e64bd  lea rdx,[rbp+0x86]                            
0x53e64c4  lea r8,[rbp+0x38]                             
0x53e64c8  mov rcx,r14                                   
0x53e64cb  xor r9d,r9d                                   
0x53e64ce  call 0x32D0F30                                 ; -> sub_32d0f30
0x53e64d3  nop                                           
0x53e64d4  movzx eax,byte ptr [rbp+0x86]                 
0x53e64db  mov [rbp+0x80],eax                            
0x53e64e1  mov rax,[rbx]                                 
0x53e64e4  mov rax,[rax+0x5F0]                           
0x53e64eb  mov rcx,rbx                                   
0x53e64ee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e64f4  nop                                           
0x53e64f5  mov rcx,[r13+0x998]                           
0x53e64fc  mov rcx,[rcx+0x390]                           
0x53e6503  test rcx,rcx                                  
0x53e6506  js short 0x53E6512                            
0x53e6508  xorps xmm0,xmm0                               
0x53e650b  cvtsi2ss xmm0,rcx                             
0x53e6510  jmp short 0x53E652A                           
0x53e6512  mov rdx,rcx                                   
0x53e6515  shr rdx,1                                     
0x53e6518  and ecx,1                                     
0x53e651b  or rcx,rdx                                    
0x53e651e  xorps xmm0,xmm0                               
0x53e6521  cvtsi2ss xmm0,rcx                             
0x53e6526  addss xmm0,xmm0                               
0x53e652a  movss xmm7,[rax+0x64]                         
0x53e652f  movss xmm9,[rax+0x68]                         
0x53e6535  addss xmm0,[0xEF1D470]                        
0x53e653d  mulss xmm0,[0xF09BDD4]                        
0x53e6545  call qword ptr [0xF9A8E18]                    ; [data_f9a8e18]
0x53e654b  movaps xmm6,xmm0                              
0x53e654e  xorps xmm10,xmm10                             
0x53e6552  movss xmm8,[r13+0x4D4]                        
0x53e655b  xorps xmm0,xmm0                               
0x53e655e  test r12b,r12b                                
0x53e6561  je 0x53E664B                                  
0x53e6567  mov rax,[rbx]                                 
0x53e656a  mov rax,[rax+0xF0]                            
0x53e6571  mov rcx,rbx                                   
0x53e6574  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e657a  nop                                           
0x53e657b  mov r14,rax                                   
0x53e657e  mov rcx,rax                                   
0x53e6581  mov edx,0x10                                  
0x53e6586  call 0xBD11A0                                  ; -> sub_bd11a0
0x53e658b  nop                                           
0x53e658c  mov rbx,rax                                   
0x53e658f  mov rcx,r14                                   
0x53e6592  mov edx,0x1A                                  
0x53e6597  call 0xBD11A0                                  ; -> sub_bd11a0
0x53e659c  nop                                           
0x53e659d  mov rcx,rbx                                   
0x53e65a0  or rcx,rax                                    
0x53e65a3  xorps xmm0,xmm0                               
0x53e65a6  je 0x53E664B                                  
0x53e65ac  test rbx,rbx                                  
0x53e65af  je short 0x53E65B6                            
0x53e65b1  mov ecx,[rbx+4]                               
0x53e65b4  jmp short 0x53E65B8                           
0x53e65b6  xor ecx,ecx                                   
0x53e65b8  test rax,rax                                  
0x53e65bb  je short 0x53E65DC                            
0x53e65bd  mov eax,[rax+4]                               
0x53e65c0  cmp ecx,eax                                   
0x53e65c2  je short 0x53E65DC                            
0x53e65c4  cmp eax,0xFFFFFFFF                            
0x53e65c7  je short 0x53E65DA                            
0x53e65c9  cmp ecx,0xFFFFFFFF                            
0x53e65cc  sete dl                                       
0x53e65cf  cmp ecx,eax                                   
0x53e65d1  setge r8b                                     
0x53e65d5  or r8b,dl                                     
0x53e65d8  jne short 0x53E65DC                           
0x53e65da  mov ecx,eax                                   
0x53e65dc  cmp ecx,0xC8                                  
0x53e65e2  je short 0x53E6601                            
0x53e65e4  cmp ecx,0xFFFFFFFF                            
0x53e65e7  sete al                                       
0x53e65ea  cmp ecx,0xC9                                  
0x53e65f0  setge dl                                      
0x53e65f3  or dl,al                                      
0x53e65f5  je short 0x53E6601                            
0x53e65f7  movss xmm0,[0xEEC8060]                        
0x53e65ff  jmp short 0x53E664B                           
0x53e6601  xorps xmm0,xmm0                               
0x53e6604  cvtsi2ss xmm0,ecx                             
0x53e6608  addss xmm0,[0xEF1D470]                        
0x53e6610  mulss xmm0,[0xEF3F024]                        
0x53e6618  mulss xmm0,[0xEFD3240]                        
0x53e6620  mulss xmm0,[0xEFD3338]                        
0x53e6628  cvttss2si eax,xmm0                            
0x53e662c  movzx eax,ax                                  
0x53e662f  lea rcx,[0x128F8BDC]                          
0x53e6636  movss xmm0,[rcx+rax*4]                        
0x53e663b  mulss xmm0,[0xF07C9C4]                        
0x53e6643  addss xmm0,[0xF135DE4]                        
0x53e664b  cvtsi2ss xmm1,dword ptr [rbp+0x80]            
0x53e6653  subss xmm7,xmm9                               
0x53e6658  addss xmm7,xmm9                               
0x53e665d  mulss xmm7,[0xF215E90]                        
0x53e6665  mulss xmm1,[0xF0A3FD0]                        
0x53e666d  mulss xmm6,xmm7                               
0x53e6671  maxss xmm6,xmm10                              
0x53e6676  mov [rbp+0x44],r12b                           
0x53e667a  movss [rbp+0x48],xmm0                         
0x53e667f  movss [rbp+0x4C],xmm8                         
0x53e6685  movss [rbp+0x50],xmm1                         
0x53e668a  movss [rbp+0x54],xmm6                         
0x53e668f  cmp byte ptr [r15],0                          
0x53e6693  jne short 0x53E66A0                           
0x53e6695  mov dword ptr [0],0xDEADC0DE                  
0x53e66a0  mov eax,[0x129C6498]                          
0x53e66a6  mov ecx,[0x128767C8]                          
0x53e66ac  mov rdx,gs:[0x58]                             
0x53e66b5  mov rcx,[rdx+rcx*8]                           
0x53e66b9  cmp eax,[rcx+4]                               
0x53e66bf  jg 0x53E67C1                                  
0x53e66c5  lea rcx,[0x129C6360]                          
0x53e66cc  mov [rbp+0x18],rcx                            
0x53e66d0  mov byte ptr [rbp+0x20],0                     
0x53e66d4  lea rbx,[rbp+0x28]                            
0x53e66d8  mov qword ptr [rbp+0x30],0                    
0x53e66e0  mov byte ptr [rbp-0x18],0                     
0x53e66e4  lea r8,[rbp-0x50]                             
0x53e66e8  mov rdx,rbx                                   
0x53e66eb  call 0x39A7D40                                 ; -> sub_39a7d40
0x53e66f0  nop                                           
0x53e66f1  mov [rbp+0x20],al                             
0x53e66f4  lea rax,[rbp+0x44]                            
0x53e66f8  mov [rbp-0x50],rax                            
0x53e66fc  mov byte ptr [rbp-0x48],3                     
0x53e6700  mov rax,[rdi]                                 
0x53e6703  mov rax,[rax+0x360]                           
0x53e670a  lea rdx,[rbp-0x50]                            
0x53e670e  mov rcx,rdi                                   
0x53e6711  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e6717  nop                                           
0x53e6718  cmp byte ptr [rbp+0x20],1                     
0x53e671c  jne short 0x53E6736                           
0x53e671e  mov r8,[rbp+0x18]                             
0x53e6722  add r8,0x60                                   
0x53e6726  lea rcx,[0x1244FD00]                          
0x53e672d  mov rdx,rbx                                   
0x53e6730  call 0x77A2500                                 ; -> sub_77a2500
0x53e6735  nop                                           
0x53e6736  lea rax,[rbp+0x68]                            
0x53e673a  xorps xmm0,xmm0                               
0x53e673d  movups [rax],xmm0                             
0x53e6740  test rsi,rsi                                  
0x53e6743  je 0x53E6369                                  
0x53e6749  lock dec dword ptr [rsi+8]                    
0x53e674d  jne short 0x53E6774                           
0x53e674f  mov rax,[rsi]                                 
0x53e6752  mov rax,[rax]                                 
0x53e6755  mov rcx,rsi                                   
0x53e6758  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e675e  lock dec dword ptr [rsi+0xC]                  
0x53e6762  jne short 0x53E6774                           
0x53e6764  mov rax,[rsi]                                 
0x53e6767  mov rax,[rax+8]                               
0x53e676b  mov rcx,rsi                                   
0x53e676e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e6774  mov rsi,[rbp+0x70]                            
0x53e6778  mov qword ptr [rbp+0x78],0                    
0x53e6780  test rsi,rsi                                  
0x53e6783  je 0x53E6369                                  
0x53e6789  lock dec dword ptr [rsi+8]                    
0x53e678d  jne 0x53E6369                                 
0x53e6793  mov rax,[rsi]                                 
0x53e6796  mov rax,[rax]                                 
0x53e6799  mov rcx,rsi                                   
0x53e679c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e67a2  lock dec dword ptr [rsi+0xC]                  
0x53e67a6  jne 0x53E6369                                 
0x53e67ac  mov rax,[rsi]                                 
0x53e67af  mov rax,[rax+8]                               
0x53e67b3  mov rcx,rsi                                   
0x53e67b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x53e67bc  jmp 0x53E6369                                 
0x53e67c1  lea rcx,[0x129C6498]                          
0x53e67c8  call 0xE938CB0                                 ; -> sub_e938cb0
0x53e67cd  cmp dword ptr [0x129C6498],0xFFFFFFFF        
0x53e67d4  jne 0x53E66C5                                 
0x53e67da  lea rax,[0xF52E07A]                           ; [data_f52e07a] "FrameBuilder - Insert"
0x53e67e1  mov [rbp+8],rax                               
0x53e67e5  mov qword ptr [rbp+0x10],0x15                 
0x53e67ed  movups xmm0,[0xF0BCBF8]                       ; [data_f0bcbf8]
0x53e67f4  movaps [rbp-0x10],xmm0                        
0x53e67f8  lea rax,[0xF248EF0]                           ; [data_f248ef0]
0x53e67ff  mov [rsp+0x28],rax                            
0x53e6804  mov dword ptr [rsp+0x20],0                    
0x53e680c  lea rcx,[0x129C6360]                          
0x53e6813  lea rdx,[rbp-0x10]                            
0x53e6817  lea r9,[rbp+8]                                
0x53e681b  mov r8b,1                                     
0x53e681e  call 0x2FE330                                  ; -> sub_2fe330
0x53e6823  nop                                           
0x53e6824  lea rcx,[0x53DECE0]                           ; [sub_53dece0]
0x53e682b  call 0xE935740                                 ; -> sub_e935740
0x53e6830  lea rcx,[0x129C6498]                          
0x53e6837  call 0xE938D70                                 ; -> sub_e938d70
0x53e683c  jmp 0x53E66C5                                 
0x53e6841  nop [rax+rax]                                  ; R ret@e938d70+0x0+idx
#endif
