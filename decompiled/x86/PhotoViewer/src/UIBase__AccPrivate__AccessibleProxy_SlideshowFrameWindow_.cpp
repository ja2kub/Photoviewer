// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accParent
// Address: 10053380   Size: 52 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accParent(struct IDispatch * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accParent
               (AccessibleProxy<SlideshowFrameWindow> *this,IDispatch **param_2)

{
  long lVar1;
  
  if (param_2 == (IDispatch **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (IDispatch *)0x0;
    if (*(int *)(this + 0x2c) == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = WindowRoot<SlideshowFrameWindow>::Accessible_GetParent
                        ((WindowRoot<SlideshowFrameWindow> *)(*(int *)(this + 0x2c) + 0x70),param_2)
      ;
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accChildCount
// Address: 100533c0   Size: 47 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accChildCount(long *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accChildCount
               (AccessibleProxy<SlideshowFrameWindow> *this,long *param_2)

{
  long lVar1;
  ulong uVar2;
  
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(SlideshowFrameWindow **)(this + 0x2c) != (SlideshowFrameWindow *)0x0) {
      uVar2 = SlideshowFrameWindow::Accessible_GetChildCount
                        (*(SlideshowFrameWindow **)(this + 0x2c));
      *param_2 = uVar2;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accChild
// Address: 10053400   Size: 110 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accChild(struct tagVARIANT,struct IDispatch * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accChild
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,IDispatch **param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  tagVARIANT *unaff_EDI;
  short in_stack_00000008;
  
  if (param_2.n1._12_4_ == 0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_2.n1._12_4_ = 0;
    if (*(int *)(this + 0x2c) == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if ((in_stack_00000008 == 0) ||
            ((in_stack_00000008 == 3 && (-1 < (int)param_2.n1.decVal.Hi32)))) {
      bVar2 = Acc::IsSelfVariant(unaff_EDI);
      if (bVar2) {
        *(AccessibleProxy<SlideshowFrameWindow> **)param_2.n1._12_4_ = this;
        pcVar1 = *(code **)(*(int *)this + 4);
        __empty_global_delete();
        (*pcVar1)(this);
        lVar3 = 0;
      }
      else {
        lVar3 = 1;
      }
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accName
// Address: 10053480   Size: 43 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accName(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accName
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (ushort **)param_2.n1._12_4_,SlideshowFrameWindow::Accessible_GetName,
                     (_func_long_ulong_ushort_ptr_ptr *)0x0,
                     SlideshowFrameWindow::Accessible_GetChildName);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accValue
// Address: 100534c0   Size: 43 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accValue(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accValue
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (ushort **)param_2.n1._12_4_,WindowBase::Accessible_GetDescription,
                     (_func_long_ulong_ushort_ptr_ptr *)0x70,WindowBase::Accessible_GetChildValue);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accDescription
// Address: 10053500   Size: 43 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accDescription(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accDescription
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (ushort **)param_2.n1._12_4_,WindowBase::Accessible_GetDescription,
                     (_func_long_ulong_ushort_ptr_ptr *)0x70,WindowBase::Accessible_GetChildValue);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accRole
// Address: 10053540   Size: 43 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accRole(struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accRole
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetVarI4Helper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (tagVARIANT *)param_2.n1._12_4_,SlideshowFrameWindow::Accessible_GetRole,
                     (_func_long_ulong *)0x0,SlideshowFrameWindow::Accessible_GetChildRole);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accState
// Address: 10053580   Size: 43 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accState(struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accState
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetVarI4Helper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (tagVARIANT *)param_2.n1._12_4_,SlideshowFrameWindow::Accessible_GetState,
                     (_func_long_ulong *)0x0,SlideshowFrameWindow::Accessible_GetChildState);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accHelp
// Address: 100535c0   Size: 43 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accHelp(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accHelp
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (ushort **)param_2.n1._12_4_,WindowBase::Accessible_GetDescription,
                     (_func_long_ulong_ushort_ptr_ptr *)0x70,WindowBase::Accessible_GetChildValue);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accHelpTopic
// Address: 10053600   Size: 246 bytes
// Mangled: ?get_accHelpTopic@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJPAPAGUtagVARIANT@@PAJ@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accHelpTopic(unsigned short * *,struct tagVARIANT,long *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accHelpTopic
               (AccessibleProxy<SlideshowFrameWindow> *this,ushort **param_2,tagVARIANT param_3,
               long *param_4)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  _union_2683 a_StackY_860 [128];
  undefined4 uVar4;
  undefined4 uVar5;
  tagVARIANT *in_stack_ffffffc4;
  _union_2683 local_2c;
  code *local_1c;
  int *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  if ((param_2 == (ushort **)0x0) || (param_4 == (long *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    *param_4 = 0;
    if (*(int *)(this + 0x2c) == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if ((param_3.n1.n2.vt == 0) || ((param_3.n1.n2.vt == 3 && (-1 < (int)param_3.n1._8_4_)))) {
      local_8 = 0;
      bVar2 = Acc::IsSelfVariant(in_stack_ffffffc4);
      if (bVar2) {
        lVar3 = -0x7ffdfffd;
      }
      else {
        GetChildAccessible(this,(ulong)local_18);
        local_8._0_1_ = 1;
        if (local_18[0] == (int *)0x0) {
          lVar3 = -0x7ffdfffd;
        }
        else {
          local_1c = *(code **)(*local_18[0] + 0x40);
          VariantInit((VARIANTARG *)&local_2c.n2);
          pcVar1 = local_1c;
          local_2c.n2.vt = 3;
          local_2c._8_4_ = 0;
          local_8._0_1_ = 2;
          uVar5 = 0;
          uVar4 = local_2c._0_4_;
          __empty_global_delete();
          lVar3 = (*pcVar1)(local_18[0],param_2,uVar4,local_2c.decVal.Hi32,uVar5,local_2c._12_4_,
                            param_4);
          VariantClear((VARIANTARG *)&local_2c.n2);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
      }
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accKeyboardShortcut
// Address: 10053720   Size: 43 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accKeyboardShortcut
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (ushort **)param_2.n1._12_4_,
                     Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>::
                     Accessible_GetKeyboardShortcut,(_func_long_ulong_ushort_ptr_ptr *)0x70,
                     WindowBase::Accessible_GetChildValue);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accFocus
// Address: 10053760   Size: 56 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accFocus(struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accFocus
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT *param_2)

{
  long lVar1;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_2);
    if (*(SlideshowFrameWindow **)(this + 0x2c) == (SlideshowFrameWindow *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = SlideshowFrameWindow::Accessible_GetFocus
                        (*(SlideshowFrameWindow **)(this + 0x2c),param_2);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accSelection
// Address: 100537a0   Size: 55 bytes
// Mangled: ?get_accSelection@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accSelection(struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accSelection
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT *param_2)

{
  long lVar1;
  IAccessible *unaff_EBP;
  tagVARIANT *unaff_retaddr;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_2);
    if (*(int *)(this + 0x2c) == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = Acc::GetSelection(unaff_EBP,unaff_retaddr);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accDefaultAction
// Address: 100537e0   Size: 43 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::get_accDefaultAction(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::get_accDefaultAction
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
                    ((AccessibleProxy<UIControls::ButtonEx> *)this,(tagVARIANT *)&stack0x00000008,
                     (ushort **)param_2.n1._12_4_,WindowBase::Accessible_GetDescription,
                     (_func_long_ulong_ushort_ptr_ptr *)0x70,WindowBase::Accessible_GetChildValue);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation
// Address: 10053870   Size: 402 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJPAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::accLocation(long *,long *,long *,long *,struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accLocation
               (AccessibleProxy<SlideshowFrameWindow> *this,long *param_2,long *param_3,
               long *param_4,long *param_5,tagVARIANT param_6)

{
  AccessibleProxy<SlideshowFrameWindow> *pAVar1;
  bool bVar2;
  long lVar3;
  short in_stack_00000018;
  long *plVar4;
  long *plVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  tagVARIANT *in_stack_ffffff90;
  _union_2683 local_60;
  long *local_50;
  long *local_4c;
  long *local_48;
  long *local_44;
  AccessibleProxy<SlideshowFrameWindow> *local_40;
  int *local_3c;
  long *local_38;
  int *local_34;
  int *local_30;
  SlideshowFrameWindow *local_2c;
  tagRECT local_28 [2];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x50;
  local_8 = 0x7c;
  uStack_7 = 0x100538;
  local_40 = this;
  local_38 = param_2;
  local_48 = param_2;
  local_44 = param_3;
  local_4c = param_3;
  local_34 = param_4;
  local_50 = param_4;
  local_3c = param_5;
  if ((((param_2 != (long *)0x0) && (param_3 != (long *)0x0)) && (param_4 != (long *)0x0)) &&
     (param_5 != (long *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    local_2c = *(SlideshowFrameWindow **)(this + 0x2c);
    if ((local_2c != (SlideshowFrameWindow *)0x0) &&
       ((in_stack_00000018 == 0 || ((in_stack_00000018 == 3 && (-1 < (int)param_6.n1.decVal.Hi32))))
       )) {
      local_8 = 0;
      uStack_7 = 0;
      local_28[0].left = 0;
      local_28[0].top = 0;
      local_28[0].right = 0;
      local_28[0].bottom = 0;
      bVar2 = Acc::IsSelfVariant(in_stack_ffffff90);
      pAVar1 = local_40;
      if (bVar2) {
        local_2c = (SlideshowFrameWindow *)
                   SlideshowFrameWindow::Accessible_GetLocation(local_2c,local_28);
      }
      else {
        local_2c = (SlideshowFrameWindow *)(param_6.n1.decVal.Hi32 - 1);
        GetChildAccessible(local_40,(ulong)&local_30);
        local_8 = 1;
        if (local_30 != (int *)0x0) {
          local_40 = *(AccessibleProxy<SlideshowFrameWindow> **)(*local_30 + 0x58);
          VariantInit((VARIANTARG *)&local_60.n2);
          pAVar1 = local_40;
          local_60._8_4_ = 0;
          local_60.n2.vt = 3;
          local_8 = 2;
          uVar9 = 0;
          plVar4 = local_38;
          plVar5 = local_44;
          piVar6 = local_34;
          piVar7 = local_3c;
          uVar8 = local_60._0_4_;
          __empty_global_delete();
          (*(code *)pAVar1)(local_30,plVar4,plVar5,piVar6,piVar7,uVar8,local_60.decVal.Hi32,uVar9,
                            local_60._12_4_);
          VariantClear((VARIANTARG *)&local_60.n2);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
          goto LAB_10053a21;
        }
        local_2c = (SlideshowFrameWindow *)
                   SlideshowFrameWindow::Accessible_GetChildLocation
                             (*(SlideshowFrameWindow **)(pAVar1 + 0x2c),(ulong)local_2c,local_28);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
      }
      *local_38 = local_28[0].left;
      *param_3 = local_28[0].top;
      *local_34 = local_28[0].right - local_28[0].left;
      *local_3c = local_28[0].bottom - local_28[0].top;
    }
  }
LAB_10053a21:
  lVar3 = __EH_epilog3_catch_GS();
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accNavigate
// Address: 10053a30   Size: 92 bytes
// Mangled: ?accNavigate@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::accNavigate(long,struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accNavigate
               (AccessibleProxy<SlideshowFrameWindow> *this,long param_2,tagVARIANT param_3,
               tagVARIANT *param_4)

{
  long lVar1;
  
  if (param_4 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_4);
    if (*(int *)(this + 0x2c) == 0) {
      lVar1 = -0x7fffbffb;
    }
    else if (param_3.n1.n2.vt == 0) {
      lVar1 = -0x7ffdfffd;
    }
    else if (param_3.n1.n2.vt == 3) {
      lVar1 = -0x7ffdfffd;
      if ((int)param_3.n1._8_4_ < 0) {
        lVar1 = -0x7ff8ffa9;
      }
    }
    else {
      lVar1 = -0x7ff8ffa9;
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accHitTest
// Address: 10053aa0   Size: 65 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJJJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::accHitTest(long,long,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accHitTest
               (AccessibleProxy<SlideshowFrameWindow> *this,long param_2,long param_3,
               tagVARIANT *param_4)

{
  long lVar1;
  
  if (param_4 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_4);
    if (*(int *)(this + 0x2c) == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = WindowRoot<SlideshowFrameWindow>::Accessible_HitTestEx
                        ((WindowRoot<SlideshowFrameWindow> *)(*(int *)(this + 0x2c) + 0x70),param_2,
                         param_3,param_4);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accDoDefaultAction
// Address: 10053af0   Size: 205 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::accDoDefaultAction(struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::accDoDefaultAction
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  short in_stack_00000008;
  _union_2683 a_StackY_85c [128];
  undefined4 uVar4;
  undefined4 uVar5;
  tagVARIANT *in_stack_ffffffc4;
  _union_2683 local_2c;
  code *local_1c;
  int *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  if (*(int *)(this + 0x2c) == 0) {
    lVar3 = -0x7fffbffb;
  }
  else if ((in_stack_00000008 == 0) ||
          ((in_stack_00000008 == 3 && (-1 < (int)param_2.n1.decVal.Hi32)))) {
    local_8 = 0;
    bVar2 = Acc::IsSelfVariant(in_stack_ffffffc4);
    if (bVar2) {
      lVar3 = -0x7ffdfffd;
    }
    else {
      GetChildAccessible(this,(ulong)local_18);
      local_8._0_1_ = 1;
      if (local_18[0] == (int *)0x0) {
        lVar3 = -0x7ffdfffd;
      }
      else {
        local_1c = *(code **)(*local_18[0] + 100);
        VariantInit((VARIANTARG *)&local_2c.n2);
        pcVar1 = local_1c;
        local_2c._8_4_ = 0;
        local_2c.n2.vt = 3;
        local_8._0_1_ = 2;
        uVar5 = 0;
        uVar4 = local_2c._0_4_;
        __empty_global_delete();
        lVar3 = (*pcVar1)(local_18[0],uVar4,local_2c.decVal.Hi32,uVar5,local_2c._12_4_);
        VariantClear((VARIANTARG *)&local_2c.n2);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::put_accName
// Address: 10053bd0   Size: 8 bytes
// Mangled: ?put_accName@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::put_accName(struct tagVARIANT,unsigned short *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::put_accName
               (AccessibleProxy<SlideshowFrameWindow> *this,tagVARIANT param_2,ushort *param_3)

{
  return -0x7fffbfff;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::GetIdentityString
// Address: 10053be0   Size: 153 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJKPAPAEPAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow>::GetIdentityString(unsigned long,unsigned char * *,unsigned long *) */

long UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::GetIdentityString
               (AccessibleProxy<SlideshowFrameWindow> *this,ulong param_2,uchar **param_3,
               ulong *param_4)

{
  DWORD DVar1;
  DWORD DVar2;
  long lVar3;
  DWORD DVar4;
  DWORD *pDVar5;
  
  if ((param_3 == (uchar **)0x0) || (param_4 == (ulong *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_3 = (uchar *)0x0;
    *param_4 = 0;
    if (*(int *)(this + 0x28) == 0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      DVar4 = GetCurrentProcessId();
      DVar1 = *(DWORD *)(this + 0x24);
      DVar2 = *(DWORD *)((-(uint)(*(uint *)(this + 0x28) != 0xffffff90) & *(uint *)(this + 0x28)) +
                        4);
      pDVar5 = CoTaskMemAlloc(0x14);
      if (pDVar5 == (DWORD *)0x0) {
        lVar3 = -0x7ff8fff2;
      }
      else {
        *pDVar5 = DVar4;
        pDVar5[1] = DVar1;
        pDVar5[2] = (DWORD)(this + -4);
        pDVar5[3] = DVar2;
        pDVar5[4] = param_2;
        lVar3 = 0;
        *param_3 = (uchar *)pDVar5;
        *param_4 = 0x14;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::GetChildAccessible
// Address: 10053f4d   Size: 58 bytes
// Mangled: ?GetChildAccessible@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@AAE?AV?$CComPtr@UIAccessible@@@ATL@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL::CComPtr<struct IAccessible> __thiscall
   UIBase::AccPrivate::AccessibleProxy<class SlideshowFrameWindow>::GetChildAccessible(unsigned
   long) */

ulong __thiscall
UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::GetChildAccessible
          (AccessibleProxy<SlideshowFrameWindow> *this,ulong param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14 [3];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uStack_8 = 0x10053f59;
  iVar1 = *(int *)(this + 0x2c);
  *(undefined4 *)param_1 = 0;
  if (iVar1 != 0) {
    local_18 = 0;
    local_14[0] = 0;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  return param_1;
}

