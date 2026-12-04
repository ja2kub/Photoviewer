// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RelatedItemIndices
#include "../types.h"

// ==========================================================================
// RelatedItemIndices__operator_assign
// Address: 180059f98   Size: 132 bytes
// Mangled: ??4RelatedItemIndices@@QEAAAEAV0@AEBV0@@Z
// ==========================================================================
/* public: class RelatedItemIndices & __ptr64 __cdecl RelatedItemIndices__operator_assign(class
   RelatedItemIndices const & __ptr64) __ptr64 */

RelatedItemIndices * __thiscall
RelatedItemIndices__operator_assign(RelatedItemIndices *self,RelatedItemIndices *param_1)

{
  code *pcVar1;
  bool bVar2;
  RelatedItemIndices *pRVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int in_R8D;
  longlong lVar6;
  
  if (self != param_1) {
    ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__SetCount
              ((CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *)self,0,in_R8D);
    lVar6 = self->field_0x8;
    bVar2 = ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__SetCount
                      ((CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *)self,
                       param_1->field_0x8 + lVar6,in_R8D);
    if (!bVar2) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pRVar3 = (RelatedItemIndices *)(*pcVar1)();
      return pRVar3;
    }
    lVar5 = param_1->field_0x8;
    puVar4 = (undefined4 *)(*(longlong *)self->pad_0x0 + lVar6 * 4);
    if (lVar5 != 0) {
      lVar6 = *(longlong *)param_1->pad_0x0 - (longlong)puVar4;
      do {
        *puVar4 = *(undefined4 *)(lVar6 + (longlong)puVar4);
        puVar4 = puVar4 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return self;
}

