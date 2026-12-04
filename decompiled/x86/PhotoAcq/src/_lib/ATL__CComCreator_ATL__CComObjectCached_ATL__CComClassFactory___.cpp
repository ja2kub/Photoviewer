// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>::CreateInstance
// Address: 100118e0   Size: 192 bytes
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
  ItemData *this;
  long lVar2;
  int iVar3;
  int iVar4;
  ItemData *pIVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar4 = -0x7ff8fff2;
  this = BasePrivate::New(0x28,true);
  if (this == (ItemData *)0x0) {
    this = (ItemData *)0x0;
  }
  else {
    *(undefined4 *)(this + 4) = 0;
    pIVar5 = this + 8;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pIVar5 = 0;
      pIVar5 = pIVar5 + 4;
    }
    this[0x20] = (ItemData)0x0;
    *(undefined ***)this = &CComObjectCached<ATL::CComClassFactory>::_vftable_;
  }
  if (this != (ItemData *)0x0) {
    *(void **)(this + 0x24) = param_1;
    lVar2 = CComCriticalSection::Init((CComCriticalSection *)(this + 8));
    if (-1 < lVar2) {
      this[0x20] = (ItemData)0x1;
    }
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      pcVar1 = (code *)**(undefined4 **)this;
      pIVar5 = this;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(this,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar5,param_2,param_3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    CComObjectCached<ATL::CComClassFactory>::~CComObjectCached<ATL::CComClassFactory>
              ((CComObjectCached<ATL::CComClassFactory> *)this);
    operator_delete(this,0x28);
  }
  return iVar4;
}

