// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoListIteratorFreeze
#include "../compat.h"

// ==========================================================================
// AutoListIteratorFreeze::AutoListIteratorFreeze
// Address: 1003d54c   Size: 154 bytes
// Mangled: ??0AutoListIteratorFreeze@@QAE@PAVIListIterator@@@Z
// ==========================================================================
/* public: __thiscall AutoListIteratorFreeze_AutoListIteratorFreeze(class IListIterator *) */

AutoListIteratorFreeze * __thiscall
AutoListIteratorFreeze_AutoListIteratorFreeze(AutoListIteratorFreeze *self,IListIterator *param_1)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  int iVar3;
  IUnknown *unaff_EDI;
  undefined *puVar4;
  int **ppiVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)self = 0;
  local_8 = 0;
  local_14 = (int *)0x0;
  if (param_1 != (IListIterator *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    ppiVar5 = &local_14;
    puVar4 = &__GUID_57810f05_4d84_404c_ae43_60ab78abcf3c;
    __empty_global_delete();
    (*pcVar1)(param_1,puVar4,ppiVar5);
  }
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    pcVar1 = *(code **)(*local_14 + 0xc);
    piVar6 = local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar6);
    if ((-1 < iVar3) && (*(int **)self != local_14)) {
      ATL_AtlComPtrAssign(ppIVar2,unaff_EDI);
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  ExceptionList = local_10;
  return self;
}


