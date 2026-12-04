// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumeratedCameraItem
#include "../types.h"

// ==========================================================================
// EnumeratedCameraItem::EnumeratedCameraItem
// Address: 180056d44   Size: 56 bytes
// Mangled: ??0EnumeratedCameraItem@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EnumeratedCameraItem::EnumeratedCameraItem(void) __ptr64 */

EnumeratedCameraItem * __thiscall
EnumeratedCameraItem::EnumeratedCameraItem(EnumeratedCameraItem *this)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar1);
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0;
  return this;
}

// ==========================================================================
// EnumeratedCameraItem::~EnumeratedCameraItem
// Address: 180056dfc   Size: 47 bytes
// Mangled: ??1EnumeratedCameraItem@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EnumeratedCameraItem::~EnumeratedCameraItem(void) __ptr64 */

void __thiscall EnumeratedCameraItem::~EnumeratedCameraItem(EnumeratedCameraItem *this)

{
  CoTaskMemFree((LPVOID)this->field_0x8);
  this->field_0x8 = 0;
  ATL::CStringData::Release((CStringData *)(*(longlong *)this->pad_0x0 + -0x18));
  return;
}

// ==========================================================================
// EnumeratedCameraItem::operator=
// Address: 180056e70   Size: 150 bytes
// Mangled: ??4EnumeratedCameraItem@@QEAAAEAV0@AEBV0@@Z
// ==========================================================================
/* public: class EnumeratedCameraItem & __ptr64 __cdecl EnumeratedCameraItem::operator=(class
   EnumeratedCameraItem const & __ptr64) __ptr64 */

EnumeratedCameraItem * __thiscall
EnumeratedCameraItem::operator=(EnumeratedCameraItem *this,EnumeratedCameraItem *param_1)

{
  uint uVar1;
  LPITEMIDLIST pIVar2;
  
  if (this != param_1) {
    CoTaskMemFree((LPVOID)this->field_0x8);
    this->field_0x8 = 0;
    pIVar2 = ILClone((LPCITEMIDLIST)param_1->field_0x8);
    CoTaskMemFree((LPVOID)this->field_0x8);
    this->field_0x8 = pIVar2;
    if (pIVar2 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    Base::String::operator=((String *)this,*(ushort **)param_1->pad_0x0);
    uVar1 = SequenceNumber(param_1);
    *(uint *)&this->field_0x10 = uVar1;
    *(undefined4 *)((longlong)&this->field_0x10 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
  }
  return this;
}

// ==========================================================================
// EnumeratedCameraItem::SequenceNumber
// Address: 1800576a4   Size: 187 bytes
// Mangled: ?SequenceNumber@EnumeratedCameraItem@@QEBAIXZ
// ==========================================================================
/* public: unsigned int __cdecl EnumeratedCameraItem::SequenceNumber(void)const __ptr64 */

uint __thiscall EnumeratedCameraItem::SequenceNumber(EnumeratedCameraItem *this)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong local_res8 [4];
  
  uVar3 = *(uint *)&this->field_0x10;
  if (uVar3 == 0xffffffff) {
    lVar1 = *(longlong *)this->pad_0x0;
    if (*(int *)(lVar1 + -0x10) != 0) {
      if ((((*(int *)(lVar1 + -0x10) == 0xc) && ((ushort)(*(short *)(lVar1 + 8) - 0x30U) < 10)) &&
          ((ushort)(*(short *)(lVar1 + 10) - 0x30U) < 10)) &&
         ((((ushort)(*(short *)(lVar1 + 0xc) - 0x30U) < 10 &&
           ((ushort)(*(short *)(lVar1 + 0xe) - 0x30U) < 10)) && (*(short *)(lVar1 + 0x10) == 0x2e)))
         ) {
        puVar4 = (undefined8 *)
                 ATL::
                 CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 ::Mid((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                        *)this,(int)local_res8,4);
        uVar2 = _o_wcstoul(*puVar4,0,10);
        *(undefined4 *)&this->field_0x10 = uVar2;
        ATL::CStringData::Release((CStringData *)(local_res8[0] + -0x18));
      }
      else {
        *(undefined4 *)&this->field_0x10 = 0;
      }
    }
    uVar3 = *(uint *)&this->field_0x10;
  }
  return uVar3;
}

