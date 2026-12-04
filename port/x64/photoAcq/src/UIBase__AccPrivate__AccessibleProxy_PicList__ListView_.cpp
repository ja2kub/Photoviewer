// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__AccessibleProxy<PicList__ListView>
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::GetBstrHelper
// Address: 18007d478   Size: 322 bytes
// Mangled: ?GetBstrHelper@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@AEAAJAEBUtagVARIANT@@PEAPEAGP8ListView@PicList@@EAAJAEAPEAG@ZP856@EAAJK2@ZP8IAccessible@@EAAJU4@1@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::GetBstrHelper(struct tagVARIANT const & __ptr64,unsigned short * __ptr64 *
   __ptr64,long (__cdecl PicList__ListView::*)(unsigned short * __ptr64 & __ptr64) __ptr64,long
   (__cdecl PicList__ListView::*)(unsigned long,unsigned short * __ptr64 & __ptr64) __ptr64,long
   (__cdecl IAccessible::*)(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__GetBstrHelper
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2,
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
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)local_68);
        }
        else {
          puVar4 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_38);
          local_58 = *puVar4;
          uStack_54 = puVar4[1];
          uStack_50 = puVar4[2];
          uStack_4c = puVar4[3];
          local_48 = *(undefined8 *)(puVar4 + 4);
          lVar3 = ((*param_5)(local_68[0],(ushort **)&local_58), 0);
          VariantClear(&local_38);
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)local_68);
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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::GetChildAccessible
// Address: 18007d5c4   Size: 93 bytes
// Mangled: ?GetChildAccessible@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@AEAA?AV?$CComPtr@UIAccessible@@@ATL@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ATL__CComPtr__structIAccessible __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::GetChildAccessible(unsigned long) __ptr64 */

longlong * __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__GetChildAccessible
          (AccessibleProxy__PicList_ListView *self,ulong param_1)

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
      (**(code **)(*plVar1 + 8))();
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res8);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  }
  return plVar2;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::GetIdentityString
// Address: 18007d970   Size: 226 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJKPEAPEAEPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::GetIdentityString(unsigned long,unsigned char * __ptr64 * __ptr64,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__GetIdentityString
          (AccessibleProxy__PicList_ListView *self,ulong param_1,uchar **param_2,ulong *param_3)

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
               ((-(ulonglong)(self->field_0x48 != 0xffffffffffffff78) & self->field_0x48) + 8);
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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::GetVarI4Helper
// Address: 18007e2dc   Size: 351 bytes
// Mangled: ?GetVarI4Helper@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@AEAAJAEBUtagVARIANT@@PEAU4@P8ListView@PicList@@EAAJXZP856@EAAJK@ZP8IAccessible@@EAAJU4@1@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::GetVarI4Helper(struct tagVARIANT const & __ptr64,struct tagVARIANT *
   __ptr64,long (__cdecl PicList__ListView::*)(void) __ptr64,long (__cdecl
   PicList__ListView::*)(unsigned long) __ptr64,long (__cdecl IAccessible::*)(struct
   tagVARIANT,struct tagVARIANT * __ptr64) __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__GetVarI4Helper
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,tagVARIANT *param_2,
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
          lVar3 = ((*param_5)(local_68[0],(tagVARIANT *)&local_58.n2), 0);
          VariantClear(&local_38);
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)local_68);
          return lVar3;
        }
        LVar2 = (**(code **)param_4)
                          ((longlong)*(int *)(param_4 + 8) + self->field_0x50,
                           (param_1->n1).n2.n3.lVal + -1);
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)local_68);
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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::accDoDefaultAction
// Address: 1800848d0   Size: 264 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::accDoDefaultAction(struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__accDoDefaultAction
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1)

