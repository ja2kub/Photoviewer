// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::AccessibleProxy<PicList::ListView>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accParent
// Address: 1007fe10   Size: 52 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accParent(struct IDispatch * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accParent
               (AccessibleProxy<PicList::ListView> *this,IDispatch **param_2)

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
      lVar1 = WindowRoot<PicList::ListView>::Accessible_GetParent
                        ((WindowRoot<PicList::ListView> *)(*(int *)(this + 0x2c) + 0x48),param_2);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accChildCount
// Address: 1007fe50   Size: 47 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accChildCount(long *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accChildCount
               (AccessibleProxy<PicList::ListView> *this,long *param_2)

{
  long lVar1;
  ulong uVar2;
  
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(ListView **)(this + 0x2c) != (ListView *)0x0) {
      uVar2 = PicList::ListView::Accessible_GetChildCount(*(ListView **)(this + 0x2c));
      *param_2 = uVar2;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accChild
// Address: 1007fe90   Size: 110 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accChild(struct tagVARIANT,struct IDispatch * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accChild
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,IDispatch **param_3)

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
        *(AccessibleProxy<PicList::ListView> **)param_2.n1._12_4_ = this;
        pcVar1 = *(code **)(*(int *)this + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)this,(uint)unaff_EDI);
        (*pcVar1)();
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
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accName
// Address: 1007ff10   Size: 43 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accName(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accName
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetName,
                        (_func_long_ulong_ushort_ptr_ptr *)0x48,
                        PicList::ListView::Accessible_GetChildName);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accValue
// Address: 1007ff50   Size: 43 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accValue(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accValue
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        WindowBase::Accessible_GetDefaultAction,
                        (_func_long_ulong_ushort_ptr_ptr *)0x48,
                        Acc::
                        WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                        ::Accessible_GetChildName);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accDescription
// Address: 1007ff90   Size: 43 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accDescription(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accDescription
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        WindowBase::Accessible_GetDefaultAction,
                        (_func_long_ulong_ushort_ptr_ptr *)0x48,
                        Acc::
                        WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                        ::Accessible_GetChildName);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accRole
// Address: 1007ffd0   Size: 43 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accRole(struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accRole
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = GetVarI4Helper(this,(tagVARIANT *)&stack0x00000008,(tagVARIANT *)param_2.n1._12_4_,
                         Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetRole
                         ,(_func_long_ulong *)0x48,PicList::ListView::Accessible_GetChildRole);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accState
// Address: 10080010   Size: 43 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accState(struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accState
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = GetVarI4Helper(this,(tagVARIANT *)&stack0x00000008,(tagVARIANT *)param_2.n1._12_4_,
                         WindowRoot<PicList::ListView>::Accessible_GetState,(_func_long_ulong *)0x48
                         ,PicList::ListView::Accessible_GetChildState);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accHelp
// Address: 10080050   Size: 43 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accHelp(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accHelp
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        WindowBase::Accessible_GetDefaultAction,
                        (_func_long_ulong_ushort_ptr_ptr *)0x48,
                        Acc::
                        WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                        ::Accessible_GetChildName);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accHelpTopic
// Address: 10080090   Size: 246 bytes
// Mangled: ?get_accHelpTopic@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJPAPAGUtagVARIANT@@PAJ@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accHelpTopic(unsigned short * *,struct tagVARIANT,long *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accHelpTopic
               (AccessibleProxy<PicList::ListView> *this,ushort **param_2,tagVARIANT param_3,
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
  ItemData *local_18 [4];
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
        if (local_18[0] == (ItemData *)0x0) {
          lVar3 = -0x7ffdfffd;
        }
        else {
          local_1c = *(code **)(*(int *)local_18[0] + 0x40);
          VariantInit((VARIANTARG *)&local_2c.n2);
          pcVar1 = local_1c;
          local_2c.n2.vt = 3;
          local_2c._8_4_ = 0;
          local_8._0_1_ = 2;
          uVar5 = 0;
          uVar4 = local_2c._0_4_;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18[0],(uint)param_2);
          lVar3 = (*pcVar1)(local_18[0],param_2,uVar4,local_2c.decVal.Hi32,uVar5,local_2c._12_4_,
                            param_4);
          VariantClear((VARIANTARG *)&local_2c.n2);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
      }
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accKeyboardShortcut
// Address: 100801b0   Size: 43 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accKeyboardShortcut
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::
                        Accessible_GetKeyboardShortcut,(_func_long_ulong_ushort_ptr_ptr *)0x48,
                        Acc::
                        WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                        ::Accessible_GetChildName);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accFocus
