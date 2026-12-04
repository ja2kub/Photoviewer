// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Stopwatch
#include "../types.h"

// ==========================================================================
// Base::Stopwatch::Stopwatch
// Address: 180010fbc   Size: 84 bytes
// Mangled: ??0Stopwatch@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Stopwatch::Stopwatch(void) __ptr64 */

Stopwatch * __thiscall Base::Stopwatch::Stopwatch(Stopwatch *this)

{
  code *pcVar1;
  BOOL BVar2;
  Stopwatch *pSVar3;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  BVar2 = QueryPerformanceFrequency((LARGE_INTEGER *)this);
  if (BVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    pSVar3 = (Stopwatch *)(*pcVar1)();
    return pSVar3;
  }
  if (*(longlong *)this->pad_0x0 < 1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return this;
}

// ==========================================================================
// Base::Stopwatch::GetRunningSeconds
// Address: 18001250c   Size: 84 bytes
// Mangled: ?GetRunningSeconds@Stopwatch@Base@@QEBANXZ
// ==========================================================================
/* public: double __cdecl Base::Stopwatch::GetRunningSeconds(void)const __ptr64 */

double __thiscall Base::Stopwatch::GetRunningSeconds(Stopwatch *this)

{
  code *pcVar1;
  BOOL BVar2;
  double dVar3;
  LARGE_INTEGER local_res10 [3];
  
  local_res10[0].QuadPart = 0;
  BVar2 = QueryPerformanceCounter(local_res10);
  if (BVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    dVar3 = (double)(*pcVar1)();
    return dVar3;
  }
  return (double)(local_res10[0].QuadPart - this->field_0x8) / (double)*(longlong *)this->pad_0x0;
}

// ==========================================================================
// Base::Stopwatch::Start
// Address: 180014568   Size: 42 bytes
// Mangled: ?Start@Stopwatch@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Stopwatch::Start(void) __ptr64 */

void __thiscall Base::Stopwatch::Start(Stopwatch *this)

{
  code *pcVar1;
  BOOL BVar2;
  
  BVar2 = QueryPerformanceCounter((LARGE_INTEGER *)&this->field_0x8);
  if (BVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

