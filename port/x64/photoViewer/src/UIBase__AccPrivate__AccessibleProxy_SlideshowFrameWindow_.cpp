// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__GetIdentityString
// Address: 180064410   Size: 226 bytes
// Mangled: ?GetIdentityString@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJKPEAPEAEPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::GetIdentityString(unsigned long,unsigned char * __ptr64 * __ptr64,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__GetIdentityString
          (AccessibleProxy__SlideshowFrameWindow *self,ulong param_1,uchar **param_2,ulong *param_3)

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
               ((-(ulonglong)(self->field_0x48 != 0xffffffffffffff28) & self->field_0x48) + 8);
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
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__accDoDefaultAction
// Address: 180067530   Size: 220 bytes
// Mangled: ?accDoDefaultAction@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::accDoDefaultAction(struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__accDoDefaultAction
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1)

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
      lVar3 = -0x7ffdfffd;
    }
    else {
      AccessibleProxy__UIControls_ButtonEx__GetChildAccessible
                ((AccessibleProxy__UIControls_ButtonEx *)self,(ulong)&local_res8);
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
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__accHitTest
// Address: 180067620   Size: 123 bytes
// Mangled: ?accHitTest@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJJJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::accHitTest(long,long,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__accHitTest
          (AccessibleProxy__SlideshowFrameWindow *self,long param_1,long param_2,tagVARIANT *param_3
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
      lVar1 = WindowRoot__SlideshowFrameWindow__Accessible_HitTestEx
                        ((WindowRoot__SlideshowFrameWindow *)(self->field_0x50 + 0xd8),param_1,
                         param_2,param_3);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__accLocation
// Address: 1800676b0   Size: 492 bytes
// Mangled: ?accLocation@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJPEAJ000UtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::accLocation(long * __ptr64,long * __ptr64,long * __ptr64,long *
   __ptr64,struct tagVARIANT) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__accLocation
          (AccessibleProxy__SlideshowFrameWindow *self,long *param_1,long *param_2,long *param_3,
          long *param_4,tagVARIANT *param_5)

{
  ULONG UVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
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
    if (self->field_0x50 == 0) {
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
        lVar4 = SlideshowFrameWindow__Accessible_GetLocation
                          ((SlideshowFrameWindow *)self->field_0x50,&local_50);
      }
      else {
        UVar1 = (param_5->n1).n2.n3.ulVal;
        AccessibleProxy__UIControls_ButtonEx__GetChildAccessible
                  ((AccessibleProxy__UIControls_ButtonEx *)self,(ulong)&local_b8);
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
          lVar4 = (((code *)pcVar2))(local_b8,param_1,param_2,param_3);
          VariantClear(&local_68);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_b8);
          return lVar4;
        }
        lVar4 = SlideshowFrameWindow__Accessible_GetChildLocation
                          ((SlideshowFrameWindow *)self->field_0x50,UVar1 - 1,&local_50);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_b8);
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
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accChild
// Address: 180067990   Size: 107 bytes
// Mangled: ?get_accChild@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accChild(struct tagVARIANT,struct IDispatch * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accChild
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,IDispatch **param_2)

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
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accChildCount
// Address: 180067a10   Size: 50 bytes
// Mangled: ?get_accChildCount@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accChildCount(long * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accChildCount
          (AccessibleProxy__SlideshowFrameWindow *self,long *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if ((SlideshowFrameWindow *)self->field_0x50 != (SlideshowFrameWindow *)0x0) {
      uVar1 = SlideshowFrameWindow__Accessible_GetChildCount
                        ((SlideshowFrameWindow *)self->field_0x50);
      *param_1 = uVar1;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accDefaultAction
// Address: 180067a50   Size: 102 bytes
// Mangled: ?get_accDefaultAction@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accDefaultAction(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accDefaultAction
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0xd8);
  _uStack_10 = CONCAT44(uStack_c,0xd8);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = WindowBase__Accessible_GetHelp;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long_ushort_ptr_ptr *)&local_18,
                     (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                     ISlideshowCustomEventHandler___vcall__160__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accDescription
// Address: 180067ac0   Size: 102 bytes
// Mangled: ?get_accDescription@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accDescription(struct tagVARIANT,unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accDescription
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0xd8);
  _uStack_10 = CONCAT44(uStack_c,0xd8);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = WindowBase__Accessible_GetHelp;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long_ushort_ptr_ptr *)&local_18,
                     (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                     IAccessible___vcall__96__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accFocus
// Address: 180067b30   Size: 83 bytes
// Mangled: ?get_accFocus@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accFocus(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accFocus
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1)

