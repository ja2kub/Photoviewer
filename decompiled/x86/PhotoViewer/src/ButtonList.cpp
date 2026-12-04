// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonList
#include "../types.h"

// ==========================================================================
// ButtonList::AddButton
// Address: 10066bbe   Size: 98 bytes
// Mangled: ?AddButton@ButtonList@@QAEXW4TypeOfButton@@II@Z
// ==========================================================================
/* public: void __thiscall ButtonList::AddButton(enum TypeOfButton,unsigned int,unsigned int) */

void __thiscall
ButtonList::AddButton(ButtonList *this,TypeOfButton param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *pBVar3;
  int extraout_ECX;
  undefined1 *puVar4;
  long lVar5;
  
  pBVar3 = ButtonFactory::GetOrCreateButton(*(ButtonFactory **)(this->pad_0x0 + 4),param_1);
  uVar1 = *(uint *)((int)&this->field_0x8 + 4);
  bVar2 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::SetCount
                    ((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *)
                     &this->field_0x8,uVar1 + 1,extraout_ECX);
  if (bVar2) goto LAB_10066bf6;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar5);
LAB_10066bf6:
    if (uVar1 < *(uint *)((int)&this->field_0x8 + 4)) break;
    lVar5 = -0x7ff8ffa9;
  }
  puVar4 = (undefined1 *)(uVar1 * 0x10 + *(int *)&this->field_0x8);
  *(uint *)(puVar4 + 4) = param_2;
  *(ButtonExTransparentBack<NavBarBitMapOnlyButton> **)(puVar4 + 0xc) = pBVar3;
  *(uint *)(puVar4 + 8) = param_3;
  *puVar4 = 1;
  return;
}

// ==========================================================================
// ButtonList::EnableButton
// Address: 10066c26   Size: 36 bytes
// Mangled: ?EnableButton@ButtonList@@QAEXW4TypeOfButton@@_N@Z
// ==========================================================================
/* public: void __thiscall ButtonList::EnableButton(enum TypeOfButton,bool) */

void __thiscall ButtonList::EnableButton(ButtonList *this,TypeOfButton param_1,bool param_2)

{
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *pBVar1;
  
  pBVar1 = ButtonFactory::GetButton(*(ButtonFactory **)(this->pad_0x0 + 4),param_1);
  EnableWindow(*(HWND *)(pBVar1->pad_0x0 + 4),(uint)param_2);
  return;
}

// ==========================================================================
// ButtonList::DoesButtonExist
// Address: 10066c50   Size: 34 bytes
// Mangled: ?DoesButtonExist@ButtonList@@QAE_NW4TypeOfButton@@@Z
// ==========================================================================
/* public: bool __thiscall ButtonList::DoesButtonExist(enum TypeOfButton) */

bool __thiscall ButtonList::DoesButtonExist(ButtonList *this,TypeOfButton param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)(param_1 * 0x178 + 8 + *(int *)(this->pad_0x0 + 4)));
  return BVar1 != 0;
}

// ==========================================================================
// ButtonList::ShowAllButtons
// Address: 10066c78   Size: 150 bytes
// Mangled: ?ShowAllButtons@ButtonList@@QAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ButtonList::ShowAllButtons(bool) */

void __thiscall ButtonList::ShowAllButtons(ButtonList *this,bool param_1)

{
  HWND hWnd;
  code *pcVar1;
  HDWP hWinPosInfo;
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *pBVar2;
  BOOL BVar3;
  uint uVar4;
  int local_14;
  
  hWinPosInfo = BeginDeferWindowPos(*(int *)((int)&this->field_0x8 + 4));
  uVar4 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    local_14 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) == 0) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    do {
      pBVar2 = NavigationBarButton::GetButton
                         ((NavigationBarButton *)(*(int *)&this->field_0x8 + local_14));
      hWnd = *(HWND *)(pBVar2->pad_0x0 + 4);
      BVar3 = IsWindow(hWnd);
      if ((BVar3 != 0) && (hWinPosInfo != (HDWP)0x0)) {
        hWinPosInfo = DeferWindowPos(hWinPosInfo,hWnd,(HWND)0x0,0,0,0,0,0x57);
      }
      uVar4 = uVar4 + 1;
      local_14 = local_14 + 0x10;
    } while (uVar4 < *(uint *)((int)&this->field_0x8 + 4));
  }
  if (hWinPosInfo != (HDWP)0x0) {
    EndDeferWindowPos(hWinPosInfo);
  }
  return;
}

