// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::SetAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::SetAt::__l1::catch$2
// Address: 180095810   Size: 123 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__SetAt_catch_2(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char *self;
  ulonglong uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar1 = *(CNode **)(param_2 + 0x68);
  self = *(CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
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
  if (pCVar4 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)self->pad_0x0 +
     ((ulonglong)*(uint *)(pCVar1 + 0x10) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
         *(undefined8 *)(pCVar1 + 8);
  }
  else {
    *(undefined8 *)(pCVar4 + 8) = *(undefined8 *)(pCVar1 + 8);
  }
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__FreeNode(self,pCVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

