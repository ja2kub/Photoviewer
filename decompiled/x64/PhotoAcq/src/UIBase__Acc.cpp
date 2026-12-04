// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc
#include "../types.h"

// ==========================================================================
// UIBase::Acc::IsSelfVariant
// Address: 18004eb24   Size: 23 bytes
// Mangled: ?IsSelfVariant@Acc@UIBase@@YA_NAEBUtagVARIANT@@@Z
// ==========================================================================
/* bool __cdecl UIBase::Acc::IsSelfVariant(struct tagVARIANT const & __ptr64) */

bool __cdecl UIBase::Acc::IsSelfVariant(tagVARIANT *param_1)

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
// UIBase::Acc::GetKeyboardShortcutFromWindowTextMnemonic
// Address: 18006f210   Size: 240 bytes
// Mangled: ?GetKeyboardShortcutFromWindowTextMnemonic@Acc@UIBase@@YAJPEAUHWND__@@AEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl UIBase::Acc::GetKeyboardShortcutFromWindowTextMnemonic(struct HWND__ *
   __ptr64,unsigned short * __ptr64 & __ptr64) */

long __cdecl
UIBase::Acc::GetKeyboardShortcutFromWindowTextMnemonic(HWND__ *param_1,ushort **param_2)

{
  ushort uVar1;
  wchar_t *pwVar2;
  BSTR pOVar3;
  undefined1 auStack_48 [32];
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
      builtin_memcpy(local_20,L"Alt+",8);
      local_18 = (uint)uVar1;
      pOVar3 = SysAllocString(local_20);
      *param_2 = (ushort *)pOVar3;
      return ~-(uint)(pOVar3 != (BSTR)0x0) & 0x8007000e;
    }
  }
  return -0x7ffdfffd;
}

// ==========================================================================
// UIBase::Acc::GetSelection
// Address: 18006f3b0   Size: 488 bytes
// Mangled: ?GetSelection@Acc@UIBase@@YAJPEAUIAccessible@@AEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl UIBase::Acc::GetSelection(struct IAccessible * __ptr64,struct tagVARIANT & __ptr64)
    */

long __cdecl UIBase::Acc::GetSelection(IAccessible *param_1,tagVARIANT *param_2)

{
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *this;
  undefined1 auVar1 [8];
  longlong lVar2;
  int iVar3;
  HRESULT HVar4;
  errno_t eVar5;
  long lVar6;
  undefined8 uVar7;
  int local_res8 [4];
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *local_res18;
  longlong *local_res20;
  VARIANTARG local_68;
  CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> local_50;
  undefined4 local_38;
  
  local_res8[0] = 0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,local_res8);
  if ((iVar3 < 0) || (local_res8[0] < 1)) {
    return 1;
  }
  local_50.pad_0x0 = (undefined1  [8])0x0;
  local_50.field_0x8 = 0;
  local_50.field_0x10 = 0;
  local_38 = 0;
  local_res20 = (longlong *)0x0;
  (*(code *)**(undefined8 **)param_1)
            (param_1,&_GUID_00020404_0000_0000_c000_000000000046,&local_res20);
  VariantInit(&local_68);
  lVar6 = 1;
  while (iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_68), iVar3 == 0) {
    uVar7 = AccPrivate::IsChildSelected((longlong *)param_1,(undefined4 *)&local_68);
    if ((char)uVar7 != '\0') {
      ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
                (&local_50,&local_68);
    }
    VariantClear(&local_68);
  }
  VariantClear(&local_68);
  lVar2 = local_50.field_0x8;
  if (local_50.field_0x8 == 0) goto LAB_18006f572;
  if (local_50.field_0x8 == 1) {
    if (param_2 != (tagVARIANT *)0x0) {
      HVar4 = VariantClear(param_2);
      auVar1 = local_50.pad_0x0;
      if (-1 < HVar4) {
        eVar5 = memcpy_s(param_2,0x18,(void *)local_50.pad_0x0,0x18);
        ATL::AtlCrtErrorCheck(eVar5);
        *(undefined2 *)auVar1 = 0;
      }
    }
  }
  else {
    local_res18 = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                   *)0x0;
    lVar6 = ATL::
            CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            ::CreateInstance((CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                              **)&local_res18);
    this = local_res18;
    if (lVar6 < 0) goto LAB_18006f572;
    if (local_res18 ==
        (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
         *)0x0) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
      lVar6 = -0x7fff0001;
      goto LAB_18006f572;
    }
    (**(code **)(*(longlong *)local_res18->pad_0x0 + 8))(local_res18);
    lVar6 = ATL::
            CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            ::Init(this,(tagVARIANT *)local_50.pad_0x0,
                   (tagVARIANT *)((longlong)local_50.pad_0x0 + lVar2 * 0x18),(IUnknown *)0x0,3);
    if (lVar6 < 0) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
      goto LAB_18006f572;
    }
    (param_2->n1).n2.vt = 0xd;
    local_res18 = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                   *)0x0;
    (param_2->n1).decVal.u2.Lo64 = (ULONGLONG)this;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
  }
  lVar6 = 0;
