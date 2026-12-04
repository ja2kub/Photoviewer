// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Stopwatch
#include "../types.h"

// ==========================================================================
// Base::Stopwatch::GetRunningSeconds
// Address: 10081553   Size: 77 bytes
// Mangled: ?GetRunningSeconds@Stopwatch@Base@@QBENXZ
// ==========================================================================
/* public: double __thiscall Base::Stopwatch::GetRunningSeconds(void)const  */

double __thiscall Base::Stopwatch::GetRunningSeconds(Stopwatch *this)

{
  BOOL BVar1;
  float10 fVar2;
  Stopwatch *local_c;
  Stopwatch *pSStack_8;
  
  pSStack_8 = this;
  local_c = this;
  BVar1 = QueryPerformanceCounter((LARGE_INTEGER *)&local_c);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  __ltod3((int)local_c - *(int *)&this->field_0x8);
  fVar2 = (float10)__ltod3(*(uint *)this->pad_0x0);
  return (double)fVar2;
}

// ==========================================================================
// Base::Stopwatch::Stopwatch
// Address: 100815a6   Size: 75 bytes
// Mangled: ??0Stopwatch@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Stopwatch::Stopwatch(void) */

Stopwatch * __thiscall Base::Stopwatch::Stopwatch(Stopwatch *this)

{
  BOOL BVar1;
  
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  BVar1 = QueryPerformanceFrequency((LARGE_INTEGER *)this);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  if ((*(int *)(this->pad_0x0 + 4) < 1) &&
     ((*(int *)(this->pad_0x0 + 4) < 0 || (*(int *)this->pad_0x0 == 0)))) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return this;
}

