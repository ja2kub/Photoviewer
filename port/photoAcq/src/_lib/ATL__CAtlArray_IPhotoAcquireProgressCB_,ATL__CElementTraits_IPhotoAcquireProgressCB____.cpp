// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB__Add
// Address: 10035901   Size: 62 bytes
// Mangled: ?Add@?$CAtlArray@PAUIPhotoAcquireProgressCB@@V?$CElementTraits@PAUIPhotoAcquireProgressCB@@@ATL@@@ATL@@QAEIABQAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<struct IPhotoAcquireProgressCB *,class
   ATL__CElementTraits<struct IPhotoAcquireProgressCB *> >Add(struct IPhotoAcquireProgressCB *
   const &) */

uint __thiscall
ATL__CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB__Add
          (CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB *self,
          IPhotoAcquireProgressCB **param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar2 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                          *)self,uVar1 + 1);
    if (!bVar2) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(IPhotoAcquireProgressCB **)(*(int *)self->pad_0x0 + uVar1 * 4) = *param_1;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