// Address: 100801f0   Size: 56 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accFocus(struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accFocus
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT *param_2)

{
  long lVar1;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_2);
    if (*(ListView **)(this + 0x2c) == (ListView *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = PicList::ListView::Accessible_GetFocus(*(ListView **)(this + 0x2c),param_2);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accSelection
// Address: 10080230   Size: 55 bytes
// Mangled: ?get_accSelection@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accSelection(struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accSelection
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT *param_2)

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
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accDefaultAction
// Address: 10080270   Size: 43 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::get_accDefaultAction(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::get_accDefaultAction
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        WindowBase::Accessible_GetDefaultAction,
                        (_func_long_ulong_ushort_ptr_ptr *)0x48,
                        PicList::ListView::Accessible_GetChildDefaultAction);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accSelect
// Address: 100802b0   Size: 70 bytes
// Mangled: ?accSelect@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJJUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::accSelect(long,struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accSelect
               (AccessibleProxy<PicList::ListView> *this,long param_2,tagVARIANT param_3)

{
  long lVar1;
  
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
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accLocation
// Address: 10080300   Size: 405 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJPAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::accLocation(long *,long *,long *,long *,struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accLocation
               (AccessibleProxy<PicList::ListView> *this,long *param_2,long *param_3,long *param_4,
               long *param_5,tagVARIANT param_6)

{
  AccessibleProxy<PicList::ListView> *pAVar1;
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
  AccessibleProxy<PicList::ListView> *local_40;
  int *local_3c;
  long *local_38;
  int *local_34;
  ItemData *local_30;
  ulong local_2c;
  tagRECT local_28 [2];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x50;
  local_8 = 0xc;
  uStack_7 = 0x100803;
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
    local_2c = *(ulong *)(this + 0x2c);
    if ((local_2c != 0) &&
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
        local_2c = Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetLocation
                             ((Window<PicList::ListView,33,UIBase::Acc::NameNone> *)
                              (local_2c + 0x48),local_28);
      }
      else {
        local_2c = param_6.n1.decVal.Hi32 - 1;
        GetChildAccessible(local_40,(ulong)&local_30);
        local_8 = 1;
        if (local_30 != (ItemData *)0x0) {
          local_40 = *(AccessibleProxy<PicList::ListView> **)(*(int *)local_30 + 0x58);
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
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_30,(uint)local_38);
          (*(code *)pAVar1)(local_30,plVar4,plVar5,piVar6,piVar7,uVar8,local_60.decVal.Hi32,uVar9,
                            local_60._12_4_);
          VariantClear((VARIANTARG *)&local_60.n2);
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_30);
          goto LAB_100804b4;
        }
        local_2c = PicList::ListView::Accessible_GetChildLocation
                             (*(ListView **)(pAVar1 + 0x2c),local_2c,local_28);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_30);
      }
      *local_38 = local_28[0].left;
      *param_3 = local_28[0].top;
      *local_34 = local_28[0].right - local_28[0].left;
      *local_3c = local_28[0].bottom - local_28[0].top;
    }
  }
