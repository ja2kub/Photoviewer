// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreatorCreateInstance
// Address: 100118e0   Size: 192 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComCreator<class ATL__CComObjectCached<class
   ATL__CComClassFactory> >CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreatorCreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  ItemData *self;
  long lVar2;
  int iVar3;
  int iVar4;
  ItemData *pIVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar4 = -0x7ff8fff2;
  self = BasePrivate__New(0x28,true);
  if (self == (ItemData *)0x0) {
    self = (ItemData *)0x0;
  }
  else {
    *(undefined4 *)(self + 4) = 0;
    pIVar5 = self + 8;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pIVar5 = 0;
      pIVar5 = pIVar5 + 4;
    }
    self[0x20] = (ItemData)0x0;
    *(undefined ***)self = &_vftable_;
  }
  if (self != (ItemData *)0x0) {
    *(void **)(self + 0x24) = param_1;
    lVar2 = CComCriticalSection__Init((CComCriticalSection *)(self + 8));
    if (-1 < lVar2) {
      self[0x20] = (ItemData)0x1;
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
      pcVar1 = (code *)**(undefined4 **)self;
      pIVar5 = self;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(self,(uint)param_2);
      iVar4 = (*pcVar1)(pIVar5,param_2,param_3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    CComObjectCached_ATL_CComClassFactory__dtor_CComObjectCached_ATL_CComClassFactory
              ((CComObjectCached_ATL_CComClassFactory *)self);
    operator_delete(self,0x28);
  }
  return iVar4;
}

