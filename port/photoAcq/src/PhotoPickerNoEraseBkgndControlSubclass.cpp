// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerNoEraseBkgndControlSubclass
#include "../compat.h"

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
// Address: 10045139   Size: 99 bytes
// Mangled: ??1PhotoPickerNoEraseBkgndControlSubclass@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass(void) */

void __thiscall
PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
          (PhotoPickerNoEraseBkgndControlSubclass *self)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (PhotoPickerNoEraseBkgndControlSubclass_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)self[1].vftable);
  if (BVar1 != 0) {
    ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
              ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,0);
  }
  local_8 = 0;
  if (self[5].vftable != (PhotoPickerNoEraseBkgndControlSubclass_vtbl *)0x0) {
    _AtlThunk_FreeData_4((int *)self[5].vftable);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ProcessWindowMessage
// Address: 100451b0   Size: 33 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerNoEraseBkgndControlSubclass@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall
   PhotoPickerNoEraseBkgndControlSubclass_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerNoEraseBkgndControlSubclass_ProcessWindowMessage
          (PhotoPickerNoEraseBkgndControlSubclass *self,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  int iVar1;
  
  if ((param_6 == 0) && (param_2 == 0x14)) {
    iVar1 = 1;
    *param_5 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass__GhidraQ_scalar_deleting_destructor
// Address: 100451e0   Size: 36 bytes
// Mangled: ??_GPhotoPickerNoEraseBkgndControlSubclass@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerNoEraseBkgndControlSubclass__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
PhotoPickerNoEraseBkgndControlSubclass___scalar_deleting_destructor_
          (PhotoPickerNoEraseBkgndControlSubclass *self,uint param_1)

{
  dtor_PhotoPickerNoEraseBkgndControlSubclass(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

