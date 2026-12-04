// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerNoEraseBkgndControlSubclass
#include "../types.h"

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
// Address: 18003c230   Size: 63 bytes
// Mangled: ??1PhotoPickerNoEraseBkgndControlSubclass@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl
   PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass(void) __ptr64 */

void __thiscall
PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
          (PhotoPickerNoEraseBkgndControlSubclass *self)

{
  BOOL BVar1;
  
  self->vftable = (PhotoPickerNoEraseBkgndControlSubclass_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
              ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,0);
  }
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass__GhidraQ_vector_deleting_destructor
// Address: 18003c4e0   Size: 52 bytes
// Mangled: ??_EPhotoPickerNoEraseBkgndControlSubclass@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerNoEraseBkgndControlSubclass::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerNoEraseBkgndControlSubclass___vector_deleting_destructor_
          (PhotoPickerNoEraseBkgndControlSubclass *self,uint param_1)

{
  PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass__ProcessWindowMessage
// Address: 180040440   Size: 29 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerNoEraseBkgndControlSubclass@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerNoEraseBkgndControlSubclass__ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
PhotoPickerNoEraseBkgndControlSubclass__ProcessWindowMessage
          (PhotoPickerNoEraseBkgndControlSubclass *self,HWND__ *param_1,uint param_2,
          __uint64 param_3,__int64 param_4,__int64 *param_5,ulong param_6)

{
  if ((param_6 == 0) && (param_2 == 0x14)) {
    *param_5 = 1;
    return 1;
  }
  return 0;
}