LAB_100804b4:
  lVar3 = __EH_epilog3_catch_GS();
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accNavigate
// Address: 100804d0   Size: 92 bytes
// Mangled: ?accNavigate@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::accNavigate(long,struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accNavigate
               (AccessibleProxy<PicList::ListView> *this,long param_2,tagVARIANT param_3,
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
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accHitTest
// Address: 10080540   Size: 80 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJJJPAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::accHitTest(long,long,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accHitTest
               (AccessibleProxy<PicList::ListView> *this,long param_2,long param_3,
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
      lVar1 = WindowRoot<PicList::ListView>::Accessible_HitTestEx
                        ((WindowRoot<PicList::ListView> *)(*(int *)(this + 0x2c) + 0x48),param_2,
                         param_3,param_4);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accDoDefaultAction
// Address: 100805b0   Size: 222 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::accDoDefaultAction(struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::accDoDefaultAction
               (AccessibleProxy<PicList::ListView> *this,tagVARIANT param_2)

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
  ItemData *local_18 [4];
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
      if (local_18[0] == (ItemData *)0x0) {
        lVar3 = PicList::ListView::Accessible_DoChildDefaultAction
                          (*(ListView **)(this + 0x2c),param_2.n1.decVal.Hi32 - 1);
      }
      else {
        local_1c = *(code **)(*(int *)local_18[0] + 100);
        VariantInit((VARIANTARG *)&local_2c.n2);
        pcVar1 = local_1c;
        local_2c._8_4_ = 0;
        local_2c.n2.vt = 3;
        local_8._0_1_ = 2;
        uVar5 = 0;
        uVar4 = local_2c._0_4_;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],local_2c._0_4_);
        lVar3 = (*pcVar1)(local_18[0],uVar4,local_2c.decVal.Hi32,uVar5,local_2c._12_4_);
        VariantClear((VARIANTARG *)&local_2c.n2);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetIdentityString
// Address: 100806a0   Size: 153 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UAGJKPAPAEPAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::GetIdentityString(unsigned long,unsigned char * *,unsigned long *) */

long UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetIdentityString
               (AccessibleProxy<PicList::ListView> *this,ulong param_2,uchar **param_3,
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
      DVar2 = *(DWORD *)((-(uint)(*(uint *)(this + 0x28) != 0xffffffb8) & *(uint *)(this + 0x28)) +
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
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetChildAccessible
// Address: 10080ed8   Size: 58 bytes
// Mangled: ?GetChildAccessible@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@AAE?AV?$CComPtr@UIAccessible@@@ATL@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL::CComPtr<struct IAccessible> __thiscall
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView>::GetChildAccessible(unsigned long)
    */

ulong __thiscall
UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetChildAccessible
          (AccessibleProxy<PicList::ListView> *this,ulong param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14 [3];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uStack_8 = 0x10080ee4;
  iVar1 = *(int *)(this + 0x2c);
  *(undefined4 *)param_1 = 0;
  if (iVar1 != 0) {
    local_18 = 0;
    local_14[0] = 0;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  }
  return param_1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetBstrHelper
// Address: 10080f1d   Size: 323 bytes
// Mangled: ?GetBstrHelper@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@AAEJABUtagVARIANT@@PAPAGP8ListView@PicList@@AEJAAPAG@ZP856@AEJK2@ZP8IAccessible@@AGJU4@1@Z@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::GetBstrHelper(struct tagVARIANT const &,unsigned short * *,long (__thiscall
   PicList::ListView::*)(unsigned short * &),long (__thiscall PicList::ListView::*)(unsigned
   long,unsigned short * &),long (__stdcall IAccessible::*)(struct tagVARIANT,unsigned short * *))
    */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetBstrHelper
          (AccessibleProxy<PicList::ListView> *this,tagVARIANT *param_1,ushort **param_2,
          _func_long_ushort_ptr_ptr *param_3,_func_long_ulong_ushort_ptr_ptr *param_4,
          _func_long_tagVARIANT_ushort_ptr_ptr *param_5)

{
  VARTYPE VVar1;
  tagVARIANT tVar2;
  bool bVar3;
  tagVARIANT *ptVar4;
  long lVar5;
  int extraout_ECX;
  ushort **unaff_ESI;
  undefined4 unaff_EDI;
  code *in_stack_0000001c;
  _union_2683 a_StackY_864 [128];
  ItemData *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  _union_2683 local_30;
  ItemData *local_20;
  AccessibleProxy<PicList::ListView> *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009547f;
  local_10 = ExceptionList;
  ptVar4 = (tagVARIANT *)(___security_cookie ^ (uint)(a_StackY_864 + 0x86));
  local_14 = (undefined1 *)((int)a_StackY_864 + 0x824);
  ExceptionList = &local_10;
  if (param_2 == (ushort **)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    local_18 = *(ItemData **)(this + 0x2c);
    if (local_18 == (ItemData *)0x0) {
      lVar5 = -0x7fffbffb;
    }
    else {
      VVar1 = (param_1->n1).n2.vt;
      if ((VVar1 == 0) || ((VVar1 == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
        local_8 = 0;
        local_1c = this;
        bVar3 = Acc::IsSelfVariant(ptVar4);
        if (bVar3) {
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)param_2,(uint)ptVar4);
          lVar5 = (*param_3)(param_2);
        }
        else {
          local_20 = (ItemData *)(*(int *)(extraout_ECX + 8) + -1);
          GetChildAccessible(local_1c,(ulong)&local_18);
          local_8._0_1_ = 1;
          if (local_18 == (ItemData *)0x0) {
            pIVar6 = local_20;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_20,(uint)param_2);
            tVar2.n1.decVal.Hi32 = (ULONG)param_2;
            tVar2.n1._0_4_ = pIVar6;
            tVar2.n1._8_4_ = ptVar4;
            tVar2.n1._12_4_ = unaff_EDI;
            lVar5 = (*param_5)(tVar2,unaff_ESI);
          }
          else {
            VariantInit((VARIANTARG *)&local_30.n2);
            local_30.n2.vt = 3;
            local_30._8_4_ = 0;
            local_8._0_1_ = 2;
            uVar8 = 0;
            pIVar6 = local_18;
            uVar7 = local_30._0_4_;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_18,local_30._0_4_);
            lVar5 = (*in_stack_0000001c)
                              (pIVar6,uVar7,local_30.decVal.Hi32,uVar8,local_30._12_4_,param_2);
            VariantClear((VARIANTARG *)&local_30.n2);
          }
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        }
      }
      else {
        lVar5 = -0x7ff8ffa9;
      }
    }
  }
  ExceptionList = local_10;
  return lVar5;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetVarI4Helper
// Address: 1008107f   Size: 344 bytes
// Mangled: ?GetVarI4Helper@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@AAEJABUtagVARIANT@@PAU4@P8ListView@PicList@@AEJXZP856@AEJK@ZP8IAccessible@@AGJU4@1@Z@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView>::GetVarI4Helper(struct tagVARIANT const &,struct tagVARIANT *,long (__thiscall
   PicList::ListView::*)(void),long (__thiscall PicList::ListView::*)(unsigned long),long (__stdcall
   IAccessible::*)(struct tagVARIANT,struct tagVARIANT *)) */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<PicList::ListView>::GetVarI4Helper
          (AccessibleProxy<PicList::ListView> *this,tagVARIANT *param_1,tagVARIANT *param_2,
          _func_long *param_3,_func_long_ulong *param_4,
          _func_long_tagVARIANT_tagVARIANT_ptr *param_5)

