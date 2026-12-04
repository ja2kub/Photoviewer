// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
// Address: 100306bf   Size: 93 bytes
// Mangled: ?OnInitDialog@?$PhotoAcquireFakeTaskDialog@VDeviceSelectionDialog@@@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall PhotoAcquireFakeTaskDialog<class
   DeviceSelectionDialog>::OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
          (PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *this,uint param_1,uint param_2,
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
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)lpRect,unaff_EDI);
  hDlg = (HWND)(*pcVar1)();
  MapDialogRect(hDlg,lpRect);
  *(LONG *)&this->field_0x20 = local_18.bottom;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::`vector_deleting_destructor'
// Address: 10030750   Size: 36 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VDeviceSelectionDialog@@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireFakeTaskDialog<class
   DeviceSelectionDialog>::`vector deleting destructor'(unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::_vector_deleting_destructor_
          (PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *this,uint param_1)

{
  PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  return this;
}

