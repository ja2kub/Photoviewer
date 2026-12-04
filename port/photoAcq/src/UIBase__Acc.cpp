// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Acc
#include "../compat.h"

// ==========================================================================
// Acc__IsSelfVariant
// Address: 1005354e   Size: 28 bytes
// Mangled: ?IsSelfVariant@Acc@UIBase@@YG_NABUtagVARIANT@@@Z
// ==========================================================================
/* bool __stdcall UIBase_Acc_IsSelfVariant(struct tagVARIANT const &) */

bool UIBase_Acc_IsSelfVariant(tagVARIANT *param_1)

{
  short *in_ECX;
  
  if (*in_ECX != 0) {
    if (*in_ECX != 3) {
      return false;
    }
    if (*(int *)(in_ECX + 4) != 0) {
      return false;
    }
  }
  return true;
}

// ==========================================================================
// NotifyChildEvent
// Address: 1006e701   Size: 71 bytes
// Mangled: ?NotifyChildEvent@Acc@UIBase@@YGJPAUHWND__@@AAPAG@Z
// ==========================================================================
/* long __stdcall UIBase_Acc_NotifyChildEvent(struct HWND__ *,unsigned short * &) */

long UIBase_Acc_NotifyChildEvent(HWND__ *param_1,ushort **param_2)

{
  UINT ui;
  long lVar1;
  BSTR lpString;
  HWND in_ECX;
  undefined4 *in_EDX;
  
  ui = GetWindowTextLengthW(in_ECX);
  if ((int)ui < 1) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lpString = SysAllocStringLen((OLECHAR *)0x0,ui);
    *in_EDX = lpString;
    if (lpString == (BSTR)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      GetWindowTextW(in_ECX,lpString,ui + 1);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// UIBase__Acc__NotifyChildEventRemoveMnemonic
// Address: 1006e74e   Size: 63 bytes
// Mangled: ?NotifyChildEventRemoveMnemonic@Acc@UIBase@@YGJPAG@Z
// ==========================================================================
/* long __stdcall UIBase_Acc_NotifyChildEventRemoveMnemonic(unsigned short *) */

long UIBase_Acc_NotifyChildEventRemoveMnemonic(ushort *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *in_ECX;
  wchar_t *pwVar3;
  
  if (in_ECX != (wchar_t *)0x0) {
    pwVar2 = wcschr(in_ECX,L'&');
    if (pwVar2 != (wchar_t *)0x0) {
      pwVar3 = pwVar2;
      do {
        wVar1 = *pwVar3;
        pwVar3 = pwVar3 + 1;
      } while (wVar1 != L'\0');
      memmove(pwVar2,pwVar2 + 1,((int)pwVar3 - (int)(pwVar2 + 1) >> 1) * 2);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase__Acc__GetKeyboardShortcutFromWindowTextMnemonic
// Address: 1006e793   Size: 158 bytes
// Mangled: ?GetKeyboardShortcutFromWindowTextMnemonic@Acc@UIBase@@YGJPAUHWND__@@AAPAG@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1006e7bd) */
/* WARNING: Removing unreachable block (ram,0x1006e7cc) */
/* WARNING: Removing unreachable block (ram,0x1006e7eb) */
/* WARNING: Removing unreachable block (ram,0x1006e80f) */
/* WARNING: Removing unreachable block (ram,0x1006e812) */
/* long __stdcall UIBase_Acc_GetKeyboardShortcutFromWindowTextMnemonic(struct HWND__ *,unsigned
   short * &) */

long UIBase_Acc_GetKeyboardShortcutFromWindowTextMnemonic(HWND__ *param_1,ushort **param_2)

{
  uint uVar1;
  long lVar2;
  ushort **unaff_ESI;
  HWND__ *unaff_EDI;
  undefined1 local_18 [20];
  
  uVar1 = ___security_cookie ^ (uint)(local_18 + 0x14);
  NotifyChildEvent(unaff_EDI,unaff_ESI);
  SysFreeString((BSTR)0x0);
  lVar2 = __security_check_cookie(uVar1 ^ (uint)(local_18 + 0x14));
  return lVar2;
}

// ==========================================================================
// Acc__GetSelection
// Address: 1006e837   Size: 515 bytes
// Mangled: ?GetSelection@Acc@UIBase@@YGJPAUIAccessible@@AAUtagVARIANT@@@Z
// ==========================================================================
/* long __stdcall UIBase_Acc_GetSelection(struct IAccessible *,struct tagVARIANT &) */

long UIBase_Acc_GetSelection(IAccessible *param_1,tagVARIANT *param_2)

{
  code *pcVar1;
  tagVARIANT *ptVar2;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *pCVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  HRESULT HVar7;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *in_ECX;
  VARIANTARG *in_EDX;
  long lVar8;
  ItemData *pIVar9;
  VARIANTARG *pVVar10;
  undefined4 uVar11;
  ItemData *_Src;
  rsize_t _MaxCount;
  undefined4 uVar12;
  VARIANTARG local_44;
  tagVARIANT *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  VARIANTARG *local_24;
  int local_20;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_1c;
  ItemData *local_18;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009428a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX->pad_0x0 + 0x20);
  local_24 = in_EDX;
  local_1c = in_ECX;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)in_ECX,(uint)&local_20);
  iVar5 = (*pcVar1)();
  if ((iVar5 < 0) || (local_20 < 1)) {
    ExceptionList = local_10;
    return 1;
  }
  local_34 = (tagVARIANT *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 0;
  local_18 = (ItemData *)0x0;
  pcVar1 = (code *)**(undefined4 **)in_ECX->pad_0x0;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)in_ECX,0x1000c078);
  (*pcVar1)();
  local_8 = 0xffffffff;
  VariantInit(&local_44);
  uVar12 = 0;
  lVar8 = 1;
  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
  pVVar10 = &local_44;
  _MaxCount = 1;
  _Src = local_18;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,1);
  iVar6 = (*pcVar1)(_Src,_MaxCount,pVVar10,uVar12);
  pCVar3 = local_1c;
  iVar5 = 0;
  if (iVar6 == 0) {
    do {
      cVar4 = AccPrivate__IsChildSelected((ItemData *)pCVar3,(uint *)&local_44);
      if (cVar4 != '\0') {
        ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add
                  ((CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *)&local_34,
                   &local_44);
      }
      VariantClear(&local_44);
      uVar11 = 0;
      pcVar1 = *(code **)(*(int *)local_18 + 0xc);
      pVVar10 = &local_44;
      uVar12 = 1;
      pIVar9 = local_18;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,1);
      iVar5 = (*pcVar1)(pIVar9,uVar12,pVVar10,uVar11);
    } while (iVar5 == 0);
    iVar5 = local_30;
  }
  VariantClear(&local_44);
  if (iVar5 == 0) goto LAB_1006ea13;
  if (iVar5 == 1) {
    if (local_24 != (VARIANTARG *)0x0) {
      HVar7 = VariantClear(local_24);
      ptVar2 = local_34;
      if (-1 < HVar7) {
        memcpy_s(local_34,0x10,_Src,_MaxCount);
        ATL_AtlCrtErrorCheck((int)_Src);
        (ptVar2->n1).n2.vt = 0;
      }
    }
  }
  else {
    local_1c = (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                *)0x0;
    lVar8 = ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance((CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                              **)_Src);
    if (lVar8 < 0) goto LAB_1006ea13;
    local_8 = 1;
    local_14 = local_1c;
    if (local_1c !=
        (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
         *)0x0) {
      pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_1c,(uint)_Src);
      (*pcVar1)();
    }
    pCVar3 = local_1c;
    local_8 = 0xffffffff;
    if (local_1c ==
        (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
         *)0x0) {
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
      lVar8 = -0x7fff0001;
      goto LAB_1006ea13;
    }
    lVar8 = ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init(local_1c,local_34,local_34 + iVar5,(IUnknown *)0x0,3);
    if (lVar8 < 0) {
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
      goto LAB_1006ea13;
    }
    local_14 = (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                *)0x0;
    (local_24->n1).n2.vt = 0xd;
    (local_24->n1).n2.n3.punkVal = (IUnknown *)pCVar3;
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
  }
  lVar8 = 0;
