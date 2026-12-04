// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc
#include "../types.h"

// ==========================================================================
// UIBase::Acc::IsSelfVariant
// Address: 1005354e   Size: 28 bytes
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
// Address: 1006e701   Size: 71 bytes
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
// Address: 1006e74e   Size: 63 bytes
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
// Address: 1006e793   Size: 158 bytes
// Mangled: ?GetKeyboardShortcutFromWindowTextMnemonic@Acc@UIBase@@YGJPAUHWND__@@AAPAG@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1006e7bd) */
/* WARNING: Removing unreachable block (ram,0x1006e7cc) */
/* WARNING: Removing unreachable block (ram,0x1006e7eb) */
/* WARNING: Removing unreachable block (ram,0x1006e80f) */
/* WARNING: Removing unreachable block (ram,0x1006e812) */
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
// Address: 1006e837   Size: 515 bytes
// Mangled: ?GetSelection@Acc@UIBase@@YGJPAUIAccessible@@AAUtagVARIANT@@@Z
// ==========================================================================
/* long __stdcall UIBase::Acc::GetSelection(struct IAccessible *,struct tagVARIANT &) */

long UIBase::Acc::GetSelection(IAccessible *param_1,tagVARIANT *param_2)

{
  code *pcVar1;
  tagVARIANT *ptVar2;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *pCVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  HRESULT HVar7;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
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
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *local_1c;
  ItemData *local_18;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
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
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)in_ECX,(uint)&local_20);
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
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)in_ECX,0x1000c078);
  (*pcVar1)();
  local_8 = 0xffffffff;
  VariantInit(&local_44);
  uVar12 = 0;
  lVar8 = 1;
  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
  pVVar10 = &local_44;
  _MaxCount = 1;
  _Src = local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_18,1);
  iVar6 = (*pcVar1)(_Src,_MaxCount,pVVar10,uVar12);
  pCVar3 = local_1c;
  iVar5 = 0;
  if (iVar6 == 0) {
    do {
      cVar4 = AccPrivate::IsChildSelected((ItemData *)pCVar3,(uint *)&local_44);
      if (cVar4 != '\0') {
        ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
                  ((CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *)&local_34,
                   &local_44);
      }
      VariantClear(&local_44);
      uVar11 = 0;
      pcVar1 = *(code **)(*(int *)local_18 + 0xc);
      pVVar10 = &local_44;
      uVar12 = 1;
      pIVar9 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,1);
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
        ATL::AtlCrtErrorCheck((int)_Src);
        (ptVar2->n1).n2.vt = 0;
      }
    }
  }
  else {
    local_1c = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                *)0x0;
    lVar8 = ATL::
            CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            ::CreateInstance((CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                              **)_Src);
    if (lVar8 < 0) goto LAB_1006ea13;
    local_8 = 1;
    local_14 = local_1c;
    if (local_1c !=
        (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
         *)0x0) {
      pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_1c,(uint)_Src);
      (*pcVar1)();
    }
    pCVar3 = local_1c;
    local_8 = 0xffffffff;
    if (local_1c ==
        (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
         *)0x0) {
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
      lVar8 = -0x7fff0001;
      goto LAB_1006ea13;
    }
    lVar8 = ATL::
            CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            ::Init(local_1c,local_34,local_34 + iVar5,(IUnknown *)0x0,3);
    if (lVar8 < 0) {
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
      goto LAB_1006ea13;
    }
    local_14 = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                *)0x0;
    (local_24->n1).n2.vt = 0xd;
    (local_24->n1).n2.n3.punkVal = (IUnknown *)pCVar3;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  }
  lVar8 = 0;
LAB_1006ea13:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::
  ~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
            ((CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *)&local_34);
  ExceptionList = local_10;
  return lVar8;
}

// ==========================================================================
// UIBase::Acc::GetStandardDefaultAction
// Address: 1006ea45   Size: 442 bytes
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
  UINT len;
  BSTR pOVar8;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *this;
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
  pCVar5 = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)(___security_cookie ^ (int)a_StackY_86c + 0x868U);
  local_14 = (undefined1 *)(a_StackY_86c + 0x82);
  ExceptionList = &local_10;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  *in_EDX = 0;
  local_2c._0_4_ = 0x80004005;
  this_00 = *(int **)((int)pvVar2 + iVar1 * 4);
  local_2c._4_4_ = in_EDX;
  p_Var4 = a_StackY_86c + 0x82;
  if (*(int *)(((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                 *)this_00)->pad_0x0 + 4) < DAT_100a586c) {
    this_00 = &DAT_100a586c;
    __Init_thread_header(&DAT_100a586c);
    p_Var4 = (_union_2683 *)local_14;
    if (DAT_100a586c == -1) {
      ATL::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
      ::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                  *)this_00,in_stack_ffffffa8,2.25,(float)this_00,(float)pCVar5,unaff_EDI);
      _atexit(`UIBase::Acc::GetStandardDefaultAction'::__l3::_dynamic_atexit_destructor_for__s_map__
             );
      this_00 = (int *)pCVar5;
      __Init_thread_footer(&DAT_100a586c);
      p_Var4 = (_union_2683 *)local_14;
    }
  }
  local_14 = (undefined1 *)p_Var4;
  p_Var6 = (__POSITION *)
           ATL::
           CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
           ::GetNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                      *)this_00,(ushort *)this_00,(uint *)&local_1c,(uint *)&local_20,&local_24);
  if (p_Var6 == (__POSITION *)0x0) {
    local_18 = (ItemData *)0x0;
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
    local_18 = (ItemData *)0x0;
    local_8._0_1_ = 2;
    HVar7 = CreateStdAccessibleProxyW((HWND)0x0,L"Button",-4,(IID *)&_IID_IAccessible,&local_18);
    if ((-1 < HVar7) && (local_1c = local_18, local_18 != (ItemData *)0x0)) {
      local_20 = *(code **)(*(int *)local_18 + 0x50);
      VariantInit((VARIANTARG *)&local_3c.n2);
      pcVar3 = local_20;
      local_3c._8_4_ = 0;
      local_3c.n2.vt = 3;
      local_8._0_1_ = 3;
      uVar11 = 0;
      pIVar9 = local_1c;
      uVar10 = local_3c._0_4_;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_1c,local_3c._0_4_);
      (*pcVar3)(pIVar9,uVar10,local_3c.decVal.Hi32,uVar11,local_3c._12_4_);
      VariantClear((VARIANTARG *)&local_3c.n2);
      p_Var6 = (__POSITION *)local_24;
      in_EDX = (undefined4 *)local_2c._4_4_;
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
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
// UIBase::Acc::GetStateForWindow
// Address: 1006ec10   Size: 94 bytes
// Mangled: ?GetStateForWindow@Acc@UIBase@@YGJPAUHWND__@@@Z
// ==========================================================================
/* long __stdcall UIBase::Acc::GetStateForWindow(struct HWND__ *) */

long UIBase::Acc::GetStateForWindow(HWND__ *param_1)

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

