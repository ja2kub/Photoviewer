// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
// Address: 10010d6d   Size: 31 bytes
// Mangled: ??1?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CSimpleArray<unsigned short,class ATL::CSimpleArrayEqualHelper<unsigned
   short> >::~CSimpleArray<unsigned short,class ATL::CSimpleArrayEqualHelper<unsigned short> >(void)
    */

void __thiscall
ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
          (CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    __o_free();
    *(undefined4 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
// Address: 10029563   Size: 114 bytes
// Mangled: ?Add@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QAEHABG@Z
// ==========================================================================
/* public: int __thiscall ATL::CSimpleArray<unsigned short,class
   ATL::CSimpleArrayEqualHelper<unsigned short> >::Add(unsigned short const &) */

int __thiscall
ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
          (CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *this,
          ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)(this->pad_0x0 + 4) == *(int *)&this->field_0x8) {
    if (*(int *)&this->field_0x8 == 0) {
      uVar4 = 1;
LAB_10029593:
      iVar2 = o__recalloc(*(undefined4 *)this->pad_0x0,uVar4,2);
      if (iVar2 != 0) {
        *(int *)this->pad_0x0 = iVar2;
        *(uint *)&this->field_0x8 = uVar4;
        goto LAB_100295b5;
      }
    }
    else {
      uVar4 = *(int *)(this->pad_0x0 + 4) * 2;
      if ((-1 < (int)uVar4) && (uVar4 < 0x40000000)) goto LAB_10029593;
    }
    iVar2 = 0;
  }
  else {
LAB_100295b5:
    piVar3 = (int *)(this->pad_0x0 + 4);
    puVar1 = (ushort *)(*(int *)this->pad_0x0 + *piVar3 * 2);
    if (puVar1 != (ushort *)0x0) {
      *puVar1 = *param_1;
    }
    *piVar3 = *piVar3 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

