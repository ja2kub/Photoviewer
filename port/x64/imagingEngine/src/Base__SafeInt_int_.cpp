// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SafeInt<int>
#include "../types.h"

// ==========================================================================
// Base__SafeInt<int>::operator_minus<int>
// Address: 18000338c   Size: 48 bytes
// Mangled: ??$?GH@?$SafeInt@H@Base@@QEBA?AV01@H@Z
// ==========================================================================
/* public: class Base__SafeInt__int __cdecl Base__SafeInt__int__operator_minus__int(int)const __ptr64 */

undefined8 __thiscall Base__SafeInt__int__operator_minus__int(SafeInt__int *self,int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 in_register_00000014;
  int in_R8D;
  
  if (((longlong)*(int *)self - (longlong)in_R8D) + 0x80000000U < 0x100000000) {
    *(int *)CONCAT44(in_register_00000014,param_1) =
         (int)((longlong)*(int *)self - (longlong)in_R8D);
    return CONCAT44(in_register_00000014,param_1);
  }
  SafeIntOnOverflow();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

// ==========================================================================
// Base__SafeInt<int>::operator_plus<int>
// Address: 18000d04c   Size: 48 bytes
// Mangled: ??$?HH@?$SafeInt@H@Base@@QEBA?AV01@H@Z
// ==========================================================================
/* public: class Base__SafeInt__int __cdecl Base__SafeInt__int__operator_plus__int(int)const __ptr64 */

undefined8 __thiscall Base__SafeInt__int__operator_plus__int(SafeInt__int *self,int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 in_register_00000014;
  int in_R8D;
  
  if ((longlong)*(int *)self + (longlong)in_R8D + 0x80000000U < 0x100000000) {
    *(int *)CONCAT44(in_register_00000014,param_1) =
         (int)((longlong)*(int *)self + (longlong)in_R8D);
    return CONCAT44(in_register_00000014,param_1);
  }
  SafeIntOnOverflow();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

