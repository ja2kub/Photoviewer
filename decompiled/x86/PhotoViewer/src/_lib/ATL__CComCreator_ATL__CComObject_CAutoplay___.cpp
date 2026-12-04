// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<CAutoplay>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<CAutoplay>_>::CreateInstance
// Address: 1000c24a   Size: 207 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VCAutoplay@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComCreator<class ATL::CComObject<class CAutoplay>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL::CComCreator<ATL::CComObject<CAutoplay>_>::CreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined4 in_EDX;
  int *piVar7;
  undefined4 uVar8;
  
  if (param_1 == (void *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined4 *)param_1 = 0;
  piVar3 = BasePrivate::New(0x24,true);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar7 = piVar3 + 2;
    for (iVar5 = 6; pCVar2 = _pAtlModule, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    *(undefined1 *)(piVar3 + 8) = 0;
    *piVar3 = (int)&CComObject<CAutoplay>::_vftable_;
    pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
    __empty_global_delete();
    (*pcVar1)();
  }
  if (piVar3 == (int *)0x0) {
    iVar5 = -0x7ff8fff2;
  }
  else {
    lVar4 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                      ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar3 + 1));
    iVar6 = 0;
    if (lVar4 < 0) {
      iVar6 = lVar4;
    }
    iVar5 = 0;
    if (iVar6 < 0) {
      iVar5 = iVar6;
    }
    if (iVar5 == 0) {
      pcVar1 = *(code **)*piVar3;
      piVar7 = piVar3;
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar7,in_EDX,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    uVar8 = 1;
    pcVar1 = *(code **)(*piVar3 + 0x1c);
    __empty_global_delete();
    (*pcVar1)(uVar8);
  }
  return iVar5;
}

