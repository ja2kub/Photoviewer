// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject_ShellEaselLocalServer_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObject_ShellEaselLocalServer_>::CreateInstance
// Address: 1000be01   Size: 161 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VShellEaselLocalServer@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComCreator<class ATL__CComObject<class ShellEaselLocalServer>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreator_CComObject_ShellEaselLocalServer__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObject_ShellEaselLocalServer *self;
  long lVar2;
  int iVar3;
  undefined4 in_EDX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 uVar8;
  
  if (param_1 == (void *)0x0) {
    return -0x7fffbffd;
  }
  piVar5 = (int *)0x0;
  iVar4 = -0x7ff8fff2;
  pvVar7 = (void *)0x1;
  *(undefined4 *)param_1 = 0;
  self = BasePrivate__New(0x30,true);
  if (self != (CComObject_ShellEaselLocalServer *)0x0) {
    piVar5 = (int *)CComObject_ShellEaselLocalServer__CComObject_ShellEaselLocalServer
                              (self,pvVar7);
  }
  if (piVar5 != (int *)0x0) {
    lVar2 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                      ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 3));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      pcVar1 = *(code **)*piVar5;
      piVar6 = piVar5;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar6,in_EDX,param_1);
      if (iVar4 == 0) {
        return 0;
      }
    }
    uVar8 = 1;
    pcVar1 = *(code **)(*piVar5 + 0x1c);
    __empty_global_delete();
    (*pcVar1)(uVar8);
  }
  return iVar4;
}


