// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerItemThumbView
#include "../types.h"

// ==========================================================================
// PhotoPickerItemThumbView::ProcessWindowMessage
// Address: 10057380   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerItemThumbView@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerItemThumbView::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerItemThumbView::ProcessWindowMessage
          (PhotoPickerItemThumbView *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  
  if (param_6 == 0) {
    iVar1 = UIBase::BufferedPainterHelper<PhotoPickerItemThumbView>::ProcessWindowMessage
                      ((BufferedPainterHelper<PhotoPickerItemThumbView> *)&this->field_0x24,
                       (HWND__ *)this,param_2,param_3,param_4,param_5,(ulong)this);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerItemThumbView::`scalar_deleting_destructor'
// Address: 10057400   Size: 36 bytes
// Mangled: ??_GPhotoPickerItemThumbView@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerItemThumbView::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoPickerItemThumbView::_scalar_deleting_destructor_(PhotoPickerItemThumbView *this,uint param_1)

{
  ~PhotoPickerItemThumbView(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x78);
  }
  return this;
}

// ==========================================================================
// PhotoPickerItemThumbView::~PhotoPickerItemThumbView
// Address: 1005742a   Size: 123 bytes
// Mangled: ??1PhotoPickerItemThumbView@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerItemThumbView::~PhotoPickerItemThumbView(void) */

void __thiscall PhotoPickerItemThumbView::~PhotoPickerItemThumbView(PhotoPickerItemThumbView *this)

{
  undefined4 uVar1;
  BOOL BVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (PhotoPickerItemThumbView_vtbl *)&_vftable_;
  BVar2 = IsWindow(*(HWND *)&this->field_0x4);
  if (BVar2 != 0) {
    DestroyWindow(*(HWND *)&this->field_0x4);
  }
  uVar1 = *(undefined4 *)((int)&this->field_0x68 + 4);
  *(undefined ***)&this->field_0x68 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(uVar1);
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&this->field_0x34)
  ;
  local_8 = 0;
  if (*(int *)&this->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::SetItemBitmap
// Address: 100574b0   Size: 156 bytes
// Mangled: ?SetItemBitmap@PhotoPickerItemThumbView@@QAEXPAVBitmap@Gdiplus@@W4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerItemThumbView::SetItemBitmap(class Gdiplus::Bitmap *,enum
   tagPHOTOPICKER_ITEM_TYPE) */

void __thiscall
PhotoPickerItemThumbView::SetItemBitmap
          (PhotoPickerItemThumbView *this,Bitmap *param_1,tagPHOTOPICKER_ITEM_TYPE param_2)

{
  undefined1 *this_00;
  BorderType BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  Bitmap *pBVar5;
  BOOL BVar6;
  int extraout_ECX;
  tagPHOTOPICKER_ITEM_TYPE unaff_ESI;
  
  *(undefined4 *)&this->field_0x38 = 0xffffffff;
  BVar1 = BorderTypeFromItemType(unaff_ESI);
  *(BorderType *)&this->field_0x40 = BVar1;
  *(undefined1 *)((int)&this->field_0x38 + 4) = 0;
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&this->field_0x34)
  ;
  if (param_1 != (Bitmap *)0x0) {
    iVar2 = Gdiplus::Image::GetPixelFormat((Image *)param_1);
    uVar3 = Gdiplus::Image::GetHeight((Image *)param_1);
    uVar4 = Gdiplus::Image::GetWidth((Image *)param_1);
    pBVar5 = Gdiplus::Bitmap::Clone(param_1,extraout_ECX,extraout_ECX,uVar4,uVar3,iVar2);
    this_00 = &this->field_0x34;
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)this_00,pBVar5);
    iVar2 = *(int *)(*(int *)this_00 + 8);
    *(undefined4 *)(*(int *)this_00 + 8) = 0;
    if (iVar2 != 0) {
      Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)this_00);
    }
    if (*(int *)this_00 == 0) {
      *(undefined4 *)&this->field_0x40 = 0;
    }
  }
  BVar6 = IsWindow(*(HWND *)&this->field_0x4);
  if (BVar6 != 0) {
    InvalidateRect(*(HWND *)&this->field_0x4,(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::GetIdealSize
// Address: 10057552   Size: 48 bytes
// Mangled: ?GetIdealSize@PhotoPickerItemThumbView@@QBEXPAUtagSIZE@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerItemThumbView::GetIdealSize(struct tagSIZE *)const  */

void __thiscall
PhotoPickerItemThumbView::GetIdealSize(PhotoPickerItemThumbView *this,tagSIZE *param_1)

{
  tagSIZE local_10;
  
  UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
            ((ThumbnailAdornmentPainter *)&this->field_0x48,1,SUB41(this,0),&local_10);
  if (local_10.cy < local_10.cx) {
    local_10.cy = local_10.cx;
  }
  param_1->cx = local_10.cy + 0x60;
  param_1->cy = local_10.cy + 0x60;
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::InvalidateThumbnail
// Address: 10057588   Size: 41 bytes
// Mangled: ?InvalidateThumbnail@PhotoPickerItemThumbView@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerItemThumbView::InvalidateThumbnail(void) */

void __thiscall PhotoPickerItemThumbView::InvalidateThumbnail(PhotoPickerItemThumbView *this)

{
  BOOL BVar1;
  
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&this->field_0x34)
  ;
  BVar1 = IsWindow(*(HWND *)&this->field_0x4);
  if (BVar1 != 0) {
    InvalidateRect(*(HWND *)&this->field_0x4,(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::PaintClient
// Address: 100575b7   Size: 439 bytes
// Mangled: ?PaintClient@PhotoPickerItemThumbView@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerItemThumbView::PaintClient(class Gdiplus::Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
PhotoPickerItemThumbView::PaintClient
          (PhotoPickerItemThumbView *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  bool *pbVar1;
  Status SVar2;
  int iVar3;
  BorderType BVar4;
  LONG LVar5;
  int iVar6;
  ulong *in_stack_ffffffa0;
  ulong *in_stack_ffffffa4;
  tagRECT local_50;
  undefined1 local_40 [12];
  ThumbnailAdornmentPainter *local_34;
  tagSIZE local_30;
  int local_28;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x40;
  local_8 = 0x100575c3;
  GetTaskDialogColors((HWND__ *)&local_30.cy,(ulong *)&local_34,in_stack_ffffffa0,in_stack_ffffffa4)
  ;
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_40,(Color *)&local_20);
  SVar2 = local_40._8_4_;
  BVar4 = 0;
  local_8 = 0;
  local_40._8_4_ = 0;
  if (SVar2 == 0) {
    SVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_40._4_4_,param_3->left,param_3->top,
                               param_3->right - param_3->left,param_3->bottom - param_3->top);
    if (SVar2 == 0) {
      if (*(int *)&this->field_0x38 != -1) {
        if (*(int *)&this->field_0x34 == 0) {
          pbVar1 = (bool *)((int)&this->field_0x38 + 4);
          PhotoPickerThumbCache::GetThumbnailForItem
                    (*(PhotoPickerThumbCache **)((int)&this->field_0x40 + 4),
                     *(ulong *)&this->field_0x38,2,(Bitmap **)&this->field_0x34,
                     (tagPHOTOPICKER_ITEM_TYPE *)&local_20,pbVar1);
          if (*pbVar1 == false) {
            BVar4 = BorderTypeFromItemType((tagPHOTOPICKER_ITEM_TYPE)in_stack_ffffffa0);
          }
          *(BorderType *)&this->field_0x40 = BVar4;
        }
        local_20 = (undefined4 *)&this->field_0x34;
        local_34 = (ThumbnailAdornmentPainter *)&this->field_0x48;
        UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
                  (local_34,*(BorderType *)&this->field_0x40,SUB41(&local_30,0),&local_30);
        LVar5 = local_30.cy;
        if (local_30.cy < local_30.cx) {
          LVar5 = local_30.cx;
        }
        local_18 = Gdiplus::Image::GetWidth(*(Image **)&this->field_0x34);
        local_1c = Gdiplus::Image::GetHeight(*(Image **)&this->field_0x34);
        local_28 = param_2->right;
        local_24 = param_2->left;
        if ((int)(local_18 + LVar5) <= local_28 - local_24) {
          local_30.cy = param_2->bottom;
          if ((int)(local_1c + LVar5) <= local_30.cy - param_2->top) {
            iVar6 = (int)((local_24 - local_18) + local_28) / 2;
            iVar3 = (int)((param_2->top - local_1c) + local_30.cy) / 2;
            local_50.right = local_18 + iVar6;
            local_50.bottom = iVar3 + local_1c;
            local_50.left = iVar6;
            local_50.top = iVar3;
            UIBase::ThumbnailAdornmentPainter::PaintAdornment
                      (local_34,param_1,&local_50,*(BorderType *)&this->field_0x40,true);
            local_50.right = local_18;
            local_50.bottom = local_1c;
            local_50.left = iVar6;
            local_50.top = iVar3;
            SVar2 = Gdiplus::Graphics::DrawImage(param_1,(Image *)*local_20,(Rect *)&local_50);
            if (SVar2 != 0) goto LAB_10057757;
          }
        }
      }
      GdipDeleteBrush(local_40._4_4_);
      return;
    }
    *(Status *)(param_1 + 4) = SVar2;
  }
LAB_10057757:
  Base::GdiException::GdiException((GdiException *)&local_50,SVar2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_50,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

