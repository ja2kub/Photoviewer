// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<PhotoProgressDialog>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObject<PhotoProgressDialog>_>::CreateInstance
// Address: 1800531b8   Size: 224 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoProgressDialog@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__classPhotoProgressDialog
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_PhotoProgressDialog__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  longlong *plVar2;
  
  if (param_3 == (void **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar1 = -0x7ff8fff2;
    plVar2 = BasePrivate__New(0x30,true);
    if (plVar2 != (longlong *)0x0) {
      *(undefined4 *)(plVar2 + 2) = 0;
      plVar2[3] = 0;
      plVar2[4] = 0;
      *plVar2 = (longlong)&CComObject__PhotoProgressDialog___vftable__for__IPhotoProgressDialog__;
      plVar2[1] = (longlong)
                  &CComObject__PhotoProgressDialog___vftable__for__IPhotoProgressDialogCancel__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      iVar1 = (**(code **)*plVar2)(plVar2,param_2,param_3);
      if (iVar1 != 0) {
        (**(code **)(*plVar2 + 0xa8))(plVar2,1);
      }
    }
  }
  return iVar1;
}

