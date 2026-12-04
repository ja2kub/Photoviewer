// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CExpansionVector
#include "../../compat.h"

// ==========================================================================
// ATL__CExpansionVector::ClearReplacements
// Address: 1000e3fa   Size: 83 bytes
// Mangled: ?ClearReplacements@CExpansionVector@ATL@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ATL_CExpansionVector_ClearReplacements(void) */

long __thiscall ATL_CExpansionVector_ClearReplacements(CExpansionVector *self)

{
  int iVar1;
  ulong unaff_ESI;
  int iVar2;
  ulong unaff_EDI;
  
  iVar2 = 0;
  iVar1 = *(int *)&self->field_0x8;
  if (0 < iVar1) {
    do {
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
LAB_1000e443:
                    /* WARNING: Subroutine does not return */
        _AtlRaiseException(unaff_EDI,unaff_ESI);
      }
      BasePrivate__Delete(*(void **)(*(int *)self->pad_0x0 + iVar2 * 4));
      if (*(int *)&self->field_0x8 <= iVar2) goto LAB_1000e443;
      BasePrivate__Delete(*(void **)(*(int *)(self->pad_0x0 + 4) + iVar2 * 4));
      iVar1 = *(int *)&self->field_0x8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  CSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop__dtor_CSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop((CSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop
              *)self);
  return 0;
}

// ==========================================================================
// ATL__CExpansionVector::Add
// Address: 1000e654   Size: 108 bytes
// Mangled: ?Add@CExpansionVector@ATL@@QAEHPBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall ATL_CExpansionVector_Add(unsigned short const *,unsigned short const *)
    */

int __thiscall ATL_CExpansionVector_Add(CExpansionVector *self,ushort *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  rsize_t in_stack_ffffffc0;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    return 0;
  }
  puVar1 = param_1 + 1;
  do {
    uVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (uVar2 != 0);
  lVar3 = (ulonglong)(((int)param_1 - (int)puVar1 >> 1) * 2 + 2) * 2;
  BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
  iVar4 = FUN_1000e6cc(in_stack_ffffffc0);
  return iVar4;
}


