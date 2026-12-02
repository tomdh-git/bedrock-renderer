// LIFT 0x568cbe0 size 0x17f 1.26.62.01 sub_568cbe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568cbe0.h"

namespace native::helpers {
StringObj* sub_568cbe0(StringObj* dest, const SrcStringObj* src) {
    StackFrame frame{};
    const std::int64_t n = src->f8;
    void* input = src->f0;
    std::uint64_t cap=0, rounded=0, bytes=0;
    void* allocated=nullptr;
    void* result=nullptr;
    std::uint64_t oldcap=0, oldbytes=0;
    void* oldptr=nullptr;
    std::uintptr_t raw=0;
    TerminateFn terminate=nullptr;
    if (dest->f10 != 0) goto invalid;
    if (n == 0) goto invalid;
    frame.f30=nullptr; frame.f40=0;
    if (n < 0) goto negative;
    if (static_cast<std::uint64_t>(n) < 16) {
        result=&frame.f30;
        cap=15;
        goto copy;
    }
    rounded=static_cast<std::uint64_t>(n)|15;
    cap=(rounded < 0x17) ? 0x16 : rounded;
    {
        auto object=static_cast<AllocatorObject*>(native::gameData<void*>(0x1233E1A8));
        auto table=static_cast<AllocatorVtable*>(object->vtable);
        auto allocate=reinterpret_cast<MallocFn>(table->allocate);
        if (rounded >= 0xFFF) {
            bytes=cap+0x28;
            allocated=allocate(object, bytes);
            if (!allocated) {
                sub_9bc830(reinterpret_cast<void*>(bytes));
                result=nullptr;
                goto copy;
            }
            raw=reinterpret_cast<std::uintptr_t>(allocated);
            result=reinterpret_cast<void*>((raw+0x27)&~std::uintptr_t(0x1f));
            *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(result)-8)=allocated;
            goto copy;
        }
        bytes=cap+1;
        allocated=allocate(object, bytes);
        if (!allocated) {
            sub_9bc830(reinterpret_cast<void*>(bytes));
            result=nullptr;
            goto copy;
        }
        result=allocated;
    }
copy:
    frame.f30=result;
    frame.f40=static_cast<std::uint64_t>(n);
    frame.f48=cap;
    sub_eec6ec0(result,input,static_cast<std::uint64_t>(n));
    static_cast<char*>(result)[n]=0;
    oldcap=dest->f18;
    if (oldcap < 16) goto assign;
    oldptr=dest->f0[0];
    oldbytes=oldcap+1;
    if (oldbytes >= 0x1000) {
        raw=reinterpret_cast<std::uintptr_t>(oldptr);
        auto original=*reinterpret_cast<void**>(raw-8);
        if (raw-reinterpret_cast<std::uintptr_t>(original) >= 0x20) goto terminate;
        oldbytes=oldcap+0x28;
        oldptr=original;
    }
    sub_e935700(oldptr,reinterpret_cast<void*>(oldbytes));
assign:
    dest->f10=frame.f40;
    dest->f18=frame.f48;
    dest->f0[0]=frame.f30;
    dest->f0[1]=nullptr;
    return dest;
invalid:
    sub_78ed0();
    __assume(0);
negative:
    sub_75720();
terminate:
    frame.f20=0;
    terminate=native::gameData<TerminateFn>(0xF9A8C78);
    terminate(nullptr,nullptr,nullptr,nullptr);
    __debugbreak(); // terminate path ends in int3
    __assume(0);
}
LIFT_FN(sub_568cbe0, "sub_568cbe0", 0x568cbe0, sub_568cbe0, nullptr);
static_assert(offsetof(StringObj, f10)==0x10);
static_assert(offsetof(StringObj, f18)==0x18);
static_assert(offsetof(SrcStringObj, f8)==0x8);
static_assert(offsetof(StackFrame, f48)==0x48);
}


