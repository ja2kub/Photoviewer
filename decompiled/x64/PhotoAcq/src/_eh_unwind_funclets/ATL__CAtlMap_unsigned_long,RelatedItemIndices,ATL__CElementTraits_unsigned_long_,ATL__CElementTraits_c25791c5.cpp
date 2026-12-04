// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::SetAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>::SetAt'::__l1::catch$2
// Address: 180095892   Size: 146 bytes
// ==========================================================================
void `ATL::
     CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
     ::SetAt'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  *this;
  ulonglong uVar2;
  code *pcVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  pCVar1 = *(CNode **)(param_2 + 0x78);
  if (pCVar1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  this = *(CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
           **)(param_2 + 0x60);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x30) % (ulonglong)*(uint *)&this->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)this->pad_0x0 + uVar2 * 8)) {
    pCVar5 = (CNode *)0x0;
  }
  else {
    pCVar5 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar5 + 0x28) != pCVar1) {
      pCVar4 = *(CNode **)(pCVar5 + 0x28);
      do {
        pCVar5 = pCVar4;
        pCVar4 = *(CNode **)(pCVar5 + 0x28);
      } while (*(CNode **)(pCVar5 + 0x28) != pCVar1);
    }
  }
  if (pCVar5 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)this->pad_0x0 +
     ((ulonglong)*(uint *)(pCVar1 + 0x30) % (ulonglong)*(uint *)&this->field_0x10) * 8) =
         *(undefined8 *)(pCVar1 + 0x28);
  }
  else {
    *(undefined8 *)(pCVar5 + 0x28) = *(undefined8 *)(pCVar1 + 0x28);
  }
  ATL::
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  ::FreeNode(this,pCVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

