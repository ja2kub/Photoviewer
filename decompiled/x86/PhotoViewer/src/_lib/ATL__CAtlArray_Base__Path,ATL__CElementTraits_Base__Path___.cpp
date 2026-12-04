// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
// Address: 1000ceda   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path>
   >::~CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path> >(void) */

void __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this)

{
  Path *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallDestructors
// Address: 1000cfa8   Size: 35 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CGXPAVPath@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::CallDestructors(class Base::Path *,unsigned int) */

void ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallDestructors
               (Path *param_1,uint param_2)

{
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      CStringData::Release((CStringData *)(*(int *)(in_ECX + uVar1 * 4) + -0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
// Address: 1002545f   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this,uint param_1,int param_2)

{
  bool bVar1;
  Path *unaff_EBX;
  uint unaff_ESI;
  Path *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else if (*(uint *)&this->field_0x8 < param_1) {
    bVar1 = CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
                      ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this,param_1);
    if (!bVar1) {
      return bVar1;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else if (*(uint *)(this->pad_0x0 + 4) < param_1) {
    CallConstructors(unaff_EBX,(uint)unaff_EDI);
  }
  else if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
    CallDestructors(unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
// Address: 100254e9   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAEAAVPath@Base@@I@Z
// ==========================================================================
/* public: class Base::Path & __thiscall ATL::CAtlArray<class Base::Path,class
   ATL::CElementTraits<class Base::Path> >::operator[](unsigned int) */

Path * __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this,uint param_1)

{
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return (Path *)(*(int *)this->pad_0x0 + param_1 * 4);
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors
// Address: 1002712f   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@CGXPAVPath@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::CallConstructors(class Base::Path *,unsigned int) */

void ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors
               (Path *param_1,uint param_2)

{
  String *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base::String::String(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
// Address: 1005bf90   Size: 75 bytes
// Mangled: ?Add@?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@QAEIABVPath@Base@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> >::Add(class Base::Path const &) */

uint __thiscall
ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
          (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this,Path *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  CStringData *pCVar4;
  CStringData *unaff_ESI;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar3 = CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
                      ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this,uVar1 + 1)
    ;
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  iVar2 = *(int *)this->pad_0x0;
  pCVar4 = CSimpleStringT<unsigned_short,0>::CloneData(unaff_ESI);
  *(CStringData **)(iVar2 + uVar1 * 4) = pCVar4 + 0x10;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