{
  VARTYPE VVar1;
  tagVARIANT tVar2;
  bool bVar3;
  ItemData *pIVar4;
  long lVar5;
  ItemData *pIVar6;
  tagVARIANT *unaff_EBX;
  undefined4 unaff_ESI;
  uint unaff_EDI;
  code *in_stack_0000001c;
  _union_2683 a_StackY_860 [128];
  undefined4 uVar7;
  undefined4 uVar8;
  _union_2683 local_2c;
  AccessibleProxy<PicList::ListView> *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100954b7;
  local_10 = ExceptionList;
  pIVar4 = (ItemData *)(___security_cookie ^ (int)a_StackY_860 + 0x85cU);
  local_14 = (undefined1 *)((int)a_StackY_860 + 0x824);
  ExceptionList = &local_10;
  if (param_2 == (tagVARIANT *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    local_1c = this;
    VariantInit(param_2);
    local_18 = *(ItemData **)(this + 0x2c);
    if (local_18 == (ItemData *)0x0) {
      lVar5 = -0x7fffbffb;
    }
    else {
      VVar1 = (param_1->n1).n2.vt;
      if ((VVar1 == 0) || ((VVar1 == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
        local_8 = 0;
        bVar3 = Acc::IsSelfVariant((tagVARIANT *)pIVar4);
        if (bVar3) {
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar4,unaff_EDI);
          lVar5 = (*param_3)();
        }
        else {
          GetChildAccessible(local_1c,(ulong)&local_18);
          local_8._0_1_ = 1;
          if (local_18 != (ItemData *)0x0) {
            VariantInit((VARIANTARG *)&local_2c.n2);
            local_2c._8_4_ = 0;
            local_2c.n2.vt = 3;
            local_8 = CONCAT31(local_8._1_3_,2);
            uVar8 = 0;
            pIVar4 = local_18;
            uVar7 = local_2c._0_4_;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_18,local_2c._0_4_);
            lVar5 = (*in_stack_0000001c)
                              (pIVar4,uVar7,local_2c.decVal.Hi32,uVar8,local_2c._12_4_,param_2);
            VariantClear((VARIANTARG *)&local_2c.n2);
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
            ExceptionList = local_10;
            return lVar5;
          }
          pIVar6 = (ItemData *)((param_1->n1).n2.n3.pbVal + -1);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar6,(uint)pIVar4);
          tVar2.n1.decVal.Hi32 = (ULONG)pIVar4;
          tVar2.n1._0_4_ = pIVar6;
          tVar2.n1._8_4_ = unaff_EDI;
          tVar2.n1._12_4_ = unaff_ESI;
          lVar5 = (*param_5)(tVar2,unaff_EBX);
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        }
        (param_2->n1).n2.vt = 3;
        (param_2->n1).n2.n3.lVal = lVar5;
        lVar5 = 0;
      }
      else {
        lVar5 = -0x7ff8ffa9;
      }
    }
  }
  ExceptionList = local_10;
  return lVar5;
}

