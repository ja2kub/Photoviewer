// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::SetAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::SetAt'::__l1::catch$2
// Address: 180093543   Size: 123 bytes
// ==========================================================================
void `ATL::
     CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
     ::SetAt'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
  *this;
  ulonglong uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar1 = *(CNode **)(param_2 + 0x68);
  this = *(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
           **)(param_2 + 0x50);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&this->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)this->pad_0x0 + uVar2 * 8)) {
    pCVar4 = (CNode *)0x0;
  }
  else {
    pCVar4 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar4 + 0x10) != pCVar1) {
      pCVar3 = *(CNode **)(pCVar4 + 0x10);
      do {
        pCVar4 = pCVar3;
        pCVar3 = *(CNode **)(pCVar4 + 0x10);
      } while (*(CNode **)(pCVar4 + 0x10) != pCVar1);
    }
  }
  if (pCVar4 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)this->pad_0x0 +
     ((ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&this->field_0x10) * 8) =
         *(undefined8 *)(pCVar1 + 0x10);
  }
  else {
    *(undefined8 *)(pCVar4 + 0x10) = *(undefined8 *)(pCVar1 + 0x10);
  }
  ATL::
  CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
  ::FreeNode(this,pCVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

