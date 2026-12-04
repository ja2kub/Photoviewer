// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoAcquireAutoPlayDropTarget>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoAcquireAutoPlayDropTarget>_>::CreateInstance
// Address: 180004088   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget> >::CreateInstance(void * __ptr64,struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<PhotoAcquireAutoPlayDropTarget>_>::CreateInstance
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
    plVar2 = BasePrivate::New(0x10,true);
    if (plVar2 != (longlong *)0x0) {
      *(undefined4 *)(plVar2 + 1) = 0;
      *plVar2 = (longlong)&CComObject<PhotoAcquireAutoPlayDropTarget>::_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      iVar1 = (**(code **)*plVar2)(plVar2,param_2,param_3);
      if (iVar1 != 0) {
        (**(code **)(*plVar2 + 0x38))(plVar2,1);
      }
    }
  }
  return iVar1;
}

