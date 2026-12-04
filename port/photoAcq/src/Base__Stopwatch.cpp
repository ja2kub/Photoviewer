// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Stopwatch
#include "../compat.h"

// ==========================================================================
// Base__Stopwatch__GetRunningSeconds
// Address: 10081553   Size: 77 bytes
// Mangled: ?GetRunningSeconds@Stopwatch@Base@@QBENXZ
// ==========================================================================
/* public: double __thiscall Base_Stopwatch_GetRunningSeconds(void)const  */

double __thiscall Base_Stopwatch_GetRunningSeconds(Stopwatch *self)

{
  BOOL BVar1;
  float10 fVar2;
  Stopwatch *local_c;
  Stopwatch *pSStack_8;
  
  pSStack_8 = self;
  local_c = self;
  BVar1 = QueryPerformanceCounter((LARGE_INTEGER *)&local_c);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  __ltod3((int)local_c - *(int *)&self->field_0x8);
  fVar2 = (float10)__ltod3(*(uint *)self->pad_0x0);
  return (double)fVar2;
}

// ==========================================================================
// Stopwatch
// Address: 100815a6   Size: 75 bytes
// Mangled: ??0Stopwatch@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Stopwatch_Stopwatch(void) */

Stopwatch * __thiscall Base_Stopwatch_Stopwatch(Stopwatch *self)

{
  BOOL BVar1;
  
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  BVar1 = QueryPerformanceFrequency((LARGE_INTEGER *)self);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  if ((*(int *)(self->pad_0x0 + 4) < 1) &&
     ((*(int *)(self->pad_0x0 + 4) < 0 || (*(int *)self->pad_0x0 == 0)))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return self;
}

