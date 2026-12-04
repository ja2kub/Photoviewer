// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator2<ATL__CComCreator<ATL__CComObject<CPhotoVerbs>_>,ATL__CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator2<ATL__CComCreator<ATL__CComObject<CPhotoVerbs>_>,ATL__CComFailCreator<-2147221232>_>::CreateInstance
// Address: 1800248f0   Size: 37 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCPhotoVerbs@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: static long __cdecl ATL__CComCreator2<class ATL__CComCreator<class ATL__CComObject<class
   CPhotoVerbs> >,class ATL__CComFailCreator<-2147221232> >::CreateInstance(void * __ptr64,struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl ATL__CComCreator2__ATL_CComCreator_ATL_CComObject_CPhotoVerbs_ATL_CComFailCreator_2147221232__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  
  if (param_1 == (void *)0x0) {
    lVar1 = ATL__CComCreator__ATL_CComObject_CPhotoVerbs__CreateInstance((void *)0x0,param_2,param_3);
    return lVar1;
  }
  if (param_3 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar1 = -0x7ffbfef0;
  }
  return lVar1;
}