{
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantInit(param_1);
    if ((SlideshowFrameWindow *)self->field_0x50 == (SlideshowFrameWindow *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = SlideshowFrameWindow__Accessible_GetFocus
                        ((SlideshowFrameWindow *)self->field_0x50,param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelp
// Address: 180067b90   Size: 102 bytes
// Mangled: ?get_accHelp@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accHelp(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelp
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0xd8);
  _uStack_10 = CONCAT44(uStack_c,0xd8);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = WindowBase__Accessible_GetHelp;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long_ushort_ptr_ptr *)&local_18,
                     (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                     IAccessible___vcall__120__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelpTopic
// Address: 180067c00   Size: 289 bytes
// Mangled: ?get_accHelpTopic@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accHelpTopic(unsigned short * __ptr64 * __ptr64,struct tagVARIANT,long
   * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelpTopic
          (AccessibleProxy__SlideshowFrameWindow *self,ushort **param_1,tagVARIANT *param_2,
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
        AccessibleProxy__UIControls_ButtonEx__GetChildAccessible
                  ((AccessibleProxy__UIControls_ButtonEx *)self,(ulong)local_68);
        if (local_68[0] == (longlong *)0x0) {
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)local_68);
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
          lVar3 = (((code *)pcVar1))(local_68[0],param_1,&local_58,param_3);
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
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accKeyboardShortcut
// Address: 180067d30   Size: 102 bytes
// Mangled: ?get_accKeyboardShortcut@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accKeyboardShortcut(struct tagVARIANT,unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accKeyboardShortcut
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0xd8);
  _uStack_10 = CONCAT44(uStack_c,0xd8);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = Acc__Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText__Accessible_GetKeyboardShortcut;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long_ushort_ptr_ptr *)&local_18,
                     (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                     IAccessible___vcall__136__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accName
// Address: 180067da0   Size: 96 bytes
// Mangled: ?get_accName@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accName(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accName
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  ulonglong uStack_20;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_20 = uStack_20 & 0xffffffff00000000;
  uStack_10 = uStack_10 & 0xffffffff00000000;
  local_28 = (code *)SlideshowFrameWindow__Accessible_GetChildName;
  local_18 = (code *)SlideshowFrameWindow__Accessible_GetName;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long_ushort_ptr_ptr *)&local_18,
                     (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                     IAccessible___vcall__80__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accParent
// Address: 180067e10   Size: 58 bytes
// Mangled: ?get_accParent@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accParent
          (AccessibleProxy__SlideshowFrameWindow *self,IDispatch **param_1)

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
      lVar1 = WindowRoot__SlideshowFrameWindow__Accessible_GetParent
                        ((WindowRoot__SlideshowFrameWindow *)(self->field_0x50 + 0xd8),param_1);
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accRole
// Address: 180067e60   Size: 96 bytes
// Mangled: ?get_accRole@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accRole(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accRole
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,tagVARIANT *param_2)

{
  long lVar1;
  code *local_28;
  ulonglong uStack_20;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_20 = uStack_20 & 0xffffffff00000000;
  uStack_10 = uStack_10 & 0xffffffff00000000;
  local_28 = (code *)SlideshowFrameWindow__Accessible_GetChildRole;
  local_18 = (code *)SlideshowFrameWindow__Accessible_GetRole;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetVarI4Helper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long *)&local_18,(_func_long_ulong *)&local_28,
                     IAccessible___vcall__104__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accState
// Address: 180067f30   Size: 96 bytes
// Mangled: ?get_accState@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accState(struct tagVARIANT,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accState
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,tagVARIANT *param_2)

{
  long lVar1;
  code *local_28;
  ulonglong uStack_20;
  code *local_18;
  ulonglong uStack_10;
  
  uStack_20 = uStack_20 & 0xffffffff00000000;
  uStack_10 = uStack_10 & 0xffffffff00000000;
  local_28 = (code *)SlideshowFrameWindow__Accessible_GetChildState;
  local_18 = (code *)SlideshowFrameWindow__Accessible_GetState;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetVarI4Helper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long *)&local_18,(_func_long_ulong *)&local_28,
                     IAccessible___vcall__112__flat______);
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accValue
// Address: 180067fa0   Size: 102 bytes
// Mangled: ?get_accValue@?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow>::get_accValue(struct tagVARIANT,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accValue
          (AccessibleProxy__SlideshowFrameWindow *self,tagVARIANT *param_1,ushort **param_2)

{
  long lVar1;
  code *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_20 = CONCAT44(uStack_1c,0xd8);
  _uStack_10 = CONCAT44(uStack_c,0xd8);
  local_28 = WindowBase__Accessible_GetHelp;
  local_18 = WindowBase__Accessible_GetHelp;
  lVar1 = AccessibleProxy__UIControls_ButtonEx__GetBstrHelper
                    ((AccessibleProxy__UIControls_ButtonEx *)self,param_1,param_2,
                     (_func_long_ushort_ptr_ptr *)&local_18,
                     (_func_long_ulong_ushort_ptr_ptr *)&local_28,
                     ISlideshowCustomEventHandler___vcall__88__flat______);
  return lVar1;
}

