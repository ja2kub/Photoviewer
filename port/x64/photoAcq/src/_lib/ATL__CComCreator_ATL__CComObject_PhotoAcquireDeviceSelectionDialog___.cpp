// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<PhotoAcquireDeviceSelectionDialog>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObject<PhotoAcquireDeviceSelectionDialog>_>::CreateInstance
// Address: 18002e9f8   Size: 264 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog> >::CreateInstance(void * __ptr64,struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_PhotoAcquireDeviceSelectionDialog__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  longlong *plVar2;
  CAtlStringMgr *pCVar3;
  
  if (param_3 == (void **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar1 = -0x7ff8fff2;
    plVar2 = BasePrivate__New(0x20,true);
    if (plVar2 != (longlong *)0x0) {
      *(undefined4 *)(plVar2 + 1) = 0;
      *plVar2 = (longlong)&PhotoAcquireDeviceSelectionDialog___vftable_;
      pCVar3 = Base__String__GetBaseStringManager();
      CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)(plVar2 + 2),(IAtlStringMgr *)pCVar3);
      pCVar3 = Base__String__GetBaseStringManager();
      CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)(plVar2 + 3),(IAtlStringMgr *)pCVar3);
      *plVar2 = (longlong)&CComObject__PhotoAcquireDeviceSelectionDialog___vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      iVar1 = (**(code **)*plVar2)(plVar2,param_2,param_3);
      if (iVar1 != 0) {
        (**(code **)(*plVar2 + 0x30))(plVar2,1);
      }
    }
  }
  return iVar1;
}

