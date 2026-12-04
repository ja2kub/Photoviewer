// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>::RemoveAll
// Address: 10011eca   Size: 48 bytes
// Mangled: ?RemoveAll@?$CSimpleMap@PAGPAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CSimpleMap<unsigned short *,unsigned short *,class
   ATL::CExpansionVectorEqualHelper>::RemoveAll(void) */

void __thiscall
ATL::CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>::RemoveAll
          (CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper> *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    o_free(*(undefined4 *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  if (*(int *)(this->pad_0x0 + 4) != 0) {
    o_free(*(undefined4 *)(this->pad_0x0 + 4));
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
  }
  *(undefined4 *)&this->field_0x8 = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>::Add
// Address: 10012019   Size: 106 bytes
// Mangled: ?Add@?$CSimpleMap@PAGPAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QAEHABQAG0@Z
// ==========================================================================
/* public: int __thiscall ATL::CSimpleMap<unsigned short *,unsigned short *,class
   ATL::CExpansionVectorEqualHelper>::Add(unsigned short * const &,unsigned short * const &) */

int __thiscall
ATL::CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>::Add
          (CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper> *this,
          ushort **param_1,ushort **param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = o__recalloc(*(undefined4 *)this->pad_0x0,*(int *)&this->field_0x8 + 1,4);
  if (iVar2 != 0) {
    *(int *)this->pad_0x0 = iVar2;
    iVar2 = o__recalloc(*(undefined4 *)(this->pad_0x0 + 4),*(int *)&this->field_0x8 + 1,4);
    if (iVar2 != 0) {
      iVar1 = *(int *)this->pad_0x0;
      iVar4 = *(int *)&this->field_0x8 * 4;
      *(int *)(this->pad_0x0 + 4) = iVar2;
      puVar3 = (undefined4 *)(iVar1 + iVar4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_1;
      }
      puVar3 = (undefined4 *)(*(int *)(this->pad_0x0 + 4) + iVar4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_2;
      }
      *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
      return 1;
    }
  }
  return 0;
}

