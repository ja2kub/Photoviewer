// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::operator[]
// Address: 100598b8   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QAEAAVEnumeratedCameraItem@@I@Z
// ==========================================================================
/* public: class EnumeratedCameraItem & __thiscall ATL::CAtlArray<class EnumeratedCameraItem,class
   ATL::CElementTraits<class EnumeratedCameraItem> >::operator[](unsigned int) */

EnumeratedCameraItem * __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::operator[]
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this,
          uint param_1)

{
  uint extraout_EAX;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (EnumeratedCameraItem *)(param_1 * 0x10 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
// Address: 100614cd   Size: 67 bytes
// Mangled: ?Add@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QAEIABVEnumeratedCameraItem@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<class EnumeratedCameraItem,class
   ATL::CElementTraits<class EnumeratedCameraItem> >::Add(class EnumeratedCameraItem const &) */

uint __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::Add
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this,
          EnumeratedCameraItem *param_1)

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
  EnumeratedCameraItem::EnumeratedCameraItem
            ((EnumeratedCameraItem *)(uVar1 * 0x10 + *(int *)this->pad_0x0),param_1);
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
// Address: 10061516   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class
   EnumeratedCameraItem> >::~CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class
   EnumeratedCameraItem> >(void) */

void __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
~CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this)

{
  EnumeratedCameraItem *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
// Address: 100618bf   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class EnumeratedCameraItem,class
   ATL::CElementTraits<class EnumeratedCameraItem> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
          (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *this,
          uint param_1)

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
      iVar2 = o_calloc(param_1,0x10);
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
      iVar2 = o_calloc(param_1,0x10);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 4,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::CallDestructors
// Address: 10061950   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@CGXPAVEnumeratedCameraItem@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class EnumeratedCameraItem,class
   ATL::CElementTraits<class EnumeratedCameraItem> >::CallDestructors(class EnumeratedCameraItem
   *,unsigned int) */

void ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
     CallDestructors(EnumeratedCameraItem *param_1,uint param_2)

{
  EnumeratedCameraItem *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    EnumeratedCameraItem::~EnumeratedCameraItem(in_ECX);
    in_ECX = in_ECX + 1;
  }
  return;
}

