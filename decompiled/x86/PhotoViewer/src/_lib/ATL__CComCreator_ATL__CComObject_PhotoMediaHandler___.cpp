// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoMediaHandler>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoMediaHandler>_>::CreateInstance
// Address: 10040261   Size: 160 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoMediaHandler@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComCreator<class ATL::CComObject<class PhotoMediaHandler>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL::CComCreator<ATL::CComObject<PhotoMediaHandler>_>::CreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObject<PhotoMediaHandler> *this;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  
  if (param_1 == (void *)0x0) {
    return -0x7fffbffd;
  }
  piVar5 = (int *)0x0;
  iVar4 = -0x7ff8fff2;
  pvVar8 = (void *)0x1;
  *(undefined4 *)param_1 = 0;
  this = BasePrivate::New(0x54,true);
  if (this != (CComObject<PhotoMediaHandler> *)0x0) {
    piVar5 = (int *)CComObject<PhotoMediaHandler>::CComObject<PhotoMediaHandler>(this,pvVar8);
  }
  if (piVar5 != (int *)0x0) {
    lVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                      ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 1));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      puVar7 = &__GUID_96f5a38c_c054_4785_a689_e8418b582d43;
      pcVar1 = *(code **)*piVar5;
      piVar6 = piVar5;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar6,puVar7,param_1);
      if (iVar4 == 0) {
        return 0;
      }
    }
    uVar9 = 1;
    pcVar1 = *(code **)(*piVar5 + 0x3c);
    __empty_global_delete();
    (*pcVar1)(uVar9);
  }
  return iVar4;
}

