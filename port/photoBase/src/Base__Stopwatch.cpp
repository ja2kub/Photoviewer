// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Stopwatch
#include "../compat.h"

// ==========================================================================
// Base::Stopwatch::Stopwatch
// Address: 100029d3   Size: 73 bytes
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
                    /* WARNING: Subroutine does not return */
    ATL_BaseAtlThrowLastError();
  }
  if ((*(int *)(self->pad_0x0 + 4) < 1) &&
     ((*(int *)(self->pad_0x0 + 4) < 0 || (*(int *)self->pad_0x0 == 0)))) {
                    /* WARNING: Subroutine does not return */
    ATL_BaseAtlThrow(-0x7fffbffb);
  }
  return self;
}

// ==========================================================================
// Base::Stopwatch::Stop
// Address: 10002a23   Size: 93 bytes
// Mangled: ?Stop@Stopwatch@Base@@QAENXZ
// ==========================================================================
/* public: double __thiscall Base_Stopwatch_Stop(void) */

double __thiscall Base_Stopwatch_Stop(Stopwatch *self)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  BOOL BVar7;
  uint uVar8;
  float10 fVar9;
  
  BVar7 = QueryPerformanceCounter((LARGE_INTEGER *)&self->field_0x10);
  if (BVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    ATL_BaseAtlThrowLastError();
  }
  iVar4 = *(int *)((int)&self->field_0x10 + 4);
  uVar5 = *(uint *)&self->field_0x10;
  uVar8 = uVar5 - *(int *)&self->field_0x8;
  iVar6 = *(int *)((int)&self->field_0x8 + 4);
  puVar1 = &self->field_0x18;
  uVar3 = *(uint *)puVar1;
  *(uint *)puVar1 = *(int *)puVar1 + uVar8;
  piVar2 = (int *)((int)&self->field_0x18 + 4);
  *piVar2 = *piVar2 + ((iVar4 - iVar6) - (uint)(uVar5 < *(uint *)&self->field_0x8)) +
            (uint)CARRY4(uVar3,uVar8);
  __ltod3(uVar5 - *(int *)&self->field_0x8);
  fVar9 = (float10)__ltod3(*(uint *)self->pad_0x0);
  return (double)fVar9;
}

