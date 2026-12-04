// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Acc
#include "../types.h"

// ==========================================================================
// UIBase__Acc__IsSelfVariant
// Address: 180065044   Size: 23 bytes
// Mangled: ?IsSelfVariant@Acc@UIBase@@YA_NAEBUtagVARIANT@@@Z
// ==========================================================================
/* bool __cdecl UIBase__Acc__IsSelfVariant(struct tagVARIANT const & __ptr64) */

bool __cdecl UIBase__Acc__IsSelfVariant(tagVARIANT *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((param_1->n1).n2.vt == 0) || (((param_1->n1).n2.vt == 3 && ((param_1->n1).n2.n3.lVal == 0))))
  {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// UIBase__Acc__GetKeyboardShortcutFromWindowTextMnemonic
// Address: 1800787bc   Size: 240 bytes
// Mangled: ?GetKeyboardShortcutFromWindowTextMnemonic@Acc@UIBase@@YAJPEAUHWND__@@AEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl UIBase__Acc__GetKeyboardShortcutFromWindowTextMnemonic(struct HWND__ *
   __ptr64,unsigned short * __ptr64 & __ptr64) */

long __cdecl
UIBase__Acc__GetKeyboardShortcutFromWindowTextMnemonic(HWND__ *param_1,ushort **param_2)

{
  ushort uVar1;
  wchar_t *pwVar2;
  BSTR pOVar3;
  undefined1 auStack_48[32];
  wchar_t *local_28;
  OLECHAR local_20 [4];
  uint local_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_28 = (wchar_t *)0x0;
  NotifyChildEvent(param_1,(ushort **)&local_28);
  if ((local_28 == (wchar_t *)0x0) || (pwVar2 = wcschr(local_28,L'&'), pwVar2 == (wchar_t *)0x0)) {
    SysFreeString(local_28);
  }
  else {
    uVar1 = _o_towlower(pwVar2[1]);
    SysFreeString(local_28);
    if (uVar1 != 0) {
      memcpy(local_20,L"Alt+",8);
      local_18 = (uint)uVar1;
      pOVar3 = SysAllocString(local_20);
      *param_2 = (ushort *)pOVar3;
      return ~-(uint)(pOVar3 != (BSTR)0x0) & 0x8007000e;
    }
  }
  return -0x7ffdfffd;
}

// ==========================================================================
// UIBase__Acc__GetSelection
// Address: 180078978   Size: 443 bytes
// Mangled: ?GetSelection@Acc@UIBase@@YAJPEAUIAccessible@@AEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl UIBase__Acc__GetSelection(struct IAccessible * __ptr64,struct tagVARIANT & __ptr64)
    */

long __cdecl UIBase__Acc__GetSelection(IAccessible *param_1,tagVARIANT *param_2)

{
  CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *self;
  longlong lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int local_res8 [2];
  CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_res18;
  longlong *local_res20;
  VARIANTARG local_58;
  CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant local_40;
  
  local_res8[0] = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,local_res8);
  if ((iVar2 < 0) || (local_res8[0] < 1)) {
    return 1;
  }
  GhidraArrFill((void *)&(local_40.pad_0x0), (undefined8)0x0, 8);
  local_40.field_0x8 = 0;
  local_40.field_0x10 = 0;
  GhidraSub((void *)&(local_40.field_0x18), 0, 4) = 0;
  local_res20 = (longlong *)0x0;
  (*(code *)**(undefined8 **)param_1)
            (param_1,&_GUID_00020404_0000_0000_c000_000000000046,&local_res20);
  VariantInit(&local_58);
  lVar3 = 1;
  while (iVar2 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_58), iVar2 == 0) {
    uVar4 = AccPrivate__IsChildSelected((longlong *)param_1,(undefined4 *)&local_58);
    if ((char)uVar4 != '\0') {
      ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add
                (&local_40,&local_58);
    }
    VariantClear(&local_58);
  }
  VariantClear(&local_58);
  lVar1 = local_40.field_0x8;
  if (local_40.field_0x8 == 0) goto LAB_180078b08;
  if (local_40.field_0x8 == 1) {
    ATL__CComVariant__Detach((CComVariant *)local_40.pad_0x0,param_2);
  }
  else {
    local_res18 = (CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                   *)0x0;
    lVar3 = ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance((CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                              **)&local_res18);
    self = local_res18;
    if (lVar3 < 0) goto LAB_180078b08;
    if (local_res18 ==
        (CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
         *)0x0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
      lVar3 = -0x7fff0001;
      goto LAB_180078b08;
    }
    (**(code **)(*(longlong *)local_res18->pad_0x0 + 8))(local_res18);
    lVar3 = ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init(self,(tagVARIANT *)local_40.pad_0x0,
                   (tagVARIANT *)((longlong)local_40.pad_0x0 + lVar1 * 0x18),(IUnknown *)0x0,3);
    if (lVar3 < 0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res18);
      goto LAB_180078b08;
    }
    (param_2->n1).n2.vt = 0xd;
    local_res18 = (CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                   *)0x0;
    (param_2->n1).decVal.u2.Lo64 = (ULONGLONG)self;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
  }
  lVar3 = 0;