{
  ULONG UVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
  longlong *local_res8;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  VARIANTARG local_28;
  
  if (self->field_0x50 == 0) {
    lVar4 = -0x7fffbffb;
  }
  else if (((param_1->n1).n2.vt == 0) ||
          (((param_1->n1).n2.vt == 3 && (-1 < (param_1->n1).n2.n3.lVal)))) {
    bVar3 = Acc__IsSelfVariant(param_1);
    if (bVar3) {
      lVar4 = -0x7ffdfffd;
    }
    else {
      UVar1 = (param_1->n1).n2.n3.ulVal;
      GetChildAccessible(self,(ulong)&local_res8);
      if (local_res8 == (longlong *)0x0) {
        lVar4 = PicList__ListView__Accessible_DoChildDefaultAction
                          ((ListView *)self->field_0x50,UVar1 - 1);
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
      }
      else {
        pcVar2 = *(code **)(*local_res8 + 200);
        puVar5 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_28);
        local_48 = *puVar5;
        uStack_44 = puVar5[1];
        uStack_40 = puVar5[2];
        uStack_3c = puVar5[3];
        local_38 = *(undefined8 *)(puVar5 + 4);
        lVar4 = (*pcVar2)(local_res8,&local_48);
        VariantClear(&local_28);
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
      }
    }
  }
  else {
    lVar4 = -0x7ff8ffa9;
  }
  return lVar4;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::accHitTest
// Address: 1800849e0   Size: 123 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJJJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::accHitTest(long,long,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__accHitTest
          (AccessibleProxy__PicList_ListView *self,long param_1,long param_2,tagVARIANT *param_3)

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
      lVar1 = WindowRoot__PicList_ListView__Accessible_HitTestEx
                        ((WindowRoot__PicList_ListView *)(self->field_0x50 + 0x88),param_1,param_2,
                         param_3);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::accLocation
// Address: 180084a70   Size: 498 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::accLocation(long * __ptr64,long * __ptr64,long * __ptr64,long *
   __ptr64,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__accLocation
          (AccessibleProxy__PicList_ListView *self,long *param_1,long *param_2,long *param_3,
          long *param_4,tagVARIANT *param_5)

{
  ULONG UVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
  longlong lVar6;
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
    lVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
    lVar6 = self->field_0x50;
    if (lVar6 == 0) {
      lVar4 = -0x7fffbffb;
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
      bVar3 = Acc__IsSelfVariant(param_5);
      if (bVar3) {
        lVar4 = Acc__Window__PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetLocation
                          ((Window__PicList_ListView_33_UIBase_Acc_NameNone *)(lVar6 + 0x88),
                           &local_50);
      }
      else {
        UVar1 = (param_5->n1).n2.n3.ulVal;
        GetChildAccessible(self,(ulong)&local_b8);
        if (local_b8 != (longlong *)0x0) {
          pcVar2 = *(code **)(*local_b8 + 0xb0);
          puVar5 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_68);
          local_88 = *puVar5;
          uStack_84 = puVar5[1];
          uStack_80 = puVar5[2];
          uStack_7c = puVar5[3];
          local_78 = *(undefined8 *)(puVar5 + 4);
          local_d0 = &local_88;
          local_d8 = param_4;
          lVar4 = (*pcVar2)(local_b8,param_1,param_2,param_3);
          VariantClear(&local_68);
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)&local_b8);
          return lVar4;
        }
        lVar4 = PicList__ListView__Accessible_GetChildLocation
                          ((ListView *)self->field_0x50,UVar1 - 1,&local_50);
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_b8);
      }
      *param_1 = local_50.left;
      *param_2 = local_50.top;
      *param_3 = local_50.right - local_50.left;
      *param_4 = local_50.bottom - local_50.top;
    }
    else {
      lVar4 = -0x7ff8ffa9;
    }
  }
  return lVar4;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::accNavigate
// Address: 180084c90   Size: 120 bytes
// Mangled: ?accNavigate@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::accNavigate(long,struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__accNavigate
          (AccessibleProxy__PicList_ListView *self,long param_1,tagVARIANT *param_2,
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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::accSelect
// Address: 180084d10   Size: 57 bytes
// Mangled: ?accSelect@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJJUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::accSelect(long,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__accSelect
          (AccessibleProxy__PicList_ListView *self,long param_1,tagVARIANT *param_2)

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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accChild
// Address: 180084d60   Size: 107 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accChild(struct tagVARIANT,struct IDispatch * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accChild
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,IDispatch **param_2)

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
        lVar2 = 1;
      }
    }
    else {
      lVar2 = -0x7ff8ffa9;
    }
  }
  return lVar2;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accChildCount
