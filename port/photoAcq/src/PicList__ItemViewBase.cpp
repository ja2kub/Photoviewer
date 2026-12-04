// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ItemViewBase
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 1004a500   Size: 19 bytes
// Mangled: ?AddRef@ItemViewBase@PicList@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall PicList_ItemViewBase_AddRef(void) */

ulong PicList_ItemViewBase_AddRef(ItemViewBase *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 8);
  *(ulong *)(self + 8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// PicList__ItemViewBase__GhidraQ_vector_deleting_destructor
// Address: 10076a1a   Size: 36 bytes
// Mangled: ??_EItemViewBase@PicList@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PicList__ItemViewBase__GhidraQ_vector_deleting_destructor(unsigned__int) */

void * __thiscall__PicList__ItemViewBase___vector_deleting_destructor_(ItemViewBase *self,uint param_1)

{
  dtor_ItemViewBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// ItemViewBase__dtor_ItemViewBase
// Address: 10076a44   Size: 35 bytes
// Mangled: ??1ItemViewBase@PicList@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PicList__ItemViewBase__dtor_ItemViewBase(void) */

void __thiscall PicList__ItemViewBase__dtor_ItemViewBase(ItemViewBase *self)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_PicList__IItemView__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)(self + 0xc));
  *(undefined ***)(self + 4) = &_vftable_;
  return;
}

// ==========================================================================
// PicList__ItemViewBase__GetToolTip
// Address: 10076a70   Size: 51 bytes
// Mangled: ?GetToolTip@ItemViewBase@PicList@@UAGXABUItemViewInfo@2@PAGH@Z
// ==========================================================================
/* public: virtual void __stdcall PicList_ItemViewBase_GetToolTip(struct ItemViewInfo
   const &,unsigned short *,int) */

void PicList_ItemViewBase_GetToolTip
               (ItemViewBase *self,ItemViewInfo *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  ItemData *pIVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_5;
  
  pIVar2 = *(ItemData **)(self + 0xc);
  puVar5 = &local_5;
  iVar1 = *(int *)pIVar2;
  uVar4 = 0xfffffffe;
  uVar3 = *(uint *)(param_2 + 4);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,uVar3);
  (**(code **)(iVar1 + 8))(pIVar2,uVar3,uVar4,param_3,param_4,puVar5);
  return;
}

// ==========================================================================
// PicList__ItemViewBase__CanDoInPlaceEdit
// Address: 10076ab0   Size: 5 bytes
// Mangled: ?CanDoInPlaceEdit@ItemViewBase@PicList@@UAG_NABUItemViewInfo@2@KUtagPOINT@@AAUtagRECT@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PicList_ItemViewBase_CanDoInPlaceEdit(struct
   ItemViewInfo const &,unsigned long,struct tagPOINT,struct tagRECT &) */

bool PicList_ItemViewBase_CanDoInPlaceEdit
               (ItemViewBase *self,ItemViewInfo *param_2,ulong param_3,tagPOINT param_4,
               tagRECT *param_5)

{
  return false;
}

// ==========================================================================
// PicList__ItemViewBase__GetDataObject
// Address: 10076ac0   Size: 56 bytes
// Mangled: ?GetDataObject@ItemViewBase@PicList@@UAG_NPBKIPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PicList_ItemViewBase_GetDataObject(unsigned long const
   *,unsigned int,struct IDataObject * *) */

bool PicList_ItemViewBase_GetDataObject
               (ItemViewBase *self,ulong *param_2,uint param_3,IDataObject **param_4)

{
  code *pcVar1;
  char cVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(self + 0xc);
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    cVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4);
    if (cVar2 != '\0') {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList__ItemViewBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100774c0   Size: 8 bytes
// Mangled: ??_EItemViewBase@PicList@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall PicList__ItemViewBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall__PicList__ItemViewBase___vector_deleting_destructor__adjustor_4__(ItemViewBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

