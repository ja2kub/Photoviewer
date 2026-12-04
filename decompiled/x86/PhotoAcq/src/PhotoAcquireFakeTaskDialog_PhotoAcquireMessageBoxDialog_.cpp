// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
// Address: 10030380   Size: 147 bytes
// Mangled: ?ProcessWindowMessage@?$PhotoAcquireFakeTaskDialog@VPhotoAcquireMessageBoxDialog@@@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquireFakeTaskDialog<class
   PhotoAcquireMessageBoxDialog>::ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
          (PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *this,HWND__ *param_1,
          uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

{
  PhotoAcquireFakeTaskDialogMessageMap *this_00;
  code *pcVar1;
  HWND hDlg;
  int iVar2;
  uint unaff_ESI;
  tagRECT *lpRect;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_6 == 0) {
    this_00 = (PhotoAcquireFakeTaskDialogMessageMap *)(this[-1].pad_0x0 + 0x1c);
    if (param_2 == 0x110) {
      lpRect = &local_18;
      local_18.left = 0;
      local_18.top = 0;
      local_18.right = 0;
      local_18.bottom = 0x1a;
      pcVar1 = this_00->vftable->__o__purecall;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)lpRect,unaff_ESI);
      hDlg = (HWND)(*pcVar1)();
      MapDialogRect(hDlg,lpRect);
      *(LONG *)((int)&this[-1].field_0x38 + 4) = local_18.bottom;
      PhotoAcquireFakeTaskDialogMessageMap::RefreshColors(this_00);
      *param_5 = 1;
    }
    else {
      PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
                (this_00,(HWND__ *)this,param_2,param_3,param_4,param_5,(ulong)this);
    }
  }
  iVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar2;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
// Address: 10030659   Size: 91 bytes
// Mangled: ??1?$PhotoAcquireFakeTaskDialog@VPhotoAcquireMessageBoxDialog@@@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireFakeTaskDialog<class
   PhotoAcquireMessageBoxDialog>::~PhotoAcquireFakeTaskDialog<class
   PhotoAcquireMessageBoxDialog>(void) */

void __thiscall
PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
          (PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &PhotoAcquireFakeTaskDialog<ProgressWindow>::
        _vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  local_8 = 0;
  if (*(int *)&this->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x38);
  }
  PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::`vector_deleting_destructor'`adjustor{36}'
// Address: 10030a80   Size: 8 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VPhotoAcquireMessageBoxDialog@@@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireFakeTaskDialog<class
   PhotoAcquireMessageBoxDialog>::`vector deleting destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::_vector_deleting_destructor__adjustor_36__
          (PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::_vector_deleting_destructor_
                     ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)(this[-1].pad_0x0 + 0x1c)
                      ,param_1);
  return pvVar1;
}

