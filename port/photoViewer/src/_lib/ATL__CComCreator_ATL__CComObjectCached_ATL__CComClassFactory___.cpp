// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObjectCached_ATL_CComClassFactory_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObjectCached_ATL_CComClassFactory_>::CreateInstance
// Address: 1000bb30   Size: 182 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComCreator<class ATL__CComObjectCached<class
   GhidraMethod_CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreator_CComObjectCached_ATL__CComClassFactory__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObjectCached_ATL_CComClassFactory *self;
  long lVar2;
  int iVar3;
  int iVar4;
  CComObjectCached_ATL_CComClassFactory *pCVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar4 = -0x7ff8fff2;
  self = BasePrivate__New(0x28,true);
  if (self == (CComObjectCached_ATL_CComClassFactory *)0x0) {
    self = (CComObjectCached_ATL_CComClassFactory *)0x0;
  }
  else {
    self[1].vftable = (CComObjectCached_ATL_CComClassFactory_vtbl *)0x0;
    pCVar5 = self + 2;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      pCVar5->vftable = (CComObjectCached_ATL_CComClassFactory_vtbl *)0x0;
      pCVar5 = pCVar5 + 1;
    }
    *(undefined1 *)&self[8].vftable = 0;
    self->vftable =
         (CComObjectCached_ATL_CComClassFactory_vtbl *)
         (undefined **)&GhidraVftable_CComObjectCached_ATL_CComClassFactory;
  }
  if (self != (CComObjectCached_ATL_CComClassFactory *)0x0) {
    self[9].vftable = param_1;
    lVar2 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                      ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      pcVar1 = self->vftable->QueryInterface;
      pCVar5 = self;
      __empty_global_delete();
      iVar4 = (*pcVar1)(pCVar5,param_2,param_3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    CComObjectCached_ATL_CComClassFactory__dtor_CComObjectCached_ATL_CComClassFactory(self);
    operator_delete(self,0x28);
  }
  return iVar4;
}


