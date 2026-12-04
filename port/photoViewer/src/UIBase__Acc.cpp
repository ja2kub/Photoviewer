// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc
#include "../compat.h"

// ==========================================================================
// UIBase::Acc::IsSelfVariant
// Address: 1004fa1b   Size: 28 bytes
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
// UIBase::Acc::NotifyChildEvent
// Address: 1006a9ce   Size: 71 bytes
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
// UIBase::Acc::NotifyChildEventRemoveMnemonic
// Address: 1006aa1b   Size: 63 bytes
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
// UIBase::Acc::GetKeyboardShortcutFromWindowTextMnemonic
// Address: 1006aa60   Size: 158 bytes
// Mangled: ?GetKeyboardShortcutFromWindowTextMnemonic@Acc@UIBase@@YGJPAUHWND__@@AAPAG@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1006aa8a) */
/* WARNING: Removing unreachable block (ram,0x1006aa99) */
/* WARNING: Removing unreachable block (ram,0x1006aab8) */
/* WARNING: Removing unreachable block (ram,0x1006aadc) */
/* WARNING: Removing unreachable block (ram,0x1006aadf) */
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
  lVar2 = GhidraSecurityCheck(uVar1 ^ (uint)(local_18 + 0x14));
  return lVar2;
}

// ==========================================================================
// UIBase::Acc::GetSelection
// Address: 1006ab04   Size: 471 bytes
// Mangled: ?GetSelection@Acc@UIBase@@YGJPAUIAccessible@@AAUtagVARIANT@@@Z
// ==========================================================================
/* long __stdcall UIBase_Acc_GetSelection(struct IAccessible *,struct tagVARIANT &) */

