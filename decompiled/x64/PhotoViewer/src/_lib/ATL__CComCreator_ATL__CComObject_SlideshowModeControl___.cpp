// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<SlideshowModeControl>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<SlideshowModeControl>_>::CreateInstance
// Address: 18003a6b8   Size: 200 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSlideshowModeControl@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class SlideshowModeControl>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<SlideshowModeControl>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  CComObject<SlideshowModeControl> *this;
  longlong *plVar3;
  int iVar4;
  void *pvVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar2 = -0x7ff8fff2;
  pvVar5 = (void *)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  this = BasePrivate::New(0xd0,true);
  if (this == (CComObject<SlideshowModeControl> *)0x0) {
    plVar3 = (longlong *)0x0;
  }
  else {
    plVar3 = (longlong *)
             CComObject<SlideshowModeControl>::CComObject<SlideshowModeControl>(this,pvVar5);
  }
  if (plVar3 != (longlong *)0x0) {
    lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(plVar3 + 8));
    iVar4 = 0;
    if (lVar1 < 0) {
      iVar4 = lVar1;
    }
    iVar2 = 0;
    if (iVar4 < 0) {
      iVar2 = iVar4;
    }
    if ((iVar2 != 0) || (iVar2 = (**(code **)*plVar3)(plVar3,param_2,param_3), iVar2 != 0)) {
      (**(code **)(*plVar3 + 0x58))(plVar3,1);
    }
  }
  return iVar2;
}

