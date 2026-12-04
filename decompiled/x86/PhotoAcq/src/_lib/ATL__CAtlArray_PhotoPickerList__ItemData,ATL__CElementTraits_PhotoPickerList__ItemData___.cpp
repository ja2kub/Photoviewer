// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::operator[]
// Address: 1004ed19   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VItemData@PhotoPickerList@@V?$CElementTraits@VItemData@PhotoPickerList@@@ATL@@@ATL@@QAEAAVItemData@PhotoPickerList@@I@Z
// ==========================================================================
/* public: class PhotoPickerList::ItemData & __thiscall ATL::CAtlArray<class
   PhotoPickerList::ItemData,class ATL::CElementTraits<class PhotoPickerList::ItemData>
   >::operator[](unsigned int) */

ItemData * __thiscall
ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::
operator[](CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
           *this,uint param_1)

{
  CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_> *extraout_ECX
  ;
  uint extraout_EDX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (ItemData *)(*(int *)this->pad_0x0 + param_1 * 8);
}

// ==========================================================================
// ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::GrowBuffer
// Address: 1004ee2a   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VItemData@PhotoPickerList@@V?$CElementTraits@VItemData@PhotoPickerList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class PhotoPickerList::ItemData,class
   ATL::CElementTraits<class PhotoPickerList::ItemData> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::
GrowBuffer(CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
           *this,uint param_1)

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
      iVar2 = o_calloc(param_1,8);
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
      iVar2 = o_calloc(param_1,8);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 3,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

