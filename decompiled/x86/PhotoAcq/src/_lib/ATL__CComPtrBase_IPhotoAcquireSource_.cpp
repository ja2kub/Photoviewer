// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IPhotoAcquireSource>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IPhotoAcquireSource>::Release
// Address: 1001de14   Size: 76 bytes
// Mangled: ?Release@?$CComPtrBase@UIPhotoAcquireSource@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CComPtrBase<struct IPhotoAcquireSource>::Release(void) */

void __thiscall
ATL::CComPtrBase<IPhotoAcquireSource>::Release(CComPtrBase<IPhotoAcquireSource> *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)this;
  if (pIVar1 != (ItemData *)0x0) {
    *(undefined4 *)this = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,uVar3);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

