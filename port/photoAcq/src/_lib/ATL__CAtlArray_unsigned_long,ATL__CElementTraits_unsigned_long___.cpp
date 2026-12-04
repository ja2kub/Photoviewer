// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long__Add
// Address: 100616a6   Size: 60 bytes
// Mangled: ?Add@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QAEIK@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<unsigned long,class ATL__CElementTraits<unsigned
   long> >Add(unsigned long) */

uint __thiscall
ATL__CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long__Add
          (CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long *self,ulong param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar2 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                          *)self,uVar1 + 1);
    if (!bVar2) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(ulong *)(*(int *)self->pad_0x0 + uVar1 * 4) = param_1;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long__Append
// Address: 100616e8   Size: 86 bytes
// Mangled: ?Append@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QAEIABV12@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<unsigned long,class ATL__CElementTraits<unsigned
   long> >Append(class ATL__CAtlArray<unsigned long,class ATL__CElementTraits<unsigned long> >
   const &) */

uint __thiscall
ATL__CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long__Append
          (CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long *self,
          CAtlArray_unsigned_long_class_ATL_CElementTraits_unsigned_long *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  bVar2 = SetCount(self,*(int *)(param_1 + 4) + uVar1,(int)self);
  if (!bVar2) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
  }
  iVar5 = *(int *)(param_1 + 4);
  puVar3 = (undefined4 *)(*(int *)self->pad_0x0 + uVar1 * 4);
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
// SetCount
// Address: 10061974   Size: 74 bytes
// Mangled: ?SetCount@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<unsigned long,class ATL__CElementTraits<unsigned long>
   >SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long__SetCount
          (CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long *self,uint param_1,
          int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                            *)self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) goto LAB_100619a7;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100619a7:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

