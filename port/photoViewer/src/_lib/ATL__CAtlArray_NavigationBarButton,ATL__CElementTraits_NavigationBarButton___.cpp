// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton::operator[]
// Address: 1006731b   Size: 33 bytes
// Mangled: ??A?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@QBEABVNavigationBarButton@@I@Z
// ==========================================================================
/* public: class NavigationBarButton const & __thiscall ATL__CAtlArray<class
   NavigationBarButton,class ATL__CElementTraits<class NavigationBarButton> >::operator[](unsigned
   int)const  */

NavigationBarButton * __thiscall
ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton__operator_index(CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton *self,
          uint param_1)

{
  uint extraout_EAX;
  CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (NavigationBarButton *)(param_1 * 0x10 + *(int *)self->pad_0x0);
}

// ==========================================================================
// ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton::SetCount
// Address: 1006736c   Size: 88 bytes
// Mangled: ?SetCount@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class NavigationBarButton,class ATL__CElementTraits<class
   GhidraMethod_SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton__SetCount(CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton *self,
          uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  NavigationBarButton *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) goto LAB_100673b9;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100673b9:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton::GrowBuffer
// Address: 100673ca   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class NavigationBarButton,class ATL__CElementTraits<class
   GhidraMethod_GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton__GrowBuffer(CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton *self,
          uint param_1)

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
      iVar2 = o_calloc(param_1,0x10);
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
      iVar2 = o_calloc(param_1,0x10);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 4,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton::CallConstructors
// Address: 1006745b   Size: 29 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VNavigationBarButton@@V?$CElementTraits@VNavigationBarButton@@@ATL@@@ATL@@CGXPAVNavigationBarButton@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class NavigationBarButton,class
   GhidraMethod_CallConstructors(class NavigationBarButton
   *,unsigned int) */

void ATL__CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton__CallConstructors(NavigationBarButton *param_1,uint param_2)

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


