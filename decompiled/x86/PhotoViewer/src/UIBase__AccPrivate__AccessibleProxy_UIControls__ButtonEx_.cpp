// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accSelect
// Address: 10053820   Size: 70 bytes
// Mangled: ?accSelect@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJJUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accSelect(long,struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accSelect
               (AccessibleProxy<UIControls::ButtonEx> *this,long param_2,tagVARIANT param_3)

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
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
// Address: 10053f92   Size: 323 bytes
// Mangled: ?GetBstrHelper@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AAEJABUtagVARIANT@@PAPAGP8ButtonEx@UIControls@@AEJAAPAG@ZP856@AEJK2@ZP8IAccessible@@AGJU4@1@Z@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetBstrHelper(struct tagVARIANT const &,unsigned short * *,long
   (__thiscall UIControls::ButtonEx::*)(unsigned short * &),long (__thiscall
   UIControls::ButtonEx::*)(unsigned long,unsigned short * &),long (__stdcall IAccessible::*)(struct
   tagVARIANT,unsigned short * *)) */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2,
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
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  _union_2683 local_30;
  int local_20;
  AccessibleProxy<SlideshowFrameWindow> *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008028e;
  local_10 = ExceptionList;
  ptVar4 = (tagVARIANT *)(___security_cookie ^ (uint)(a_StackY_864 + 0x86));
  local_14 = (undefined1 *)((int)a_StackY_864 + 0x824);
  ExceptionList = &local_10;
  if (param_2 == (ushort **)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    local_18 = *(int *)(this + 0x2c);
    if (local_18 == 0) {
      lVar5 = -0x7fffbffb;
    }
    else {
      VVar1 = (param_1->n1).n2.vt;
      if ((VVar1 == 0) || ((VVar1 == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
        local_8 = 0;
        local_1c = (AccessibleProxy<SlideshowFrameWindow> *)this;
        bVar3 = Acc::IsSelfVariant(ptVar4);
        if (bVar3) {
          __empty_global_delete();
          lVar5 = (*param_3)(param_2);
        }
        else {
          local_20 = *(int *)(extraout_ECX + 8) + -1;
          AccessibleProxy<SlideshowFrameWindow>::GetChildAccessible(local_1c,(ulong)&local_18);
          local_8._0_1_ = 1;
          if (local_18 == 0) {
            iVar6 = local_20;
            __empty_global_delete();
            tVar2.n1.decVal.Hi32 = (ULONG)param_2;
            tVar2.n1._0_4_ = iVar6;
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
            iVar6 = local_18;
            uVar7 = local_30._0_4_;
            __empty_global_delete();
            lVar5 = (*in_stack_0000001c)
                              (iVar6,uVar7,local_30.decVal.Hi32,uVar8,local_30._12_4_,param_2);
            VariantClear((VARIANTARG *)&local_30.n2);
          }
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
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
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetVarI4Helper
// Address: 100540f4   Size: 344 bytes
// Mangled: ?GetVarI4Helper@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AAEJABUtagVARIANT@@PAU4@P8ButtonEx@UIControls@@AEJXZP856@AEJK@ZP8IAccessible@@AGJU4@1@Z@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetVarI4Helper(struct tagVARIANT const &,struct tagVARIANT *,long
   (__thiscall UIControls::ButtonEx::*)(void),long (__thiscall UIControls::ButtonEx::*)(unsigned
   long),long (__stdcall IAccessible::*)(struct tagVARIANT,struct tagVARIANT *)) */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetVarI4Helper
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,tagVARIANT *param_2,
          _func_long *param_3,_func_long_ulong *param_4,
          _func_long_tagVARIANT_tagVARIANT_ptr *param_5)

{
  VARTYPE VVar1;
  tagVARIANT tVar2;
  bool bVar3;
  tagVARIANT *ptVar4;
  long lVar5;
  BYTE *pBVar6;
  tagVARIANT *unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  code *in_stack_0000001c;
  _union_2683 a_StackY_860 [128];
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  _union_2683 local_2c;
  AccessibleProxy<UIControls::ButtonEx> *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100802c6;
  local_10 = ExceptionList;
  ptVar4 = (tagVARIANT *)(___security_cookie ^ (int)a_StackY_860 + 0x85cU);
  local_14 = (undefined1 *)((int)a_StackY_860 + 0x824);
  ExceptionList = &local_10;
  if (param_2 == (tagVARIANT *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    local_1c = this;
    VariantInit(param_2);
    local_18 = *(int *)(this + 0x2c);
    if (local_18 == 0) {
      lVar5 = -0x7fffbffb;
    }
    else {
      VVar1 = (param_1->n1).n2.vt;
      if ((VVar1 == 0) || ((VVar1 == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
        local_8 = 0;
        bVar3 = Acc::IsSelfVariant(ptVar4);
        if (bVar3) {
          __empty_global_delete();
          lVar5 = (*param_3)();
        }
        else {
          AccessibleProxy<SlideshowFrameWindow>::GetChildAccessible
                    ((AccessibleProxy<SlideshowFrameWindow> *)local_1c,(ulong)&local_18);
          local_8._0_1_ = 1;
          if (local_18 != 0) {
            VariantInit((VARIANTARG *)&local_2c.n2);
            local_2c._8_4_ = 0;
            local_2c.n2.vt = 3;
            local_8 = CONCAT31(local_8._1_3_,2);
            uVar9 = 0;
            iVar7 = local_18;
            uVar8 = local_2c._0_4_;
            __empty_global_delete();
            lVar5 = (*in_stack_0000001c)
                              (iVar7,uVar8,local_2c.decVal.Hi32,uVar9,local_2c._12_4_,param_2);
            VariantClear((VARIANTARG *)&local_2c.n2);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
            ExceptionList = local_10;
            return lVar5;
          }
          pBVar6 = (param_1->n1).n2.n3.pbVal + -1;
          __empty_global_delete();
          tVar2.n1.decVal.Hi32 = (ULONG)ptVar4;
          tVar2.n1._0_4_ = pBVar6;
          tVar2.n1._8_4_ = unaff_EDI;
          tVar2.n1._12_4_ = unaff_ESI;
          lVar5 = (*param_5)(tVar2,unaff_EBX);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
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

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accParent
// Address: 1005f970   Size: 52 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accParent(struct IDispatch * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accParent
               (AccessibleProxy<UIControls::ButtonEx> *this,IDispatch **param_2)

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
      lVar1 = WindowRoot<UIControls::ButtonEx>::Accessible_GetParent
                        ((WindowRoot<UIControls::ButtonEx> *)(*(int *)(this + 0x2c) + 0x3c),param_2)
      ;
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChildCount
// Address: 1005f9b0   Size: 28 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accChildCount(long *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChildCount
               (AccessibleProxy<UIControls::ButtonEx> *this,long *param_2)

{
  long lVar1;
  
  if (param_2 == (long *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChild
// Address: 1005f9e0   Size: 112 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accChild(struct tagVARIANT,struct IDispatch * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChild
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,IDispatch **param_3)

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
        *(AccessibleProxy<UIControls::ButtonEx> **)param_2.n1._12_4_ = this;
        pcVar1 = *(code **)(*(int *)this + 4);
        __empty_global_delete();
        (*pcVar1)(this);
        lVar3 = 0;
      }
      else {
        lVar3 = -0x7ffdfffd;
      }
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accName
// Address: 1005fa60   Size: 43 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accName(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accName
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        UIControls::ButtonEx::Accessible_GetName,
                        (_func_long_ulong_ushort_ptr_ptr *)0x0,WindowBase::Accessible_GetChildValue)
  ;
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accValue
// Address: 1005faa0   Size: 43 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accValue(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accValue
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        WindowBase::Accessible_GetDescription,
                        (_func_long_ulong_ushort_ptr_ptr *)0x3c,WindowBase::Accessible_GetChildValue
                       );
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDescription
// Address: 1005fae0   Size: 43 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accDescription(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDescription
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        WindowBase::Accessible_GetDescription,
                        (_func_long_ulong_ushort_ptr_ptr *)0x3c,WindowBase::Accessible_GetChildValue
                       );
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accRole
// Address: 1005fb20   Size: 43 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accRole(struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accRole
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = GetVarI4Helper(this,(tagVARIANT *)&stack0x00000008,(tagVARIANT *)param_2.n1._12_4_,
                         Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
                         Accessible_GetRole,(_func_long_ulong *)0x3c,
                         TweakerModeControl::UpdateRegistry);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accState
// Address: 1005fb60   Size: 43 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accState(struct tagVARIANT,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accState
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  lVar1 = GetVarI4Helper(this,(tagVARIANT *)&stack0x00000008,(tagVARIANT *)param_2.n1._12_4_,
                         UIControls::ButtonEx::Accessible_GetState,(_func_long_ulong *)0x0,
                         TweakerModeControl::UpdateRegistry);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accHelp
// Address: 1005fba0   Size: 43 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accHelp(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accHelp
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        UIControls::ButtonEx::Accessible_GetHelp,
                        (_func_long_ulong_ushort_ptr_ptr *)0x0,WindowBase::Accessible_GetChildValue)
  ;
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accKeyboardShortcut
// Address: 1005fbe0   Size: 43 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accKeyboardShortcut
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
                        Accessible_GetKeyboardShortcut,(_func_long_ulong_ushort_ptr_ptr *)0x3c,
                        WindowBase::Accessible_GetChildValue);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accFocus
// Address: 1005fc20   Size: 59 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accFocus(struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accFocus
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_2)

{
  long lVar1;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_2);
    if (*(int *)(this + 0x2c) == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
              Accessible_GetFocus((WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                                   *)(*(int *)(this + 0x2c) + 0x3c),param_2);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDefaultAction
// Address: 1005fc70   Size: 43 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@PAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accDefaultAction(struct tagVARIANT,unsigned short * *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDefaultAction
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2,ushort **param_3)

{
  long lVar1;
  
  lVar1 = GetBstrHelper(this,(tagVARIANT *)&stack0x00000008,(ushort **)param_2.n1._12_4_,
                        UIControls::ButtonEx::Accessible_GetDefaultAction,
                        (_func_long_ulong_ushort_ptr_ptr *)0x0,WindowBase::Accessible_GetChildValue)
  ;
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accLocation
// Address: 1005fcb0   Size: 385 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJPAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accLocation(long *,long *,long *,long *,struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accLocation
               (AccessibleProxy<UIControls::ButtonEx> *this,long *param_2,long *param_3,
               long *param_4,long *param_5,tagVARIANT param_6)

{
  AccessibleProxy<UIControls::ButtonEx> *pAVar1;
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
  AccessibleProxy<UIControls::ButtonEx> *local_40;
  int *local_3c;
  long *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  tagRECT local_28 [2];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x50;
  local_8 = 0xbc;
  uStack_7 = 0x1005fc;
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
    local_2c = *(int *)(this + 0x2c);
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
      if (bVar2) {
        local_2c = Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
                   Accessible_GetLocation
                             ((Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *
                              )(local_2c + 0x3c),local_28);
      }
      else {
        AccessibleProxy<SlideshowFrameWindow>::GetChildAccessible
                  ((AccessibleProxy<SlideshowFrameWindow> *)local_40,(ulong)&local_30);
        local_8 = 1;
        if (local_30 != (int *)0x0) {
          local_40 = *(AccessibleProxy<UIControls::ButtonEx> **)(*local_30 + 0x58);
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
          goto LAB_1005fe50;
        }
        local_2c = -0x7ffdfffd;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
      }
      *local_38 = local_28[0].left;
      *param_3 = local_28[0].top;
      *local_34 = local_28[0].right - local_28[0].left;
      *local_3c = local_28[0].bottom - local_28[0].top;
    }
  }
LAB_1005fe50:
  lVar3 = __EH_epilog3_catch_GS();
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accHitTest
// Address: 1005fe60   Size: 65 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJJJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accHitTest(long,long,struct tagVARIANT *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accHitTest
               (AccessibleProxy<UIControls::ButtonEx> *this,long param_2,long param_3,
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
      lVar1 = WindowRoot<UIControls::ButtonEx>::Accessible_HitTestEx
                        ((WindowRoot<UIControls::ButtonEx> *)(*(int *)(this + 0x2c) + 0x3c),param_2,
                         param_3,param_4);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accDoDefaultAction
// Address: 1005feb0   Size: 208 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accDoDefaultAction(struct tagVARIANT) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accDoDefaultAction
               (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT param_2)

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
      lVar3 = UIControls::ButtonEx::Accessible_DoDefaultAction(*(ButtonEx **)(this + 0x2c));
    }
    else {
      AccessibleProxy<SlideshowFrameWindow>::GetChildAccessible
                ((AccessibleProxy<SlideshowFrameWindow> *)this,(ulong)local_18);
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
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetIdentityString
// Address: 1005ff90   Size: 153 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJKPAPAEPAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetIdentityString(unsigned long,unsigned char * *,unsigned long *) */

long UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetIdentityString
               (AccessibleProxy<UIControls::ButtonEx> *this,ulong param_2,uchar **param_3,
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
      DVar2 = *(DWORD *)((-(uint)(*(uint *)(this + 0x28) != 0xffffffc4) & *(uint *)(this + 0x28)) +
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

