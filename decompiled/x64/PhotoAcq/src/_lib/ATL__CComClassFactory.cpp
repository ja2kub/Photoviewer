// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComClassFactory
#include "../../types.h"

// ==========================================================================
// ATL::CComClassFactory::CreateInstance
// Address: 180004280   Size: 81 bytes
// Mangled: ?CreateInstance@CComClassFactory@ATL@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComClassFactory::CreateInstance(struct IUnknown *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComClassFactory::CreateInstance
          (CComClassFactory *this,IUnknown *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = -0x7fffbffd;
  if (param_3 != (void **)0x0) {
    *param_3 = (void *)0x0;
    if (param_1 != (IUnknown *)0x0) {
      iVar1 = InlineIsEqualUnknown(param_2);
      if (iVar1 == 0) {
        return -0x7ffbfef0;
      }
    }
    lVar2 = (*(code *)this->field_0x40)(param_1,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// ATL::CComClassFactory::LockServer
// Address: 180004590   Size: 40 bytes
// Mangled: ?LockServer@CComClassFactory@ATL@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComClassFactory::LockServer(int) __ptr64 */

long __thiscall ATL::CComClassFactory::LockServer(CComClassFactory *this,int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = *(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10);
  }
  else {
    pcVar1 = *(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8);
  }
  (*pcVar1)();
  return 0;
}

