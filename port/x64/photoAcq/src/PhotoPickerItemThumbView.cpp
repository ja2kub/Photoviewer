// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerItemThumbView
#include "../types.h"

// ==========================================================================
// PhotoPickerItemThumbView__PhotoPickerItemThumbView
// Address: 180051ca0   Size: 130 bytes
// Mangled: ??0PhotoPickerItemThumbView@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerItemThumbView__PhotoPickerItemThumbView(void) __ptr64 */

PhotoPickerItemThumbView * __thiscall
PhotoPickerItemThumbView__PhotoPickerItemThumbView(PhotoPickerItemThumbView *self)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  self->field_0x50 = 0;
  *(undefined2 *)&self->field_0x58 = 0;
  *(undefined1 *)&self->field_0x60 = 1;
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x40 = pcVar1;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->vftable = (PhotoPickerItemThumbView_vtbl *)&_vftable_;
  self->field_0x68 = 0;
  *(undefined4 *)&self->field_0x70 = 0xffffffff;
  *(undefined1 *)((longlong)&self->field_0x70 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x88 = 0x60;
  GdipUtil__ShadowPainter__ShadowPainter((ShadowPainter *)&self->field_0x90,5,100.0,0x60000000);
  return self;
}

// ==========================================================================
// PhotoPickerItemThumbView__dtor_PhotoPickerItemThumbView
// Address: 180051da4   Size: 111 bytes
// Mangled: ??1PhotoPickerItemThumbView@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerItemThumbView__dtor_PhotoPickerItemThumbView(void) __ptr64 */

void __thiscall PhotoPickerItemThumbView__dtor_PhotoPickerItemThumbView(PhotoPickerItemThumbView *self)

{
  BOOL BVar1;
  
  self->vftable = (PhotoPickerItemThumbView_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  self->field_0xa8 = &Gdiplus__Bitmap___vftable_;
  GdipDisposeImage(self->field_0xb0);
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x68);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView__GhidraQ_vector_deleting_destructor
// Address: 180051e60   Size: 52 bytes
// Mangled: ??_EPhotoPickerItemThumbView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerItemThumbView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerItemThumbView___vector_deleting_destructor_(PhotoPickerItemThumbView *self,uint param_1)

{
  PhotoPickerItemThumbView__dtor_PhotoPickerItemThumbView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xc0);
  }
  return self;
}

// ==========================================================================
// PhotoPickerItemThumbView__GetIdealSize
// Address: 180051f80   Size: 64 bytes
// Mangled: ?GetIdealSize@PhotoPickerItemThumbView@@QEBAXPEAUtagSIZE@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerItemThumbView__GetIdealSize(struct tagSIZE * __ptr64)const
   __ptr64 */

void __thiscall
PhotoPickerItemThumbView__GetIdealSize(PhotoPickerItemThumbView *self,tagSIZE *param_1)

{
  bool in_R8B;
  tagSIZE local_res8 [4];
  
  local_res8[0].cx = 0;
  local_res8[0].cy = 0;
  UIBase__ThumbnailAdornmentPainter__GetAdornmentSize
            ((ThumbnailAdornmentPainter *)&self->field_0x88,1,in_R8B,local_res8);
  if (local_res8[0].cy < local_res8[0].cx) {
    local_res8[0].cy = local_res8[0].cx;
  }
  param_1->cx = local_res8[0].cy + 0x60;
  param_1->cy = local_res8[0].cy + 0x60;
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView__InvalidateThumbnail
// Address: 180052004   Size: 66 bytes
// Mangled: ?InvalidateThumbnail@PhotoPickerItemThumbView@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerItemThumbView__InvalidateThumbnail(void) __ptr64 */

void __thiscall PhotoPickerItemThumbView__InvalidateThumbnail(PhotoPickerItemThumbView *self)

{
  BOOL BVar1;
  
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x68);
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerItemThumbView__ProcessWindowMessage
// Address: 180052c20   Size: 63 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerItemThumbView@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerItemThumbView__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerItemThumbView__ProcessWindowMessage
          (PhotoPickerItemThumbView *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  ulong in_stack_ffffffffffffffe8;
  
  if (param_6 == 0) {
    iVar1 = UIBase__BufferedPainterHelper__PhotoPickerItemThumbView__ProcessWindowMessage
                      ((BufferedPainterHelper__PhotoPickerItemThumbView *)&self->field_0x48,param_1,
                       param_2,param_3,param_4,param_5,in_stack_ffffffffffffffe8);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerItemThumbView__SetItemBitmap
// Address: 180052c68   Size: 226 bytes
// Mangled: ?SetItemBitmap@PhotoPickerItemThumbView@@QEAAXPEAVBitmap@Gdiplus@@W4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerItemThumbView__SetItemBitmap(class Gdiplus__Bitmap * __ptr64,enum
   tagPHOTOPICKER_ITEM_TYPE) __ptr64 */

void __thiscall
PhotoPickerItemThumbView__SetItemBitmap
          (PhotoPickerItemThumbView *self,Bitmap *param_1,tagPHOTOPICKER_ITEM_TYPE param_2)

{
  undefined8 *this_00;
  BorderType BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  Bitmap *pBVar6;
  int iVar7;
  
  *(undefined4 *)&self->field_0x70 = 0xffffffff;
  pBVar6 = param_1;
  BVar1 = BorderTypeFromItemType(param_2);
  iVar7 = (int)pBVar6;
  this_00 = &self->field_0x68;
  *(BorderType *)&self->field_0x78 = BVar1;
  *(undefined1 *)((longlong)&self->field_0x70 + 4) = 0;
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)this_00);
  if (param_1 != (Bitmap *)0x0) {
    iVar2 = Gdiplus__Image__GetPixelFormat((Image *)param_1);
    uVar3 = Gdiplus__Image__GetHeight((Image *)param_1);
    uVar4 = Gdiplus__Image__GetWidth((Image *)param_1);
    pBVar6 = Gdiplus__Bitmap__Clone(param_1,iVar7,param_2,uVar4,uVar3,iVar2);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)this_00,pBVar6);
    iVar7 = *(int *)(*this_00 + 0x10);
    *(undefined4 *)(*this_00 + 0x10) = 0;
    if (iVar7 != 0) {
      Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
                ((Ptr__UserInputStringWindow *)this_00);
    }
    if (*this_00 == 0) {
      *(undefined4 *)&self->field_0x78 = 0;
    }
  }
  BVar5 = IsWindow((HWND)self->field_0x8);
  if (BVar5 != 0) {
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
  }
  return;
}

