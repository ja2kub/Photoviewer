// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::RemoveAll
// Address: 18009aa38   Size: 40 bytes
// Mangled: ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CSimpleArray<unsigned short,class ATL::CSimpleArrayEqualHelper<unsigned
   short> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::RemoveAll
          (CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *this)

{
  if (*(longlong *)this->pad_0x0 != 0) {
    _o_free();
    *(undefined8 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
// Address: 18009b19c   Size: 163 bytes
// Mangled: ?Add@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAHAEBG@Z
// ==========================================================================
/* public: int __cdecl ATL::CSimpleArray<unsigned short,class ATL::CSimpleArrayEqualHelper<unsigned
   short> >::Add(unsigned short const & __ptr64) __ptr64 */

int __thiscall
ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
          (CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *this,
          ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  iVar2 = *(int *)&this->field_0x8;
  if (iVar2 == *(int *)((longlong)&this->field_0x8 + 4)) {
    if (*(int *)((longlong)&this->field_0x8 + 4) == 0) {
      uVar4 = 1;
LAB_18009b1d3:
      if ((uVar4 < 0x40000000) &&
         (lVar3 = _o__recalloc(*(undefined8 *)this->pad_0x0,uVar4,2), lVar3 != 0)) {
        *(longlong *)this->pad_0x0 = lVar3;
        *(uint *)((longlong)&this->field_0x8 + 4) = uVar4;
        goto LAB_18009b20b;
      }
    }
    else {
      uVar4 = iVar2 * 2;
      if (-1 < (int)uVar4) goto LAB_18009b1d3;
    }
    iVar2 = 0;
  }
  else {
LAB_18009b20b:
    puVar1 = (ushort *)(*(longlong *)this->pad_0x0 + (longlong)*(int *)&this->field_0x8 * 2);
    if (puVar1 != (ushort *)0x0) {
      *puVar1 = *param_1;
    }
    *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

