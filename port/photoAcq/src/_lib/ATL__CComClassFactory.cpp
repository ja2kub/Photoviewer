// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComClassFactory
#include "../../compat.h"

// ==========================================================================
// CreateInstance
// Address: 10011da0   Size: 90 bytes
// Mangled: ?CreateInstance@CComClassFactory@ATL@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL_CComClassFactory_CreateInstance(struct IUnknown *,struct
   _GUID const &,void * *) */

long ATL_CComClassFactory_CreateInstance
               (void *self,IUnknown *param_2,_GUID *param_3,void **param_4)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  
  lVar3 = -0x7fffbffd;
  if (param_4 != (void **)0x0) {
    *param_4 = (void *)0x0;
    if ((param_2 == (IUnknown *)0x0) ||
       ((((param_3->Data1 == 0 &&
          (GhidraSub(&(iVar1), 0, 2) = param_3->Data2, GhidraSub(&(iVar1), 2, 2) = param_3->Data3, iVar1 == 0)) &&
         (*(int *)param_3->Data4 == 0xc0)) && (*(int *)(param_3->Data4 + 4) == 0x46000000)))) {
      pcVar2 = *(code **)((int)self + 0x24);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,(uint)param_3);
      lVar3 = (*pcVar2)(param_2,param_3,param_4);
    }
    else {
      lVar3 = -0x7ffbfef0;
    }
  }
  return lVar3;
}

// ==========================================================================
// LockServer
// Address: 10011e00   Size: 49 bytes
// Mangled: ?LockServer@CComClassFactory@ATL@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ATL_CComClassFactory_LockServer(int) */

long ATL_CComClassFactory_LockServer(void *self,int param_2)

{
  uint unaff_ESI;
  code *pcVar1;
  ItemData *unaff_EDI;
  
  if (param_2 == 0) {
    pcVar1 = *(code **)(*(int *)g_AtlModule.pad_0x0 + 8);
  }
  else {
    pcVar1 = *(code **)(*(int *)g_AtlModule.pad_0x0 + 4);
  }
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return 0;
}

