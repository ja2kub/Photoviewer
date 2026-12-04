// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<PhotoAcquireDeviceSelectionDialog>_>,ATL::CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<PhotoAcquireDeviceSelectionDialog>_>,ATL::CComFailCreator<-2147221232>_>::CreateInstance
// Address: 18002e9d0   Size: 31 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator2<class ATL::CComCreator<class ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog> >,class ATL::CComFailCreator<-2147221232>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComCreator2<ATL::CComCreator<ATL::CComObject<PhotoAcquireDeviceSelectionDialog>_>,ATL::CComFailCreator<-2147221232>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  longlong *plVar3;
  CAtlStringMgr *pCVar4;
  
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
    plVar3 = BasePrivate::New(0x20,true);
    if (plVar3 != (longlong *)0x0) {
      *(undefined4 *)(plVar3 + 1) = 0;
      *plVar3 = (longlong)&PhotoAcquireDeviceSelectionDialog::_vftable_;
      pCVar4 = Base::String::GetBaseStringManager();
      CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)(plVar3 + 2),(IAtlStringMgr *)pCVar4);
      pCVar4 = Base::String::GetBaseStringManager();
      CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)(plVar3 + 3),(IAtlStringMgr *)pCVar4);
      *plVar3 = (longlong)&CComObject<PhotoAcquireDeviceSelectionDialog>::_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      iVar2 = (**(code **)*plVar3)(plVar3,param_2,param_3);
      if (iVar2 != 0) {
        (**(code **)(*plVar3 + 0x30))(plVar3,1);
      }
    }
  }
  return iVar2;
}