// Address: 180084de0   Size: 50 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accChildCount(long * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accChildCount
          (AccessibleProxy__PicList_ListView *self,long *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if ((ListView *)self->field_0x50 != (ListView *)0x0) {
      uVar1 = PicList__ListView__Accessible_GetChildCount((ListView *)self->field_0x50);
      *param_1 = uVar1;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accDefaultAction
// Address: 180084e20   Size: 99 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accDefaultAction(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accDefaultAction
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2)

{
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accDescription
// Address: 180084e90   Size: 102 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accDescription(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accDescription
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2)

{
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accFocus
// Address: 180084f00   Size: 83 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accFocus(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accFocus
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1)

{
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_1);
    if ((ListView *)self->field_0x50 == (ListView *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = PicList__ListView__Accessible_GetFocus((ListView *)self->field_0x50,param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accHelp
// Address: 180084f60   Size: 102 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accHelp(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accHelp
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2)

{
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accHelpTopic
// Address: 180084fd0   Size: 289 bytes
// Mangled: ?get_accHelpTopic@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accHelpTopic(unsigned short * __ptr64 * __ptr64,struct tagVARIANT,long *
   __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accHelpTopic
          (AccessibleProxy__PicList_ListView *self,ushort **param_1,tagVARIANT *param_2,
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
    if (self->field_0x50 == 0) {
      lVar3 = -0x7fffbffb;
    }
    else if (((param_2->n1).n2.vt == 0) ||
            (((param_2->n1).n2.vt == 3 && (-1 < (param_2->n1).n2.n3.lVal)))) {
      bVar2 = Acc__IsSelfVariant(param_2);
      if (bVar2) {
        lVar3 = -0x7ffdfffd;
      }
      else {
        GetChildAccessible(self,(ulong)local_68);
        if (local_68[0] == (longlong *)0x0) {
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)local_68);
          lVar3 = -0x7ffdfffd;
        }
        else {
          pcVar1 = *(code **)(*local_68[0] + 0x80);
          puVar4 = (undefined4 *)Acc__SelfVariant__SelfVariant((SelfVariant *)&local_38);
          local_58 = *puVar4;
          uStack_54 = puVar4[1];
          uStack_50 = puVar4[2];
          uStack_4c = puVar4[3];
          local_48 = *(undefined8 *)(puVar4 + 4);
          lVar3 = (*pcVar1)(local_68[0],param_1,&local_58,param_3);
          VariantClear(&local_38);
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)local_68);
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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accKeyboardShortcut
// Address: 180085100   Size: 102 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accKeyboardShortcut
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2)

{
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accName
// Address: 180085170   Size: 99 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accName(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accName
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2)

{
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accParent
// Address: 1800851e0   Size: 58 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accParent
          (AccessibleProxy__PicList_ListView *self,IDispatch **param_1)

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
      lVar1 = WindowRoot__PicList_ListView__Accessible_GetParent
                        ((WindowRoot__PicList_ListView *)(self->field_0x50 + 0x88),param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accRole
// Address: 180085230   Size: 99 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accRole(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accRole
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,tagVARIANT *param_2)

{
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accSelection
// Address: 1800852a0   Size: 79 bytes
// Mangled: ?get_accSelection@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accSelection(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accSelection
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1)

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
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accState
// Address: 180085300   Size: 99 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accState(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accState
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,tagVARIANT *param_2)

{
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy<PicList__ListView>::get_accValue
// Address: 180085370   Size: 102 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView>::get_accValue(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__PicList_ListView__get_accValue
          (AccessibleProxy__PicList_ListView *self,tagVARIANT *param_1,ushort **param_2)

{
}

