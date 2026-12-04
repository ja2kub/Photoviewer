// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<CVideoVerbs>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_CVideoVerbs__CreateInstance
// Address: 18003a374   Size: 305 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VCVideoVerbs@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_CVideoVerbs
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_CVideoVerbs__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    plVar3 = BasePrivate__New(0x80,true);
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
      *plVar3 = (longlong)&CComObject__CVideoVerbs___vftable__for__IContextMenu__;
      plVar3[1] = (longlong)&CComObject__CVideoVerbs___vftable__for__IShellExtInit__;
      plVar3[2] = (longlong)&CComObject__CVideoVerbs___vftable__for__IDropTarget__;
      plVar3[3] = (longlong)&CComObject__CVideoVerbs___vftable__for__IObjectWithSite__;
      plVar3[4] = (longlong)&CComObject__CVideoVerbs___vftable__for__IExplorerCommandState__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(plVar3 + 6));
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

