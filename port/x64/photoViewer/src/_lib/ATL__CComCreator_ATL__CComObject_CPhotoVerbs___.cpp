// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<CPhotoVerbs>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_CPhotoVerbs__CreateInstance
// Address: 18000d600   Size: 318 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VCPhotoVerbs@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_CPhotoVerbs
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_CPhotoVerbs__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  longlong *plVar2;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  lVar1 = -0x7ff8fff2;
  plVar2 = BasePrivate__New(0x80,true);
  if (plVar2 == (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    *(undefined4 *)(plVar2 + 5) = 0;
    plVar2[6] = 0;
    plVar2[7] = 0;
    plVar2[8] = 0;
    plVar2[9] = 0;
    plVar2[10] = 0;
    *(undefined1 *)(plVar2 + 0xb) = 0;
    plVar2[0xc] = 0;
    plVar2[0xd] = 0;
    *(undefined4 *)(plVar2 + 0xe) = 0;
    *(undefined4 *)(plVar2 + 0xf) = 0;
    *plVar2 = (longlong)&CComObject__CPhotoVerbs___vftable__for__IContextMenu__;
    plVar2[1] = (longlong)&CComObject__CPhotoVerbs___vftable__for__IShellExtInit__;
    plVar2[2] = (longlong)&CComObject__CPhotoVerbs___vftable__for__IDropTarget__;
    plVar2[3] = (longlong)&CComObject__CPhotoVerbs___vftable__for__IObjectWithSite__;
    plVar2[4] = (longlong)&CComObject__CPhotoVerbs___vftable__for__IExplorerCommandState__;
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
  }
  if (plVar2 != (longlong *)0x0) {
    lVar1 = CComCriticalSection__Init((CComCriticalSection *)(plVar2 + 6));
    if (-1 < lVar1) {
      *(undefined1 *)(plVar2 + 0xb) = 1;
      lVar1 = (**(code **)*plVar2)(plVar2,param_2,param_3);
      if (lVar1 == 0) {
        return 0;
      }
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,1);
  }
  return lVar1;
}

