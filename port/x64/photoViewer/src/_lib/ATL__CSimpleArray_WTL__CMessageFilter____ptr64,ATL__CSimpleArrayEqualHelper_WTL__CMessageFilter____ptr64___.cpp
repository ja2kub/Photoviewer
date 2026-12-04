// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray<WTL__CMessageFilter*::_ptr64,ATL__CSimpleArrayEqualHelper<WTL__CMessageFilter*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleArray__WTL_CMessageFilter_ptr64_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter_ptr64__Add
// Address: 180069e18   Size: 161 bytes
// Mangled: ?Add@?$CSimpleArray@PEAVCMessageFilter@WTL@@V?$CSimpleArrayEqualHelper@PEAVCMessageFilter@WTL@@@ATL@@@ATL@@QEAAHAEBQEAVCMessageFilter@WTL@@@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleArray<class WTL__CMessageFilter * __ptr64,class
   ATL__CSimpleArrayEqualHelper__class_WTL_CMessageFilter_ptr64 >::Add(class
   WTL__CMessageFilter * __ptr64 const & __ptr64) __ptr64 */

int __thiscall
ATL__CSimpleArray__WTL_CMessageFilter_ptr64_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter_ptr64__Add(CSimpleArray__WTL_CMessageFilter_ptr64_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter_ptr64
      *self,CMessageFilter **param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  iVar2 = *(int *)&self->field_0x8;
  if (iVar2 == *(int *)((longlong)&self->field_0x8 + 4)) {
    if (*(int *)((longlong)&self->field_0x8 + 4) == 0) {
      uVar4 = 1;
LAB_180069e4f:
      if ((uVar4 < 0x10000000) &&
         (lVar3 = _o__recalloc(*(undefined8 *)self->pad_0x0,uVar4,8), lVar3 != 0)) {
        *(longlong *)self->pad_0x0 = lVar3;
        *(uint *)((longlong)&self->field_0x8 + 4) = uVar4;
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
    puVar1 = (undefined8 *)(*(longlong *)self->pad_0x0 + (longlong)*(int *)&self->field_0x8 * 8);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_1;
    }
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

