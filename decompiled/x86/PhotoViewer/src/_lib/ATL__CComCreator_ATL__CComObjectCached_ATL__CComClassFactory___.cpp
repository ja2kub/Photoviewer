// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>::CreateInstance
// Address: 1000bb30   Size: 182 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComCreator<class ATL::CComObjectCached<class
   ATL::CComClassFactory> >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>::CreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObjectCached<ATL::CComClassFactory> *this;
  long lVar2;
  int iVar3;
  int iVar4;
  CComObjectCached<ATL::CComClassFactory> *pCVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar4 = -0x7ff8fff2;
  this = BasePrivate::New(0x28,true);
  if (this == (CComObjectCached<ATL::CComClassFactory> *)0x0) {
    this = (CComObjectCached<ATL::CComClassFactory> *)0x0;
  }
  else {
    this[1].vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)0x0;
    pCVar5 = this + 2;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      pCVar5->vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)0x0;
      pCVar5 = pCVar5 + 1;
    }
    *(undefined1 *)&this[8].vftable = 0;
    this->vftable =
         (CComObjectCached<ATL::CComClassFactory>_vtbl *)
         &CComObjectCached<ATL::CComClassFactory>::_vftable_;
  }
  if (this != (CComObjectCached<ATL::CComClassFactory> *)0x0) {
    this[9].vftable = param_1;
    lVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                      ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      pcVar1 = this->vftable->QueryInterface;
      pCVar5 = this;
      __empty_global_delete();
      iVar4 = (*pcVar1)(pCVar5,param_2,param_3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    CComObjectCached<ATL::CComClassFactory>::~CComObjectCached<ATL::CComClassFactory>(this);
    operator_delete(this,0x28);
  }
  return iVar4;
}

