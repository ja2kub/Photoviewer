// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::SetAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::SetAt::__l1::catch$1
// Address: 180094901   Size: 92 bytes
// ==========================================================================
void Gh_h2a2f8656_l1_catch_1(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  *self;
  ulonglong uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar1 = *(CNode **)(param_2 + 0x68);
  self = *(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           **)(param_2 + 0x50);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x10) % (ulonglong)*(uint *)&self->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8)) {
    pCVar4 = (CNode *)0x0;
  }
  else {
    pCVar4 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar4 + 8) != pCVar1) {
      pCVar3 = *(CNode **)(pCVar4 + 8);
      do {
        pCVar4 = pCVar3;
        pCVar3 = *(CNode **)(pCVar4 + 8);
      } while (*(CNode **)(pCVar4 + 8) != pCVar1);
    }
  }
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveNode(self,pCVar1,pCVar4);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

