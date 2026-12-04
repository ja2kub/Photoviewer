// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr_IWiaUIExtension
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtr_IWiaUIExtension__dtor_CComPtr_IWiaUIExtension
// Address: 1001482f   Size: 5 bytes
// Mangled: ??1?$CComPtr@UIWiaUIExtension@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComPtr<struct IWiaUIExtension>dtor_CComPtr<struct IWiaUIExtension>(void)
    */

void __thiscall__ATL__CComPtr_IWiaUIExtension__dtor_CComPtr_IWiaUIExtension(CComPtr_IWiaUIExtension *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  pIVar1 = *(ItemData **)self;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = pvStack_10;
  return;
}

