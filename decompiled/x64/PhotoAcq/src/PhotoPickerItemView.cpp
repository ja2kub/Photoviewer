// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerItemView
#include "../types.h"

// ==========================================================================
// PhotoPickerItemView::`scalar_deleting_destructor'
// Address: 180047080   Size: 52 bytes
// Mangled: ??_GPhotoPickerItemView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerItemView::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoPickerItemView::_scalar_deleting_destructor_(PhotoPickerItemView *this,uint param_1)

{
  PicList::ItemViewThumb::~ItemViewThumb((ItemViewThumb *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xc0);
  }
  return this;
}

// ==========================================================================
// PhotoPickerItemView::PaintThumbnail
// Address: 1800470c0   Size: 53 bytes
// Mangled: ?PaintThumbnail@PhotoPickerItemView@@EEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUItemViewInfo@PicList@@@Z
// ==========================================================================
/* private: virtual void __cdecl PhotoPickerItemView::PaintThumbnail(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64,struct PicList::ItemViewInfo const & __ptr64) __ptr64 */

void __thiscall
PhotoPickerItemView::PaintThumbnail
          (PhotoPickerItemView *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  uint6 uStack_20;
  undefined2 uStack_1a;
  undefined8 local_18;
  
  local_38 = *(undefined8 *)param_3;
  uStack_30 = *(undefined8 *)(param_3 + 8);
  local_28 = *(undefined8 *)(param_3 + 0x10);
  local_18 = *(undefined8 *)(param_3 + 0x20);
  uStack_1a = (undefined2)((ulonglong)*(undefined8 *)(param_3 + 0x18) >> 0x30);
  uStack_20 = (uint6)(uint5)*(undefined8 *)(param_3 + 0x18);
  PicList::ItemViewThumb::PaintThumbnail
            ((ItemViewThumb *)this,param_1,param_2,(ItemViewInfo *)&local_38);
  return;
}

