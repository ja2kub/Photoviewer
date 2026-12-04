// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerItemThumbView
#include "../types.h"

// ==========================================================================
// PhotoPickerItemThumbView::PhotoPickerItemThumbView
// Address: 180051ca0   Size: 130 bytes
// Mangled: ??0PhotoPickerItemThumbView@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerItemThumbView::PhotoPickerItemThumbView(void) __ptr64 */

PhotoPickerItemThumbView * __thiscall
PhotoPickerItemThumbView::PhotoPickerItemThumbView(PhotoPickerItemThumbView *this)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  this->field_0x50 = 0;
  *(undefined2 *)&this->field_0x58 = 0;
  *(undefined1 *)&this->field_0x60 = 1;
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x40 = pcVar1;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->vftable = (PhotoPickerItemThumbView_vtbl *)&_vftable_;
  this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x70 = 0xffffffff;
  *(undefined1 *)((longlong)&this->field_0x70 + 4) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined4 *)&this->field_0x88 = 0x60;
  GdipUtil::ShadowPainter::ShadowPainter((ShadowPainter *)&this->field_0x90,5,100.0,0x60000000);
  return this;
}

// ==========================================================================
// PhotoPickerItemThumbView::~PhotoPickerItemThumbView
// Address: 180051da4   Size: 111 bytes
// Mangled: ??1PhotoPickerItemThumbView@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerItemThumbView::~PhotoPickerItemThumbView(void) __ptr64 */

void __thiscall PhotoPickerItemThumbView::~PhotoPickerItemThumbView(PhotoPickerItemThumbView *this)

