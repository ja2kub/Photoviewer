// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CExpansionVector
#include "../../types.h"

// ==========================================================================
// ATL__CExpansionVector__dtor_CExpansionVector
// Address: 180031904   Size: 27 bytes
// Mangled: ??1CExpansionVector@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CExpansionVector__dtor_CExpansionVector(void) __ptr64 */

void __thiscall ATL__CExpansionVector__dtor_CExpansionVector(CExpansionVector *self)

{
  ATL__CExpansionVector__ClearReplacements(self);
  CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__RemoveAll((CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
             *)self);
  return;
}

// ==========================================================================
// ATL__CExpansionVector__ClearReplacements
// Address: 1800319b0   Size: 130 bytes
// Mangled: ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CExpansionVector__ClearReplacements(void) __ptr64 */

long __thiscall ATL__CExpansionVector__ClearReplacements(CExpansionVector *self)

{
  int iVar1;
  ushort **ppuVar2;
  ulonglong in_RDX;
  uint uVar3;
  longlong lVar4;
  
  iVar1 = *(int *)&self->field_0x10;
  uVar3 = 0;
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      if (((int)uVar3 < 0) || (iVar1 <= (int)uVar3)) {
                    /* WARNING: Subroutine does not return */
        _AtlRaiseException(0xc000008c,(ulong)in_RDX);
      }
      BasePrivate__Delete(*(void **)(lVar4 + *(longlong *)self->pad_0x0));
      in_RDX = (ulonglong)uVar3;
      ppuVar2 = CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__GetValueAt((CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
                              *)self,uVar3);
      BasePrivate__Delete(*ppuVar2);
      iVar1 = *(int *)&self->field_0x10;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while ((int)uVar3 < iVar1);
  }
  CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__RemoveAll((CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
             *)self);
  return 0;
}

// ==========================================================================
// ATL__CExpansionVector__Add
// Address: 18003909c   Size: 382 bytes
// Mangled: ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z
// ==========================================================================
/* public: int __cdecl ATL__CExpansionVector__Add(unsigned short const * __ptr64,unsigned short
   const * __ptr64) __ptr64 */

int __thiscall ATL__CExpansionVector__Add(CExpansionVector *self,ushort *param_1,ushort *param_2)

{
  undefined1 auVar1[16];
  undefined1 auVar2[16];
  ulonglong _DstSize;
  int iVar3;
  errno_t eVar4;
  longlong lVar5;
  __uint64 _Var6;
  ushort *_Dst;
  ushort *_Dst_00;
  uint local_res20;
  ushort *local_68;
  ushort *local_60;
  ushort *local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    return 0;
  }
  local_res20 = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (param_1[lVar5] != 0);
  local_48 = lVar5 * 2 + 2;
  local_68 = (ushort *)0x0;
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = local_48;
  _Var6 = SUB168(ZEXT816(2) * auVar1,0);
  if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate__New(_Var6,true);
  local_68 = _Dst;
  local_58 = _Dst;
  iVar3 = ocslen(param_2);
  _DstSize = (longlong)(iVar3 + 1) * 2;
  local_60 = (ushort *)0x0;
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = _DstSize;
  _Var6 = SUB168(ZEXT816(2) * auVar2,0);
  if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_50 = _DstSize;
  _Dst_00 = BasePrivate__New(_Var6,true);
  local_60 = _Dst_00;
  if ((_Dst != (ushort *)0x0) && (_Dst_00 != (ushort *)0x0)) {
    eVar4 = memcpy_s(_Dst,local_48,param_1,local_48);
    AtlCrtErrorCheck(eVar4);
    eVar4 = memcpy_s(_Dst_00,_DstSize,param_2,_DstSize);
    AtlCrtErrorCheck(eVar4);
    iVar3 = CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper__Add((CSimpleMap__unsigned_short_ptr64_unsigned_short_ptr64_ATL_CExpansionVectorEqualHelper
                   *)self,&local_68,&local_60);
    if (iVar3 != 0) {
      _Dst = (ushort *)0x0;
      _Dst_00 = (ushort *)0x0;
      goto LAB_180039221;
    }
  }
  local_res20 = 0x8007000e;
LAB_180039221:
  BasePrivate__Delete(_Dst_00);
  BasePrivate__Delete(_Dst);
  return ~local_res20 >> 0x1f;
}

