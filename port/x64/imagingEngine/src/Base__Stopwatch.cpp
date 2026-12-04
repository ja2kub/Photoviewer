// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Stopwatch
#include "../types.h"

// ==========================================================================
// Base__Stopwatch__Stopwatch
// Address: 180010fbc   Size: 84 bytes
// Mangled: ??0Stopwatch@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Stopwatch__Stopwatch(void) __ptr64 */

Stopwatch * __thiscall Base__Stopwatch__Stopwatch(Stopwatch *self)

{
  code *pcVar1;
  BOOL BVar2;
  Stopwatch *pSVar3;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  BVar2 = QueryPerformanceFrequency((LARGE_INTEGER *)self);
  if (BVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    pSVar3 = (Stopwatch *)(*pcVar1)();
    return pSVar3;
  }
  if (*(longlong *)self->pad_0x0 < 1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return self;
}

// ==========================================================================
// Base__Stopwatch__GetRunningSeconds
// Address: 18001250c   Size: 84 bytes
// Mangled: ?GetRunningSeconds@Stopwatch@Base@@QEBANXZ
// ==========================================================================
/* public: double __cdecl Base__Stopwatch__GetRunningSeconds(void)const __ptr64 */

double __thiscall Base__Stopwatch__GetRunningSeconds(Stopwatch *self)

{
  code *pcVar1;
  BOOL BVar2;
  double dVar3;
  LARGE_INTEGER local_res10 [3];
  
  local_res10[0].QuadPart = 0;
  BVar2 = QueryPerformanceCounter(local_res10);
  if (BVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    dVar3 = (double)(*pcVar1)();
    return dVar3;
  }
  return (double)(local_res10[0].QuadPart - self->field_0x8) / (double)*(longlong *)self->pad_0x0;
}

// ==========================================================================
// Base__Stopwatch__Start
// Address: 180014568   Size: 42 bytes
// Mangled: ?Start@Stopwatch@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Stopwatch__Start(void) __ptr64 */

void __thiscall Base__Stopwatch__Start(Stopwatch *self)

{
  code *pcVar1;
  BOOL BVar2;
  
  BVar2 = QueryPerformanceCounter((LARGE_INTEGER *)&self->field_0x8);
  if (BVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

