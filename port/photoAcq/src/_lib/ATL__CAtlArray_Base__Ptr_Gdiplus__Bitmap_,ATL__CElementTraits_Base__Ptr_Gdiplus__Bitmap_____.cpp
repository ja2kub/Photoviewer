// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
#include "../../compat.h"

// ==========================================================================
// GrowBuffer
// Address: 1001e3d1   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class Ptr<class Bitmap>,class
   ATL__CElementTraits<class Ptr<class Bitmap> > >GrowBuffer(unsigned int) */

bool __thiscall__ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer(CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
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
      iVar2 = o_calloc(param_1,4);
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
      iVar2 = o_calloc(param_1,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__dtor_CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
// Address: 10049656   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Ptr<class Bitmap>,class
   ATL__CElementTraits<class Ptr<class Bitmap> > >dtor_CAtlArray<class Ptr<class
   Bitmap>,class ATL__CElementTraits<class Ptr<class Bitmap> > >(void) */

void __thiscall__ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__dtor_CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap(CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
           *self)

{
  Ptr_Gdiplus_Bitmap *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 1004967a   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CGXPAV?$Ptr@VBitmap@Gdiplus@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Ptr<class Bitmap>,class
   ATL__CElementTraits<class Ptr<class Bitmap> > >CallDestructors(class
   Ptr<class Bitmap> *,unsigned int) */

void ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__CallDestructors(Ptr_Gdiplus_Bitmap *param_1,uint param_2)

{
  Ptr_UserInputInfoBase *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

// ==========================================================================
// SetCount
// Address: 1006e5ef   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class Ptr<class Bitmap>,class
   ATL__CElementTraits<class Ptr<class Bitmap> > >SetCount(unsigned int,int) */

bool __thiscall__ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__SetCount(CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
         *self,uint param_1,int param_2)

{
  bool bVar1;
  Ptr_Gdiplus_Bitmap *unaff_EBX;
  uint unaff_ESI;
  Ptr_Gdiplus_Bitmap *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else if (*(uint *)&self->field_0x8 < param_1) {
    bVar1 = GrowBuffer(self, param_1);
    if (!bVar1) {
      return bVar1;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else if (*(uint *)(self->pad_0x0 + 4) < param_1) {
    CallConstructors(unaff_EBX,(uint)unaff_EDI);
  }
  else if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
    CallDestructors(unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 1006e679   Size: 17 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CGXPAV?$Ptr@VBitmap@Gdiplus@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Ptr<class Bitmap>,class
   ATL__CElementTraits<class Ptr<class Bitmap> > >CallConstructors(class
   Ptr<class Bitmap> *,unsigned int) */

void ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__CallConstructors(Ptr_Gdiplus_Bitmap *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    for (; in_EDX != 0; in_EDX = in_EDX + -1) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
  }
  return;
}

