// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::GrowBuffer
// Address: 1001e3d1   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
GrowBuffer(CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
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
      iVar2 = o_calloc(param_1,4);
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
      iVar2 = o_calloc(param_1,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
// Address: 10049656   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::~CAtlArray<class Base::Ptr<class
   Gdiplus::Bitmap>,class ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >(void) */

void __thiscall
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
          (CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
           *this)

{
  Ptr<Gdiplus::Bitmap> *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::CallDestructors
// Address: 1004967a   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CGXPAV?$Ptr@VBitmap@Gdiplus@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::CallDestructors(class
   Base::Ptr<class Gdiplus::Bitmap> *,unsigned int) */

void ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
     CallDestructors(Ptr<Gdiplus::Bitmap> *param_1,uint param_2)

{
  Ptr<UserInputInfoBase> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::SetCount
// Address: 1006e5ef   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
SetCount(CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
         *this,uint param_1,int param_2)

{
  bool bVar1;
  Ptr<Gdiplus::Bitmap> *unaff_EBX;
  uint unaff_ESI;
  Ptr<Gdiplus::Bitmap> *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else if (*(uint *)&this->field_0x8 < param_1) {
    bVar1 = GrowBuffer(this,param_1);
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
// ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::CallConstructors
// Address: 1006e679   Size: 17 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$Ptr@VBitmap@Gdiplus@@@Base@@V?$CElementTraits@V?$Ptr@VBitmap@Gdiplus@@@Base@@@ATL@@@ATL@@CGXPAV?$Ptr@VBitmap@Gdiplus@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class Base::Ptr<class Gdiplus::Bitmap>,class
   ATL::CElementTraits<class Base::Ptr<class Gdiplus::Bitmap> > >::CallConstructors(class
   Base::Ptr<class Gdiplus::Bitmap> *,unsigned int) */

void ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
     CallConstructors(Ptr<Gdiplus::Bitmap> *param_1,uint param_2)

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

