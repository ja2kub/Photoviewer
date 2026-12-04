// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_PhotoAcquireAutoPlayHWEventHandler
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_PhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef_PhotoAcquireAutoPlayHWEventHandler
// Address: 100147d0   Size: 84 bytes
// Mangled: ??1?$PtrRef@VPhotoAcquireAutoPlayHWEventHandler@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class PhotoAcquireAutoPlayHWEventHandler>dtor_PtrRef<class
   PhotoAcquireAutoPlayHWEventHandler>(void) */

void __thiscall
Base__PtrRef_PhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef_PhotoAcquireAutoPlayHWEventHandler
          (PtrRef_PhotoAcquireAutoPlayHWEventHandler *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  pIVar1 = *(ItemData **)self;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
    *(undefined4 *)self = 0;
  }
  ExceptionList = local_10;
  return;
}

