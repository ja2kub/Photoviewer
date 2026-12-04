// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerNoEraseBkgndControlSubclass
#include "../types.h"

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
// Address: 10045139   Size: 99 bytes
// Mangled: ??1PhotoPickerNoEraseBkgndControlSubclass@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass(void) */

void __thiscall
PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
          (PhotoPickerNoEraseBkgndControlSubclass *this)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (PhotoPickerNoEraseBkgndControlSubclass_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)this[1].vftable);
  if (BVar1 != 0) {
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::UnsubclassWindow
              ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)this,0);
  }
  local_8 = 0;
  if (this[5].vftable != (PhotoPickerNoEraseBkgndControlSubclass_vtbl *)0x0) {
    _AtlThunk_FreeData_4((int *)this[5].vftable);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerNoEraseBkgndControlSubclass::ProcessWindowMessage
// Address: 100451b0   Size: 33 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerNoEraseBkgndControlSubclass@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall
   PhotoPickerNoEraseBkgndControlSubclass::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerNoEraseBkgndControlSubclass::ProcessWindowMessage
          (PhotoPickerNoEraseBkgndControlSubclass *this,HWND__ *param_1,uint param_2,uint param_3,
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
// PhotoPickerNoEraseBkgndControlSubclass::`scalar_deleting_destructor'
// Address: 100451e0   Size: 36 bytes
// Mangled: ??_GPhotoPickerNoEraseBkgndControlSubclass@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerNoEraseBkgndControlSubclass::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoPickerNoEraseBkgndControlSubclass::_scalar_deleting_destructor_
          (PhotoPickerNoEraseBkgndControlSubclass *this,uint param_1)

{
  ~PhotoPickerNoEraseBkgndControlSubclass(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

