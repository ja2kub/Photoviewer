// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
// Address: 10019dd9   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::~CAtlArray<class Base::String,class ATL::CElementTraits<class Base::String>
   >(void) */

void __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this)

{
  String *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallDestructors
// Address: 1001a4d8   Size: 35 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CGXPAVString@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::CallDestructors(class Base::String *,unsigned int) */

void ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallDestructors
               (String *param_1,uint param_2)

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
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
// Address: 1001e005   Size: 65 bytes
// Mangled: ?Add@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEIPBG@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::Add(unsigned short const *) */

uint __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this,ushort *param_1)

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
  Base::String::String((String *)(*(int *)this->pad_0x0 + uVar1 * 4),param_1);
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::SetCount
// Address: 1003f099   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::SetCount
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *this,uint param_1,int param_2
          )

{
  bool bVar1;
  String *unaff_EBX;
  uint unaff_ESI;
  String *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else if (*(uint *)&this->field_0x8 < param_1) {
    bVar1 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                          *)this,param_1);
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
// ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors
// Address: 1003f229   Size: 30 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@CGXPAVString@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class
   Base::String> >::CallConstructors(class Base::String *,unsigned int) */

void ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors
               (String *param_1,uint param_2)

{
  String *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base::String::String(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

