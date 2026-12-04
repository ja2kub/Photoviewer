// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<UIControls::IInPlaceEditNotify>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
// Address: 1004d113   Size: 34 bytes
// Mangled: ??1?$PtrRef@UIInPlaceEditNotify@UIControls@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<struct UIControls::IInPlaceEditNotify>::~PtrRef<struct
   UIControls::IInPlaceEditNotify>(void) */

void __thiscall
Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
          (PtrRef<UIControls::IInPlaceEditNotify> *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pIVar1 = *(ItemData **)this;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    *(undefined4 *)this = 0;
  }
  return;
}

