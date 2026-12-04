// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerEventThumbView
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 100573c0   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerEventThumbView@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerEventThumbView_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerEventThumbView_ProcessWindowMessage
          (PhotoPickerEventThumbView *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  
  if (param_6 == 0) {
    iVar1 = UIBase__BufferedPainterHelper_PhotoPickerEventThumbView_ProcessWindowMessage
                      ((BufferedPainterHelper_PhotoPickerEventThumbView *)&self->field_0x24,
                       (HWND__ *)self,param_2,param_3,param_4,param_5,(ulong)self);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerEventThumbView__GhidraQ_vector_deleting_destructor
// Address: 10057780   Size: 39 bytes
// Mangled: ??_EPhotoPickerEventThumbView@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerEventThumbView__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
PhotoPickerEventThumbView___vector_deleting_destructor_
          (PhotoPickerEventThumbView *self,uint param_1)

{
  dtor_PhotoPickerEventThumbView(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x80);
  }
  return self;
}

// ==========================================================================
// PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView
// Address: 100577ad   Size: 123 bytes
// Mangled: ??1PhotoPickerEventThumbView@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView(void) */

void __thiscall__PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView(PhotoPickerEventThumbView *self)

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
  self->vftable = (PhotoPickerEventThumbView_vtbl *)&_vftable_;
  BVar2 = IsWindow(*(HWND *)&self->field_0x4);
  if (BVar2 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x4);
  }
  uVar1 = *(undefined4 *)((int)&self->field_0x68 + 4);
  *(undefined ***)&self->field_0x68 = &_vftable_;
  GdipDisposeImage(uVar1);
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&self->field_0x34)
  ;
  local_8 = 0;
  if (*(int *)&self->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PaintClient
// Address: 10057833   Size: 325 bytes
// Mangled: ?PaintClient@PhotoPickerEventThumbView@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerEventThumbView_PaintClient(class Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
PhotoPickerEventThumbView_PaintClient
          (PhotoPickerEventThumbView *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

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
  Gdiplus_SolidBrush_SolidBrush(&local_28,(Color *)local_14);
  SVar2 = (Status)local_28.field_0x8;
  local_8 = 0;
  GhidraSub(&(local_28), 8, 4) = 0;
  if (SVar2 == 0) {
    SVar2 = GdipFillRectangleI(*(undefined4 *)param_1,GhidraSub(&(local_28), 4, 4),param_3->left,
                               param_3->top,param_3->right - param_3->left,
                               param_3->bottom - param_3->top);
    if (SVar2 == 0) {
      if (*(int *)&self->field_0x38 != -1) {
        puVar1 = (undefined1*)(&self->field_0x34);
        if (*(int *)puVar1 == 0) {
          uVar3 = GetWindowLongW(*(HWND *)&self->field_0x4,-0x14);
          GetStackThumbnailBitmap
                    (*(PhotoPickerThumbCache **)&self->field_0x38,
                     *(StackThumbnailPainter **)((int)&self->field_0x38 + 4),
                     CONCAT31((uint3)(uVar3 >> 0x1e),(char)(uVar3 >> 0x16)) & 0xffffff01,
                     (ulong)puVar1,(bool)uVar4,in_stack_ffffffbc);
        }
        uVar3 = Gdiplus_Image_GetWidth(*(Image **)puVar1);
        local_14[0] = uVar3;
        local_18.unused = Gdiplus_Image_GetHeight(*(Image **)puVar1);
        if ((int)uVar3 <= param_2->right - param_2->left) {
          GhidraSub(&(local_28), 12, 4) = param_2->bottom;
          if (local_18.unused <= GhidraSub(&(local_28), 12, 4) - param_2->top) {
            local_38 = (int)((param_2->left - local_14[0]) + param_2->right) / 2;
            local_34 = ((param_2->top - local_18.unused) + GhidraSub(&(local_28), 12, 4)) / 2;
            local_30 = local_14[0];
            local_2c.unused = local_18.unused;
            SVar2 = Gdiplus_Graphics_DrawImage(param_1,*(Image **)puVar1,(Rect *)&local_38);
            if (SVar2 != 0) goto LAB_10057961;
          }
        }
      }
      GdipDeleteBrush(GhidraSub(&(local_28), 4, 4));
      return;
    }
    *(Status *)(param_1 + 4) = SVar2;
  }
LAB_10057961:
  Base_GdiException_GdiException((GdiException *)&local_38,SVar2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_38,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

