// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject_PhotoMediaHandler_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObject_PhotoMediaHandler_>::CreateInstance
// Address: 10040261   Size: 160 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoMediaHandler@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComCreator<class ATL__CComObject<class PhotoMediaHandler>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreator_CComObject_PhotoMediaHandler__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObject_PhotoMediaHandler *self;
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
  self = BasePrivate__New(0x54,true);
  if (self != (CComObject_PhotoMediaHandler *)0x0) {
    piVar5 = (int *)CComObject_PhotoMediaHandler__CComObject_PhotoMediaHandler(self,pvVar8);
  }
  if (piVar5 != (int *)0x0) {
    lVar2 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                      ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 1));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      puVar7 = (undefined1*)(&__GUID_96f5a38c_c054_4785_a689_e8418b582d43);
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


