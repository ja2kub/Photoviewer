// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find
// Address: 100743a0   Size: 42 bytes
// Mangled: ?Find@?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@QBEHABH@Z
// ==========================================================================
/* public: int __thiscall ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> >::Find(int
   const &)const  */

int __thiscall
ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find
          (CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this->pad_0x0 + 4)) {
    piVar2 = *(int **)this->pad_0x0;
    do {
      if (*piVar2 == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(this->pad_0x0 + 4));
  }
  return -1;
}

// ==========================================================================
// ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
// Address: 100743d0   Size: 119 bytes
// Mangled: ?Add@?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@QAEHABH@Z
// ==========================================================================
/* public: int __thiscall ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> >::Add(int
   const &) */

int __thiscall
ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
          (CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)(this->pad_0x0 + 4) == *(int *)&this->field_0x8) {
    if (*(int *)&this->field_0x8 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(int *)(this->pad_0x0 + 4) * 2;
      if ((int)uVar4 < 0) {
        return 0;
      }
      if (0x1fffffff < uVar4) {
        return 0;
      }
    }
    iVar2 = o__recalloc(*(undefined4 *)this->pad_0x0,uVar4,4);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)this->pad_0x0 = iVar2;
    *(uint *)&this->field_0x8 = uVar4;
  }
  piVar3 = (int *)(this->pad_0x0 + 4);
  piVar1 = (int *)(*(int *)this->pad_0x0 + *piVar3 * 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_1;
  }
  *piVar3 = *piVar3 + 1;
  return 1;
}

