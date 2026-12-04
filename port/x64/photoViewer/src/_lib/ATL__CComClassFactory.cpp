// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComClassFactory
#include "../../types.h"

// ==========================================================================
// ATL__CComClassFactory__CreateInstance
// Address: 180020a70   Size: 87 bytes
// Mangled: ?CreateInstance@CComClassFactory@ATL@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComClassFactory__CreateInstance(struct IUnknown *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComClassFactory__CreateInstance
          (CComClassFactory *self,IUnknown *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  if ((param_1 == (IUnknown *)0x0) || (iVar2 = InlineIsEqualUnknown(param_2), iVar2 != 0)) {
    lVar1 = (*(code *)self->field_0x40)(param_1,param_2,param_3);
    return lVar1;
  }
  return -0x7ffbfef0;
}

// ==========================================================================
// ATL__CComClassFactory__LockServer
// Address: 18003ac50   Size: 40 bytes
// Mangled: ?LockServer@CComClassFactory@ATL@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComClassFactory__LockServer(int) __ptr64 */

long __thiscall ATL__CComClassFactory__LockServer(CComClassFactory *self,int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = *(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10);
  }
  else {
    pcVar1 = *(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8);
  }
  (((code *)pcVar1))();
  return 0;
}

