// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::SetAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::SetAt::__l1::catch$1
// Address: 180092362   Size: 115 bytes
// ==========================================================================
void Gh_hce1ee116_l1_catch_1(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
  *self;
  ulonglong uVar2;
  code *pcVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  pCVar1 = *(CNode **)(param_2 + 0x78);
  if (pCVar1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  self = *(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
           **)(param_2 + 0x60);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8)) {
    pCVar5 = (CNode *)0x0;
  }
  else {
    pCVar5 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar5 + 0x10) != pCVar1) {
      pCVar4 = *(CNode **)(pCVar5 + 0x10);
      do {
        pCVar5 = pCVar4;
        pCVar4 = *(CNode **)(pCVar5 + 0x10);
      } while (*(CNode **)(pCVar5 + 0x10) != pCVar1);
    }
  }
  ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__RemoveNode(self,pCVar1,pCVar5);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

