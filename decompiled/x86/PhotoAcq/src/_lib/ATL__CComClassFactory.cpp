// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComClassFactory
#include "../../types.h"

// ==========================================================================
// ATL::CComClassFactory::CreateInstance
// Address: 10011da0   Size: 90 bytes
// Mangled: ?CreateInstance@CComClassFactory@ATL@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComClassFactory::CreateInstance(struct IUnknown *,struct
   _GUID const &,void * *) */

long ATL::CComClassFactory::CreateInstance
               (void *this,IUnknown *param_2,_GUID *param_3,void **param_4)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  
  lVar3 = -0x7fffbffd;
  if (param_4 != (void **)0x0) {
    *param_4 = (void *)0x0;
    if ((param_2 == (IUnknown *)0x0) ||
       ((((param_3->Data1 == 0 &&
          (iVar1._0_2_ = param_3->Data2, iVar1._2_2_ = param_3->Data3, iVar1 == 0)) &&
         (*(int *)param_3->Data4 == 0xc0)) && (*(int *)(param_3->Data4 + 4) == 0x46000000)))) {
      pcVar2 = *(code **)((int)this + 0x24);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)param_2,(uint)param_3);
      lVar3 = (*pcVar2)(param_2,param_3,param_4);
    }
    else {
      lVar3 = -0x7ffbfef0;
    }
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComClassFactory::LockServer
// Address: 10011e00   Size: 49 bytes
// Mangled: ?LockServer@CComClassFactory@ATL@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComClassFactory::LockServer(int) */

long ATL::CComClassFactory::LockServer(void *this,int param_2)

{
  uint unaff_ESI;
  code *pcVar1;
  ItemData *unaff_EDI;
  
  if (param_2 == 0) {
    pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 8);
  }
  else {
    pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 4);
  }
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return 0;
}