{
  BOOL BVar1;
  
  this->vftable = (PhotoPickerItemThumbView_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  this->field_0xa8 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(this->field_0xb0);
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&this->field_0x68);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::`vector_deleting_destructor'
// Address: 180051e60   Size: 52 bytes
// Mangled: ??_EPhotoPickerItemThumbView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerItemThumbView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerItemThumbView::_vector_deleting_destructor_(PhotoPickerItemThumbView *this,uint param_1)

{
  ~PhotoPickerItemThumbView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xc0);
  }
  return this;
}

// ==========================================================================
// PhotoPickerItemThumbView::GetIdealSize
// Address: 180051f80   Size: 64 bytes
// Mangled: ?GetIdealSize@PhotoPickerItemThumbView@@QEBAXPEAUtagSIZE@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerItemThumbView::GetIdealSize(struct tagSIZE * __ptr64)const
   __ptr64 */

void __thiscall
PhotoPickerItemThumbView::GetIdealSize(PhotoPickerItemThumbView *this,tagSIZE *param_1)

{
  bool in_R8B;
  tagSIZE local_res8 [4];
  
  local_res8[0].cx = 0;
  local_res8[0].cy = 0;
  UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
            ((ThumbnailAdornmentPainter *)&this->field_0x88,1,in_R8B,local_res8);
  if (local_res8[0].cy < local_res8[0].cx) {
    local_res8[0].cy = local_res8[0].cx;
  }
  param_1->cx = local_res8[0].cy + 0x60;
  param_1->cy = local_res8[0].cy + 0x60;
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::InvalidateThumbnail
// Address: 180052004   Size: 66 bytes
// Mangled: ?InvalidateThumbnail@PhotoPickerItemThumbView@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerItemThumbView::InvalidateThumbnail(void) __ptr64 */

void __thiscall PhotoPickerItemThumbView::InvalidateThumbnail(PhotoPickerItemThumbView *this)

{
  BOOL BVar1;
  
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&this->field_0x68);
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::PaintClient
// Address: 18005276c   Size: 594 bytes
// Mangled: ?PaintClient@PhotoPickerItemThumbView@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerItemThumbView::PaintClient(class Gdiplus::Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PhotoPickerItemThumbView::PaintClient
          (PhotoPickerItemThumbView *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  undefined8 *puVar1;
  bool *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Status SVar5;
  BorderType BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  LONG LVar11;
  undefined1 uVar12;
  tagSIZE local_res8;
  ulong local_68;
  ulong local_64;
  GdiException local_60;
  SolidBrush local_48;
  
  local_res8 = (tagSIZE)((ulonglong)local_res8 & 0xffffffff00000000);
  GetTaskDialogColors((HWND__ *)this->field_0x8,(ulong *)&local_res8,&local_64,&local_68);
  Gdiplus::SolidBrush::SolidBrush(&local_48,(Color *)&local_res8);
  iVar9 = (int)local_48.field_0x10;
  local_48.field_0x10._0_4_ = 0;
  if (iVar9 != 0) {
    Base::GdiException::GdiException(&local_60,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_60,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar12 = (undefined1)param_3->left;
  SVar5 = Gdiplus::Graphics::FillRectangle
                    (param_1,(Brush *)&local_48,param_3->left,param_3->top,
                     param_3->right - param_3->left,param_3->bottom - param_3->top);
  if (SVar5 != 0) {
    Base::GdiException::GdiException(&local_60,SVar5);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_60,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (*(ulong *)&this->field_0x70 != 0xffffffff) {
    puVar1 = &this->field_0x68;
    if (*puVar1 == 0) {
      local_res8 = (tagSIZE)((ulonglong)local_res8 & 0xffffffff00000000);
      pbVar2 = (bool *)((longlong)&this->field_0x70 + 4);
      uVar12 = 2;
      PhotoPickerThumbCache::GetThumbnailForItem
                ((PhotoPickerThumbCache *)this->field_0x80,*(ulong *)&this->field_0x70,2,
                 (Bitmap **)puVar1,(tagPHOTOPICKER_ITEM_TYPE *)&local_res8,pbVar2);
      if (*pbVar2 == false) {
        BVar6 = BorderTypeFromItemType(local_res8.cx);
      }
      else {
        BVar6 = 0;
      }
      *(BorderType *)&this->field_0x78 = BVar6;
    }
    local_res8.cx = 0;
    local_res8.cy = 0;
    UIBase::ThumbnailAdornmentPainter::GetAdornmentSize
              ((ThumbnailAdornmentPainter *)&this->field_0x88,*(BorderType *)&this->field_0x78,
               (bool)uVar12,&local_res8);
    LVar11 = local_res8.cy;
    if (local_res8.cy < local_res8.cx) {
      LVar11 = local_res8.cx;
    }
    uVar7 = Gdiplus::Image::GetWidth((Image *)*puVar1);
    uVar8 = Gdiplus::Image::GetHeight((Image *)*puVar1);
    if (((int)(LVar11 + uVar7) <= param_2->right - param_2->left) &&
       ((int)(uVar8 + LVar11) <= param_2->bottom - param_2->top)) {
      uVar3 = (longlong)(int)((param_2->left - uVar7) + param_2->right) / 2;
      local_60.pad_0x0._8_4_ = SUB84(uVar3,0);
      uVar4 = (longlong)(int)((param_2->top - uVar8) + param_2->bottom) / 2;
      local_60.pad_0x0._12_4_ = SUB84(uVar4,0);
      local_60.pad_0x0._4_4_ = local_60.pad_0x0._12_4_;
      local_60.pad_0x0._0_4_ = local_60.pad_0x0._8_4_;
      local_60.pad_0x0._8_4_ = local_60.pad_0x0._8_4_ + uVar7;
      local_60.pad_0x0._12_4_ = local_60.pad_0x0._12_4_ + uVar8;
      UIBase::ThumbnailAdornmentPainter::PaintAdornment
                ((ThumbnailAdornmentPainter *)&this->field_0x88,param_1,(tagRECT *)&local_60,
                 *(BorderType *)&this->field_0x78,true);
      uVar10 = 0;
      if (*puVar1 != 0) {
        uVar10 = *(undefined8 *)(*puVar1 + 8);
      }
      iVar9 = GdipDrawImageRectI(*(undefined8 *)param_1->pad_0x0,uVar10,uVar3 & 0xffffffff,
                                 uVar4 & 0xffffffff,uVar7,uVar8);
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else {
        *(int *)&param_1->field_0x8 = iVar9;
      }
      if (iVar9 != 0) {
        Base::GdiException::GdiException(&local_60,iVar9);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_60,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001800529ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(local_48.field_0x8);
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView::ProcessWindowMessage
// Address: 180052c20   Size: 63 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerItemThumbView@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerItemThumbView::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerItemThumbView::ProcessWindowMessage
          (PhotoPickerItemThumbView *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  ulong in_stack_ffffffffffffffe8;
  
  if (param_6 == 0) {
    iVar1 = UIBase::BufferedPainterHelper<PhotoPickerItemThumbView>::ProcessWindowMessage
                      ((BufferedPainterHelper<PhotoPickerItemThumbView> *)&this->field_0x48,param_1,
                       param_2,param_3,param_4,param_5,in_stack_ffffffffffffffe8);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerItemThumbView::SetItemBitmap
// Address: 180052c68   Size: 226 bytes
// Mangled: ?SetItemBitmap@PhotoPickerItemThumbView@@QEAAXPEAVBitmap@Gdiplus@@W4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerItemThumbView::SetItemBitmap(class Gdiplus::Bitmap * __ptr64,enum
   tagPHOTOPICKER_ITEM_TYPE) __ptr64 */

void __thiscall
PhotoPickerItemThumbView::SetItemBitmap
          (PhotoPickerItemThumbView *this,Bitmap *param_1,tagPHOTOPICKER_ITEM_TYPE param_2)

{
  undefined8 *this_00;
  BorderType BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  Bitmap *pBVar6;
  int iVar7;
  
  *(undefined4 *)&this->field_0x70 = 0xffffffff;
  pBVar6 = param_1;
  BVar1 = BorderTypeFromItemType(param_2);
  iVar7 = (int)pBVar6;
  this_00 = &this->field_0x68;
  *(BorderType *)&this->field_0x78 = BVar1;
  *(undefined1 *)((longlong)&this->field_0x70 + 4) = 0;
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)this_00);
  if (param_1 != (Bitmap *)0x0) {
    iVar2 = Gdiplus::Image::GetPixelFormat((Image *)param_1);
    uVar3 = Gdiplus::Image::GetHeight((Image *)param_1);
    uVar4 = Gdiplus::Image::GetWidth((Image *)param_1);
    pBVar6 = Gdiplus::Bitmap::Clone(param_1,iVar7,param_2,uVar4,uVar3,iVar2);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)this_00,pBVar6);
    iVar7 = *(int *)(*this_00 + 0x10);
    *(undefined4 *)(*this_00 + 0x10) = 0;
    if (iVar7 != 0) {
      Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                ((Ptr<UserInputStringWindow> *)this_00);
    }
    if (*this_00 == 0) {
      *(undefined4 *)&this->field_0x78 = 0;
    }
  }
  BVar5 = IsWindow((HWND)this->field_0x8);
  if (BVar5 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
  }
  return;
}

