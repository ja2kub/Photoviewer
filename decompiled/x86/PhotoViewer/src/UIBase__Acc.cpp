// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc
#include "../types.h"

// ==========================================================================
// UIBase::Acc::IsSelfVariant
// Address: 1004fa1b   Size: 28 bytes
// Mangled: ?IsSelfVariant@Acc@UIBase@@YG_NABUtagVARIANT@@@Z
// ==========================================================================
/* bool __stdcall UIBase::Acc::IsSelfVariant(struct tagVARIANT const &) */

bool UIBase::Acc::IsSelfVariant(tagVARIANT *param_1)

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
/* long __stdcall UIBase::Acc::NotifyChildEvent(struct HWND__ *,unsigned short * &) */

long UIBase::Acc::NotifyChildEvent(HWND__ *param_1,ushort **param_2)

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
/* long __stdcall UIBase::Acc::NotifyChildEventRemoveMnemonic(unsigned short *) */

long UIBase::Acc::NotifyChildEventRemoveMnemonic(ushort *param_1)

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
/* long __stdcall UIBase::Acc::GetKeyboardShortcutFromWindowTextMnemonic(struct HWND__ *,unsigned
   short * &) */

long UIBase::Acc::GetKeyboardShortcutFromWindowTextMnemonic(HWND__ *param_1,ushort **param_2)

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
// UIBase::Acc::GetSelection
// Address: 1006ab04   Size: 471 bytes
// Mangled: ?GetSelection@Acc@UIBase@@YGJPAUIAccessible@@AAUtagVARIANT@@@Z
// ==========================================================================
/* long __stdcall UIBase::Acc::GetSelection(struct IAccessible *,struct tagVARIANT &) */

long UIBase::Acc::GetSelection(IAccessible *param_1,tagVARIANT *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *in_ECX;
  tagVARIANT *in_EDX;
  long lVar5;
  CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
  **ppCVar6;
  VARIANTARG *pVVar7;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *pCVar8;
  CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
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
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *local_1c;
  CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
  **local_18;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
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
  local_18 = (CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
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
      cVar2 = AccPrivate::IsChildSelected((int *)pCVar8,(undefined4 *)&local_44);
      if (cVar2 != '\0') {
        ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
                  ((CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *)&local_34,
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
    ATL::CComVariant::Detach(local_34,local_24);
  }
  else {
    local_1c = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                *)0x0;
    lVar5 = ATL::
            CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            ::CreateInstance(ppCVar9);
    if (lVar5 < 0) goto LAB_1006acb4;
    local_8 = 1;
    local_14 = local_1c;
    if (local_1c !=
        (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
         *)0x0) {
      pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
      pCVar8 = local_1c;
      __empty_global_delete();
      (*pcVar1)(pCVar8);
    }
    pCVar8 = local_1c;
    local_8 = 0xffffffff;
    if (local_1c ==
        (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
         *)0x0) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
      lVar5 = -0x7fff0001;
      goto LAB_1006acb4;
    }
    lVar5 = ATL::
            CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            ::Init(local_1c,(tagVARIANT *)local_34,(tagVARIANT *)(local_34 + iVar3 * 0x10),
                   (IUnknown *)0x0,3);
    if (lVar5 < 0) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
      goto LAB_1006acb4;
    }
    local_14 = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                *)0x0;
    (local_24->n1).n2.vt = 0xd;
    (local_24->n1).n2.n3.punkVal = (IUnknown *)pCVar8;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  lVar5 = 0;
LAB_1006acb4:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::
  ~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
            ((CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *)&local_34);
  ExceptionList = local_10;
  return lVar5;
}

// ==========================================================================
// UIBase::Acc::GetStandardDefaultAction
// Address: 1006ace6   Size: 430 bytes
// Mangled: ?GetStandardDefaultAction@Acc@UIBase@@YGJPBGAAPAG@Z
// ==========================================================================
/* long __stdcall UIBase::Acc::GetStandardDefaultAction(unsigned short const *,unsigned short * &)
    */

