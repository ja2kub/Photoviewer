// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComClassFactory
#include "../../compat.h"

// ==========================================================================
// ATL__CComClassFactory::CreateInstance
// Address: 1000d4e0   Size: 90 bytes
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
      __empty_global_delete();
      lVar3 = (*pcVar2)(param_2,param_3,param_4);
    }
    else {
      lVar3 = -0x7ffbfef0;
    }
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComClassFactory::LockServer
// Address: 1000d540   Size: 49 bytes
// Mangled: ?LockServer@CComClassFactory@ATL@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ATL_CComClassFactory_LockServer(int) */

long ATL_CComClassFactory_LockServer(void *self,int param_2)

{
  code *pcVar1;
  
  if (param_2 == 0) {
    pcVar1 = *(code **)(*(int *)GhidraSub(&_pAtlModule, 0x0, 4) + 8);
  }
  else {
    pcVar1 = *(code **)(*(int *)GhidraSub(&_pAtlModule, 0x0, 4) + 4);
  }
  __empty_global_delete();
  (*pcVar1)();
  return 0;
}