LAB_1006ea13:
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
  ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__dtor_CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant((CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *)&local_34);
  ExceptionList = local_10;
  return lVar8;
}

// ==========================================================================
// UIBase__Acc__GetStandardDefaultAction
// Address: 1006ea45   Size: 442 bytes
// Mangled: ?GetStandardDefaultAction@Acc@UIBase@@YGJPBGAAPAG@Z
// ==========================================================================
/* long __stdcall UIBase_Acc_GetStandardDefaultAction(unsigned short const *,unsigned short * &)
    */

long UIBase_Acc_GetStandardDefaultAction(ushort *param_1,ushort **param_2)

{
  int iVar1;
  void *pvVar2;
  code *pcVar3;
  _union_2683 *p_Var4;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *pCVar5;
  __POSITION *p_Var6;
  HRESULT HVar7;
  UINT len;
  BSTR pOVar8;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *self;
  undefined4 *in_EDX;
  uint unaff_EDI;
  _union_2683 a_StackY_86c [128];
  ItemData *pIVar9;
  undefined4 uVar10;
  uint in_stack_ffffffa8;
  undefined4 uVar11;
  int *this_00;
  _union_2683 local_3c;
  undefined1 local_2c [8];
  CNode *local_24;
  code *local_20;
  ItemData *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ThreadLocalStoragePointer;
  iVar1 = _tls_index;
  puStack_c = &DAT_100942ca;
  local_10 = ExceptionList;
  pCVar5 = (CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
            *)(___security_cookie ^ (int)a_StackY_86c + 0x868U);
  local_14 = (undefined1 *)(a_StackY_86c + 0x82);
  ExceptionList = &local_10;
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  *in_EDX = 0;
  GhidraSub(&(local_2c), 0, 4) = 0x80004005;
  this_00 = *(int **)((int)pvVar2 + iVar1 * 4);
  GhidraSub(&(local_2c), 4, 4) = in_EDX;
  p_Var4 = a_StackY_86c + 0x82;
  if (*(int *)(((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                 *)this_00)->pad_0x0 + 4) < DAT_100a586c) {
    this_00 = &DAT_100a586c;
    __Init_thread_header(&DAT_100a586c);
    p_Var4 = (_union_2683 *)local_14;
    if (DAT_100a586c == -1) {
      ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                  *)this_00,in_stack_ffffffa8,2.25,(float)(intptr_t)this_00,(float)(intptr_t)pCVar5,unaff_EDI);
      _atexit(GhidraQ_UIBase__Acc__GetStandardDefaultAction____l3___dynamic_atexit_destructor_for__s_map__
             );
      this_00 = (int *)pCVar5;
      __Init_thread_footer(&DAT_100a586c);
      p_Var4 = (_union_2683 *)local_14;
    }
  }
  local_14 = (undefined1 *)p_Var4;
  p_Var6 = (__POSITION *)
           ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__GetNode((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                      *)this_00,(ushort *)this_00,(uint *)&local_1c,(uint *)&local_20,&local_24);
  if (p_Var6 == (__POSITION *)0x0) {
    local_18 = (ItemData *)0x0;
    GhidraSub(&(local_8), 0, 1) = 1;
    p_Var6 = ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__SetAt(self,(ushort *)self,(CComBSTR *)&local_18);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    local_24 = (CNode *)p_Var6;
    SysFreeString((BSTR)0x0);
    if (p_Var6 == (__POSITION *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = (ItemData *)0x0;
    GhidraSub(&(local_8), 0, 1) = 2;
    HVar7 = CreateStdAccessibleProxyW((HWND)0x0,L"Button",-4,(IID *)&_IID_IAccessible,&local_18);
    if ((-1 < HVar7) && (local_1c = local_18, local_18 != (ItemData *)0x0)) {
      local_20 = *(code **)(*(int *)local_18 + 0x50);
      VariantInit((VARIANTARG *)&local_3c.n2);
      pcVar3 = local_20;
      GhidraSub(&(local_3c), 8, 4) = 0;
      local_3c.n2.vt = 3;
      GhidraSub(&(local_8), 0, 1) = 3;
      uVar11 = 0;
      pIVar9 = local_1c;
      uVar10 = GhidraSub(&(local_3c), 0, 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_1c,GhidraSub(&(local_3c), 0, 4));
      (*pcVar3)(pIVar9,uVar10,local_3c.decVal.Hi32,uVar11,GhidraSub(&(local_3c), 12, 4));
      VariantClear((VARIANTARG *)&local_3c.n2);
      p_Var6 = (__POSITION *)local_24;
      in_EDX = (undefined4 *)GhidraSub(&(local_2c), 4, 4);
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
  }
  if (*(int *)(p_Var6 + 4) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  len = SysStringByteLen(*(BSTR *)(p_Var6 + 4));
  pOVar8 = SysAllocStringByteLen(*(LPCSTR *)(p_Var6 + 4),len);
  *in_EDX = pOVar8;
  if (pOVar8 == (BSTR)0x0) {
    ExceptionList = local_10;
    return -0x7ff8fff2;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// Acc__GetStateForWindow
// Address: 1006ec10   Size: 94 bytes
// Mangled: ?GetStateForWindow@Acc@UIBase@@YGJPAUHWND__@@@Z
// ==========================================================================
/* long __stdcall UIBase_Acc_GetStateForWindow(struct HWND__ *) */

long UIBase_Acc_GetStateForWindow(HWND__ *param_1)

{
  uint uVar1;
  HWND pHVar2;
  HWND pHVar3;
  HWND in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar1 = GetWindowLongW(in_ECX,-0x10);
  uVar5 = ~(uVar1 >> 0xd) & 0x8000;
  uVar4 = uVar5 | 1;
  if ((uVar1 & 0x8000000) == 0) {
    uVar4 = uVar5;
  }
  pHVar2 = GetFocus();
  uVar1 = uVar4 | 4;
  if (pHVar2 != in_ECX) {
    uVar1 = uVar4;
  }
  pHVar2 = GetAncestor(in_ECX,2);
  pHVar3 = GetForegroundWindow();
  uVar4 = uVar1 | 0x100000;
  if (pHVar3 != pHVar2) {
    uVar4 = uVar1;
  }
  return uVar4;
}

