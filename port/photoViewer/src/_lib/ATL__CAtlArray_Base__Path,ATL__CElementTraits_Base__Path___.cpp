// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000ceda   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base::Path,class ATL__CElementTraits<class Base::Path>
   >::GhidraTemplateCall(void) */

void __thiscall
ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__dtor_CAtlArray_Base_Path_ATL_CElementTraits_Base_Path(CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *self)

{
  Path *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path::CallDestructors
// Address: 1000cfa8   Size: 35 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CGXPAVPath@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base::Path,class ATL__CElementTraits<class
   GhidraMethod_CallDestructors(class Base::Path *,unsigned int) */

void ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__CallDestructors(Path *param_1,uint param_2)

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
// ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path::SetCount
// Address: 1002545f   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class Base::Path,class ATL__CElementTraits<class
   GhidraMethod_SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__SetCount(CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *self,uint param_1,int param_2)

{
  bool bVar1;
  Path *unaff_EBX;
  uint unaff_ESI;
  Path *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else if (*(uint *)&self->field_0x8 < param_1) {
    bVar1 = CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
                      ((CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *)self,param_1);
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
// ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path::operator[]
// Address: 100254e9   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAEAAVPath@Base@@I@Z
// ==========================================================================
/* public: class Base::Path & __thiscall ATL__CAtlArray<class Base::Path,class
   ATL__CElementTraits<class Base::Path> >::operator[](unsigned int) */

Path * __thiscall
ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__operator_index(CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *self,uint param_1)

{
  CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    self = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (Path *)(*(int *)self->pad_0x0 + param_1 * 4);
}

// ==========================================================================
// ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path::CallConstructors
// Address: 1002712f   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CGXPAVPath@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base::Path,class ATL__CElementTraits<class
   GhidraMethod_CallConstructors(class Base::Path *,unsigned int) */

void ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__CallConstructors(Path *param_1,uint param_2)

{
  String *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base_String_String(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path::Add
// Address: 1005bf90   Size: 75 bytes
// Mangled: ?Add@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAEIABVPath@Base@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<class Base::Path,class ATL__CElementTraits<class
   GhidraMethod_Add(class Base::Path const &) */

uint __thiscall
ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__Add(CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *self,Path *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  CStringData *pCVar4;
  CStringData *unaff_ESI;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar3 = CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
                      ((CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *)self,uVar1 + 1)
    ;
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  iVar2 = *(int *)self->pad_0x0;
  pCVar4 = CSimpleStringT_unsigned_short_0__CloneData(unaff_ESI);
  *(CStringData **)(iVar2 + uVar1 * 4) = pCVar4 + 0x10;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}


