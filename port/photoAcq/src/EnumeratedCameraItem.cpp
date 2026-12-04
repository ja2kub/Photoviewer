// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumeratedCameraItem
#include "../compat.h"

// ==========================================================================
// EnumeratedCameraItem__dtor_EnumeratedCameraItem
// Address: 1005b116   Size: 29 bytes
// Mangled: ??1EnumeratedCameraItem@@QAE@XZ
// ==========================================================================
/* public: __thiscall EnumeratedCameraItem__dtor_EnumeratedCameraItem(void) */

void __thiscall EnumeratedCameraItem__dtor_EnumeratedCameraItem(EnumeratedCameraItem *self)

{
  CoTaskMemFree(*(LPVOID *)(self->pad_0x0 + 4));
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  ATL_CStringData_Release((CStringData *)(*(int *)self->pad_0x0 + -0x10));
  return;
}

// ==========================================================================
// EnumeratedCameraItem__operator=
// Address: 1005b139   Size: 102 bytes
// Mangled: ??4EnumeratedCameraItem@@QAEAAV0@ABV0@@Z
// ==========================================================================
/* public: class EnumeratedCameraItem & __thiscall EnumeratedCameraItem_operator(class
   EnumeratedCameraItem const &) */

EnumeratedCameraItem * __thiscall__EnumeratedCameraItem_operator(EnumeratedCameraItem *self,EnumeratedCameraItem *param_1)

{
  LPITEMIDLIST pIVar1;
  uint uVar2;
  
  if (self != param_1) {
    CoTaskMemFree(*(LPVOID *)(self->pad_0x0 + 4));
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
    pIVar1 = ILClone(*(LPCITEMIDLIST *)(param_1->pad_0x0 + 4));
    CoTaskMemFree(*(LPVOID *)(self->pad_0x0 + 4));
    *(LPITEMIDLIST *)(self->pad_0x0 + 4) = pIVar1;
    if (pIVar1 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    Base_String_operator((String *)self,*(ushort **)param_1->pad_0x0);
    uVar2 = SequenceNumber(param_1);
    *(uint *)&self->field_0x8 = uVar2;
    *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  }
  return self;
}

// ==========================================================================
// SequenceNumber
// Address: 1005b1a5   Size: 196 bytes
// Mangled: ?SequenceNumber@EnumeratedCameraItem@@QBEIXZ
// ==========================================================================
/* public: unsigned int __thiscall EnumeratedCameraItem_SequenceNumber(void)const  */

uint __thiscall EnumeratedCameraItem_SequenceNumber(EnumeratedCameraItem *self)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  EnumeratedCameraItem *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(uint *)&self->field_0x8 != 0xffffffff) {
    return *(uint *)&self->field_0x8;
  }
  iVar1 = *(int *)self->pad_0x0;
  if (*(int *)(iVar1 + -0xc) != 0) {
    if ((((*(int *)(iVar1 + -0xc) == 0xc) && ((ushort)(*(short *)(iVar1 + 8) - 0x30U) < 10)) &&
        ((ushort)(*(short *)(iVar1 + 10) - 0x30U) < 10)) &&
       ((((ushort)(*(short *)(iVar1 + 0xc) - 0x30U) < 10 &&
         ((ushort)(*(short *)(iVar1 + 0xe) - 0x30U) < 10)) && (*(short *)(iVar1 + 0x10) == 0x2e))))
    {
      ExceptionList = &local_10;
      local_14 = self;
      puVar3 = (undefined4 *)
               ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Mid((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                      *)self,(int)&local_14,4);
      uVar4 = o_wcstoul(*puVar3,0,10,uVar2);
      *(undefined4 *)&self->field_0x8 = uVar4;
      ATL_CStringData_Release((CStringData *)(local_14 + -1));
    }
    else {
      *(undefined4 *)&self->field_0x8 = 0;
    }
  }
  ExceptionList = local_10;
  return *(uint *)&self->field_0x8;
}

// ==========================================================================
// EnumeratedCameraItem
// Address: 1005d6b0   Size: 103 bytes
// Mangled: ??0EnumeratedCameraItem@@QAE@ABV0@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall EnumeratedCameraItem_EnumeratedCameraItem(class EnumeratedCameraItem const &)
    */

EnumeratedCameraItem * __thiscall__EnumeratedCameraItem_EnumeratedCameraItem(EnumeratedCameraItem *self,EnumeratedCameraItem *param_1)

{
  uint uVar1;
  LPITEMIDLIST pIVar2;
  
  Base_String_String((String *)self,*(ushort **)param_1->pad_0x0);
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  uVar1 = SequenceNumber(param_1);
  *(uint *)&self->field_0x8 = uVar1;
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  pIVar2 = ILClone(*(LPCITEMIDLIST *)(param_1->pad_0x0 + 4));
  CoTaskMemFree(*(LPVOID *)(self->pad_0x0 + 4));
  *(LPITEMIDLIST *)(self->pad_0x0 + 4) = pIVar2;
  if (pIVar2 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  return self;
}