long UIBase_Acc_GetSelection(IAccessible *param_1,tagVARIANT *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *in_ECX;
  tagVARIANT *in_EDX;
  long lVar5;
  CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
  **ppCVar6;
  VARIANTARG *pVVar7;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *pCVar8;
  CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
  **ppCVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  VARIANTARG local_44;
  CComVariant *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  tagVARIANT *local_24;
  int local_20;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_1c;
  CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
  **local_18;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10081c2f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX->pad_0x0 + 0x20);
  local_24 = in_EDX;
  local_1c = in_ECX;
  __empty_global_delete();
  iVar3 = (*pcVar1)();
  if ((iVar3 < 0) || (local_20 < 1)) {
    ExceptionList = local_10;
    return 1;
  }
  local_34 = (CComVariant *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 0;
  local_18 = (CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
              **)0x0;
  pcVar1 = (code *)**(undefined4 **)in_ECX->pad_0x0;
  __empty_global_delete();
  (*pcVar1)();
  local_8 = 0xffffffff;
  VariantInit(&local_44);
  uVar11 = 0;
  lVar5 = 1;
  pcVar1 = *(code **)(*local_18 + 0xc);
  pVVar7 = &local_44;
  uVar10 = 1;
  ppCVar9 = local_18;
  __empty_global_delete();
  iVar4 = (*pcVar1)(ppCVar9,uVar10,pVVar7,uVar11);
  pCVar8 = local_1c;
  iVar3 = 0;
  if (iVar4 == 0) {
    do {
      cVar2 = AccPrivate__IsChildSelected((int *)pCVar8,(undefined4 *)&local_44);
      if (cVar2 != '\0') {
        ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add((CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *)&local_34,
                   &local_44);
      }
      VariantClear(&local_44);
      uVar11 = 0;
      pcVar1 = *(code **)(*local_18 + 0xc);
      pVVar7 = &local_44;
      uVar10 = 1;
      ppCVar6 = local_18;
      __empty_global_delete();
      iVar3 = (*pcVar1)(ppCVar6,uVar10,pVVar7,uVar11);
    } while (iVar3 == 0);
    iVar3 = local_30;
  }
  VariantClear(&local_44);
  if (iVar3 == 0) goto LAB_1006acb4;
  if (iVar3 == 1) {
    ATL_CComVariant_Detach(local_34,local_24);
  }
  else {
    local_1c = (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                *)0x0;
    lVar5 = ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance(ppCVar9);
    if (lVar5 < 0) goto LAB_1006acb4;
    local_8 = 1;
    local_14 = local_1c;
    if (local_1c !=
        (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
         *)0x0) {
      pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
      pCVar8 = local_1c;
      __empty_global_delete();
      (*pcVar1)(pCVar8);
    }
    pCVar8 = local_1c;
    local_8 = 0xffffffff;
    if (local_1c ==
        (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
         *)0x0) {
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
      lVar5 = -0x7fff0001;
      goto LAB_1006acb4;
    }
    lVar5 = ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init(local_1c,(tagVARIANT *)local_34,(tagVARIANT *)(local_34 + iVar3 * 0x10),
                   (IUnknown *)0x0,3);
    if (lVar5 < 0) {
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
      goto LAB_1006acb4;
    }
    local_14 = (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                *)0x0;
    (local_24->n1).n2.vt = 0xd;
    (local_24->n1).n2.n3.punkVal = (IUnknown *)pCVar8;
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  lVar5 = 0;
LAB_1006acb4:
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__dtor_CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant((CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *)&local_34);
  ExceptionList = local_10;
  return lVar5;
}

// ==========================================================================
// UIBase::Acc::GetStandardDefaultAction
// Address: 1006ace6   Size: 430 bytes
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
  ushort *puVar8;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *self;
  undefined4 *in_EDX;
  uint unaff_EDI;
  _union_2683 a_StackY_86c [128];
  undefined4 uVar9;
  uint in_stack_ffffffa8;
  undefined4 uVar10;
  int *piVar11;
  _union_2683 local_3c;
  undefined1 local_2c [8];
  CNode *local_24;
  code *local_20;
  int *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ThreadLocalStoragePointer;
  iVar1 = _tls_index;
  puStack_c = &DAT_10081c6f;
  local_10 = ExceptionList;
  pCVar5 = (CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
            *)(___security_cookie ^ (int)a_StackY_86c + 0x868U);
  local_14 = (undefined1 *)(a_StackY_86c + 0x82);
  ExceptionList = &local_10;
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  *in_EDX = 0;
  GhidraSub(&(local_2c), 0, 4) = 0x80004005;
  piVar11 = *(int **)((int)pvVar2 + iVar1 * 4);
  GhidraSub(&(local_2c), 4, 4) = in_EDX;
  p_Var4 = a_StackY_86c + 0x82;
  if (*(int *)(((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                 *)piVar11)->pad_0x0 + 4) < DAT_10090c7c) {
    piVar11 = &DAT_10090c7c;
    __Init_thread_header(&DAT_10090c7c);
    p_Var4 = (_union_2683 *)local_14;
    if (DAT_10090c7c == -1) {
      ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                  *)piVar11,in_stack_ffffffa8,2.25,(float)(intptr_t)(intptr_t)(intptr_t)piVar11,(float)(intptr_t)pCVar5,unaff_EDI);
      /* static dtor registration omitted */
      piVar11 = (int *)pCVar5;
      __Init_thread_footer(&DAT_10090c7c);
      p_Var4 = (_union_2683 *)local_14;
    }
  }
  local_14 = (undefined1 *)p_Var4;
  p_Var6 = (__POSITION *)
           ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__GetNode((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                      *)piVar11,(ushort *)piVar11,(uint *)&local_1c,(uint *)&local_20,&local_24);
  if (p_Var6 == (__POSITION *)0x0) {
    local_18 = (int *)0x0;
    GhidraSub(&(local_8), 0, 1) = 1;
    p_Var6 = ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__SetAt(self,(ushort *)self,(CComBSTR *)&local_18);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    local_24 = (CNode *)p_Var6;
    SysFreeString((BSTR)0x0);
    if (p_Var6 == (__POSITION *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = (int *)0x0;
    GhidraSub(&(local_8), 0, 1) = 2;
    HVar7 = CreateStdAccessibleProxyW((HWND)0x0,L"Button",-4,(IID *)&_IID_IAccessible,&local_18);
    if ((-1 < HVar7) && (local_1c = local_18, local_18 != (int *)0x0)) {
      local_20 = *(code **)(*local_18 + 0x50);
      VariantInit((VARIANTARG *)&local_3c.n2);
      pcVar3 = local_20;
      GhidraSub(&(local_3c), 8, 4) = 0;
      local_3c.n2.vt = 3;
      GhidraSub(&(local_8), 0, 1) = 3;
      uVar10 = 0;
      piVar11 = local_1c;
      uVar9 = GhidraSub(&(local_3c), 0, 4);
      __empty_global_delete();
      (*pcVar3)(piVar11,uVar9,local_3c.decVal.Hi32,uVar10,GhidraSub(&(local_3c), 12, 4));
      VariantClear((VARIANTARG *)&local_3c.n2);
      p_Var6 = (__POSITION *)local_24;
      in_EDX = (undefined4 *)GhidraSub(&(local_2c), 4, 4);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  }
  if (*(int *)(p_Var6 + 4) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  puVar8 = ATL_CComBSTR_Copy((CComBSTR *)(p_Var6 + 4));
  *in_EDX = puVar8;
  if (puVar8 == (ushort *)0x0) {
    ExceptionList = local_10;
    return -0x7ff8fff2;
  }
  ExceptionList = local_10;
  return 0;
}


