// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerEventThumbView
#include "../types.h"

// ==========================================================================
// PhotoPickerEventThumbView::ProcessWindowMessage
// Address: 100573c0   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerEventThumbView@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerEventThumbView::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerEventThumbView::ProcessWindowMessage
          (PhotoPickerEventThumbView *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  
  if (param_6 == 0) {
    iVar1 = UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::ProcessWindowMessage
                      ((BufferedPainterHelper<PhotoPickerEventThumbView> *)&this->field_0x24,
                       (HWND__ *)this,param_2,param_3,param_4,param_5,(ulong)this);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerEventThumbView::`vector_deleting_destructor'
// Address: 10057780   Size: 39 bytes
// Mangled: ??_EPhotoPickerEventThumbView@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerEventThumbView::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoPickerEventThumbView::_vector_deleting_destructor_
          (PhotoPickerEventThumbView *this,uint param_1)

{
  ~PhotoPickerEventThumbView(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x80);
  }
  return this;
}

// ==========================================================================
// PhotoPickerEventThumbView::~PhotoPickerEventThumbView
// Address: 100577ad   Size: 123 bytes
// Mangled: ??1PhotoPickerEventThumbView@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerEventThumbView::~PhotoPickerEventThumbView(void) */

void __thiscall
PhotoPickerEventThumbView::~PhotoPickerEventThumbView(PhotoPickerEventThumbView *this)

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
  this->vftable = (PhotoPickerEventThumbView_vtbl *)&_vftable_;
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
// PhotoPickerEventThumbView::PaintClient
// Address: 10057833   Size: 325 bytes
// Mangled: ?PaintClient@PhotoPickerEventThumbView@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerEventThumbView::PaintClient(class Gdiplus::Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
PhotoPickerEventThumbView::PaintClient
          (PhotoPickerEventThumbView *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  undefined1 *puVar1;
  Status SVar2;
  uint uVar3;
  undefined1 uVar4;
  ulong *in_stack_ffffffb8;
  Bitmap **in_stack_ffffffbc;
  int local_38;
  int local_34;
  uint local_30;
  HWND__ local_2c;
  SolidBrush local_28;
  HWND__ local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_8 = 0x1005783f;
  GetTaskDialogColors(&local_18,(ulong *)((int)&local_28.field_0x8 + 4),in_stack_ffffffb8,
                      (ulong *)in_stack_ffffffbc);
  uVar4 = SUB41(in_stack_ffffffb8,0);
  Gdiplus::SolidBrush::SolidBrush(&local_28,(Color *)local_14);
  SVar2 = (Status)local_28.field_0x8;
  local_8 = 0;
  local_28.field_0x8._0_4_ = 0;
  if (SVar2 == 0) {
    SVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_28.pad_0x0._4_4_,param_3->left,
                               param_3->top,param_3->right - param_3->left,
                               param_3->bottom - param_3->top);
    if (SVar2 == 0) {
      if (*(int *)&this->field_0x38 != -1) {
        puVar1 = &this->field_0x34;
        if (*(int *)puVar1 == 0) {
          uVar3 = GetWindowLongW(*(HWND *)&this->field_0x4,-0x14);
          GetStackThumbnailBitmap
                    (*(PhotoPickerThumbCache **)&this->field_0x38,
                     *(StackThumbnailPainter **)((int)&this->field_0x38 + 4),
                     CONCAT31((uint3)(uVar3 >> 0x1e),(char)(uVar3 >> 0x16)) & 0xffffff01,
                     (ulong)puVar1,(bool)uVar4,in_stack_ffffffbc);
        }
        uVar3 = Gdiplus::Image::GetWidth(*(Image **)puVar1);
        local_14[0] = uVar3;
        local_18.unused = Gdiplus::Image::GetHeight(*(Image **)puVar1);
        if ((int)uVar3 <= param_2->right - param_2->left) {
          local_28.field_0x8._4_4_ = param_2->bottom;
          if (local_18.unused <= local_28.field_0x8._4_4_ - param_2->top) {
            local_38 = (int)((param_2->left - local_14[0]) + param_2->right) / 2;
            local_34 = ((param_2->top - local_18.unused) + local_28.field_0x8._4_4_) / 2;
            local_30 = local_14[0];
            local_2c.unused = local_18.unused;
            SVar2 = Gdiplus::Graphics::DrawImage(param_1,*(Image **)puVar1,(Rect *)&local_38);
            if (SVar2 != 0) goto LAB_10057961;
          }
        }
      }
      GdipDeleteBrush(local_28.pad_0x0._4_4_);
      return;
    }
    *(Status *)(param_1 + 4) = SVar2;
  }
LAB_10057961:
  Base::GdiException::GdiException((GdiException *)&local_38,SVar2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_38,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

