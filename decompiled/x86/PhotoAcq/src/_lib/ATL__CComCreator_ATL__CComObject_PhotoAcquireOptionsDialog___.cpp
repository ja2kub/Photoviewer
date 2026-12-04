// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>::CreateInstance
// Address: 10042c3b   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComCreator<class ATL::CComObject<class
   PhotoAcquireOptionsDialog> >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL::CComCreator<ATL::CComObject<PhotoAcquireOptionsDialog>_>::CreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  CComObject<PhotoAcquireOptionsDialog> *this;
  uint in_EDX;
  ItemData *pIVar3;
  ItemData *pIVar4;
  void *pvVar5;
  uint in_stack_ffffffd4;
  
  if (param_1 == (void *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    pIVar3 = (ItemData *)0x0;
    lVar2 = -0x7ff8fff2;
    pvVar5 = (void *)0x1;
    *(undefined4 *)param_1 = 0;
    this = BasePrivate::New(0x16c0,true);
    if (this != (CComObject<PhotoAcquireOptionsDialog> *)0x0) {
      pIVar3 = (ItemData *)
               CComObject<PhotoAcquireOptionsDialog>::CComObject<PhotoAcquireOptionsDialog>
                         (this,pvVar5);
    }
    if (pIVar3 != (ItemData *)0x0) {
      pcVar1 = (code *)**(undefined4 **)pIVar3;
      pIVar4 = pIVar3;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar3,in_EDX);
      lVar2 = (*pcVar1)(pIVar4,in_EDX,param_1);
      if (lVar2 != 0) {
        pcVar1 = (code *)**(undefined4 **)(pIVar3 + 0xc);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x1,in_stack_ffffffd4);
        (*pcVar1)();
      }
    }
  }
  return lVar2;
}

