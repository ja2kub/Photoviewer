// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
#include "../../compat.h"

// ==========================================================================
// CallConstructors
// Address: 10011700   Size: 3 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@CGXPAUItemData@DuplicateDetector@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct ItemData,class
   ATL__CElementTraits<struct ItemData> >CallConstructors(struct
   ItemData *,unsigned int) */

void __cdecl__ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(ItemData *param_1,uint param_2)

{
  return;
}

// ==========================================================================
// ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
// Address: 10035945   Size: 15 bytes
// Mangled: ??1?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct ItemData,class
   ATL__CElementTraits<struct ItemData> >dtor_CAtlArray<struct
   ItemData,class ATL__CElementTraits<struct ItemData> >(void)
    */

void __thiscall__ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData(CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
           *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// SetCount
// Address: 10071577   Size: 74 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct ItemData,class
   ATL__CElementTraits<struct ItemData> >SetCount(unsigned int,int) */

bool __thiscall__ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__SetCount(CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
         *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = GrowBuffer(self, param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) goto LAB_100715aa;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100715aa:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// GrowBuffer
// Address: 1007164f   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<struct ItemData,class
   ATL__CElementTraits<struct ItemData> >GrowBuffer(unsigned int) */

bool __thiscall__ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__GrowBuffer(CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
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
      iVar2 = o_calloc(param_1,0xc);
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
      iVar2 = o_calloc(param_1,0xc);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0xc,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

