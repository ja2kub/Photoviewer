// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<ModularWindow::CommandBar>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<ModularWindow::CommandBar>_>::CreateInstance
// Address: 180068b40   Size: 203 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VCommandBar@ModularWindow@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class
   ModularWindow::CommandBar> >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<ModularWindow::CommandBar>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  CComObject<ModularWindow::CommandBar> *this;
  longlong *plVar3;
  int iVar4;
  void *pvVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar2 = -0x7ff8fff2;
  pvVar5 = (void *)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  this = BasePrivate::New(0x1518,true);
  if (this == (CComObject<ModularWindow::CommandBar> *)0x0) {
    plVar3 = (longlong *)0x0;
  }
  else {
    plVar3 = (longlong *)
             CComObject<ModularWindow::CommandBar>::CComObject<ModularWindow::CommandBar>
                       (this,pvVar5);
  }
  if (plVar3 != (longlong *)0x0) {
    lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(plVar3 + 0xc));
    iVar4 = 0;
    if (lVar1 < 0) {
      iVar4 = lVar1;
    }
    iVar2 = 0;
    if (iVar4 < 0) {
      iVar2 = iVar4;
    }
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)plVar3[9])
                          (plVar3 + 9,&_GUID_13174a54_f94e_4e6d_b93a_dd7e43971d74,param_3),
       iVar2 != 0)) {
      (**(code **)(*plVar3 + 8))(plVar3,1);
    }
  }
  return iVar2;
}

