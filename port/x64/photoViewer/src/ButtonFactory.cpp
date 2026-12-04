// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonFactory
#include "../types.h"

// ==========================================================================
// ButtonFactory__GetOrCreateButton
// Address: 180003ab4   Size: 1197 bytes
// Mangled: ?GetOrCreateButton@ButtonFactory@@QEAAAEAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@W4TypeOfButton@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class UIControls__ButtonExTransparentBack__class_NavBarBitMapOnlyButton & __ptr64 __cdecl
   ButtonFactory__GetOrCreateButton(enum TypeOfButton) __ptr64 */

ButtonExTransparentBack__NavBarBitMapOnlyButton * __thiscall
ButtonFactory__GetOrCreateButton(ButtonFactory *self,TypeOfButton param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  Image *pIVar12;
  HWND__ *pHVar13;
  uint uVar14;
  EImageMirroring EVar15;
  undefined8 uVar16;
  ButtonExTransparentBack__NavBarBitMapOnlyButton *this_00;
  uint uVar17;
  IMAGE_DOS_HEADER *pIVar18;
  uint uVar19;
  undefined1 auStackY_e8[32];
  uint uVar20;
  EImagePlacement in_stack_ffffffffffffff50;
  EHoverStyle in_stack_ffffffffffffff58;
  int in_stack_ffffffffffffff60;
  uint in_stack_ffffffffffffff68;
  int local_88 [2];
  undefined8 local_80;
  Graphics local_78;
  ResourceString local_68 [8];
  GdiException local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_e8;
  BVar5 = IsWindow(*(HWND *)(self->pad_0x0 + (longlong)(int)param_1 * 0x230 + 0x10));
  if (BVar5 != 0) {
    return (ButtonExTransparentBack__NavBarBitMapOnlyButton *)
           (self->pad_0x0 + (longlong)(int)param_1 * 0x230 + 8);
  }
  uVar6 = GetDpiOffset();
  if (param_1 == 1) {
    this_00 = (ButtonExTransparentBack__NavBarBitMapOnlyButton *)&self->field_0x238;
    uVar10 = (ulonglong)uVar6;
    uVar20 = 42000;
    uVar6 = *(uint *)(&DAT_180095038 + uVar10 * 4);
    uVar14 = *(uint *)(&DAT_180095030 + uVar10 * 4);
    uVar19 = *(uint *)(&DAT_180095048 + uVar10 * 4);
    uVar17 = 0xfa1;
  }
  else {
    if (param_1 == 2) {
      puVar1 = &self->field_0x468;
      uVar10 = (ulonglong)uVar6;
      pHVar13 = *(HWND__ **)self->pad_0x0;
      UIControls__ButtonEx__CreateButton
                ((ButtonEx *)puVar1,pHVar13,0xfa5,*(uint *)(&DAT_180095020 + uVar10 * 4),
                 *(uint *)(&DAT_180095028 + uVar10 * 4),*(uint *)(&DAT_180095010 + uVar10 * 4),
                 0xa411,in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                 in_stack_ffffffffffffff60,in_stack_ffffffffffffff68);
      UIControls__ButtonEx__ChangeImageMirroring((ButtonEx *)puVar1,(EImageMirroring)(INT_PTR)pHVar13);
      return (ButtonExTransparentBack__NavBarBitMapOnlyButton *)puVar1;
    }
    if (param_1 == 3) {
      uVar10 = (ulonglong)uVar6;
      pIVar18 = &IMAGE_DOS_HEADER_180000000;
      iVar9 = *(int *)(&DAT_180095008 + uVar10 * 4);
      iVar8 = *(int *)(&DAT_180095000 + uVar10 * 4);
      iVar2 = *(int *)(&DAT_180095018 + uVar10 * 4);
      puVar1 = &self->field_0x698;
      uVar3 = *(undefined8 *)self->pad_0x0;
      puVar11 = (undefined8 *)Base__ResourceString__ResourceString(local_68,0xfa8);
      UIControls__ButtonEx__SetToolTip((ButtonEx *)puVar1,(ushort *)*puVar11);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_68);
      *(int *)((ThemedImageResource *)(self->pad_0x6a8 + 0x1fc))->pad_0x0 = iVar2;
      iVar7 = iVar2;
      if (iVar8 != 0) {
        iVar7 = iVar8;
      }
      *(int *)&self->field_0x8a8 = iVar7;
      iVar8 = iVar2;
      if (iVar9 != 0) {
        iVar8 = iVar9;
      }
      *(int *)((longlong)&self->field_0x8a8 + 4) = iVar8;
      bVar4 = UIBase__IsHighContrastOn();
      *(bool *)&self->field_0x8b0 = bVar4;
      bVar4 = UIBase__IsForegroundWindowColorDarker();
      *(bool *)((longlong)&self->field_0x8b0 + 1) = bVar4;
      if (iVar2 == 0) {
        pIVar12 = (Image *)0x0;
      }
      else {
        uVar6 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)(self->pad_0x6a8 + 0x1fc))
        ;
        pIVar12 = (Image *)GdipUtil__GdiplusBitmapFromResourceEx
                                     ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,
                                      (ushort *)(ulonglong)(uVar6 & 0xffff),(ushort *)pIVar18);
      }
      UIControls__ButtonEx__SetImageInternal((ButtonEx *)puVar1,pIVar12,0,0);
      {
        tagRECT rcBtn = { 0, 0, 1, 1 };
        extern tagWNDCLASSEXW pv_wci_btnex;
        ushort btnAtom = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(0, 0, &pv_wci_btnex, (undefined8 *)((char *)puVar1 + 0x40), 0);
        uVar16 = uVar3;
        pHVar13 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
                            ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0 *)puVar1,
                             (HWND)uVar3,&rcBtn,(LPCWSTR)0x0,0x54010000,0,(uintptr_t)0xa412,btnAtom);
      }
      if (pHVar13 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      UIControls__ButtonEx__ChangeHoverStyle((ButtonEx *)puVar1,(EHoverStyle)uVar16);
      local_80 = (undefined8)0x0;
      iVar9 = GdipCreateFromHWND(uVar3,&local_80);
      *(undefined8 *)local_78.pad_0x0 = local_80;
      *(undefined4 *)&local_78.field_0x8 = 0;
      if (iVar9 != 0) {
        Base__GdiException__GdiException(&local_60,iVar9);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_60,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      local_88[0] = 0;
      local_88[1] = 0;
      UIControls__ButtonEx__Measure((ButtonEx *)puVar1,&local_78,(tagSIZE *)local_88);
      EVar15 = 0;
      BVar5 = SetWindowPos((HWND)self->field_0x6a0,(HWND)0x0,0,0,local_88[0],local_88[1],0x16);
      if (BVar5 == 0) {
        Base__ThrowLastError();
      }
      GdipDeleteGraphics((void *)local_80);
      UIControls__ButtonEx__ChangeImageMirroring((ButtonEx *)puVar1,EVar15);
      return (ButtonExTransparentBack__NavBarBitMapOnlyButton *)puVar1;
    }
    if (param_1 == 4) {
      this_00 = (ButtonExTransparentBack__NavBarBitMapOnlyButton *)&self->field_0x8c8;
      uVar10 = (ulonglong)uVar6;
      uVar20 = 0xa413;
      uVar6 = *(uint *)(&DAT_180094fe0 + uVar10 * 4);
      uVar14 = *(uint *)(&DAT_180094ff8 + uVar10 * 4);
      uVar19 = *(uint *)(&DAT_180094ff0 + uVar10 * 4);
      uVar17 = 0xfaa;
    }
    else if (param_1 == 5) {
      this_00 = (ButtonExTransparentBack__NavBarBitMapOnlyButton *)&self->field_0xaf8;
      uVar10 = (ulonglong)uVar6;
      uVar20 = 0xa414;
      uVar6 = *(uint *)(&DAT_180094fd8 + uVar10 * 4);
      uVar14 = *(uint *)(&DAT_180094fd0 + uVar10 * 4);
      uVar19 = *(uint *)(&DAT_180094fe8 + uVar10 * 4);
      uVar17 = 0xfad;
    }
    else if (param_1 == 6) {
      this_00 = (ButtonExTransparentBack__NavBarBitMapOnlyButton *)&self->field_0xd28;
      uVar10 = (ulonglong)uVar6;
      uVar20 = 0xa415;
      uVar6 = *(uint *)(&DAT_180094fb0 + uVar10 * 4);
      uVar14 = *(uint *)(&DAT_180094fc8 + uVar10 * 4);
      uVar19 = *(uint *)(&DAT_180094fc0 + uVar10 * 4);
      uVar17 = 0xfb0;
    }
    else {
      if (param_1 == 7) {
        uVar10 = (ulonglong)uVar6;
        UIControls__ButtonEx__CreateButton
                  ((ButtonEx *)&self->field_0xf58,*(HWND__ **)self->pad_0x0,0xfb4,
                   *(uint *)(&DAT_180094fb8 + uVar10 * 4),*(uint *)(&DAT_180094fa0 + uVar10 * 4),
                   *(uint *)(&DAT_180094fa8 + uVar10 * 4),0xa416,in_stack_ffffffffffffff50,
                   in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68);
        *(undefined1 *)&self->field_0x1178 = 1;
        return (ButtonExTransparentBack__NavBarBitMapOnlyButton *)&self->field_0xf58;
      }
      if (param_1 != 8) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      this_00 = (ButtonExTransparentBack__NavBarBitMapOnlyButton *)&self->field_0x1188;
      uVar10 = (ulonglong)uVar6;
      uVar20 = 0xa41a;
      uVar6 = *(uint *)(&DAT_180094f58 + uVar10 * 4);
      uVar14 = *(uint *)(&DAT_180094f70 + uVar10 * 4);
      uVar19 = *(uint *)(&DAT_180094f68 + uVar10 * 4);
      uVar17 = 0x101d;
    }
  }
  UIControls__ButtonEx__CreateButton
            ((ButtonEx *)this_00,*(HWND__ **)self->pad_0x0,uVar17,uVar19,uVar14,uVar6,uVar20,
             in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
             in_stack_ffffffffffffff68);
  return this_00;
}

// ==========================================================================
// ButtonFactory__GetButton
// Address: 180028498   Size: 74 bytes
// Mangled: ?GetButton@ButtonFactory@@QEAAAEAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@W4TypeOfButton@@@Z
// ==========================================================================
/* public: class UIControls__ButtonExTransparentBack__class_NavBarBitMapOnlyButton & __ptr64 __cdecl
   ButtonFactory__GetButton(enum TypeOfButton) __ptr64 */

ButtonExTransparentBack__NavBarBitMapOnlyButton * __thiscall
ButtonFactory__GetButton(ButtonFactory *self,TypeOfButton param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)(self->pad_0x0 + (longlong)(int)param_1 * 0x230 + 0x10));
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return (ButtonExTransparentBack__NavBarBitMapOnlyButton *)
         (self->pad_0x0 + (longlong)(int)param_1 * 0x230 + 8);
}