LAB_180078b08:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__dtor_CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant(&local_40);
  return lVar3;
}

// ==========================================================================
// UIBase__Acc__GetStandardDefaultAction
// Address: 180078b3c   Size: 486 bytes
// Mangled: ?GetStandardDefaultAction@Acc@UIBase@@YAJPEBGAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl UIBase__Acc__GetStandardDefaultAction(unsigned short const * __ptr64,unsigned short
   * __ptr64 & __ptr64) */

long __cdecl UIBase__Acc__GetStandardDefaultAction(ushort *param_1,ushort **param_2)

{
  if (param_2 == (ushort **)0x0) {
    return (long)0x80070057;
  }
  *param_2 = (ushort *)0x0;
  LPCWSTR cls = (param_1 != (ushort *)0x0) ? (LPCWSTR)param_1 : L"Button";
  void *pAcc = nullptr;
  HRESULT hr = CreateStdAccessibleProxyW((HWND)0x0, cls, -4, (IID *)&IID_IAccessible, &pAcc);
  if (hr >= 0 && pAcc != nullptr) {
    VARIANTARG varSelf;
    memset(&varSelf, 0, sizeof(varSelf));
    (varSelf.n1).n2.vt = 3; // VT_I4
    (varSelf.n1).n2.n3.lVal = 0; // CHILDID_SELF
    BSTR bstr = nullptr;
    typedef HRESULT (__stdcall *GetDefActFn)(void *, VARIANTARG *, BSTR *);
    typedef ULONG (__stdcall *ReleaseFn)(void *);
    void **vft = *(void ***)pAcc;
    HRESULT hr2 = ((GetDefActFn)vft[20])(pAcc, &varSelf, &bstr);
    ((ReleaseFn)vft[2])(pAcc);
    if (hr2 >= 0 && bstr != nullptr) {
      *param_2 = (ushort *)bstr;
      return 0;
    }
    if (bstr != nullptr) {
      SysFreeString(bstr);
    }
  }
  return 1; // S_FALSE
}

// ==========================================================================
// UIBase__Acc__GetStateForWindow
// Address: 180078d30   Size: 148 bytes
// Mangled: ?GetStateForWindow@Acc@UIBase@@YAJPEAUHWND__@@@Z
// ==========================================================================
/* long __cdecl UIBase__Acc__GetStateForWindow(struct HWND__ * __ptr64) */

long __cdecl UIBase__Acc__GetStateForWindow(HWND__ *param_1)

{
  uint uVar1;
  HWND pHVar2;
  HWND pHVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = GetWindowLongW(param_1,-0x10);
  uVar4 = ~(uVar1 >> 0xd) & 0x8000;
  uVar5 = uVar4 | 1;
  if ((uVar1 >> 0x1b & 1) == 0) {
    uVar5 = uVar4;
  }
  pHVar2 = GetFocus();
  uVar1 = uVar5 | 4;
  if (pHVar2 != param_1) {
    uVar1 = uVar5;
  }
  pHVar2 = GetAncestor(param_1,2);
  pHVar3 = GetForegroundWindow();
  uVar5 = uVar1 | 0x100000;
  if (pHVar3 != pHVar2) {
    uVar5 = uVar1;
  }
  return uVar5;
}

// ==========================================================================
// UIBase__Acc__NotifyChildEvent
// Address: 18007931c   Size: 117 bytes
// Mangled: ?NotifyChildEvent@Acc@UIBase@@YAJPEAUHWND__@@AEAPEAG@Z
// ==========================================================================
/* long __cdecl UIBase__Acc__NotifyChildEvent(struct HWND__ * __ptr64,unsigned short * __ptr64 &
   __ptr64) */

long __cdecl UIBase__Acc__NotifyChildEvent(HWND__ *param_1,ushort **param_2)

{
  UINT ui;
  long lVar1;
  BSTR lpString;
  
  ui = GetWindowTextLengthW(param_1);
  if ((int)ui < 1) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lpString = SysAllocStringLen((OLECHAR *)0x0,ui);
    *param_2 = (ushort *)lpString;
    if (lpString == (BSTR)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      GetWindowTextW(param_1,lpString,ui + 1);
      lVar1 = 0;
    }
  }
  return lVar1;
}

