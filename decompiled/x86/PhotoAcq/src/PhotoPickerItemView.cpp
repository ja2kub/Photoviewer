// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerItemView
#include "../types.h"

// ==========================================================================
// PhotoPickerItemView::PaintThumbnail
// Address: 1004e640   Size: 58 bytes
// Mangled: ?PaintThumbnail@PhotoPickerItemView@@EAEXAAVGraphics@Gdiplus@@ABUtagRECT@@ABUItemViewInfo@PicList@@@Z
// ==========================================================================
/* private: virtual void __thiscall PhotoPickerItemView::PaintThumbnail(class Gdiplus::Graphics
   &,struct tagRECT const &,struct PicList::ItemViewInfo const &) */

void __thiscall
PhotoPickerItemView::PaintThumbnail
          (PhotoPickerItemView *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3)

{
  int iVar1;
  ItemViewInfo *pIVar2;
  ItemViewInfo local_28 [25];
  undefined1 local_f;
  
  pIVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pIVar2 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    pIVar2 = pIVar2 + 4;
  }
  local_f = 0;
  PicList::ItemViewThumb::PaintThumbnail((ItemViewThumb *)this,param_1,param_2,local_28);
  return;
}

// ==========================================================================
// PhotoPickerItemView::`vector_deleting_destructor'`adjustor{4}'
// Address: 1004e680   Size: 8 bytes
// Mangled: ??_EPhotoPickerItemView@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerItemView::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
PhotoPickerItemView::_vector_deleting_destructor__adjustor_4__
          (PhotoPickerItemView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = PicList::ItemViewThumb::_vector_deleting_destructor_
                     ((ItemViewThumb *)(this + -4),param_1);
  return pvVar1;
}

