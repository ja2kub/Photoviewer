// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<CVideoVerbs>_>,ATL::CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<CVideoVerbs>_>,ATL::CComFailCreator<-2147221232>_>::CreateInstance
// Address: 18003a150   Size: 31 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCVideoVerbs@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator2<class ATL::CComCreator<class ATL::CComObject<class
   CVideoVerbs> >,class ATL::CComFailCreator<-2147221232> >::CreateInstance(void * __ptr64,struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComCreator2<ATL::CComCreator<ATL::CComObject<CVideoVerbs>_>,ATL::CComFailCreator<-2147221232>_>::
CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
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
    plVar3 = BasePrivate::New(0x80,true);
    if (plVar3 != (longlong *)0x0) {
      *(undefined4 *)(plVar3 + 5) = 0;
      plVar3[6] = 0;
      plVar3[7] = 0;
      plVar3[8] = 0;
      plVar3[9] = 0;
      plVar3[10] = 0;
      *(undefined1 *)(plVar3 + 0xb) = 0;
      plVar3[0xc] = 0;
      plVar3[0xd] = 0;
      *(undefined4 *)(plVar3 + 0xe) = 0;
      *(undefined4 *)(plVar3 + 0xf) = 1;
      *plVar3 = (longlong)&CComObject<CVideoVerbs>::_vftable__for__IContextMenu__;
      plVar3[1] = (longlong)&CComObject<CVideoVerbs>::_vftable__for__IShellExtInit__;
      plVar3[2] = (longlong)&CComObject<CVideoVerbs>::_vftable__for__IDropTarget__;
      plVar3[3] = (longlong)&CComObject<CVideoVerbs>::_vftable__for__IObjectWithSite__;
      plVar3[4] = (longlong)&CComObject<CVideoVerbs>::_vftable__for__IExplorerCommandState__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(plVar3 + 6));
      iVar4 = 0;
      if (lVar1 < 0) {
        iVar4 = lVar1;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if ((iVar2 != 0) || (iVar2 = (**(code **)*plVar3)(plVar3,param_2,param_3), iVar2 != 0)) {
        (**(code **)(*plVar3 + 0x30))(plVar3,1);
      }
    }
  }
  return iVar2;
}

