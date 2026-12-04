// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CExpansionVector
#include "../../types.h"

// ==========================================================================
// ATL::CExpansionVector::ClearReplacements
// Address: 1000e3fa   Size: 83 bytes
// Mangled: ?ClearReplacements@CExpansionVector@ATL@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ATL::CExpansionVector::ClearReplacements(void) */

long __thiscall ATL::CExpansionVector::ClearReplacements(CExpansionVector *this)

{
  int iVar1;
  ulong unaff_ESI;
  int iVar2;
  ulong unaff_EDI;
  
  iVar2 = 0;
  iVar1 = *(int *)&this->field_0x8;
  if (0 < iVar1) {
    do {
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
LAB_1000e443:
                    /* WARNING: Subroutine does not return */
        _AtlRaiseException(unaff_EDI,unaff_ESI);
      }
      BasePrivate::Delete(*(void **)(*(int *)this->pad_0x0 + iVar2 * 4));
      if (*(int *)&this->field_0x8 <= iVar2) goto LAB_1000e443;
      BasePrivate::Delete(*(void **)(*(int *)(this->pad_0x0 + 4) + iVar2 * 4));
      iVar1 = *(int *)&this->field_0x8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
  ::
  ~CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
            ((CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
              *)this);
  return 0;
}

// ==========================================================================
// ATL::CExpansionVector::Add
// Address: 1000e654   Size: 108 bytes
// Mangled: ?Add@CExpansionVector@ATL@@QAEHPBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall ATL::CExpansionVector::Add(unsigned short const *,unsigned short const *)
    */

int __thiscall ATL::CExpansionVector::Add(CExpansionVector *this,ushort *param_1,ushort *param_2)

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
  BasePrivate::New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
  iVar4 = FUN_1000e6cc(in_stack_ffffffc0);
  return iVar4;
}

