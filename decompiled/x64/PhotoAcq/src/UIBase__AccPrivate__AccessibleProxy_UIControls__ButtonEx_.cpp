// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
// Address: 18004dfd4   Size: 322 bytes
// Mangled: ?GetBstrHelper@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AEAAJAEBUtagVARIANT@@PEAPEAGP8ButtonEx@UIControls@@EAAJAEAPEAG@ZP856@EAAJK2@ZP8IAccessible@@EAAJU4@1@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetBstrHelper(struct tagVARIANT const & __ptr64,unsigned short * __ptr64 *
   __ptr64,long (__cdecl UIControls::ButtonEx::*)(unsigned short * __ptr64 & __ptr64) __ptr64,long
   (__cdecl UIControls::ButtonEx::*)(unsigned long,unsigned short * __ptr64 & __ptr64) __ptr64,long
   (__cdecl IAccessible::*)(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64) __ptr64
    */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2,
          _func_long_ushort_ptr_ptr *param_3,_func_long_ulong_ushort_ptr_ptr *param_4,
          _func_long_tagVARIANT_ushort_ptr_ptr *param_5)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  tagVARIANT *local_68 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  VARIANTARG local_38;
  
  if (param_2 == (ushort **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    lVar5 = this->field_0x20;
    if (lVar5 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_1->n1).n2.vt == 0) ||
            (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
      bVar2 = Acc::IsSelfVariant(param_1);
      if (bVar2) {
        lVar3 = (**(code **)param_3)(*(int *)(param_3 + 8) + lVar5,param_2);
      }
      else {
        iVar1 = (param_1->n1).n2.n3.lVal;
        GetChildAccessible(this,(ulong)local_68);
        if (local_68[0] == (tagVARIANT *)0x0) {
          lVar3 = (**(code **)param_4)
                            ((longlong)*(int *)(param_4 + 8) + this->field_0x20,iVar1 + -1,param_2);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_68);
        }
        else {
          puVar4 = (undefined4 *)Acc::SelfVariant::SelfVariant((SelfVariant *)&local_38);
          local_58 = *puVar4;
          uStack_54 = puVar4[1];
          uStack_50 = puVar4[2];
          uStack_4c = puVar4[3];
          local_48 = *(undefined8 *)(puVar4 + 4);
          lVar3 = (*param_5)(local_68[0],(ushort **)&local_58);
          VariantClear(&local_38);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_68);
        }
      }
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetChildAccessible
// Address: 18004e120   Size: 93 bytes
// Mangled: ?GetChildAccessible@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AEAA?AV?$CComPtr@UIAccessible@@@ATL@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ATL::CComPtr<struct IAccessible> __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetChildAccessible(unsigned long) __ptr64 */

longlong * __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetChildAccessible
          (AccessibleProxy<UIControls::ButtonEx> *this,ulong param_1)

{
  longlong *plVar1;
  undefined4 in_register_00000014;
  longlong *plVar2;
  CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
  local_res8 [24];
  undefined8 local_res20;
  
  plVar2 = (longlong *)CONCAT44(in_register_00000014,param_1);
  if (this->field_0x20 == 0) {
    *plVar2 = 0;
  }
  else {
    local_res20 = 0;
    plVar1 = (longlong *)
             ATL::
             CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
             ::
             CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
                       (local_res8,(IUnknown *)0x0);
    plVar1 = (longlong *)*plVar1;
    *plVar2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_res8);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  }
  return plVar2;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetIdentityString
// Address: 18004e4c0   Size: 223 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJKPEAPEAEPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetIdentityString(unsigned long,unsigned char * __ptr64 * __ptr64,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetIdentityString
          (AccessibleProxy<UIControls::ButtonEx> *this,ulong param_1,uchar **param_2,ulong *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  DWORD DVar4;
  uchar *puVar5;
  
  if ((param_2 == (uchar **)0x0) || (param_3 == (ulong *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (uchar *)0x0;
    *param_3 = 0;
    if (this->field_0x18 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      DVar4 = GetCurrentProcessId();
      uVar1 = *(undefined4 *)&this->field_0x10;
      uVar2 = *(undefined8 *)
               ((-(ulonglong)(this->field_0x18 != 0xffffffffffffff88) & this->field_0x18) + 8);
      puVar5 = CoTaskMemAlloc(0x20);
      if (puVar5 == (uchar *)0x0) {
        lVar3 = -0x7ff8fff2;
      }
      else {
        *(ulonglong *)puVar5 = CONCAT44(uVar1,DVar4);
        *(undefined8 **)(puVar5 + 8) = &this[-1].field_0x20;
        *(undefined8 *)(puVar5 + 0x10) = uVar2;
        *(ulonglong *)(puVar5 + 0x18) = (ulonglong)param_1;
        *param_2 = puVar5;
        lVar3 = 0;
        *param_3 = 0x20;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetVarI4Helper
// Address: 18004e92c   Size: 351 bytes
// Mangled: ?GetVarI4Helper@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AEAAJAEBUtagVARIANT@@PEAU4@P8ButtonEx@UIControls@@EAAJXZP856@EAAJK@ZP8IAccessible@@EAAJU4@1@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::GetVarI4Helper(struct tagVARIANT const & __ptr64,struct tagVARIANT *
   __ptr64,long (__cdecl UIControls::ButtonEx::*)(void) __ptr64,long (__cdecl
   UIControls::ButtonEx::*)(unsigned long) __ptr64,long (__cdecl IAccessible::*)(struct
   tagVARIANT,struct tagVARIANT * __ptr64) __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetVarI4Helper
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,tagVARIANT *param_2,
          _func_long *param_3,_func_long_ulong *param_4,
          _func_long_tagVARIANT_tagVARIANT_ptr *param_5)

{
  bool bVar1;
  LONG LVar2;
  long lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  tagVARIANT *local_68 [2];
  _union_2707 local_58;
  VARIANTARG local_38;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    VariantInit(param_2);
    lVar5 = this->field_0x20;
    if (lVar5 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_1->n1).n2.vt == 0) ||
            (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
      bVar1 = Acc::IsSelfVariant(param_1);
      if (bVar1) {
        LVar2 = (**(code **)param_3)(*(int *)(param_3 + 8) + lVar5);
      }
      else {
        GetChildAccessible(this,(ulong)local_68);
        if (local_68[0] != (tagVARIANT *)0x0) {
          puVar4 = (undefined4 *)Acc::SelfVariant::SelfVariant((SelfVariant *)&local_38);
          local_58._0_4_ = *puVar4;
          local_58.decVal.Hi32 = puVar4[1];
          local_58._8_4_ = puVar4[2];
          local_58._12_4_ = puVar4[3];
          local_58._16_8_ = *(undefined8 *)(puVar4 + 4);
          lVar3 = (*param_5)(local_68[0],(tagVARIANT *)&local_58.n2);
          VariantClear(&local_38);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_68);
          return lVar3;
        }
        LVar2 = (**(code **)param_4)
                          ((longlong)*(int *)(param_4 + 8) + this->field_0x20,
                           (param_1->n1).n2.n3.lVal + -1);
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)local_68);
      }
      (param_2->n1).n2.vt = 3;
      (param_2->n1).n2.n3.lVal = LVar2;
      lVar3 = 0;
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accDoDefaultAction
// Address: 180050680   Size: 224 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accDoDefaultAction(struct tagVARIANT) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accDoDefaultAction
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined4 *puVar4;
  longlong *local_res8;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  VARIANTARG local_28;
  
  if (this->field_0x20 == 0) {
    lVar3 = -0x7fffbffb;
  }
  else if (((param_1->n1).n2.vt == 0) ||
          (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
    bVar2 = Acc::IsSelfVariant(param_1);
    if (bVar2) {
      lVar3 = UIControls::ButtonEx::Accessible_DoDefaultAction((ButtonEx *)this->field_0x20);
    }
    else {
      GetChildAccessible(this,(ulong)&local_res8);
      if (local_res8 == (longlong *)0x0) {
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
        lVar3 = -0x7ffdfffd;
      }
      else {
        pcVar1 = *(code **)(*local_res8 + 200);
        puVar4 = (undefined4 *)Acc::SelfVariant::SelfVariant((SelfVariant *)&local_28);
        local_48 = *puVar4;
        uStack_44 = puVar4[1];
        uStack_40 = puVar4[2];
        uStack_3c = puVar4[3];
        local_38 = *(undefined8 *)(puVar4 + 4);
        lVar3 = (*pcVar1)(local_res8,&local_48);
        VariantClear(&local_28);
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
      }
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accHitTest
// Address: 180050770   Size: 120 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJJJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accHitTest(long,long,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accHitTest
          (AccessibleProxy<UIControls::ButtonEx> *this,long param_1,long param_2,tagVARIANT *param_3
          )

{
  long lVar1;
  
  if (param_3 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_3);
    if (this->field_0x20 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = WindowRoot<UIControls::ButtonEx>::Accessible_HitTestEx
                        ((WindowRoot<UIControls::ButtonEx> *)(this->field_0x20 + 0x78),param_1,
                         param_2,param_3);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accLocation
// Address: 1800507f0   Size: 466 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accLocation(long * __ptr64,long * __ptr64,long * __ptr64,long *
   __ptr64,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accLocation
          (AccessibleProxy<UIControls::ButtonEx> *this,long *param_1,long *param_2,long *param_3,
          long *param_4,tagVARIANT *param_5)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 auStack_f8 [32];
  long *local_d8;
  undefined4 *local_d0;
  longlong *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  VARIANTARG local_68;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_f8;
  local_98 = param_4;
  if ((((param_1 == (long *)0x0) || (param_2 == (long *)0x0)) || (param_3 == (long *)0x0)) ||
     (param_4 == (long *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
    lVar5 = this->field_0x20;
    if (lVar5 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_5->n1).n2.vt == 0) ||
            (((param_5->n1).n2.vt == 3 && (-1 < (param_5->n1).n2.n3.lVal)))) {
      local_50.left = 0;
      local_50.top = 0;
      local_50.right = 0;
      local_50.bottom = 0;
      local_b0 = param_1;
      local_a8 = param_2;
      local_a0 = param_3;
      bVar2 = Acc::IsSelfVariant(param_5);
      if (bVar2) {
        lVar3 = Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
                Accessible_GetLocation
                          ((Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)
                           (lVar5 + 0x78),&local_50);
      }
      else {
        GetChildAccessible(this,(ulong)&local_b8);
        if (local_b8 != (longlong *)0x0) {
          pcVar1 = *(code **)(*local_b8 + 0xb0);
          puVar4 = (undefined4 *)Acc::SelfVariant::SelfVariant((SelfVariant *)&local_68);
          local_88 = *puVar4;
          uStack_84 = puVar4[1];
          uStack_80 = puVar4[2];
          uStack_7c = puVar4[3];
          local_78 = *(undefined8 *)(puVar4 + 4);
          local_d0 = &local_88;
          local_d8 = param_4;
          lVar3 = (*pcVar1)(local_b8,param_1,param_2,param_3);
          VariantClear(&local_68);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)&local_b8);
          return lVar3;
        }
        lVar3 = -0x7ffdfffd;
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_b8);
      }
      *param_1 = local_50.left;
      *param_2 = local_50.top;
      *param_3 = local_50.right - local_50.left;
      *param_4 = local_50.bottom - local_50.top;
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accNavigate
// Address: 1800509f0   Size: 120 bytes
// Mangled: ?accNavigate@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accNavigate(long,struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accNavigate
          (AccessibleProxy<UIControls::ButtonEx> *this,long param_1,tagVARIANT *param_2,
          tagVARIANT *param_3)

{
  long lVar1;
  
  if (param_3 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_3);
    if (this->field_0x20 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else if ((param_2->n1).n2.vt == 0) {
      lVar1 = -0x7ffdfffd;
    }
    else if ((param_2->n1).n2.vt == 3) {
      lVar1 = -0x7ffdfffd;
      if ((param_2->n1).n2.n3.lVal < 0) {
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
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accSelect
// Address: 180050a70   Size: 57 bytes
// Mangled: ?accSelect@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJJUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::accSelect(long,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::accSelect
          (AccessibleProxy<UIControls::ButtonEx> *this,long param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  if (this->field_0x20 == 0) {
    return -0x7fffbffb;
  }
  if ((param_2->n1).n2.vt == 0) {
    return -0x7ffdfffd;
  }
  if ((param_2->n1).n2.vt != 3) {
    return -0x7ff8ffa9;
  }
  lVar1 = -0x7ffdfffd;
  if ((param_2->n1).n2.n3.lVal < 0) {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChild
// Address: 180050ac0   Size: 107 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accChild(struct tagVARIANT,struct IDispatch * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChild
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,IDispatch **param_2)

{
  bool bVar1;
  long lVar2;
  
  if (param_2 == (IDispatch **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (IDispatch *)0x0;
    if (this->field_0x20 == 0) {
      lVar2 = -0x7fffbffb;
    }
    else if (((param_1->n1).n2.vt == 0) ||
            (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
      bVar1 = Acc::IsSelfVariant(param_1);
      if (bVar1) {
        *param_2 = (IDispatch *)this;
        (**(code **)(*(longlong *)this->pad_0x0 + 8))(this);
        lVar2 = 0;
      }
      else {
        lVar2 = -0x7ffdfffd;
      }
    }
    else {
      lVar2 = -0x7ff8ffa9;
    }
  }
  return lVar2;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChildCount
// Address: 180050b40   Size: 26 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accChildCount(long * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accChildCount
          (AccessibleProxy<UIControls::ButtonEx> *this,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  return 0;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDefaultAction
// Address: 180050b70   Size: 99 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accDefaultAction(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDefaultAction
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = WindowBase::Accessible_GetHelp;
  local_18 = UIControls::ButtonEx::Accessible_GetDefaultAction;
  lVar1 = GetBstrHelper(this,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible::_vcall__160__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDescription
// Address: 180050be0   Size: 102 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accDescription(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accDescription
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  _uStack_10 = CONCAT44(uStack_c,0x78);
  local_28 = WindowBase::Accessible_GetHelp;
  local_18 = WindowBase::Accessible_GetHelp;
  lVar1 = GetBstrHelper(this,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible::_vcall__96__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accFocus
// Address: 180050c50   Size: 87 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accFocus(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accFocus
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1)

{
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_1);
    if (this->field_0x20 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
              Accessible_GetFocus((WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                                   *)(this->field_0x20 + 0x78),param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accHelp
// Address: 180050cb0   Size: 99 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accHelp(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accHelp
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = WindowBase::Accessible_GetHelp;
  local_18 = UIControls::ButtonEx::Accessible_GetHelp;
  lVar1 = GetBstrHelper(this,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible::_vcall__120__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accHelpTopic
// Address: 180050d20   Size: 289 bytes
// Mangled: ?get_accHelpTopic@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accHelpTopic(unsigned short * __ptr64 * __ptr64,struct tagVARIANT,long
   * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accHelpTopic
          (AccessibleProxy<UIControls::ButtonEx> *this,ushort **param_1,tagVARIANT *param_2,
          long *param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined4 *puVar4;
  longlong *local_68 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  VARIANTARG local_38;
  
  if ((param_1 == (ushort **)0x0) || (param_3 == (long *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    *param_3 = 0;
    if (this->field_0x20 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_2->n1).n2.vt == 0) ||
            (((param_2->n1).n2.vt == 3 && (-1 < (param_2->n1).n2.n3.lVal)))) {
      bVar2 = Acc::IsSelfVariant(param_2);
      if (bVar2) {
        lVar3 = -0x7ffdfffd;
      }
      else {
        GetChildAccessible(this,(ulong)local_68);
        if (local_68[0] == (longlong *)0x0) {
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_68);
          lVar3 = -0x7ffdfffd;
        }
        else {
          pcVar1 = *(code **)(*local_68[0] + 0x80);
          puVar4 = (undefined4 *)Acc::SelfVariant::SelfVariant((SelfVariant *)&local_38);
          local_58 = *puVar4;
          uStack_54 = puVar4[1];
          uStack_50 = puVar4[2];
          uStack_4c = puVar4[3];
          local_48 = *(undefined8 *)(puVar4 + 4);
          lVar3 = (*pcVar1)(local_68[0],param_1,&local_58,param_3);
          VariantClear(&local_38);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_68);
        }
      }
    }
    else {
      lVar3 = -0x7ff8ffa9;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accKeyboardShortcut
// Address: 180050e50   Size: 102 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accKeyboardShortcut
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  _uStack_10 = CONCAT44(uStack_c,0x78);
  local_28 = WindowBase::Accessible_GetHelp;
  local_18 = Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
             Accessible_GetKeyboardShortcut;
  lVar1 = GetBstrHelper(this,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible::_vcall__136__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accName
// Address: 180050ec0   Size: 99 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accName(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accName
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = WindowBase::Accessible_GetHelp;
  local_18 = UIControls::ButtonEx::Accessible_GetName;
  lVar1 = GetBstrHelper(this,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        PicList::IListViewNotify::_vcall__80__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accParent
// Address: 180050f30   Size: 55 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accParent
          (AccessibleProxy<UIControls::ButtonEx> *this,IDispatch **param_1)

{
  long lVar1;
  
  if (param_1 == (IDispatch **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (IDispatch *)0x0;
    if (this->field_0x20 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = WindowRoot<UIControls::ButtonEx>::Accessible_GetParent
                        ((WindowRoot<UIControls::ButtonEx> *)(this->field_0x20 + 0x78),param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accRole
// Address: 180050f70   Size: 102 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accRole(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accRole
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,tagVARIANT *param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  _uStack_10 = CONCAT44(uStack_c,0x78);
  local_28 = DefaultPhotoAcquireProgressCB::UpdateText;
  local_18 = Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
             Accessible_GetRole;
  lVar1 = GetVarI4Helper(this,param_1,param_2,(_func_long *)&local_18,(_func_long_ulong *)&local_28,
                         IAccessible::_vcall__104__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accSelection
// Address: 180050fe0   Size: 79 bytes
// Mangled: ?get_accSelection@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accSelection(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accSelection
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1)

{
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_1);
    if (this->field_0x20 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = Acc::GetSelection((IAccessible *)this,param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accState
// Address: 180051040   Size: 99 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accState(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accState
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,tagVARIANT *param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = DefaultPhotoAcquireProgressCB::UpdateText;
  local_18 = UIControls::ButtonEx::Accessible_GetState;
  lVar1 = GetVarI4Helper(this,param_1,param_2,(_func_long *)&local_18,(_func_long_ulong *)&local_28,
                         IAccessible::_vcall__112__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accValue
// Address: 1800510b0   Size: 102 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx>::get_accValue(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::get_accValue
          (AccessibleProxy<UIControls::ButtonEx> *this,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  _uStack_10 = CONCAT44(uStack_c,0x78);
  local_28 = WindowBase::Accessible_GetHelp;
  local_18 = WindowBase::Accessible_GetHelp;
  lVar1 = GetBstrHelper(this,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        PicList::IListViewNotify::_vcall__88__flat______);
  return lVar1;
}

