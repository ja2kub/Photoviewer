// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCacheEntry
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1003d5f1   Size: 84 bytes
// Mangled: ??1DocumentCacheEntry@@QAE@XZ
// ==========================================================================
/* public: __thiscall DocumentCacheEntry__dtor_DocumentCacheEntry(void) */

void __thiscall DocumentCacheEntry__dtor_DocumentCacheEntry(DocumentCacheEntry *self)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// DocumentCacheEntry::SetDocument
// Address: 100408cf   Size: 64 bytes
// Mangled: ?SetDocument@DocumentCacheEntry@@QAEXPAVICachedDocument@@@Z
// ==========================================================================
/* public: void __thiscall DocumentCacheEntry_SetDocument(class ICachedDocument *) */

void __thiscall DocumentCacheEntry_SetDocument(DocumentCacheEntry *self,ICachedDocument *param_1)

{
  code *pcVar1;
  IUnknown **unaff_ESI;
  IUnknown *unaff_EDI;
  ICachedDocument *pIVar2;
  
  if (param_1 == (ICachedDocument *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  pIVar2 = param_1;
  __empty_global_delete();
  (*pcVar1)(pIVar2);
  if (*(ICachedDocument **)self != param_1) {
    ATL_AtlComPtrAssign(unaff_ESI,unaff_EDI);
  }
  return;
}


