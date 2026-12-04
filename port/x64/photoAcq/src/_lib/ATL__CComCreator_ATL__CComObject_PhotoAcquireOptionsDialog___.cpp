// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<PhotoAcquireOptionsDialog>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObject<PhotoAcquireOptionsDialog>_>::CreateInstance
// Address: 180035a08   Size: 242 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject<class
   PhotoAcquireOptionsDialog> >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_PhotoAcquireOptionsDialog__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  PhotoAcquireOptionsDialog *self;
  
  if (param_3 == (void **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar1 = -0x7ff8fff2;
    self = BasePrivate__New(0x1800,true);
    if (self != (PhotoAcquireOptionsDialog *)0x0) {
      PhotoAcquireOptionsDialog__PhotoAcquireOptionsDialog(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__PhotoAcquireOptionsDialog___vftable__for__IPhotoAcquireOptionsDialog__;
      self->field_0x8 =
           &CComObject__PhotoAcquireOptionsDialog___vftable__for__IPhotoAcquireOptionsDeviceType__;
      self->field_0x10 =
           &CComObject__PhotoAcquireOptionsDialog___vftable__for__IPhotoAcquireFlagsEx__;
      self->field_0x18 =
           &CComObject__PhotoAcquireOptionsDialog___vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
      self->field_0x58 =
           &CComObject__PhotoAcquireOptionsDialog___vftable__for__ATL__CDialogImpl__PhotoAcquireOptionsDialog_ATL_CWindow__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      iVar1 = (*(code *)**(undefined8 **)self->pad_0x0)(self,param_2,param_3);
      if (iVar1 != 0) {
        (**(code **)self->field_0x18)(&self->field_0x18,1);
      }
    }
  }
  return iVar1;
}

