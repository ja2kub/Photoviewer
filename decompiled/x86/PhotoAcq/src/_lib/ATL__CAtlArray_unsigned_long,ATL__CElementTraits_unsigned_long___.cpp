// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Add
// Address: 100616a6   Size: 60 bytes
// Mangled: ?Add@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QAEIK@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<unsigned long,class ATL::CElementTraits<unsigned
   long> >::Add(unsigned long) */

uint __thiscall
ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Add
          (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *this,ulong param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar2 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                          *)this,uVar1 + 1);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(ulong *)(*(int *)this->pad_0x0 + uVar1 * 4) = param_1;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Append
// Address: 100616e8   Size: 86 bytes
// Mangled: ?Append@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QAEIABV12@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<unsigned long,class ATL::CElementTraits<unsigned
   long> >::Append(class ATL::CAtlArray<unsigned long,class ATL::CElementTraits<unsigned long> >
   const &) */

uint __thiscall
ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::Append
          (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *this,
          CAtlArray<unsigned_long,class_ATL::CElementTraits<unsigned_long>_> *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  bVar2 = SetCount(this,*(int *)(param_1 + 4) + uVar1,(int)this);
  if (!bVar2) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  iVar5 = *(int *)(param_1 + 4);
  puVar3 = (undefined4 *)(*(int *)this->pad_0x0 + uVar1 * 4);
  if (iVar5 != 0) {
    iVar4 = *(int *)param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount
// Address: 10061974   Size: 74 bytes
// Mangled: ?SetCount@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<unsigned long,class ATL::CElementTraits<unsigned long>
   >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>::SetCount
          (CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> *this,uint param_1,
          int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else {
    if (*(uint *)&this->field_0x8 < param_1) {
      bVar1 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                            *)this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) goto LAB_100619a7;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100619a7:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

