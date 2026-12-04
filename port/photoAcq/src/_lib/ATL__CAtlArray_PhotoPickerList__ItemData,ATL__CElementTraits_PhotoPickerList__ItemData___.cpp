// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__operator[]
// Address: 1004ed19   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VItemData@PhotoPickerList@@V?$CElementTraits@VItemData@PhotoPickerList@@@ATL@@@ATL@@QAEAAVItemData@PhotoPickerList@@I@Z
// ==========================================================================
/* public: class ItemData & __thiscall ATL__CAtlArray<class
   ItemData,class ATL__CElementTraits<class ItemData>
   >operator[](unsigned int) */

ItemData * __thiscall__ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__operator_index(CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
           *self,uint param_1)

{
  CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData *extraout_ECX
  ;
  uint extraout_EDX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    self = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (ItemData *)(*(int *)self->pad_0x0 + param_1 * 8);
}

// ==========================================================================
// GrowBuffer
// Address: 1004ee2a   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VItemData@PhotoPickerList@@V?$CElementTraits@VItemData@PhotoPickerList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class ItemData,class
   ATL__CElementTraits<class ItemData> >GrowBuffer(unsigned int) */

bool __thiscall__ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__GrowBuffer(CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
           *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,8);
      *(int *)self->pad_0x0 = iVar2;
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
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 3,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

