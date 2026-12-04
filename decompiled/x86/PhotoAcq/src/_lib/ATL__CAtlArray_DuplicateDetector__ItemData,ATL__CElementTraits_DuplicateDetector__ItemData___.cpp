// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::CallConstructors
// Address: 10011700   Size: 3 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@CGXPAUItemData@DuplicateDetector@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct DuplicateDetector::ItemData,class
   ATL::CElementTraits<struct DuplicateDetector::ItemData> >::CallConstructors(struct
   DuplicateDetector::ItemData *,unsigned int) */

void __cdecl
ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
CallConstructors(ItemData *param_1,uint param_2)

{
  return;
}

// ==========================================================================
// ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
// Address: 10035945   Size: 15 bytes
// Mangled: ??1?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct DuplicateDetector::ItemData,class
   ATL::CElementTraits<struct DuplicateDetector::ItemData> >::~CAtlArray<struct
   DuplicateDetector::ItemData,class ATL::CElementTraits<struct DuplicateDetector::ItemData> >(void)
    */

void __thiscall
ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
          (CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
           *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::SetCount
// Address: 10071577   Size: 74 bytes
// Mangled: ?SetCount@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct DuplicateDetector::ItemData,class
   ATL::CElementTraits<struct DuplicateDetector::ItemData> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
SetCount(CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
         *this,uint param_1,int param_2)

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
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) goto LAB_100715aa;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100715aa:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::GrowBuffer
// Address: 1007164f   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UItemData@DuplicateDetector@@V?$CElementTraits@UItemData@DuplicateDetector@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<struct DuplicateDetector::ItemData,class
   ATL::CElementTraits<struct DuplicateDetector::ItemData> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
GrowBuffer(CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
           *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0xc);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,0xc);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0xc,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

