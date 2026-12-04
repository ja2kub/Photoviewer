// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<WTL::CMessageFilter*::_ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>::Add
// Address: 180069e18   Size: 161 bytes
// Mangled: ?Add@?$CSimpleArray@PEAVCMessageFilter@WTL@@V?$CSimpleArrayEqualHelper@PEAVCMessageFilter@WTL@@@ATL@@@ATL@@QEAAHAEBQEAVCMessageFilter@WTL@@@Z
// ==========================================================================
/* public: int __cdecl ATL::CSimpleArray<class WTL::CMessageFilter * __ptr64,class
   ATL::CSimpleArrayEqualHelper<class WTL::CMessageFilter * __ptr64> >::Add(class
   WTL::CMessageFilter * __ptr64 const & __ptr64) __ptr64 */

int __thiscall
ATL::
CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>
::Add(CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>
      *this,CMessageFilter **param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  iVar2 = *(int *)&this->field_0x8;
  if (iVar2 == *(int *)((longlong)&this->field_0x8 + 4)) {
    if (*(int *)((longlong)&this->field_0x8 + 4) == 0) {
      uVar4 = 1;
LAB_180069e4f:
      if ((uVar4 < 0x10000000) &&
         (lVar3 = _o__recalloc(*(undefined8 *)this->pad_0x0,uVar4,8), lVar3 != 0)) {
        *(longlong *)this->pad_0x0 = lVar3;
        *(uint *)((longlong)&this->field_0x8 + 4) = uVar4;
        goto LAB_180069e87;
      }
    }
    else {
      uVar4 = iVar2 * 2;
      if (-1 < (int)uVar4) goto LAB_180069e4f;
    }
    iVar2 = 0;
  }
  else {
LAB_180069e87:
    puVar1 = (undefined8 *)(*(longlong *)this->pad_0x0 + (longlong)*(int *)&this->field_0x8 * 8);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_1;
    }
    *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

