// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>::CreateInstance
// Address: 180035a08   Size: 242 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class
   PhotoAcquireOptionsDialog> >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  PhotoAcquireOptionsDialog *this;
  
  if (param_3 == (void **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar1 = -0x7ff8fff2;
    this = BasePrivate::New(0x1800,true);
    if (this != (PhotoAcquireOptionsDialog *)0x0) {
      PhotoAcquireOptionsDialog::PhotoAcquireOptionsDialog(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<PhotoAcquireOptionsDialog>::_vftable__for__IPhotoAcquireOptionsDialog__;
      this->field_0x8 =
           &CComObject<PhotoAcquireOptionsDialog>::_vftable__for__IPhotoAcquireOptionsDeviceType__;
      this->field_0x10 =
           &CComObject<PhotoAcquireOptionsDialog>::_vftable__for__IPhotoAcquireFlagsEx__;
      this->field_0x18 =
           &CComObject<PhotoAcquireOptionsDialog>::
            _vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
      this->field_0x58 =
           &CComObject<PhotoAcquireOptionsDialog>::
            _vftable__for__ATL__CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      iVar1 = (*(code *)**(undefined8 **)this->pad_0x0)(this,param_2,param_3);
      if (iVar1 != 0) {
        (**(code **)this->field_0x18)(&this->field_0x18,1);
      }
    }
  }
  return iVar1;
}

