// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>,ATL::CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>,ATL::CComFailCreator<-2147221232>_>::CreateInstance
// Address: 1800359e0   Size: 31 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator2<class ATL::CComCreator<class ATL::CComObject<class
   PhotoAcquireOptionsDialog> >,class ATL::CComFailCreator<-2147221232> >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComCreator2<ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>,ATL::CComFailCreator<-2147221232>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  PhotoAcquireOptionsDialog *this;
  
  if (param_1 != (void *)0x0) {
    if (param_3 == (void **)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      *param_3 = (void *)0x0;
      lVar1 = -0x7ffbfef0;
    }
    return lVar1;
  }
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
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
      iVar2 = (*(code *)**(undefined8 **)this->pad_0x0)(this,param_2,param_3);
      if (iVar2 != 0) {
        (**(code **)this->field_0x18)(&this->field_0x18,1);
      }
    }
  }
  return iVar2;
}

