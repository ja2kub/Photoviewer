// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__Add
// Address: 1005073b   Size: 83 bytes
// Mangled: ?Add@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QAEIABV?$PtrRef@UIListViewNotify@PicList@@@Base@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<class Base__PtrRef<struct
   IListViewNotify>,class ATL__CElementTraits<class Base__PtrRef<struct
   IListViewNotify> > >Add(class Base__PtrRef<struct IListViewNotify> const &)
    */

uint __thiscall__ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__Add(CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
      *self,PtrRef_PicList_IListViewNotify *param_1)

{
  uint uVar1;
  ItemData *pIVar2;
  code *pcVar3;
  bool bVar4;
  uint unaff_ESI;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar4 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                          *)self,uVar1 + 1);
    if (!bVar4) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  pIVar2 = *(ItemData **)param_1;
  *(ItemData **)(*(int *)self->pad_0x0 + uVar1 * 4) = pIVar2;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar3 = (code *)**(undefined4 **)pIVar2;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    (*pcVar3)();
  }
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__RemoveAt
// Address: 10050794   Size: 96 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class Base__PtrRef<struct IListViewNotify>,class
   ATL__CElementTraits<class Base__PtrRef<struct IListViewNotify> > >RemoveAt(unsigned
   int,unsigned int) */

void __thiscall__ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__RemoveAt(CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
           *self,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = *(uint *)(self->pad_0x0 + 4), uVar2 < uVar1))
  {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)(*(int *)self->pad_0x0 + param_1 * 4));
  iVar4 = uVar2 - uVar1;
  if (iVar4 != 0) {
    Checked__memmove_s((void *)(*(int *)self->pad_0x0 + uVar1 * 4),iVar4 * 4,unaff_EDI,unaff_ESI);
  }
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + -1;
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__dtor_CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
// Address: 1007fab9   Size: 48 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base__PtrRef<struct IListViewNotify>,class
   ATL__CElementTraits<class Base__PtrRef<struct IListViewNotify> > >dtor_CAtlArray<class
   Base__PtrRef<struct IListViewNotify>,class ATL__CElementTraits<class Base__PtrRef<struct
   IListViewNotify> > >(void) */

void __thiscall__ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__dtor_CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify(CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
           *self)

{
  int iVar1;
  PtrRef_UIControls_IInPlaceEditNotify *this_00;
  
  this_00 = *(PtrRef_UIControls_IInPlaceEditNotify **)self->pad_0x0;
  if (this_00 != (PtrRef_UIControls_IInPlaceEditNotify *)0x0) {
    for (iVar1 = *(int *)(self->pad_0x0 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify(this_00)
      ;
      this_00 = this_00 + 4;
    }
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

