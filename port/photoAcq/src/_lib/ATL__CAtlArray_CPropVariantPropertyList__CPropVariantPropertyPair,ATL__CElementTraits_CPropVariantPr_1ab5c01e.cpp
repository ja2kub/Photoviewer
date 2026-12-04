// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__GetAt
// Address: 1005b73a   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QAEAAVCPropVariantPropertyPair@CPropVariantPropertyList@@I@Z
// ==========================================================================
/* public: class CPropVariantPropertyPair & __thiscall
   ATL__CAtlArray<class CPropVariantPropertyPair,class
   ATL__CElementTraits<class CPropVariantPropertyPair> >GetAt(unsigned__int) */

CPropVariantPropertyPair * __thiscall__ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__GetAt(CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
        *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (CPropVariantPropertyPair *)(param_1 * 0x28 + *(int *)self->pad_0x0);
}

// ==========================================================================
// ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__dtor_CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
// Address: 1005b761   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class CPropVariantPropertyPair,class
   ATL__CElementTraits<class CPropVariantPropertyPair> >dtor_CAtlArray<class
   CPropVariantPropertyPair,class ATL__CElementTraits<class
   CPropVariantPropertyPair> >(void) */

void __thiscall__ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__dtor_CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair(CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
           *self)

{
  CPropVariantPropertyPair *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// SetCount
// Address: 1005b885   Size: 122 bytes
// Mangled: ?SetCount@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class
   CPropVariantPropertyPair,class ATL__CElementTraits<class
   CPropVariantPropertyPair> >SetCount(unsigned int,int) */

bool __thiscall__ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__SetCount(CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  CPropVariantPropertyPair *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = GrowBuffer(self, param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_1005b8f4;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1005b8f4:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// CallDestructors
// Address: 1005b905   Size: 44 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@CGXPAVCPropVariantPropertyPair@CPropVariantPropertyList@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class
   CPropVariantPropertyPair,class ATL__CElementTraits<class
   CPropVariantPropertyPair> >CallDestructors(class
   CPropVariantPropertyPair *,unsigned int) */

void ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__CallDestructors(CPropVariantPropertyPair *param_1,uint param_2)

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
// GrowBuffer
// Address: 1005b937   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class
   CPropVariantPropertyPair,class ATL__CElementTraits<class
   CPropVariantPropertyPair> >GrowBuffer(unsigned int) */

bool __thiscall__ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__GrowBuffer(CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
             *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x28);
      *(int *)self->pad_0x0 = iVar2;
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
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0x28,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 1005b9c6   Size: 33 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VCPropVariantPropertyPair@CPropVariantPropertyList@@V?$CElementTraits@VCPropVariantPropertyPair@CPropVariantPropertyList@@@ATL@@@ATL@@CGXPAVCPropVariantPropertyPair@CPropVariantPropertyList@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class
   CPropVariantPropertyPair,class ATL__CElementTraits<class
   CPropVariantPropertyPair> >CallConstructors(class
   CPropVariantPropertyPair *,unsigned int) */

void ATL__CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__CallConstructors(CPropVariantPropertyPair *param_1,uint param_2)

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

