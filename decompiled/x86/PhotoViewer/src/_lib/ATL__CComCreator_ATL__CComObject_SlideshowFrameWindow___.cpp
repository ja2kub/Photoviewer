// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>::CreateInstance
// Address: 1005314a   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSlideshowFrameWindow@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComCreator<class ATL::CComObject<class SlideshowFrameWindow>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>::CreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObject<SlideshowFrameWindow> *this;
  long lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  
  if (param_1 == (void *)0x0) {
    return -0x7fffbffd;
  }
  piVar4 = (int *)0x0;
  iVar5 = -0x7ff8fff2;
  pvVar8 = (void *)0x1;
  *(undefined4 *)param_1 = 0;
  this = BasePrivate::New(0xe0,true);
  if (this != (CComObject<SlideshowFrameWindow> *)0x0) {
    piVar4 = (int *)CComObject<SlideshowFrameWindow>::CComObject<SlideshowFrameWindow>(this,pvVar8);
  }
  if (piVar4 != (int *)0x0) {
    lVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                      ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar4 + 0x13));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar5 = 0;
    if (iVar3 < 0) {
      iVar5 = iVar3;
    }
    if (iVar5 == 0) {
      piVar6 = piVar4 + 0xd;
      puVar7 = &__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e;
      pcVar1 = *(code **)*piVar6;
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar6,puVar7,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    uVar9 = 1;
    pcVar1 = *(code **)(*piVar4 + 4);
    __empty_global_delete();
    (*pcVar1)(uVar9);
  }
  return iVar5;
}

