// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<MediaHandlerFrame>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_MediaHandlerFrame__CreateInstance
// Address: 180056a18   Size: 244 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VMediaHandlerFrame@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_MediaHandlerFrame
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_MediaHandlerFrame__CreateInstance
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
    plVar3 = BasePrivate__New(0x50,true);
    if (plVar3 != (longlong *)0x0) {
      *(undefined4 *)(plVar3 + 1) = 0;
      plVar3[2] = 0;
      plVar3[3] = 0;
      plVar3[4] = 0;
      plVar3[5] = 0;
      plVar3[6] = 0;
      *(undefined1 *)(plVar3 + 7) = 0;
      plVar3[9] = 0;
      *plVar3 = (longlong)&CComObject__MediaHandlerFrame___vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(plVar3 + 2));
      iVar4 = 0;
      if (lVar1 < 0) {
        iVar4 = lVar1;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (**(code **)*plVar3)(plVar3,&_GUID_a0c163cc_b911_4546_83bb_de6608ee95b6,param_3),
         iVar2 != 0)) {
        (**(code **)(*plVar3 + 0x38))(plVar3,1);
      }
    }
  }
  return iVar2;
}

