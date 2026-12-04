// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::operator[]
// Address: 1006731b   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@QBEABVNavigationBarButton@@I@Z
// ==========================================================================
/* public: class NavigationBarButton const & __thiscall ATL::CAtlArray<class
   NavigationBarButton,class ATL::CElementTraits<class NavigationBarButton> >::operator[](unsigned
   int)const  */

NavigationBarButton * __thiscall
ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::operator[]
          (CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *this,
          uint param_1)

{
  uint extraout_EAX;
  CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (NavigationBarButton *)(param_1 * 0x10 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::SetCount
// Address: 1006736c   Size: 88 bytes
// Mangled: ?SetCount@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class NavigationBarButton,class ATL::CElementTraits<class
   NavigationBarButton> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::SetCount
          (CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *this,
          uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  NavigationBarButton *unaff_EDI;
  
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
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) goto LAB_100673b9;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100673b9:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::GrowBuffer
// Address: 100673ca   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class NavigationBarButton,class ATL::CElementTraits<class
   NavigationBarButton> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::GrowBuffer
          (CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *this,
          uint param_1)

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
      iVar2 = o_calloc(param_1,0x10);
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
      iVar2 = o_calloc(param_1,0x10);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 4,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::CallConstructors
// Address: 1006745b   Size: 29 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@CGXPAVNavigationBarButton@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class NavigationBarButton,class
   ATL::CElementTraits<class NavigationBarButton> >::CallConstructors(class NavigationBarButton
   *,unsigned int) */

void ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::CallConstructors
               (NavigationBarButton *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 8);
    do {
      *(undefined1 *)(puVar1 + -2) = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      in_EDX = in_EDX + -1;
      puVar1 = puVar1 + 4;
    } while (in_EDX != 0);
  }
  return;
}

