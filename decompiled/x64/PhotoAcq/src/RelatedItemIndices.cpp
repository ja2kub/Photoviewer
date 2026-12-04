// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RelatedItemIndices
#include "../types.h"

// ==========================================================================
// RelatedItemIndices::operator=
// Address: 180059f98   Size: 132 bytes
// Mangled: ??4RelatedItemIndices@@QEAAAEAV0@AEBV0@@Z
// ==========================================================================
/* public: class RelatedItemIndices & __ptr64 __cdecl RelatedItemIndices::operator=(class
   RelatedItemIndices const & __ptr64) __ptr64 */

RelatedItemIndices * __thiscall
RelatedItemIndices::operator=(RelatedItemIndices *this,RelatedItemIndices *param_1)

{
  code *pcVar1;
  bool bVar2;
  RelatedItemIndices *pRVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int in_R8D;
  longlong lVar6;
  
  if (this != param_1) {
    ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount
              ((CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)this,0,in_R8D);
    lVar6 = this->field_0x8;
    bVar2 = ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount
                      ((CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *)this,
                       param_1->field_0x8 + lVar6,in_R8D);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pRVar3 = (RelatedItemIndices *)(*pcVar1)();
      return pRVar3;
    }
    lVar5 = param_1->field_0x8;
    puVar4 = (undefined4 *)(*(longlong *)this->pad_0x0 + lVar6 * 4);
    if (lVar5 != 0) {
      lVar6 = *(longlong *)param_1->pad_0x0 - (longlong)puVar4;
      do {
        *puVar4 = *(undefined4 *)(lVar6 + (longlong)puVar4);
        puVar4 = puVar4 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return this;
}

