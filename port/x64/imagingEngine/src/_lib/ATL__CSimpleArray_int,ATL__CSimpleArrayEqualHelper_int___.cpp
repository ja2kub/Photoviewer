// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray<int,ATL__CSimpleArrayEqualHelper<int>_>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleArray<int,ATL__CSimpleArrayEqualHelper<int>_>::operator_index
// Address: 180054b14   Size: 38 bytes
// Mangled: ??A?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@QEAAAEAHH@Z
// ==========================================================================
/* public: int & __ptr64 __cdecl ATL__CSimpleArray<int,class ATL__CSimpleArrayEqualHelper__int
   >::operator_index(int) __ptr64 */

int * __thiscall
ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__operator_index
          (CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *self,int param_1)

{
  if ((param_1 < 0) || (*(int *)&self->field_0x8 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc000008c,param_1);
  }
  return (int *)(*(longlong *)self->pad_0x0 + (longlong)param_1 * 4);
}

// ==========================================================================
// ATL__CSimpleArray<int,ATL__CSimpleArrayEqualHelper<int>_>::Add
// Address: 180054d88   Size: 161 bytes
// Mangled: ?Add@?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@QEAAHAEBH@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int__Add(int
   const & __ptr64) __ptr64 */

int __thiscall
ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Add
          (CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *self,int *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  iVar2 = *(int *)&self->field_0x8;
  if (iVar2 == *(int *)((longlong)&self->field_0x8 + 4)) {
    if (*(int *)((longlong)&self->field_0x8 + 4) == 0) {
      uVar4 = 1;
LAB_180054dbf:
      if ((uVar4 < 0x20000000) &&
         (lVar3 = _o__recalloc(*(undefined8 *)self->pad_0x0,uVar4,4), lVar3 != 0)) {
        *(longlong *)self->pad_0x0 = lVar3;
        *(uint *)((longlong)&self->field_0x8 + 4) = uVar4;
        goto LAB_180054df7;
      }
    }
    else {
      uVar4 = iVar2 * 2;
      if (-1 < (int)uVar4) goto LAB_180054dbf;
    }
    iVar2 = 0;
  }
  else {
LAB_180054df7:
    piVar1 = (int *)(*(longlong *)self->pad_0x0 + (longlong)*(int *)&self->field_0x8 * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = *param_1;
    }
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

// ==========================================================================
// ATL__CSimpleArray<int,ATL__CSimpleArrayEqualHelper<int>_>::Find
// Address: 180055448   Size: 42 bytes
// Mangled: ?Find@?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@QEBAHAEBH@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleArray__int_class_ATL_CSimpleArrayEqualHelper_int__Find(int
   const & __ptr64)const __ptr64 */

int __thiscall
ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__Find
          (CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *self,int *param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = 0;
  lVar2 = 0;
  while( true ) {
    if (*(int *)&self->field_0x8 <= lVar2) {
      return -1;
    }
    if (*(int *)(*(longlong *)self->pad_0x0 + lVar2 * 4) == *param_1) break;
    iVar1 = iVar1 + 1;
    lVar2 = lVar2 + 1;
  }
  return iVar1;
}

// ==========================================================================
// ATL__CSimpleArray<int,ATL__CSimpleArrayEqualHelper<int>_>::RemoveAll
// Address: 1800569e4   Size: 47 bytes
// Mangled: ?RemoveAll@?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CSimpleArray<int,class ATL__CSimpleArrayEqualHelper__int
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int__RemoveAll
          (CSimpleArray__int_ATL_CSimpleArrayEqualHelper_int *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free(*(void **)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
  return;
}

