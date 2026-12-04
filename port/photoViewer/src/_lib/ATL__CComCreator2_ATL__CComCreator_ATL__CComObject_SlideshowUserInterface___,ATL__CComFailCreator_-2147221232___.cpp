// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator2<ATL__CComCreator<ATL__CComObject_SlideshowUserInterface_>,ATL__CComFailCreator<-2147221232>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreator2<ATL__CComCreator<ATL__CComObject_SlideshowUserInterface_>,ATL__CComFailCreator<-2147221232>_>::CreateInstance
// Address: 1000b9f0   Size: 50 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VSlideshowUserInterface@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComCreator2<class ATL__CComCreator<class
   ATL__CComObject<class SlideshowUserInterface> >,class ATL__CComFailCreator<-2147221232>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreator2_CComObject_SlideshowUserInterface__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  if (param_1 == (void *)0x0) {
    lVar1 = ATL__CComCreator_CComObject_SlideshowUserInterface__CreateInstance(param_1,param_2,param_3);
  }
  else if (param_3 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar1 = -0x7ffbfef0;
  }
  return lVar1;
}


