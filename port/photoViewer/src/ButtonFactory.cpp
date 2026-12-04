// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonFactory
#include "../compat.h"

// ==========================================================================
// ButtonFactory::GetButton
// Address: 1006694d   Size: 52 bytes
// Mangled: ?GetButton@ButtonFactory@@QAEAAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@W4TypeOfButton@@@Z
// ==========================================================================
/* public: class ButtonExTransparentBack<class NavBarBitMapOnlyButton> & __thiscall
   ButtonFactory_GetButton(enum TypeOfButton) */

ButtonExTransparentBack_NavBarBitMapOnlyButton * __thiscall
ButtonFactory_GetButton(ButtonFactory *self,TypeOfButton param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)(self + param_1 * 0x178 + 8));
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return (ButtonExTransparentBack_NavBarBitMapOnlyButton *)(self + param_1 * 0x178 + 4);
}

// ==========================================================================
// ButtonFactory::GetOrCreateButton
// Address: 10066988   Size: 453 bytes
// Mangled: ?GetOrCreateButton@ButtonFactory@@QAEAAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@W4TypeOfButton@@@Z
// ==========================================================================
/* public: class ButtonExTransparentBack<class NavBarBitMapOnlyButton> & __thiscall
   ButtonFactory_GetOrCreateButton(enum TypeOfButton) */

ButtonExTransparentBack_NavBarBitMapOnlyButton * __thiscall
ButtonFactory_GetOrCreateButton(ButtonFactory *self,TypeOfButton param_1)

{
  BOOL BVar1;
  uint uVar2;
  ButtonExTransparentBack_class_NavBarBitMapOnlyButton *pBVar3;
  ButtonExTransparentBack_NavBarBitMapOnlyButton *pBVar4;
  EImageMirroring extraout_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  BVar1 = IsWindow(*(HWND *)(self + param_1 * 0x178 + 8));
  if (BVar1 != 0) {
    return (ButtonExTransparentBack_NavBarBitMapOnlyButton *)(self + param_1 * 0x178 + 4);
  }
  uVar2 = GetDpiOffset();
  switch(param_1) {
  case 1:
    uVar8 = 42000;
    uVar7 = *(uint *)(&DAT_10006af8 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006b00 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006b08 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0x17c);
    uVar5 = 0xfa1;
    break;
  case 2:
    uVar8 = 0xa411;
    uVar7 = *(uint *)(&DAT_10006ae0 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006ae8 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006af0 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0x2f4);
    uVar5 = 0xfa5;
    goto LAB_10066a21;
  case 3:
    uVar8 = 0xa412;
    uVar7 = *(uint *)(&DAT_10006ac8 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006ad0 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006ad8 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0x46c);
    uVar5 = 0xfa8;
LAB_10066a21:
    pBVar4 = CreateButton(self,pBVar3,uVar5,uVar2,uVar6,uVar7,uVar8);
    UIControls_ButtonEx_ChangeImageMirroring((ButtonEx *)pBVar4,extraout_ECX);
    return pBVar4;
  case 4:
    uVar8 = 0xa413;
    uVar7 = *(uint *)(&DAT_10006ab0 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006ab8 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006ac0 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0x5e4);
    uVar5 = 0xfaa;
    break;
  case 5:
    uVar8 = 0xa414;
    uVar7 = *(uint *)(&DAT_10006a98 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006aa0 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006aa8 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0x75c);
    uVar5 = 0xfad;
    break;
  case 6:
    uVar8 = 0xa415;
    uVar7 = *(uint *)(&DAT_10006a80 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006a88 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006a90 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0x8d4);
    uVar5 = 0xfb0;
    break;
  case 7:
    pBVar4 = CreateButton(self,(ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)
                               (self + 0xa4c),0xfb4,*(uint *)(&DAT_10006a78 + uVar2 * 4),
                          *(uint *)(&DAT_10006a70 + uVar2 * 4),*(uint *)(&DAT_10006a68 + uVar2 * 4),
                          0xa416);
    *(undefined1 *)&pBVar4->field_0x170 = 1;
    return pBVar4;
  case 8:
    uVar8 = 0xa41a;
    uVar7 = *(uint *)(&DAT_10006a28 + uVar2 * 4);
    uVar6 = *(uint *)(&DAT_10006a30 + uVar2 * 4);
    uVar2 = *(uint *)(&DAT_10006a38 + uVar2 * 4);
    pBVar3 = (ButtonExTransparentBack_class_NavBarBitMapOnlyButton *)(self + 0xbc4);
    uVar5 = 0x101d;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pBVar4 = CreateButton(self,pBVar3,uVar5,uVar2,uVar6,uVar7,uVar8);
  return pBVar4;
}

// ==========================================================================
// ButtonFactory::CreateButton
// Address: 10066b76   Size: 40 bytes
// Mangled: ?CreateButton@ButtonFactory@@AAEAAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@PAV23@IIIII@Z
// ==========================================================================
/* private: class ButtonExTransparentBack<class NavBarBitMapOnlyButton> & __thiscall
   ButtonFactory_CreateButton(class ButtonExTransparentBack<class
   NavBarBitMapOnlyButton> *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

ButtonExTransparentBack_NavBarBitMapOnlyButton * __thiscall
ButtonFactory_CreateButton
          (ButtonFactory *self,ButtonExTransparentBack_class_NavBarBitMapOnlyButton *param_1,
          uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  EImagePlacement in_stack_ffffffec;
  EHoverStyle in_stack_fffffff0;
  int in_stack_fffffff4;
  uint in_stack_fffffff8;
  
  UIControls_ButtonEx_CreateButton
            ((ButtonEx *)param_1,*(HWND__ **)self,param_2,param_3,param_4,param_5,param_6,
             in_stack_ffffffec,in_stack_fffffff0,in_stack_fffffff4,in_stack_fffffff8);
  return (ButtonExTransparentBack_NavBarBitMapOnlyButton *)param_1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10066e6e   Size: 70 bytes
// Mangled: ??1ButtonFactory@@QAE@XZ
// ==========================================================================
/* public: __thiscall ButtonFactory__dtor_ButtonFactory(void) */

void __thiscall ButtonFactory__dtor_ButtonFactory(ButtonFactory *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d2ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_
            (self + 4,0x178,9,
             (void *)UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack_NavBarBitMapOnlyButton);
  ExceptionList = local_10;
  return;
}


