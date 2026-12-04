// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<unsigned_long,::POSITION_*,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<::POSITION_*>_>::SetAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<unsigned_long,__POSITION_*,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION_*>_>::SetAt::__l1::catch$1
// Address: 1800919b5   Size: 92 bytes
// ==========================================================================
void Gh_h768d1090_l1_catch_1(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
  *self;
  ulonglong uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar1 = *(CNode **)(param_2 + 0x68);
  self = *(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
           **)(param_2 + 0x50);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8)) {
    pCVar4 = (CNode *)0x0;
  }
  else {
    pCVar4 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar4 + 0x10) != pCVar1) {
      pCVar3 = *(CNode **)(pCVar4 + 0x10);
      do {
        pCVar4 = pCVar3;
        pCVar3 = *(CNode **)(pCVar4 + 0x10);
      } while (*(CNode **)(pCVar4 + 0x10) != pCVar1);
    }
  }
  ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__RemoveNode(self,pCVar1,pCVar4);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

