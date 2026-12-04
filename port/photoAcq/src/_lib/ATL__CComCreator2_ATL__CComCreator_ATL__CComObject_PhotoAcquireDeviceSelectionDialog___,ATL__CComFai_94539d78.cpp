// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator2
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreator2CreateInstance
// Address: 10039f00   Size: 50 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComCreator2<class ATL__CComCreator<class
   ATL__CComObject<class PhotoAcquireDeviceSelectionDialog> >,class
   ATL__CComFailCreator >CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreator2__CreateInstance_v2(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  if (param_1 == (void *)0x0) {
    lVar1 = CComCreator__CreateInstance(param_3,unaff_EBP,unaff_retaddr);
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

