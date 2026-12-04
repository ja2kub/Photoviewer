// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumeratedCameraItem
#include "../types.h"

// ==========================================================================
// EnumeratedCameraItem::~EnumeratedCameraItem
// Address: 1005b116   Size: 29 bytes
// Mangled: ??1EnumeratedCameraItem@@QAE@XZ
// ==========================================================================
/* public: __thiscall EnumeratedCameraItem::~EnumeratedCameraItem(void) */

void __thiscall EnumeratedCameraItem::~EnumeratedCameraItem(EnumeratedCameraItem *this)

{
  CoTaskMemFree(*(LPVOID *)(this->pad_0x0 + 4));
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  ATL::CStringData::Release((CStringData *)(*(int *)this->pad_0x0 + -0x10));
  return;
}

// ==========================================================================
// EnumeratedCameraItem::operator=
// Address: 1005b139   Size: 102 bytes
// Mangled: ??4EnumeratedCameraItem@@QAEAAV0@ABV0@@Z
// ==========================================================================
/* public: class EnumeratedCameraItem & __thiscall EnumeratedCameraItem::operator=(class
   EnumeratedCameraItem const &) */

EnumeratedCameraItem * __thiscall
EnumeratedCameraItem::operator=(EnumeratedCameraItem *this,EnumeratedCameraItem *param_1)

{
  LPITEMIDLIST pIVar1;
  uint uVar2;
  
  if (this != param_1) {
    CoTaskMemFree(*(LPVOID *)(this->pad_0x0 + 4));
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
    pIVar1 = ILClone(*(LPCITEMIDLIST *)(param_1->pad_0x0 + 4));
    CoTaskMemFree(*(LPVOID *)(this->pad_0x0 + 4));
    *(LPITEMIDLIST *)(this->pad_0x0 + 4) = pIVar1;
    if (pIVar1 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    Base::String::operator=((String *)this,*(ushort **)param_1->pad_0x0);
    uVar2 = SequenceNumber(param_1);
    *(uint *)&this->field_0x8 = uVar2;
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  }
  return this;
}

// ==========================================================================
// EnumeratedCameraItem::SequenceNumber
// Address: 1005b1a5   Size: 196 bytes
// Mangled: ?SequenceNumber@EnumeratedCameraItem@@QBEIXZ
// ==========================================================================
/* public: unsigned int __thiscall EnumeratedCameraItem::SequenceNumber(void)const  */

uint __thiscall EnumeratedCameraItem::SequenceNumber(EnumeratedCameraItem *this)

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
  if (*(uint *)&this->field_0x8 != 0xffffffff) {
    return *(uint *)&this->field_0x8;
  }
  iVar1 = *(int *)this->pad_0x0;
  if (*(int *)(iVar1 + -0xc) != 0) {
    if ((((*(int *)(iVar1 + -0xc) == 0xc) && ((ushort)(*(short *)(iVar1 + 8) - 0x30U) < 10)) &&
        ((ushort)(*(short *)(iVar1 + 10) - 0x30U) < 10)) &&
       ((((ushort)(*(short *)(iVar1 + 0xc) - 0x30U) < 10 &&
         ((ushort)(*(short *)(iVar1 + 0xe) - 0x30U) < 10)) && (*(short *)(iVar1 + 0x10) == 0x2e))))
    {
      ExceptionList = &local_10;
      local_14 = this;
      puVar3 = (undefined4 *)
               ATL::
               CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               ::Mid((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)this,(int)&local_14,4);
      uVar4 = o_wcstoul(*puVar3,0,10,uVar2);
      *(undefined4 *)&this->field_0x8 = uVar4;
      ATL::CStringData::Release((CStringData *)(local_14 + -1));
    }
    else {
      *(undefined4 *)&this->field_0x8 = 0;
    }
  }
  ExceptionList = local_10;
  return *(uint *)&this->field_0x8;
}

// ==========================================================================
// EnumeratedCameraItem::EnumeratedCameraItem
// Address: 1005d6b0   Size: 103 bytes
// Mangled: ??0EnumeratedCameraItem@@QAE@ABV0@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall EnumeratedCameraItem::EnumeratedCameraItem(class EnumeratedCameraItem const &)
    */

EnumeratedCameraItem * __thiscall
EnumeratedCameraItem::EnumeratedCameraItem(EnumeratedCameraItem *this,EnumeratedCameraItem *param_1)

{
  uint uVar1;
  LPITEMIDLIST pIVar2;
  
  Base::String::String((String *)this,*(ushort **)param_1->pad_0x0);
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  uVar1 = SequenceNumber(param_1);
  *(uint *)&this->field_0x8 = uVar1;
  *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  pIVar2 = ILClone(*(LPCITEMIDLIST *)(param_1->pad_0x0 + 4));
  CoTaskMemFree(*(LPVOID *)(this->pad_0x0 + 4));
  *(LPITEMIDLIST *)(this->pad_0x0 + 4) = pIVar2;
  if (pIVar2 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  return this;
}

