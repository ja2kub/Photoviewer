// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
// Address: 18006414c   Size: 322 bytes
// Mangled: ?GetBstrHelper@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AEAAJAEBUtagVARIANT@@PEAPEAGP8ButtonEx@UIControls@@EAAJAEAPEAG@ZP856@EAAJK2@ZP8IAccessible@@EAAJU4@1@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::GetBstrHelper(struct tagVARIANT const & __ptr64,unsigned short * __ptr64 *
   __ptr64,long (__cdecl UIControls__ButtonEx::*)(unsigned short * __ptr64 & __ptr64) __ptr64,long
   (__cdecl UIControls__ButtonEx::*)(unsigned long,unsigned short * __ptr64 & __ptr64) __ptr64,long
   (__cdecl IAccessible::*)(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2,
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
    lVar5 = self->field_0x50;
    if (lVar5 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_1->n1).n2.vt == 0) ||
            (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
      bVar2 = Acc__IsSelfVariant(param_1);
      if (bVar2) {
        lVar3 = (**(code **)param_3)(*(int *)(param_3 + 8) + lVar5,param_2);
      }
      else {
        iVar1 = (param_1->n1).n2.n3.lVal;
        GetChildAccessible(self,(ulong)local_68);
        if (local_68[0] == (tagVARIANT *)0x0) {
          lVar3 = (**(code **)param_4)
                            ((longlong)*(int *)(param_4 + 8) + self->field_0x50,iVar1 + -1,param_2);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)local_68);
        }
        else {
          puVar4 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_38);
          local_58 = *puVar4;
          uStack_54 = puVar4[1];
          uStack_50 = puVar4[2];
          uStack_4c = puVar4[3];
          local_48 = *(undefined8 *)(puVar4 + 4);
          (((code *)param_5))(local_68[0],(ushort **)&local_58);
          VariantClear(&local_38);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)local_68);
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetChildAccessible
// Address: 180064298   Size: 93 bytes
// Mangled: ?GetChildAccessible@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AEAA?AV?$CComPtr@UIAccessible@@@ATL@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ATL__CComPtr__struct_IAccessible __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::GetChildAccessible(unsigned long) __ptr64 */

longlong * __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetChildAccessible
          (AccessibleProxy__UIControls_ButtonEx *self,ulong param_1)

{
  longlong *plVar1;
  undefined4 in_register_00000014;
  longlong *plVar2;
  CComQIPtr__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71
  local_res8 [24];
  undefined8 local_res20;
  
  plVar2 = (longlong *)CONCAT44(in_register_00000014,param_1);
  if (self->field_0x50 == 0) {
    *plVar2 = 0;
  }
  else {
    local_res20 = 0;
    plVar1 = (longlong *)
             ATL__CComQIPtr__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71__CComQIPtr__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71
                       (local_res8,(IUnknown *)0x0);
    plVar1 = (longlong *)*plVar1;
    *plVar2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  return plVar2;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetVarI4Helper
// Address: 180064858   Size: 351 bytes
// Mangled: ?GetVarI4Helper@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@AEAAJAEBUtagVARIANT@@PEAU4@P8ButtonEx@UIControls@@EAAJXZP856@EAAJK@ZP8IAccessible@@EAAJU4@1@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::GetVarI4Helper(struct tagVARIANT const & __ptr64,struct tagVARIANT *
   __ptr64,long (__cdecl UIControls__ButtonEx::*)(void) __ptr64,long (__cdecl
   UIControls__ButtonEx::*)(unsigned long) __ptr64,long (__cdecl IAccessible::*)(struct
   tagVARIANT,struct tagVARIANT * __ptr64) __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetVarI4Helper
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,tagVARIANT *param_2,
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
    lVar5 = self->field_0x50;
    if (lVar5 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_1->n1).n2.vt == 0) ||
            (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
      bVar1 = Acc__IsSelfVariant(param_1);
      if (bVar1) {
        LVar2 = (**(code **)param_3)(*(int *)(param_3 + 8) + lVar5);
      }
      else {
        GetChildAccessible(self,(ulong)local_68);
        if (local_68[0] != (tagVARIANT *)0x0) {
          puVar4 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_38);
          GhidraSub((void *)&(local_58), 0, 4) = *puVar4;
          local_58.decVal.Hi32 = puVar4[1];
          GhidraSub((void *)&(local_58), 8, 4) = puVar4[2];
          GhidraSub((void *)&(local_58), 12, 4) = puVar4[3];
          GhidraSub((void *)&(local_58), 16, 8) = *(undefined8 *)(puVar4 + 4);
          (((code *)param_5))(local_68[0],(tagVARIANT *)&local_58.n2);
          VariantClear(&local_38);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)local_68);
          return lVar3;
        }
        LVar2 = (**(code **)param_4)
                          ((longlong)*(int *)(param_4 + 8) + self->field_0x50,
                           (param_1->n1).n2.n3.lVal + -1);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_68);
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accNavigate
// Address: 1800678c0   Size: 120 bytes
// Mangled: ?accNavigate@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::accNavigate(long,struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accNavigate
          (AccessibleProxy__UIControls_ButtonEx *self,long param_1,tagVARIANT *param_2,
          tagVARIANT *param_3)