long UIBase::Acc::GetStandardDefaultAction(ushort *param_1,ushort **param_2)

{
  int iVar1;
  void *pvVar2;
  code *pcVar3;
  _union_2683 *p_Var4;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *pCVar5;
  __POSITION *p_Var6;
  HRESULT HVar7;
  ushort *puVar8;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *this;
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
  pCVar5 = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)(___security_cookie ^ (int)a_StackY_86c + 0x868U);
  local_14 = (undefined1 *)(a_StackY_86c + 0x82);
  ExceptionList = &local_10;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  *in_EDX = 0;
  local_2c._0_4_ = 0x80004005;
  piVar11 = *(int **)((int)pvVar2 + iVar1 * 4);
  local_2c._4_4_ = in_EDX;
  p_Var4 = a_StackY_86c + 0x82;
  if (*(int *)(((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                 *)piVar11)->pad_0x0 + 4) < DAT_10090c7c) {
    piVar11 = &DAT_10090c7c;
    __Init_thread_header(&DAT_10090c7c);
    p_Var4 = (_union_2683 *)local_14;
    if (DAT_10090c7c == -1) {
      ATL::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
      ::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                  *)piVar11,in_stack_ffffffa8,2.25,(float)piVar11,(float)pCVar5,unaff_EDI);
      _atexit(`UIBase::Acc::GetStandardDefaultAction'::__l3::_dynamic_atexit_destructor_for__s_map__
             );
      piVar11 = (int *)pCVar5;
      __Init_thread_footer(&DAT_10090c7c);
      p_Var4 = (_union_2683 *)local_14;
    }
  }
  local_14 = (undefined1 *)p_Var4;
  p_Var6 = (__POSITION *)
           ATL::
           CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
           ::GetNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                      *)piVar11,(ushort *)piVar11,(uint *)&local_1c,(uint *)&local_20,&local_24);
  if (p_Var6 == (__POSITION *)0x0) {
    local_18 = (int *)0x0;
    local_8._0_1_ = 1;
    p_Var6 = ATL::
             CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
             ::SetAt(this,(ushort *)this,(CComBSTR *)&local_18);
    local_8 = (uint)local_8._1_3_ << 8;
    local_24 = (CNode *)p_Var6;
    SysFreeString((BSTR)0x0);
    if (p_Var6 == (__POSITION *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = (int *)0x0;
    local_8._0_1_ = 2;
    HVar7 = CreateStdAccessibleProxyW((HWND)0x0,L"Button",-4,(IID *)&_IID_IAccessible,&local_18);
    if ((-1 < HVar7) && (local_1c = local_18, local_18 != (int *)0x0)) {
      local_20 = *(code **)(*local_18 + 0x50);
      VariantInit((VARIANTARG *)&local_3c.n2);
      pcVar3 = local_20;
      local_3c._8_4_ = 0;
      local_3c.n2.vt = 3;
      local_8._0_1_ = 3;
      uVar10 = 0;
      piVar11 = local_1c;
      uVar9 = local_3c._0_4_;
      __empty_global_delete();
      (*pcVar3)(piVar11,uVar9,local_3c.decVal.Hi32,uVar10,local_3c._12_4_);
      VariantClear((VARIANTARG *)&local_3c.n2);
      p_Var6 = (__POSITION *)local_24;
      in_EDX = (undefined4 *)local_2c._4_4_;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  if (*(int *)(p_Var6 + 4) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  puVar8 = ATL::CComBSTR::Copy((CComBSTR *)(p_Var6 + 4));
  *in_EDX = puVar8;
  if (puVar8 == (ushort *)0x0) {
    ExceptionList = local_10;
    return -0x7ff8fff2;
  }
  ExceptionList = local_10;
  return 0;
}