LAB_18006f572:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::
  ~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>(&local_50);
  return lVar6;
}

// ==========================================================================
// UIBase::Acc::GetStandardDefaultAction
// Address: 18006f5a0   Size: 486 bytes
// Mangled: ?GetStandardDefaultAction@Acc@UIBase@@YAJPEBGAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl UIBase::Acc::GetStandardDefaultAction(unsigned short const * __ptr64,unsigned short
   * __ptr64 & __ptr64) */

long __cdecl UIBase::Acc::GetStandardDefaultAction(ushort *param_1,ushort **param_2)

{
  code *pcVar1;
  longlong *plVar2;
  HRESULT HVar3;
  CNode *pCVar4;
  undefined4 *puVar5;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *this;
  ushort *puVar6;
  undefined8 local_res10;
  uint local_res18 [2];
  CNode *local_res20;
  uint in_stack_ffffffffffffff90;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  VARIANTARG local_48;
  
  *param_2 = (ushort *)0x0;
  this = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          *)(ulonglong)_tls_index;
  puVar6 = (ushort *)0x4;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (longlong)this * 8) + 4) <
      DAT_1800cf678) {
    this = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)&DAT_1800cf678;
    _Init_thread_header(&DAT_1800cf678);
    if (DAT_1800cf678 == -1) {
      ATL::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
      ::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                (this,(uint)puVar6,0.75,0.25,2.25,in_stack_ffffffffffffff90);
      atexit(`UIBase::Acc::GetStandardDefaultAction'::__l3::_dynamic_atexit_destructor_for__s_map__)
      ;
      this = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)&DAT_1800cf678;
      _Init_thread_footer(&DAT_1800cf678);
    }
  }
  local_res18[0] = 0;
  local_res10 = (longlong *)((ulonglong)local_res10._4_4_ << 0x20);
  pCVar4 = ATL::
           CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
           ::GetNode(this,puVar6,local_res18,(uint *)&local_res10,&local_res20);
  if (pCVar4 == (CNode *)0x0) {
    local_res10 = (void *)0x0;
    pCVar4 = (CNode *)ATL::
                      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                      ::SetAt(this,puVar6,(CComBSTR *)&local_res10);
    SysFreeString((BSTR)0x0);
    if (pCVar4 == (CNode *)0x0) {
      return 1;
    }
    local_res10 = (longlong *)0x0;
    HVar3 = CreateStdAccessibleProxyW
                      ((HWND)0x0,L"Button",-4,(IID *)&IID_IAccessible,(void **)&local_res10);
    plVar2 = local_res10;
    if ((-1 < HVar3) && (local_res10 != (longlong *)0x0)) {
      pcVar1 = *(code **)(*local_res10 + 0xa0);
      puVar5 = (undefined4 *)SelfVariant::SelfVariant((SelfVariant *)&local_48);
      local_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      local_58 = *(undefined8 *)(puVar5 + 4);
      (*pcVar1)(plVar2,&local_68,(__POSITION *)(pCVar4 + 8));
      VariantClear(&local_48);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  }
  if (*(longlong *)(pCVar4 + 8) == 0) {
    return 1;
  }
  puVar6 = ATL::CComBSTR::Copy((CComBSTR *)(pCVar4 + 8));
  *param_2 = puVar6;
  return ~-(uint)(puVar6 != (ushort *)0x0) & 0x8007000e;
}

// ==========================================================================
// UIBase::Acc::GetStateForWindow
// Address: 18006f794   Size: 148 bytes
// Mangled: ?GetStateForWindow@Acc@UIBase@@YAJPEAUHWND__@@@Z
// ==========================================================================
/* long __cdecl UIBase::Acc::GetStateForWindow(struct HWND__ * __ptr64) */

long __cdecl UIBase::Acc::GetStateForWindow(HWND__ *param_1)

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
// UIBase::Acc::NotifyChildEvent
// Address: 18006fd4c   Size: 117 bytes
// Mangled: ?NotifyChildEvent@Acc@UIBase@@YAJPEAUHWND__@@AEAPEAG@Z
// ==========================================================================
/* long __cdecl UIBase::Acc::NotifyChildEvent(struct HWND__ * __ptr64,unsigned short * __ptr64 &
   __ptr64) */

long __cdecl UIBase::Acc::NotifyChildEvent(HWND__ *param_1,ushort **param_2)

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

