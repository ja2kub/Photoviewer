// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<int,ATL::CElementTraits<int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<int,ATL::CElementTraits<int>_>::GrowBuffer
// Address: 10071faa   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<int,class ATL::CElementTraits<int> >::GrowBuffer(unsigned
   int) */

bool __thiscall
ATL::CAtlArray<int,ATL::CElementTraits<int>_>::GrowBuffer
          (CAtlArray<int,ATL::CElementTraits<int>_> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  uint uVar4;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < 4) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    uVar4 = 4;
    if (*(int *)this->pad_0x0 == 0) {
      if (4 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < 4 - uVar1) {
          uVar3 = 4 - uVar1;
        }
      }
      if (4 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = uVar4;
  }
  return true;
}

