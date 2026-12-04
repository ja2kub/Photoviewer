// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog_DeviceSelectionDialog
#include "../compat.h"

// ==========================================================================
// OnInitDialog
// Address: 100306bf   Size: 93 bytes
// Mangled: ?OnInitDialog@?$PhotoAcquireFakeTaskDialog@VDeviceSelectionDialog@@@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall PhotoAcquireFakeTaskDialog<class
   DeviceSelectionDialog>OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoAcquireFakeTaskDialog_DeviceSelectionDialog_OnInitDialog
          (PhotoAcquireFakeTaskDialog_DeviceSelectionDialog *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  code *pcVar1;
  HWND hDlg;
  long lVar2;
  uint unaff_EDI;
  tagRECT *lpRect;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  lpRect = &local_18;
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0x1a;
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 4);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)lpRect,unaff_EDI);
  hDlg = (HWND)(*pcVar1)();
  MapDialogRect(hDlg,lpRect);
  *(LONG *)&self->field_0x20 = local_18.bottom;
  PhotoAcquireFakeTaskDialogMessageMap_RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)self);
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog_DeviceSelectionDialog__GhidraQ_vector_deleting_destructor
// Address: 10030750   Size: 36 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VDeviceSelectionDialog@@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireFakeTaskDialog<class
   DeviceSelectionDialog>GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog_DeviceSelectionDialog___vector_deleting_destructor_
          (PhotoAcquireFakeTaskDialog_DeviceSelectionDialog *self,uint param_1)

{
  PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog((PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x44);
  }
  return self;
}

