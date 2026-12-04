// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerEventThumbView
#include "../types.h"

// ==========================================================================
// PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView
// Address: 180051d2c   Size: 111 bytes
// Mangled: ??1PhotoPickerEventThumbView@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView(void) __ptr64 */

void __thiscall
PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView(PhotoPickerEventThumbView *self)

{
  BOOL BVar1;
  
  self->vftable = (PhotoPickerEventThumbView_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  self->field_0xa0 = &Gdiplus__Bitmap___vftable_;
  GdipDisposeImage(self->field_0xa8);
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x68);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// PhotoPickerEventThumbView__GhidraQ_scalar_deleting_destructor
// Address: 180051e20   Size: 52 bytes
// Mangled: ??_GPhotoPickerEventThumbView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerEventThumbView::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerEventThumbView___scalar_deleting_destructor_
          (PhotoPickerEventThumbView *self,uint param_1)

{
  PhotoPickerEventThumbView__dtor_PhotoPickerEventThumbView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xc0);
  }
  return self;
}

// ==========================================================================
// PhotoPickerEventThumbView__ProcessWindowMessage
// Address: 180052bd0   Size: 63 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerEventThumbView@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerEventThumbView__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerEventThumbView__ProcessWindowMessage
          (PhotoPickerEventThumbView *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  ulong in_stack_ffffffffffffffe8;
  
  if (param_6 == 0) {
    iVar1 = UIBase__BufferedPainterHelper__PhotoPickerEventThumbView__ProcessWindowMessage
                      ((BufferedPainterHelper__PhotoPickerEventThumbView *)&self->field_0x48,param_1
                       ,param_2,param_3,param_4,param_5,in_stack_ffffffffffffffe8);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

