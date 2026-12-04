// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerEventThumbView
#include "../types.h"

// ==========================================================================
// PhotoPickerEventThumbView::~PhotoPickerEventThumbView
// Address: 180051d2c   Size: 111 bytes
// Mangled: ??1PhotoPickerEventThumbView@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerEventThumbView::~PhotoPickerEventThumbView(void) __ptr64 */

void __thiscall
PhotoPickerEventThumbView::~PhotoPickerEventThumbView(PhotoPickerEventThumbView *this)

{
  BOOL BVar1;
  
  this->vftable = (PhotoPickerEventThumbView_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  this->field_0xa0 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(this->field_0xa8);
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&this->field_0x68);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// PhotoPickerEventThumbView::`scalar_deleting_destructor'
// Address: 180051e20   Size: 52 bytes
// Mangled: ??_GPhotoPickerEventThumbView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerEventThumbView::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerEventThumbView::_scalar_deleting_destructor_
          (PhotoPickerEventThumbView *this,uint param_1)

{
  ~PhotoPickerEventThumbView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xc0);
  }
  return this;
}

// ==========================================================================
// PhotoPickerEventThumbView::PaintClient
// Address: 180052590   Size: 460 bytes
// Mangled: ?PaintClient@PhotoPickerEventThumbView@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerEventThumbView::PaintClient(class Gdiplus::Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventThumbView::PaintClient
          (PhotoPickerEventThumbView *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  undefined8 *puVar1;
  Status SVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong local_res8 [2];
  ulong local_58;
  ulong local_54;
  SolidBrush local_50;
  GdiException local_38;
  
  local_res8[0] = 0;
  GetTaskDialogColors((HWND__ *)this->field_0x8,local_res8,&local_54,&local_58);
  Gdiplus::SolidBrush::SolidBrush(&local_50,(Color *)local_res8);
  iVar5 = (int)local_50.field_0x10;
  local_50.field_0x10._0_4_ = 0;
  if (iVar5 != 0) {
    Base::GdiException::GdiException(&local_38,iVar5);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  SVar2 = Gdiplus::Graphics::FillRectangle
                    (param_1,(Brush *)&local_50,param_3->left,param_3->top,
                     param_3->right - param_3->left,param_3->bottom - param_3->top);
  if (SVar2 != 0) {
    Base::GdiException::GdiException(&local_38,SVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (*(int *)&this->field_0x70 != -1) {
    puVar1 = &this->field_0x68;
    if (*puVar1 == 0) {
      uVar3 = GetWindowLongW((HWND)this->field_0x8,-0x14);
      GetStackThumbnailBitmap
                ((PhotoPickerThumbCache *)this->field_0x78,
                 (StackThumbnailPainter *)&this->field_0x80,*(ulong *)&this->field_0x70,
                 *(ulong *)((longlong)&this->field_0x70 + 4),(bool)((byte)(uVar3 >> 0x16) & 1),
                 (Bitmap **)puVar1);
    }
    uVar3 = Gdiplus::Image::GetWidth((Image *)*puVar1);
    uVar4 = Gdiplus::Image::GetHeight((Image *)*puVar1);
    if (((int)uVar3 <= param_2->right - param_2->left) &&
       ((int)uVar4 <= param_2->bottom - param_2->top)) {
      uVar6 = 0;
      if (*puVar1 != 0) {
        uVar6 = *(undefined8 *)(*puVar1 + 8);
      }
      iVar5 = GdipDrawImageRectI(*(undefined8 *)param_1->pad_0x0,uVar6,
                                 (longlong)(int)((param_2->left - uVar3) + param_2->right) / 2 &
                                 0xffffffff,
                                 (longlong)(int)((param_2->top - uVar4) + param_2->bottom) / 2 &
                                 0xffffffff,uVar3,uVar4);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        *(int *)&param_1->field_0x8 = iVar5;
      }
      if (iVar5 != 0) {
        Base::GdiException::GdiException(&local_38,iVar5);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180052758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(local_50.field_0x8);
  return;
}

// ==========================================================================
// PhotoPickerEventThumbView::ProcessWindowMessage
// Address: 180052bd0   Size: 63 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerEventThumbView@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerEventThumbView::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerEventThumbView::ProcessWindowMessage
          (PhotoPickerEventThumbView *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  ulong in_stack_ffffffffffffffe8;
  
  if (param_6 == 0) {
    iVar1 = UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::ProcessWindowMessage
                      ((BufferedPainterHelper<PhotoPickerEventThumbView> *)&this->field_0x48,param_1
                       ,param_2,param_3,param_4,param_5,in_stack_ffffffffffffffe8);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