{
  long lVar1;
  
  if (param_3 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_3);
    if (self->field_0x50 == 0) {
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accSelect
// Address: 180067940   Size: 57 bytes
// Mangled: ?accSelect@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJJUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::accSelect(long,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accSelect
          (AccessibleProxy__UIControls_ButtonEx *self,long param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  if (self->field_0x50 == 0) {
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accSelection
// Address: 180067ed0   Size: 79 bytes
// Mangled: ?get_accSelection@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accSelection(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accSelection
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1)

{
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_1);
    if (self->field_0x50 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = Acc__GetSelection((IAccessible *)self,param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetIdentityString
// Address: 18006efc0   Size: 223 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJKPEAPEAEPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::GetIdentityString(unsigned long,unsigned char * __ptr64 * __ptr64,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__GetIdentityString
          (AccessibleProxy__UIControls_ButtonEx *self,ulong param_1,uchar **param_2,ulong *param_3)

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
    if (self->field_0x48 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      DVar4 = GetCurrentProcessId();
      uVar1 = *(undefined4 *)&self->field_0x40;
      uVar2 = *(undefined8 *)
               ((-(ulonglong)(self->field_0x48 != 0xffffffffffffff88) & self->field_0x48) + 8);
      puVar5 = CoTaskMemAlloc(0x20);
      if (puVar5 == (uchar *)0x0) {
        lVar3 = -0x7ff8fff2;
      }
      else {
        *(ulonglong *)puVar5 = CONCAT44(uVar1,DVar4);
        *(undefined8 **)(puVar5 + 8) = &self[-1].field_0x50;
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accDoDefaultAction
// Address: 180070870   Size: 224 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::accDoDefaultAction(struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accDoDefaultAction
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1)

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
  
  if (self->field_0x50 == 0) {
    lVar3 = -0x7fffbffb;
  }
  else if (((param_1->n1).n2.vt == 0) ||
          (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
    bVar2 = Acc__IsSelfVariant(param_1);
    if (bVar2) {
      lVar3 = UIControls__ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self->field_0x50);
    }
    else {
      GetChildAccessible(self,(ulong)&local_res8);
      if (local_res8 == (longlong *)0x0) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res8);
        lVar3 = -0x7ffdfffd;
      }
      else {
        pcVar1 = *(code **)(*local_res8 + 200);
        puVar4 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_28);
        local_48 = *puVar4;
        uStack_44 = puVar4[1];
        uStack_40 = puVar4[2];
        uStack_3c = puVar4[3];
        local_38 = *(undefined8 *)(puVar4 + 4);
        lVar3 = (((code *)pcVar1))(local_res8,&local_48);
        VariantClear(&local_28);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res8);
      }
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accHitTest
// Address: 180070960   Size: 120 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJJJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::accHitTest(long,long,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accHitTest
          (AccessibleProxy__UIControls_ButtonEx *self,long param_1,long param_2,tagVARIANT *param_3
          )

{
  long lVar1;
  
  if (param_3 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_3);
    if (self->field_0x50 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = WindowRoot__UIControls_ButtonEx__Accessible_HitTestEx
                        ((WindowRoot__UIControls_ButtonEx *)(self->field_0x50 + 0x78),param_1,
                         param_2,param_3);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accLocation
// Address: 1800709e0   Size: 466 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::accLocation(long * __ptr64,long * __ptr64,long * __ptr64,long *
   __ptr64,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__accLocation
          (AccessibleProxy__UIControls_ButtonEx *self,long *param_1,long *param_2,long *param_3,
          long *param_4,tagVARIANT *param_5)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 auStack_f8[32];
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
    lVar5 = self->field_0x50;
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
      bVar2 = Acc__IsSelfVariant(param_5);
      if (bVar2) {
        lVar3 = Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetLocation
                          ((Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)
                           (lVar5 + 0x78),&local_50);
      }
      else {
        GetChildAccessible(self,(ulong)&local_b8);
        if (local_b8 != (longlong *)0x0) {
          pcVar1 = *(code **)(*local_b8 + 0xb0);
          puVar4 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_68);
          local_88 = *puVar4;
          uStack_84 = puVar4[1];
          uStack_80 = puVar4[2];
          uStack_7c = puVar4[3];
          local_78 = *(undefined8 *)(puVar4 + 4);
          local_d0 = &local_88;
          local_d8 = param_4;
          lVar3 = (((code *)pcVar1))(local_b8,param_1,param_2,param_3);
          VariantClear(&local_68);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_b8);
          return lVar3;
        }
        lVar3 = -0x7ffdfffd;
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_b8);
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accChild
// Address: 180070be0   Size: 107 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accChild(struct tagVARIANT,struct IDispatch * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accChild
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,IDispatch **param_2)

{
  bool bVar1;
  long lVar2;
  
  if (param_2 == (IDispatch **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (IDispatch *)0x0;
    if (self->field_0x50 == 0) {
      lVar2 = -0x7fffbffb;
    }
    else if (((param_1->n1).n2.vt == 0) ||
            (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
      bVar1 = Acc__IsSelfVariant(param_1);
      if (bVar1) {
        *param_2 = (IDispatch *)self;
        (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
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
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accChildCount
// Address: 180070c60   Size: 26 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accChildCount(long * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accChildCount
          (AccessibleProxy__UIControls_ButtonEx *self,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accDefaultAction
// Address: 180070c90   Size: 99 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accDefaultAction(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accDefaultAction
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = (code *)UIControls__ButtonEx__Accessible_GetDefaultAction;
  lVar1 = GetBstrHelper(self,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        ISlideshowCustomEventHandler___vcall__160__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accDescription
// Address: 180070d00   Size: 102 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accDescription(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accDescription
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2)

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
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = WindowBase__Accessible_GetHelp;
  lVar1 = GetBstrHelper(self,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible___vcall__96__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accFocus
// Address: 180070d70   Size: 87 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accFocus(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accFocus
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1)

{
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_1);
    if (self->field_0x50 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = Acc__WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetFocus((WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText
                                   *)(self->field_0x50 + 0x78),param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accHelp
// Address: 180070dd0   Size: 99 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accHelp(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accHelp
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = (code *)UIControls__ButtonEx__Accessible_GetHelp;
  lVar1 = GetBstrHelper(self,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible___vcall__120__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accKeyboardShortcut
// Address: 180070e40   Size: 102 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accKeyboardShortcut
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2)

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
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetKeyboardShortcut;
  lVar1 = GetBstrHelper(self,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible___vcall__136__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accName
// Address: 180070eb0   Size: 99 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accName(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accName
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = (code *)UIControls__ButtonEx__Accessible_GetName;
  lVar1 = GetBstrHelper(self,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        IAccessible___vcall__80__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accParent
// Address: 180070f20   Size: 55 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accParent
          (AccessibleProxy__UIControls_ButtonEx *self,IDispatch **param_1)

{
  long lVar1;
  
  if (param_1 == (IDispatch **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (IDispatch *)0x0;
    if (self->field_0x50 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = WindowRoot__UIControls_ButtonEx__Accessible_GetParent
                        ((WindowRoot__UIControls_ButtonEx *)(self->field_0x50 + 0x78),param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accRole
// Address: 180070f60   Size: 102 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accRole(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accRole
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,tagVARIANT *param_2)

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
  local_28 = (code *)CVideoVerbs__UpdateRegistry;
  local_18 = Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetRole;
  lVar1 = GetVarI4Helper(self,param_1,param_2,(_func_long *)&local_18,(_func_long_ulong *)&local_28,
                         IAccessible___vcall__104__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accState
// Address: 180070fd0   Size: 99 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accState(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accState
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,tagVARIANT *param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_10 = uStack_10 & 0xffffffff00000000;
  _uStack_20 = CONCAT44(uStack_1c,0x78);
  local_28 = (code *)CVideoVerbs__UpdateRegistry;
  local_18 = (code *)UIControls__ButtonEx__Accessible_GetState;
  lVar1 = GetVarI4Helper(self,param_1,param_2,(_func_long *)&local_18,(_func_long_ulong *)&local_28,
                         IAccessible___vcall__112__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accValue
// Address: 180071040   Size: 102 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx>::get_accValue(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__UIControls_ButtonEx__get_accValue
          (AccessibleProxy__UIControls_ButtonEx *self,tagVARIANT *param_1,ushort **param_2)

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
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = WindowBase__Accessible_GetHelp;
  lVar1 = GetBstrHelper(self,param_1,param_2,(_func_long_ushort_ptr_ptr *)&local_18,
                        (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                        ISlideshowCustomEventHandler___vcall__88__flat______);
  return lVar1;
}

