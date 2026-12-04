// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumeratedCameraItem
#include "../types.h"

// ==========================================================================
// EnumeratedCameraItem__EnumeratedCameraItem
// Address: 180056d44   Size: 56 bytes
// Mangled: ??0EnumeratedCameraItem@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EnumeratedCameraItem__EnumeratedCameraItem(void) __ptr64 */

EnumeratedCameraItem * __thiscall
EnumeratedCameraItem__EnumeratedCameraItem(EnumeratedCameraItem *self)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
  return self;
}

// ==========================================================================
// EnumeratedCameraItem__dtor_EnumeratedCameraItem
// Address: 180056dfc   Size: 47 bytes
// Mangled: ??1EnumeratedCameraItem@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EnumeratedCameraItem__dtor_EnumeratedCameraItem(void) __ptr64 */

void __thiscall EnumeratedCameraItem__dtor_EnumeratedCameraItem(EnumeratedCameraItem *self)

{
  CoTaskMemFree((LPVOID)self->field_0x8);
  self->field_0x8 = 0;
  ATL__CStringData__Release((CStringData *)(*(longlong *)self->pad_0x0 + -0x18));
  return;
}

// ==========================================================================
// EnumeratedCameraItem__operator_assign
// Address: 180056e70   Size: 150 bytes
// Mangled: ??4EnumeratedCameraItem@@QEAAAEAV0@AEBV0@@Z
// ==========================================================================
/* public: class EnumeratedCameraItem & __ptr64 __cdecl EnumeratedCameraItem__operator_assign(class
   EnumeratedCameraItem const & __ptr64) __ptr64 */

EnumeratedCameraItem * __thiscall
EnumeratedCameraItem__operator_assign(EnumeratedCameraItem *self,EnumeratedCameraItem *param_1)

{
  uint uVar1;
  LPITEMIDLIST pIVar2;
  
  if (self != param_1) {
    CoTaskMemFree((LPVOID)self->field_0x8);
    self->field_0x8 = 0;
    pIVar2 = ILClone((LPCITEMIDLIST)param_1->field_0x8);
    CoTaskMemFree((LPVOID)self->field_0x8);
    self->field_0x8 = pIVar2;
    if (pIVar2 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    Base__String__operator_assign((String *)self,*(ushort **)param_1->pad_0x0);
    uVar1 = SequenceNumber(param_1);
    *(uint *)&self->field_0x10 = uVar1;
    *(undefined4 *)((longlong)&self->field_0x10 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
  }
  return self;
}

// ==========================================================================
// EnumeratedCameraItem__SequenceNumber
// Address: 1800576a4   Size: 187 bytes
// Mangled: ?SequenceNumber@EnumeratedCameraItem@@QEBAIXZ
// ==========================================================================
/* public: unsigned int __cdecl EnumeratedCameraItem__SequenceNumber(void)const __ptr64 */

uint __thiscall EnumeratedCameraItem__SequenceNumber(EnumeratedCameraItem *self)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong local_res8 [4];
  
  uVar3 = *(uint *)&self->field_0x10;
  if (uVar3 == 0xffffffff) {
    lVar1 = *(longlong *)self->pad_0x0;
    if (*(int *)(lVar1 + -0x10) != 0) {
      if ((((*(int *)(lVar1 + -0x10) == 0xc) && ((ushort)(*(short *)(lVar1 + 8) - 0x30U) < 10)) &&
          ((ushort)(*(short *)(lVar1 + 10) - 0x30U) < 10)) &&
         ((((ushort)(*(short *)(lVar1 + 0xc) - 0x30U) < 10 &&
           ((ushort)(*(short *)(lVar1 + 0xe) - 0x30U) < 10)) && (*(short *)(lVar1 + 0x10) == 0x2e)))
         ) {
        puVar4 = (undefined8 *)
                 ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Mid((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                        *)self,(int)local_res8,4);
        uVar2 = _o_wcstoul(*puVar4,0,10);
        *(undefined4 *)&self->field_0x10 = uVar2;
        ATL__CStringData__Release((CStringData *)(local_res8[0] + -0x18));
      }
      else {
        *(undefined4 *)&self->field_0x10 = 0;
      }
    }
    uVar3 = *(uint *)&self->field_0x10;
  }
  return uVar3;
}

