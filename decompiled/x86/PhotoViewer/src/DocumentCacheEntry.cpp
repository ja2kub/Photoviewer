// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCacheEntry
#include "../types.h"

// ==========================================================================
// DocumentCacheEntry::~DocumentCacheEntry
// Address: 1003d5f1   Size: 84 bytes
// Mangled: ??1DocumentCacheEntry@@QAE@XZ
// ==========================================================================
/* public: __thiscall DocumentCacheEntry::~DocumentCacheEntry(void) */

void __thiscall DocumentCacheEntry::~DocumentCacheEntry(DocumentCacheEntry *this)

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
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// DocumentCacheEntry::SetDocument
// Address: 100408cf   Size: 64 bytes
// Mangled: ?SetDocument@DocumentCacheEntry@@QAEXPAVICachedDocument@@@Z
// ==========================================================================
/* public: void __thiscall DocumentCacheEntry::SetDocument(class ICachedDocument *) */

void __thiscall DocumentCacheEntry::SetDocument(DocumentCacheEntry *this,ICachedDocument *param_1)

{
  code *pcVar1;
  IUnknown **unaff_ESI;
  IUnknown *unaff_EDI;
  ICachedDocument *pIVar2;
  
  if (param_1 == (ICachedDocument *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  pIVar2 = param_1;
  __empty_global_delete();
  (*pcVar1)(pIVar2);
  if (*(ICachedDocument **)this != param_1) {
    ATL::AtlComPtrAssign(unaff_ESI,unaff_EDI);
  }
  return;
}

