// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<IWiaUIExtension>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<IWiaUIExtension>::~CComPtr<IWiaUIExtension>
// Address: 1001482f   Size: 5 bytes
// Mangled: ??1?$CComPtr@UIWiaUIExtension@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComPtr<struct IWiaUIExtension>::~CComPtr<struct IWiaUIExtension>(void)
    */

void __thiscall
ATL::CComPtr<IWiaUIExtension>::~CComPtr<IWiaUIExtension>(CComPtr<IWiaUIExtension> *this)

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
  pIVar1 = *(ItemData **)this;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = pvStack_10;
  return;
}

