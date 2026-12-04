// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonList
#include "../types.h"

// ==========================================================================
// ButtonList::EnableButton
// Address: 1800281a8   Size: 95 bytes
// Mangled: ?EnableButton@ButtonList@@QEAAXW4TypeOfButton@@_N@Z
// ==========================================================================
/* public: void __cdecl ButtonList::EnableButton(enum TypeOfButton,bool) __ptr64 */

void __thiscall ButtonList::EnableButton(ButtonList *this,TypeOfButton param_1,bool param_2)

{
  longlong lVar1;
  BOOL BVar2;
  
  lVar1 = this->field_0x8;
  BVar2 = IsWindow(*(HWND *)((longlong)(int)param_1 * 0x230 + 0x10 + lVar1));
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
                    /* WARNING: Could not recover jumptable at 0x000180028206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(*(HWND *)((longlong)(int)param_1 * 0x230 + 0x10 + lVar1),(uint)param_2);
  return;
}

// ==========================================================================
// ButtonList::`scalar_deleting_destructor'
// Address: 180031fe4   Size: 40 bytes
// Mangled: ??_GButtonList@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ButtonList::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall ButtonList::_scalar_deleting_destructor_(ButtonList *this,uint param_1)

{
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
             &this->field_0x10);
  operator_delete__(this,0x30);
  return this;
}

// ==========================================================================
// ButtonList::AddButton
// Address: 1800756fc   Size: 137 bytes
// Mangled: ?AddButton@ButtonList@@QEAAXW4TypeOfButton@@II@Z
// ==========================================================================
/* public: void __cdecl ButtonList::AddButton(enum TypeOfButton,unsigned int,unsigned int) __ptr64
    */

void __thiscall
ButtonList::AddButton(ButtonList *this,TypeOfButton param_1,uint param_2,uint param_3)

{
  __uint64 _Var1;
  code *pcVar2;
  bool bVar3;
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *pBVar4;
  NavigationBarButton *pNVar5;
  uint uVar6;
  
  uVar6 = param_2;
  pBVar4 = ButtonFactory::GetOrCreateButton((ButtonFactory *)this->field_0x8,param_1);
  _Var1 = this->field_0x18;
  bVar3 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::SetCount
                    ((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *)
                     &this->field_0x10,_Var1 + 1,uVar6);
  if (bVar3) {
    pNVar5 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
             operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_> *)
                        &this->field_0x10,_Var1);
    *(uint *)(pNVar5 + 4) = param_2;
    *(uint *)(pNVar5 + 8) = param_3;
    *(ButtonExTransparentBack<NavBarBitMapOnlyButton> **)(pNVar5 + 0x10) = pBVar4;
    *pNVar5 = (NavigationBarButton)0x1;
    return;
  }
  ATL::BaseAtlThrow(-0x7ff8fff2);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ButtonList::LayoutButtons
// Address: 1800759a0   Size: 474 bytes
// Mangled: ?LayoutButtons@ButtonList@@QEBAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ButtonList::LayoutButtons(void)const __ptr64 */

void __thiscall ButtonList::LayoutButtons(ButtonList *this)

{
  undefined8 *this_00;
  LONG LVar1;
  BOOL BVar2;
  NavigationBarButton *pNVar3;
  __uint64 _Var4;
  int iVar5;
  uint in_R9D;
  uint uVar6;
  HWND__ *pHVar7;
  undefined1 auStackY_b8 [32];
  HDWP local_78 [2];
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  BVar2 = GetClientRect(*(HWND *)this->pad_0x0,&local_58);
  if (((BVar2 != 0) && (local_58.left < local_58.right)) && (local_58.top < local_58.bottom)) {
    local_78[0] = BeginDeferWindowPos(*(int *)&this->field_0x18);
    pHVar7 = (HWND__ *)0x0;
    uVar6 = 0;
    if (this->field_0x18 != 0) {
      _Var4 = 0;
      this_00 = &this->field_0x10;
      do {
        LVar1 = local_58.left;
        local_68 = local_58.left;
        iStack_64 = local_58.top;
        iStack_60 = local_58.right;
        iStack_5c = local_58.bottom;
        pNVar3 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)this_00,_Var4);
        Base::Initializable::VerifyInitialized((Initializable *)pNVar3);
        in_R9D = LVar1 + *(int *)(pNVar3 + 4);
        pNVar3 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)this_00,_Var4);
        Base::Initializable::VerifyInitialized((Initializable *)pNVar3);
        iVar5 = iStack_64 + *(int *)(pNVar3 + 8);
        pNVar3 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)this_00,_Var4);
        Base::Initializable::VerifyInitialized((Initializable *)pNVar3);
        UIBase::DeferWindowPos::DeferWndPos
                  ((DeferWindowPos *)local_78,*(HWND__ **)(*(longlong *)(pNVar3 + 0x10) + 8),pHVar7,
                   in_R9D,iVar5,iStack_60 - in_R9D,iStack_5c - iVar5,0x11);
        pNVar3 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                 operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                             *)this_00,_Var4);
        Base::Initializable::VerifyInitialized((Initializable *)pNVar3);
        pHVar7 = *(HWND__ **)(*(longlong *)(pNVar3 + 0x10) + 8);
        uVar6 = uVar6 + 1;
        _Var4 = (__uint64)uVar6;
      } while (_Var4 < (ulonglong)this->field_0x18);
    }
    UIBase::DeferWindowPos::End((DeferWindowPos *)local_78);
    if (this->field_0x18 != 0) {
      pNVar3 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
               operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                           *)&this->field_0x10,0);
      Base::Initializable::VerifyInitialized((Initializable *)pNVar3);
      ATL::CWindow::ModifyStyle((CWindow *)(*(longlong *)(pNVar3 + 0x10) + 8),0,0x20000,in_R9D);
    }
    UIBase::DeferWindowPos::End((DeferWindowPos *)local_78);
  }
  return;
}

// ==========================================================================
// ButtonList::ShowAllButtons
// Address: 180075bb0   Size: 164 bytes
// Mangled: ?ShowAllButtons@ButtonList@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl ButtonList::ShowAllButtons(bool) __ptr64 */

void __thiscall ButtonList::ShowAllButtons(ButtonList *this,bool param_1)

{
  __uint64 _Var1;
  NavigationBarButton *this_00;
  uint uVar2;
  HDWP local_res8;
  
  local_res8 = BeginDeferWindowPos(*(int *)&this->field_0x18);
  uVar2 = 0;
  if (this->field_0x18 != 0) {
    _Var1 = 0;
    do {
      this_00 = ATL::CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>::
                operator[]((CAtlArray<NavigationBarButton,ATL::CElementTraits<NavigationBarButton>_>
                            *)&this->field_0x10,_Var1);
      Base::Initializable::VerifyInitialized((Initializable *)this_00);
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_res8,*(HWND__ **)(*(longlong *)(this_00 + 0x10) + 8),
                 (HWND__ *)0x0,0,0,0,0,0x57);
      uVar2 = uVar2 + 1;
      _Var1 = (__uint64)uVar2;
    } while (_Var1 < (ulonglong)this->field_0x18);
  }
  UIBase::DeferWindowPos::End((DeferWindowPos *)&local_res8);
  return;
}

