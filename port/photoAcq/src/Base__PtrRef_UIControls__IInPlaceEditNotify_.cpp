// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_UIControls_IInPlaceEditNotify
#include "../compat.h"

// ==========================================================================
// PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
// Address: 1004d113   Size: 34 bytes
// Mangled: ??1?$PtrRef@UIInPlaceEditNotify@UIControls@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<struct IInPlaceEditNotify>dtor_PtrRef<struct
   IInPlaceEditNotify>(void) */

void __thiscall
Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
          (PtrRef_UIControls_IInPlaceEditNotify *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pIVar1 = *(ItemData **)self;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    *(undefined4 *)self = 0;
  }
  return;
}