// ==========================================================================
// ButtonList::LayoutButtons
// Address: 10066d14   Size: 339 bytes
// Mangled: ?LayoutButtons@ButtonList@@QBEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: void __thiscall ButtonList::LayoutButtons(void)const  */

void __thiscall ButtonList::LayoutButtons(ButtonList *this)

{
  int iVar1;
  int iVar2;
  HDWP hWinPosInfo;
  LONG LVar3;
  LONG LVar4;
  LONG LVar5;
  LONG LVar6;
  BOOL BVar7;
  NavigationBarButton *pNVar8;
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *pBVar9;
  uint extraout_ECX;
  uint local_34;
  HWND__ *local_30;
  HDWP local_2c;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_8 = 0x10066d20;
  local_28[0].left = 0;
  local_28[0].top = 0;
  local_28[0].right = 0;
  local_28[0].bottom = 0;
  BVar7 = GetClientRect(*(HWND *)this->pad_0x0,local_28);
  if (((BVar7 != 0) && (local_28[0].left < local_28[0].right)) &&
     (local_28[0].top < local_28[0].bottom)) {
    local_2c = BeginDeferWindowPos(*(int *)((int)&this->field_0x8 + 4));
    local_8 = 0;
    local_30 = (HWND__ *)0x0;
    local_34 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        LVar6 = local_28[0].bottom;
        LVar5 = local_28[0].right;
        LVar4 = local_28[0].top;
        LVar3 = local_28[0].left;
        pNVar8 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)&this->field_0x8,local_34);
        if (*pNVar8 == (NavigationBarButton)0x0) {
LAB_10066e5c:
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7fffbffb);
        }
        iVar1 = *(int *)(pNVar8 + 4);
        pNVar8 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)&this->field_0x8,local_34);
        if (*pNVar8 == (NavigationBarButton)0x0) goto LAB_10066e5c;
        iVar2 = *(int *)(pNVar8 + 8);
        pNVar8 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)&this->field_0x8,local_34);
        pBVar9 = NavigationBarButton::GetButton(pNVar8);
        UIBase::DeferWindowPos::DeferWndPos
                  ((DeferWindowPos *)&local_2c,*(HWND__ **)(pBVar9->pad_0x0 + 4),local_30,
                   LVar3 + iVar1,LVar4 + iVar2,LVar5 - (LVar3 + iVar1),LVar6 - (LVar4 + iVar2),0x11)
        ;
        pNVar8 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)&this->field_0x8,local_34);
        pBVar9 = NavigationBarButton::GetButton(pNVar8);
        local_34 = local_34 + 1;
        local_30 = *(HWND__ **)(pBVar9->pad_0x0 + 4);
      } while (local_34 < *(uint *)((int)&this->field_0x8 + 4));
    }
    if (local_2c != (HDWP)0x0) {
      EndDeferWindowPos(local_2c);
      local_2c = (HDWP)0x0;
    }
    hWinPosInfo = local_2c;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      pNVar8 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
               operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                           *)&this->field_0x8,0);
      pBVar9 = NavigationBarButton::GetButton(pNVar8);
      ATL::CWindow::ModifyStyle((CWindow *)(pBVar9->pad_0x0 + 4),0,0x20000,extraout_ECX);
    }
    if (hWinPosInfo != (HDWP)0x0) {
      EndDeferWindowPos(hWinPosInfo);
    }
  }
  return;
}

