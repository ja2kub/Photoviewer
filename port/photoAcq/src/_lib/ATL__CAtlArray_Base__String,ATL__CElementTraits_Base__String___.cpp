// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray_Base_String_ATL_CElementTraits_Base_String
// Address: 10019dd9   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class String,class ATL__CElementTraits<class
   String> >dtor_CAtlArray<class String,class ATL__CElementTraits<class String>
   >(void) */

void __thiscall__ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray_Base_String_ATL_CElementTraits_Base_String(CAtlArray_Base_String_ATL_CElementTraits_Base_String *self)

{
  String *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 1001a4d8   Size: 35 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CGXPAVString@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class String,class ATL__CElementTraits<class
   String> >CallDestructors(class String *,unsigned int) */

void ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__CallDestructors
               (String *param_1,uint param_2)

{
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      CStringData__Release((CStringData *)(*(int *)(in_ECX + uVar1 * 4) + -0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__Add
// Address: 1001e005   Size: 65 bytes
// Mangled: ?Add@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEIPBG@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<class String,class ATL__CElementTraits<class
   String> >Add(unsigned short const *) */

uint __thiscall
ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__Add
          (CAtlArray_Base_String_ATL_CElementTraits_Base_String *self,ushort *param_1)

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
  Base_String_String((String *)(*(int *)self->pad_0x0 + uVar1 * 4),param_1);
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// SetCount
// Address: 1003f099   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class String,class ATL__CElementTraits<class
   String> >SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__SetCount
          (CAtlArray_Base_String_ATL_CElementTraits_Base_String *self,uint param_1,int param_2
          )

{
  bool bVar1;
  String *unaff_EBX;
  uint unaff_ESI;
  String *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else if (*(uint *)&self->field_0x8 < param_1) {
    bVar1 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                          *)self,param_1);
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
// Address: 1003f229   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CGXPAVString@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class String,class ATL__CElementTraits<class
   String> >CallConstructors(class String *,unsigned int) */

void ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__CallConstructors
               (String *param_1,uint param_2)

{
  String *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base_String_String(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

