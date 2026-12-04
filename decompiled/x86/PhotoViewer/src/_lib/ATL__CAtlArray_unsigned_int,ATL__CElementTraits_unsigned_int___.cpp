// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
// Address: 10025510   Size: 16 bytes
// Mangled: ??0?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int>
   >::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int> >(void) */

CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> * __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  return this;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
// Address: 10025526   Size: 60 bytes
// Mangled: ?Add@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QAEII@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned
   int> >::Add(unsigned int) */

uint __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar2 = GrowBuffer(this,uVar1 + 1);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(uint *)(*(int *)this->pad_0x0 + uVar1 * 4) = param_1;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
// Address: 1002709e   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<unsigned int,class ATL::CElementTraits<unsigned int>
   >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
          (CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,4);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

