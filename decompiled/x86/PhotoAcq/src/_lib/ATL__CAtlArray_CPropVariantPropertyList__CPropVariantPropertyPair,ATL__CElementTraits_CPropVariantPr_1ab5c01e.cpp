// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::GetAt
// Address: 1005b73a   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QAEAAVCPropVariantPropertyPair@CPropVariantPropertyList@@I@Z
// ==========================================================================
/* public: class CPropVariantPropertyList::CPropVariantPropertyPair & __thiscall
   ATL::CAtlArray<class CPropVariantPropertyList::CPropVariantPropertyPair,class
   ATL::CElementTraits<class CPropVariantPropertyList::CPropVariantPropertyPair> >::GetAt(unsigned
   int) */

CPropVariantPropertyPair * __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::GetAt(CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
        *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
  *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (CPropVariantPropertyPair *)(param_1 * 0x28 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
// Address: 1005b761   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class CPropVariantPropertyList::CPropVariantPropertyPair,class
   ATL::CElementTraits<class CPropVariantPropertyList::CPropVariantPropertyPair> >::~CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >(void) */

void __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::
~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
          (CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
           *this)

{
  CPropVariantPropertyPair *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::SetCount
// Address: 1005b885   Size: 122 bytes
// Mangled: ?SetCount@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::SetCount(CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  CPropVariantPropertyPair *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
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
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_1005b8f4;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1005b8f4:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::CallDestructors
// Address: 1005b905   Size: 44 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@CGXPAVCPropVariantPropertyPair@CPropVariantPropertyList@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::CallDestructors(class
   CPropVariantPropertyList::CPropVariantPropertyPair *,unsigned int) */

void ATL::
     CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
     ::CallDestructors(CPropVariantPropertyPair *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    PropVariantClear((PROPVARIANT *)(in_ECX + 6));
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[4] = 0;
    in_ECX = in_ECX + 10;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::GrowBuffer
// Address: 1005b937   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::
CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
::GrowBuffer(CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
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
      iVar2 = o_calloc(param_1,0x28);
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
      iVar2 = o_calloc(param_1,0x28);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0x28,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>::CallConstructors
// Address: 1005b9c6   Size: 33 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@CGXPAVCPropVariantPropertyPair@CPropVariantPropertyList@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class
   CPropVariantPropertyList::CPropVariantPropertyPair,class ATL::CElementTraits<class
   CPropVariantPropertyList::CPropVariantPropertyPair> >::CallConstructors(class
   CPropVariantPropertyList::CPropVariantPropertyPair *,unsigned int) */

void ATL::
     CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
     ::CallConstructors(CPropVariantPropertyPair *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[4] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    in_ECX = in_ECX + 10;
  }
  return;
}

