// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow
#include "../types.h"

// ==========================================================================
// ModularWindow::SetSplitButtonProperties
// Address: 1005d7ae   Size: 149 bytes
// Mangled: ?SetSplitButtonProperties@ModularWindow@@YGXPAV?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@_N11@Z
// ==========================================================================
/* void __stdcall ModularWindow::SetSplitButtonProperties(class
   UIControls::ButtonExTransparentBack<class CommandBarButton> *,bool,bool,bool) */

void ModularWindow::SetSplitButtonProperties
               (ButtonExTransparentBack<CommandBarButton> *param_1,bool param_2,bool param_3,
               bool param_4)

{
  CWindow *this;
  int iVar1;
  ButtonEx *in_ECX;
  uint extraout_ECX;
  EImageMirroring extraout_ECX_00;
  HDC local_c;
  HWND local_8;
  
  this = (CWindow *)(in_ECX->pad_0x0 + 4);
  local_8 = *(HWND *)this;
  local_c = GetDC(local_8);
  if (local_c != (HDC)0x0) {
    iVar1 = GetDeviceCaps(local_c,0x58);
    iVar1 = MulDiv(0,iVar1,0x60);
    *(int *)(in_ECX[1].pad_0x0 + 0x10) = iVar1;
  }
  WTL::CClientDC::~CClientDC((CClientDC *)&local_c);
  local_8 = *(HWND *)this;
  local_c = GetDC(local_8);
  if (local_c != (HDC)0x0) {
    iVar1 = GetDeviceCaps(local_c,0x58);
    iVar1 = MulDiv(0,iVar1,0x60);
    *(int *)&in_ECX[1].field_0x18 = iVar1;
  }
  WTL::CClientDC::~CClientDC((CClientDC *)&local_c);
  ATL::CWindow::ModifyStyle(this,0x10000,0,extraout_ECX);
  UIControls::ButtonEx::ChangeImageMirroring(in_ECX,extraout_ECX_00);
  return;
}

// ==========================================================================
// ModularWindow::GetMRUDisplayName
// Address: 1005e511   Size: 215 bytes
// Mangled: ?GetMRUDisplayName@ModularWindow@@YG_NPAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall ModularWindow::GetMRUDisplayName(class Base::String *) */

bool ModularWindow::GetMRUDisplayName(String *param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  String *in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  undefined1 *puVar7;
  VARIANTARG *pVVar8;
  int **ppiVar9;
  undefined4 uVar10;
  VARIANTARG local_2c;
  undefined4 *local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_18 = (undefined4 *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00000122_0000_0000_c000_000000000046,&local_18);
  if (-1 < lVar2) {
    local_14[0] = (int *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)*local_18;
    ppiVar9 = local_14;
    puVar7 = &__GUID_55272a00_42cb_11ce_8135_00aa004bb851;
    puVar5 = local_18;
    __empty_global_delete();
    lVar2 = (*pcVar1)(puVar5,puVar7,ppiVar9);
    if (-1 < lVar2) {
      VariantInit(&local_2c);
      _local_8 = CONCAT31(uStack_7,2);
      uVar10 = 0;
      pcVar1 = *(code **)(*local_14[0] + 0xc);
      pVVar8 = &local_2c;
      pwVar6 = L"MruName";
      piVar4 = local_14[0];
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4,pwVar6,pVVar8,uVar10);
      if (iVar3 < 0) {
        VariantClear(&local_2c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      }
      else {
        Base::String::operator=(in_ECX,(ushort *)local_2c.n1._8_4_);
        VariantClear(&local_2c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      }
      return iVar3 >= 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ModularWindow::GetOPWIconIndex
// Address: 1005e5ee   Size: 209 bytes
// Mangled: ?GetOPWIconIndex@ModularWindow@@YG_NPAHPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall ModularWindow::GetOPWIconIndex(int *,unsigned short const *) */

bool ModularWindow::GetOPWIconIndex(int *param_1,ushort *param_2)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int **ppiVar7;
  VARIANTARG local_2c;
  undefined4 *local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_18 = (undefined4 *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00000122_0000_0000_c000_000000000046,&local_18);
  if (-1 < lVar2) {
    local_14[0] = (int *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)*local_18;
    ppiVar7 = local_14;
    puVar6 = &__GUID_55272a00_42cb_11ce_8135_00aa004bb851;
    puVar5 = local_18;
    __empty_global_delete();
    lVar2 = (*pcVar1)(puVar5,puVar6,ppiVar7);
    if (-1 < lVar2) {
      VariantInit(&local_2c);
      _local_8 = CONCAT31(uStack_7,2);
      pcVar1 = *(code **)(*local_14[0] + 0xc);
      piVar4 = local_14[0];
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4);
      if (iVar3 < 0) {
        VariantClear(&local_2c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      }
      else {
        *in_ECX = local_2c.n1._8_4_;
        VariantClear(&local_2c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      }
      return iVar3 >= 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ModularWindow::InsertMenuItemHelper
// Address: 1005e92e   Size: 48 bytes
// Mangled: ?InsertMenuItemHelper@ModularWindow@@YGXPAUHMENU__@@II_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* void __stdcall ModularWindow::InsertMenuItemHelper(struct HMENU__ *,unsigned int,unsigned
   int,bool) */

void ModularWindow::InsertMenuItemHelper(HMENU__ *param_1,uint param_2,uint param_3,bool param_4)

{
  String local_18 [16];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1005e93a;
  Base::String::String(local_18);
  local_8 = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_18,0x36bd);
  FUN_1005e967();
  return;
}

// ==========================================================================
// ModularWindow::InsertSubMenuItemHelper
// Address: 1005e9ca   Size: 51 bytes
// Mangled: ?InsertSubMenuItemHelper@ModularWindow@@YGXPAUHMENU__@@0II_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* void __stdcall ModularWindow::InsertSubMenuItemHelper(struct HMENU__ *,struct HMENU__ *,unsigned
   int,unsigned int,bool) */

void ModularWindow::InsertSubMenuItemHelper
               (HMENU__ *param_1,HMENU__ *param_2,uint param_3,uint param_4,bool param_5)

{
  String local_18 [16];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x40;
  local_8 = 0x1005e9d6;
  Base::String::String(local_18);
  local_8 = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_18,(uint)param_2);
  FUN_1005ea09();
  return;
}

// ==========================================================================
// ModularWindow::SetCurrentSelectionInTitle
// Address: 10061ced   Size: 405 bytes
// Mangled: ?SetCurrentSelectionInTitle@ModularWindow@@YGXPAUHWND__@@PBG11@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::SetCurrentSelectionInTitle(struct HWND__ *,unsigned short const
   *,unsigned short const *,unsigned short const *) */

void ModularWindow::SetCurrentSelectionInTitle
               (HWND__ *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  WCHAR WVar1;
  BOOL BVar2;
  long lVar3;
  DWORD_PTR DVar4;
  HRESULT HVar5;
  int iVar6;
  HWND in_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX_00;
  WCHAR *pWVar7;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX_01;
  STRSAFE_LPWSTR pszDest;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX_02;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this;
  undefined4 in_EDX;
  STRSAFE_PCNZWCH in_stack_fffffd14;
  uint *in_stack_fffffd18;
  ushort *local_2d8;
  undefined4 local_2d4;
  LPCWSTR local_2d0;
  int local_2cc;
  SHFILEINFOW local_2c8;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2cc;
  local_8 = 0x10061cfc;
  local_2d4 = in_EDX;
  BVar2 = IsWindow(in_ECX);
  if (BVar2 != 0) {
    Base::String::String((String *)&local_2cc);
    local_8 = 0;
    Base::String::String((String *)&local_2d0);
    local_8._0_1_ = 1;
    memset(&local_2c8,0,0x2b4);
    this = extraout_ECX;
    if (param_2 != (ushort *)0x0) {
      lVar3 = StringCchLengthW((ushort *)&local_2d8,(uint)in_stack_fffffd14,in_stack_fffffd18);
      if (lVar3 < 0) {
        local_2d8 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                              ((CSimpleStringT<unsigned_short,0> *)&local_2cc,0x105);
        local_8._0_1_ = 2;
        HVar5 = StringCopyWorkerW(pszDest,(size_t)param_2,(size_t *)0x104,in_stack_fffffd14,
                                  (size_t)in_stack_fffffd18);
        if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(HVar5);
        }
        local_8._0_1_ = 3;
        iVar6 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_fffffd14);
        ATL::CSimpleStringT<unsigned_short,0>::SetLength
                  ((CSimpleStringT<unsigned_short,0> *)&local_2cc,iVar6);
        local_8._0_1_ = 1;
        this = extraout_ECX_02;
      }
      else {
        DVar4 = SHGetFileInfoW((LPCWSTR)param_2,0x80,&local_2c8,0x2b4,0x210);
        this = extraout_ECX_00;
        if (DVar4 != 0) {
          pWVar7 = local_2c8.szDisplayName;
          do {
            WVar1 = *pWVar7;
            pWVar7 = pWVar7 + 1;
          } while (WVar1 != L'\0');
          ATL::CSimpleStringT<unsigned_short,0>::SetString
                    ((CSimpleStringT<unsigned_short,0> *)&local_2cc,
                     (ushort *)local_2c8.szDisplayName,
                     (int)pWVar7 - (int)(local_2c8.szDisplayName + 1) >> 1);
          this = extraout_ECX_01;
        }
      }
    }
    if (*(int *)(local_2cc + -0xc) == 0) {
      iVar6 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_fffffd14);
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&local_2d0,(ushort *)param_1,iVar6);
    }
    else {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::FormatMessageW(this,(ushort *)&local_2d0,local_2d4,local_2cc,param_1);
    }
    SetWindowTextW(in_ECX,local_2d0);
    ATL::CStringData::Release((CStringData *)(local_2d0 + -8));
    ATL::CStringData::Release((CStringData *)(local_2cc + -0x10));
  }
  return;
}

// ==========================================================================
// ModularWindow::DoesWindowWantMessage
// Address: 10061e88   Size: 136 bytes
// Mangled: ?DoesWindowWantMessage@ModularWindow@@YG_NPAUtagMSG@@@Z
// ==========================================================================
/* bool __stdcall ModularWindow::DoesWindowWantMessage(struct tagMSG *) */

bool ModularWindow::DoesWindowWantMessage(tagMSG *param_1)

{
  int iVar1;
  int iVar2;
  SHORT SVar3;
  uint uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  bool bVar6;
  
  bVar6 = false;
  iVar1 = in_ECX[1];
  if (((iVar1 == 0x100) || (iVar1 == 0x101)) || (iVar1 == 0x102)) {
    iVar2 = in_ECX[2];
    uVar5 = 4;
    if (iVar1 == 0x102) {
      uVar5 = 0x84;
    }
    if (iVar2 == 9) {
      uVar5 = uVar5 | 2;
    }
    else if (((iVar2 == 0x25) || (iVar2 == 0x26)) || ((iVar2 == 0x27 || (iVar2 == 0x28)))) {
      SVar3 = GetKeyState(0x12);
      if (-1 < SVar3) {
        SVar3 = GetKeyState(0x11);
        if (-1 < SVar3) {
          uVar5 = uVar5 | 1;
        }
      }
    }
    uVar4 = SendMessageW((HWND)*in_ECX,0x87,0,(LPARAM)in_ECX);
    bVar6 = (uVar5 & uVar4) != 0;
  }
  return bVar6;
}

// ==========================================================================
// ModularWindow::SimulateDrop
// Address: 10061f16   Size: 110 bytes
// Mangled: ?SimulateDrop@ModularWindow@@YGXPAUIDropTarget@@PAUIDataObject@@K@Z
// ==========================================================================
/* void __stdcall ModularWindow::SimulateDrop(struct IDropTarget *,struct IDataObject *,unsigned
   long) */

void ModularWindow::SimulateDrop(IDropTarget *param_1,IDataObject *param_2,ulong param_3)

{
  code *pcVar1;
  long lVar2;
  int *in_ECX;
  
  pcVar1 = *(code **)(*in_ECX + 0xc);
  __empty_global_delete();
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*in_ECX + 0x18);
    __empty_global_delete();
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ModularWindow::LoadInProcessDll
// Address: 10061f8a   Size: 161 bytes
// Mangled: ?LoadInProcessDll@ModularWindow@@YGXABU_GUID@@PAUIModularWindowClient@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::LoadInProcessDll(struct _GUID const &,struct IModularWindowClient
   *) */

void ModularWindow::LoadInProcessDll(_GUID *param_1,IModularWindowClient *param_2)

{
  code *pcVar1;
  IID *in_ECX;
  IDropTarget *extraout_ECX;
  int *in_EDX;
  int iVar2;
  IDataObject *in_stack_ffffffd8;
  ulong in_stack_ffffffdc;
  LPVOID local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10061f96;
  if (in_EDX == (int *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    local_14[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_EDX + 0x34);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (iVar2 == -0x7ffcfffe) {
LAB_1006201d:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
    if (-1 < iVar2) {
      pcVar1 = *(code **)(*in_EDX + 0x38);
      __empty_global_delete();
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        local_18 = (LPVOID)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        iVar2 = CoCreateInstance(in_ECX,(LPUNKNOWN)0x0,1,(IID *)&_IID_IDropTarget,&local_18);
        if (-1 < iVar2) {
          SimulateDrop(extraout_ECX,in_stack_ffffffd8,in_stack_ffffffdc);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
          goto LAB_1006201d;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// ModularWindow::SetSelectionAsDesktopWallpaper
// Address: 10062031   Size: 282 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YGXPAUIModularWindowClient@@PAUHWND__@@PBGABVSupportedFileTypes@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::SetSelectionAsDesktopWallpaper(struct IModularWindowClient *,struct
   HWND__ *,unsigned short const *,class SupportedFileTypes const &) */

void ModularWindow::SetSelectionAsDesktopWallpaper
               (IModularWindowClient *param_1,HWND__ *param_2,ushort *param_3,
               SupportedFileTypes *param_4)

{
  code *pcVar1;
  HCURSOR hCursor;
  HCURSOR hCursor_00;
  CStringData *this;
  BOOL BVar2;
  int *in_ECX;
  int iVar3;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *in_stack_ffffffc0;
  SupportedFileTypes *in_stack_ffffffc4;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> local_30;
  CStringData *local_20;
  HCURSOR local_18;
  undefined4 local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x3d;
  uStack_7 = 0x100620;
  if (in_ECX != (int *)0x0) {
    local_14[0] = 0;
    local_8 = 0;
    uStack_7 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar3 = (*pcVar1)();
    if (iVar3 == -0x7ffcfffe) {
LAB_1006213b:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
    if (iVar3 < 0) goto LAB_1006204b;
    hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f02);
    if (hCursor == (HCURSOR)0x0) {
      hCursor_00 = (HCURSOR)0x0;
      local_18 = (HCURSOR)0x0;
    }
    else {
      hCursor_00 = GetCursor();
      local_18 = hCursor_00;
      SetCursor(hCursor);
    }
    local_8 = 1;
    pcVar1 = *(code **)(*in_ECX + 0x38);
    __empty_global_delete();
    iVar3 = (*pcVar1)();
    if (iVar3 < 0) goto LAB_1006204b;
    local_30.pad_0x0._0_4_ = 0;
    local_30.pad_0x0._4_4_ = 0;
    local_30.field_0x8._0_4_ = 0;
    local_30.field_0x8._4_4_ = 0;
    local_8 = 2;
    DragDrop::GetPathsFromDataObject
              ((IDataObject *)&local_30,in_stack_ffffffc0,
               (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)in_stack_ffffffc4);
    ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[](&local_30,0);
    this = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)in_stack_ffffffc0);
    local_20 = this + 0x10;
    local_8 = 3;
    BVar2 = PathFileExistsW((LPCWSTR)local_20);
    if (BVar2 != 0) {
      SetSelectionAsDesktopWallpaper
                ((ushort *)param_1,param_2,(ushort *)in_stack_ffffffc0,in_stack_ffffffc4);
      ATL::CStringData::Release(this);
      ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
      ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>(&local_30);
      if (hCursor_00 != (HCURSOR)0x0) {
        SetCursor(hCursor_00);
      }
      goto LAB_1006213b;
    }
  }
  iVar3 = -0x7ff8ffa9;
LAB_1006204b:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// ModularWindow::SetSelectionAsDesktopWallpaper
// Address: 1006216e   Size: 98 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YGXPBGPAUHWND__@@0ABVSupportedFileTypes@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::SetSelectionAsDesktopWallpaper(unsigned short const *,struct HWND__
   *,unsigned short const *,class SupportedFileTypes const &) */

void ModularWindow::SetSelectionAsDesktopWallpaper
               (ushort *param_1,HWND__ *param_2,ushort *param_3,SupportedFileTypes *param_4)

{
  ushort *in_ECX;
  Path *in_stack_ffffffc0;
  Path *in_stack_ffffffc4;
  int local_1c;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1006217a;
  Base::String::String((String *)local_18);
  local_8 = 0;
  ModularWindowPrivate::GetDesktopWallpaperPath((CSimpleStringT<unsigned_short,0> *)local_18);
  local_8._0_1_ = 1;
  Base::String::String((String *)&local_1c,in_ECX);
  local_8 = CONCAT31(local_8._1_3_,2);
  CodecUtil::SetImageAsDesktopWallpaper(in_stack_ffffffc0,in_stack_ffffffc4);
  ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  ATL::CStringData::Release((CStringData *)(local_18[0] + -0x10));
  return;
}

// ==========================================================================
// ModularWindow::SetSelectionAsDesktopWallpaper
// Address: 10062200   Size: 85 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YGXPAUIUnknown@@PAUHWND__@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::SetSelectionAsDesktopWallpaper(struct IUnknown *,struct HWND__
   *,unsigned short const *) */

void ModularWindow::SetSelectionAsDesktopWallpaper
               (IUnknown *param_1,HWND__ *param_2,ushort *param_3)

{
  int in_ECX;
  IUnknown *in_stack_ffffffc8;
  Path *in_stack_ffffffcc;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1006220c;
  if (in_ECX == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  Base::String::String((String *)local_18);
  local_8 = 0;
  ModularWindowPrivate::GetDesktopWallpaperPath((CSimpleStringT<unsigned_short,0> *)local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  CodecUtil::SetGraphAsDesktopWallpaper(in_stack_ffffffc8,in_stack_ffffffcc);
  ATL::CStringData::Release((CStringData *)(local_18[0] + -0x10));
  return;
}

// ==========================================================================
// ModularWindow::OrderPrintSelectionOnline
// Address: 10062283   Size: 305 bytes
// Mangled: ?OrderPrintSelectionOnline@ModularWindow@@YGXPAUIModularWindowClient@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::OrderPrintSelectionOnline(struct IModularWindowClient *,bool) */

void ModularWindow::OrderPrintSelectionOnline(IModularWindowClient *param_1,bool param_2)

{
  code *pcVar1;
  int *in_ECX;
  IDropTarget *extraout_ECX;
  char in_DL;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  wchar_t *pwVar5;
  int iVar6;
  int **ppiVar7;
  IDataObject *in_stack_ffffffc0;
  ulong in_stack_ffffffc4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  char local_11;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x8f;
  uStack_7 = 0x100622;
  if (in_ECX == (int *)0x0) {
    iVar6 = -0x7ff8ffa9;
    goto LAB_1006229d;
  }
  local_1c = 0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*in_ECX + 0x34);
  local_11 = in_DL;
  __empty_global_delete();
  iVar6 = (*pcVar1)();
  if (iVar6 == -0x7ffcfffe) {
LAB_100623a6:
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    return;
  }
  if (-1 < iVar6) {
    local_18 = (undefined4 *)0x0;
    local_8 = 1;
    iVar6 = CoCreateInstance((IID *)&_CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_00000122_0000_0000_c000_000000000046,&local_18);
    if (-1 < iVar6) {
      if (local_11 != '\0') {
        local_8 = 2;
        local_20 = (int *)0x0;
        if (local_18 != (undefined4 *)0x0) {
          pcVar1 = *(code **)*local_18;
          ppiVar7 = &local_20;
          puVar4 = &__GUID_55272a00_42cb_11ce_8135_00aa004bb851;
          puVar2 = local_18;
          __empty_global_delete();
          (*pcVar1)(puVar2,puVar4,ppiVar7);
        }
        local_8 = 3;
        if (local_20 == (int *)0x0) {
          iVar6 = -0x7fffbffe;
          goto LAB_1006229d;
        }
        uStack_2c = 0;
        uStack_24 = 0;
        local_30 = 0xb;
        local_28 = 0xffff;
        pcVar1 = *(code **)(*local_20 + 0x10);
        puVar2 = &local_30;
        pwVar5 = L"UseMRU";
        piVar3 = local_20;
        __empty_global_delete();
        iVar6 = (*pcVar1)(piVar3,pwVar5,puVar2);
        if (iVar6 < 0) goto LAB_1006229d;
        local_8 = 1;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
      }
      pcVar1 = *(code **)(*in_ECX + 0x38);
      __empty_global_delete();
      iVar6 = (*pcVar1)();
      if (-1 < iVar6) {
        SimulateDrop(extraout_ECX,in_stack_ffffffc0,in_stack_ffffffc4);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        goto LAB_100623a6;
      }
    }
  }
LAB_1006229d:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// ModularWindow::DuplicateSelection
// Address: 100623ba   Size: 657 bytes
// Mangled: ?DuplicateSelection@ModularWindow@@YGXPAUIModularWindowClient@@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::DuplicateSelection(struct IModularWindowClient *,struct HWND__ *)
    */

void ModularWindow::DuplicateSelection(IModularWindowClient *param_1,HWND__ *param_2)

{
  code *pcVar1;
  ushort *puVar2;
  Path *this;
  LPWSTR pWVar3;
  LPCWSTR pWVar4;
  BOOL BVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  Path *in_stack_ffffff58;
  String *in_stack_ffffff5c;
  undefined4 local_98 [3];
  int local_8c;
  undefined4 local_80;
  LPCWSTR local_7c;
  undefined4 local_78;
  ushort *local_6c;
  int local_68;
  undefined4 local_64;
  int local_5c;
  undefined1 local_40 [20];
  int local_2c;
  int local_28;
  IDataObject *local_24;
  LPCWSTR local_20;
  CStringData *local_1c;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x88;
  local_8._0_1_ = 0xc9;
  local_8._1_3_ = 0x100623;
  if (in_ECX == (int *)0x0) {
    iVar8 = -0x7ff8ffa9;
  }
  else {
    memset(local_98,0,0x58);
    local_98[0] = 0x58;
    Base::String::String((String *)&local_28);
    local_8 = 0;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_28,0x1b69);
    local_24 = (IDataObject *)0x0;
    local_68 = local_28;
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar8 = (*pcVar1)();
    if (iVar8 == -0x7ffcfffe) {
LAB_10062635:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
      ATL::CStringData::Release((CStringData *)(local_28 + -0x10));
      return;
    }
    if (-1 < iVar8) {
      local_40._0_4_ = 0;
      local_40._4_4_ = 0;
      local_40._8_4_ = 0;
      local_40._12_4_ = 0;
      local_40._16_4_ = 0;
      local_8._0_1_ = 3;
      iVar8 = DragDrop::HDropData::GetFromDataObject((HDropData *)local_40,local_24);
      if (-1 < iVar8) {
        puVar2 = DragDrop::HDropData::WszFiles((HDropData *)local_40);
        Base::String::String((String *)&local_20,puVar2);
        local_8._0_1_ = 4;
        local_1c = ATL::CSimpleStringT<unsigned_short,0>::CloneData
                             ((CStringData *)in_stack_ffffff58);
        local_1c = local_1c + 0x10;
        local_8._0_1_ = 5;
        this = Base::Path::StripPath((Path *)&local_1c);
        Base::Path::AppendExtraNull(this);
        local_7c = (LPCWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                                      ((CSimpleStringT<unsigned_short,0> *)&local_1c,0x105);
        local_8._0_1_ = 6;
        iVar8 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffff58);
        ATL::CSimpleStringT<unsigned_short,0>::SetLength
                  ((CSimpleStringT<unsigned_short,0> *)&local_1c,iVar8);
        local_8._0_1_ = 5;
        local_78 = 0x105;
        pWVar3 = PathFindExtensionW(local_20);
        Base::String::String((String *)local_14,(ushort *)pWVar3);
        local_8 = CONCAT31(local_8._1_3_,7);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        MakeLower((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)local_14);
        Base::Path::AppendExtraNull((Path *)local_14);
        if (1 < *(int *)(local_14[0] + -4)) {
          ATL::CSimpleStringT<unsigned_short,0>::Fork
                    ((CSimpleStringT<unsigned_short,0> *)local_14,*(int *)(local_14[0] + -0xc));
        }
        local_5c = local_14[0] + 2;
        local_8._0_1_ = 8;
        iVar8 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffff58);
        ATL::CSimpleStringT<unsigned_short,0>::SetLength
                  ((CSimpleStringT<unsigned_short,0> *)local_14,iVar8);
        Base::String::String((String *)&local_18);
        local_8._0_1_ = 9;
        GetTargetDirectoryForDuplicate(in_stack_ffffff58,(Path *)in_stack_ffffff5c);
        local_6c = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                             ((CSimpleStringT<unsigned_short,0> *)&local_18,0x104);
        local_8._0_1_ = 10;
        iVar8 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffff58);
        ATL::CSimpleStringT<unsigned_short,0>::SetLength
                  ((CSimpleStringT<unsigned_short,0> *)&local_18,iVar8);
        local_8._0_1_ = 9;
        local_64 = 0x802;
        pcVar1 = *(code **)(*in_ECX + 0x38);
        __empty_global_delete();
        iVar8 = (*pcVar1)();
        if (-1 < iVar8) {
          local_80 = 0;
          Base::String::String((String *)&local_2c);
          local_8._0_1_ = 0xb;
          GetFilterStringForDuplicate(in_stack_ffffff58,in_stack_ffffff5c);
          local_8c = local_2c;
          iVar8 = _IsolationAwareGetSaveFileNameW_4();
          if (iVar8 != 0) {
            uVar9 = 0;
            uVar7 = 0x80;
            uVar6 = 2;
            pWVar4 = local_7c;
            puVar2 = DragDrop::HDropData::WszFiles((HDropData *)local_40);
            DuplicateEncryptionInfoFile(puVar2,pWVar4,uVar6,uVar7,uVar9);
            pWVar4 = (LPCWSTR)DragDrop::HDropData::WszFiles((HDropData *)local_40);
            BVar5 = CopyFileW(pWVar4,local_7c,0);
            if (BVar5 == 0) {
              Base::ThrowLastError();
            }
          }
          ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
          ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
          ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
          ATL::CStringData::Release(local_1c + -0x10);
          ATL::CStringData::Release((CStringData *)(local_20 + -8));
          DragDrop::HDropData::~HDropData((HDropData *)local_40);
          goto LAB_10062635;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar8);
}

// ==========================================================================
// ModularWindow::GetTargetDirectoryForDuplicate
// Address: 10062651   Size: 114 bytes
// Mangled: ?GetTargetDirectoryForDuplicate@ModularWindow@@YGXABVPath@Base@@PAV23@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::GetTargetDirectoryForDuplicate(class Base::Path const &,class
   Base::Path *) */

void ModularWindow::GetTargetDirectoryForDuplicate(Path *param_1,Path *param_2)

{
  CStringData *pCVar1;
  bool bVar2;
  long lVar3;
  CSimpleStringT<unsigned_short,0> *in_EDX;
  Path *in_stack_ffffffd8;
  bool *in_stack_ffffffdc;
  CStringData *local_18;
  char local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1006265d;
  local_18 = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)in_stack_ffffffd8);
  local_18 = local_18 + 0x10;
  local_8 = 0;
  Base::Path::RemoveFileSpec((Path *)&local_18);
  pCVar1 = local_18;
  local_11 = '\x01';
  lVar3 = SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem
                    ((ushort *)in_stack_ffffffd8,in_stack_ffffffdc);
  if ((-1 < lVar3) && (local_11 == '\0')) {
    bVar2 = SupportedFileTypes::IsSystemFolderOrParent((ushort *)in_stack_ffffffd8);
    if (!bVar2) {
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                (in_EDX,(CSimpleStringT<unsigned_short,0> *)&local_18);
      goto LAB_100626b5;
    }
  }
  GetMyPicturesFolder(in_stack_ffffffd8);
LAB_100626b5:
  ATL::CStringData::Release(pCVar1 + -0x10);
  return;
}

// ==========================================================================
// ModularWindow::GetFilterStringForDuplicate
// Address: 100626c9   Size: 316 bytes
// Mangled: ?GetFilterStringForDuplicate@ModularWindow@@YGXABVPath@Base@@PAVString@3@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::GetFilterStringForDuplicate(class Base::Path const &,class
   Base::String *) */

void ModularWindow::GetFilterStringForDuplicate(Path *param_1,String *param_2)

{
  code *pcVar1;
  long lVar2;
  LPWSTR pWVar3;
  ushort extraout_CX;
  undefined4 *in_ECX;
  CSimpleStringT<unsigned_short,0> *in_EDX;
  int *piVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  undefined4 local_34;
  undefined4 uStack_30;
  ushort *local_2c;
  undefined4 uStack_28;
  undefined4 *local_24;
  int local_20;
  int *local_1c;
  ushort *local_18;
  int *local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_1c = (int *)0x0;
  local_14[0] = (int *)0x0;
  local_8 = 1;
  local_24 = in_ECX;
  lVar2 = SHCreateItemFromParsingName
                    ((PCWSTR)*in_ECX,(IBindCtx *)0x0,
                     (IID *)&__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,local_14);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*local_14[0] + 0x20);
    ppiVar7 = &local_1c;
    puVar6 = &__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    uVar5 = 0;
    piVar4 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar4,uVar5,puVar6,ppiVar7);
    if (-1 < lVar2) {
      local_8 = local_8 & 0xffffff00;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      local_34 = 0;
      uStack_30 = 0;
      local_2c = (ushort *)0x0;
      uStack_28 = 0;
      pcVar1 = *(code **)(*local_1c + 0x14);
      puVar8 = &local_34;
      puVar6 = &_PKEY_ItemTypeText;
      piVar4 = local_1c;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar4,puVar6,puVar8);
      if (-1 < lVar2) {
        Base::String::String((String *)&local_20,local_2c);
        local_8._0_1_ = 2;
        PropVariantClear((PROPVARIANT *)&local_34);
        ATL::CSimpleStringT<unsigned_short,0>::operator=
                  (in_EDX,(CSimpleStringT<unsigned_short,0> *)&local_20);
        ATL::CSimpleStringT<unsigned_short,0>::Append(in_EDX,(ushort *)L"$",1);
        ATL::CSimpleStringT<unsigned_short,0>::Append(in_EDX,(ushort *)L"*",1);
        pWVar3 = PathFindExtensionW((LPCWSTR)*local_24);
        Base::String::String((String *)&local_18,(ushort *)pWVar3);
        local_8 = CONCAT31(local_8._1_3_,3);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        MakeLower((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)&local_18);
        ATL::CSimpleStringT<unsigned_short,0>::Append(in_EDX,local_18,*(int *)(local_18 + -6));
        ATL::CSimpleStringT<unsigned_short,0>::Append(in_EDX,(ushort *)L"$",1);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        Replace((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)in_EDX,extraout_CX,extraout_CX);
        ATL::CStringData::Release((CStringData *)(local_18 + -8));
        ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ModularWindow::DisplayPropertiesForSelection
// Address: 1006280b   Size: 579 bytes
// Mangled: ?DisplayPropertiesForSelection@ModularWindow@@YGXPAUIModularWindowClient@@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall ModularWindow::DisplayPropertiesForSelection(struct IModularWindowClient *,struct
   HWND__ *) */

void ModularWindow::DisplayPropertiesForSelection(IModularWindowClient *param_1,HWND__ *param_2)

{
  code *pcVar1;
  _union_2260 _Var2;
  UINT UVar3;
  int *in_ECX;
  undefined4 in_EDX;
  int *piVar4;
  undefined4 uVar5;
  LPCITEMIDLIST *ppIVar6;
  undefined *puVar7;
  undefined4 uVar8;
  short *psVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  STGMEDIUM *pSVar13;
  int **ppiVar14;
  undefined4 *puVar15;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  char *local_68;
  char *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  short local_50 [10];
  STGMEDIUM local_3c;
  int *local_30;
  HBITMAP local_2c;
  undefined4 local_28;
  LPCITEMIDLIST local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_8 = 0x17;
  uStack_7 = 0x100628;
  if (in_ECX == (int *)0x0) {
    iVar12 = -0x7ff8ffa9;
    goto LAB_10062825;
  }
  local_14[0] = (int *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*in_ECX + 0x34);
  local_28 = in_EDX;
  __empty_global_delete();
  iVar12 = (*pcVar1)();
  if (iVar12 == -0x7ffcfffe) {
LAB_10062a40:
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    return;
  }
  if (-1 < iVar12) {
    local_3c.tymed = 0;
    local_3c.u.hBitmap = (HBITMAP)0x0;
    local_3c.pUnkForRelease = (IUnknown *)0x0;
    local_8 = 1;
    local_50[3] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    UVar3 = RegisterClipboardFormatW(L"Shell IDList Array");
    local_50[0] = (short)UVar3;
    if (local_50[0] == 0) {
      Base::ThrowLastError();
    }
    local_50[6] = -1;
    local_50[7] = -1;
    local_50[4] = 1;
    local_50[5] = 0;
    local_50[8] = 1;
    local_50[9] = 0;
    pcVar1 = *(code **)(*local_14[0] + 0xc);
    pSVar13 = &local_3c;
    psVar9 = local_50;
    piVar4 = local_14[0];
    __empty_global_delete();
    iVar12 = (*pcVar1)(piVar4,psVar9,pSVar13);
    _Var2.hMetaFilePict = local_3c.u.hMetaFilePict;
    if (-1 < iVar12) {
      local_30 = (int *)0x0;
      local_2c = (HBITMAP)0x0;
      if (local_3c.u.hBitmap != (HBITMAP)0x0) {
        local_30 = GlobalLock(local_3c.u.hGlobal);
        if (local_30 == (int *)0x0) {
          iVar12 = -0x7fffbffb;
          goto LAB_10062825;
        }
        local_2c = _Var2.hBitmap;
      }
      local_8 = 2;
      if (*local_30 != 0) {
        local_24 = (LPCITEMIDLIST)0x0;
        local_20 = (int *)0x0;
        local_8 = 3;
        iVar12 = SHBindToParent((LPCITEMIDLIST)(local_30[2] + (int)local_30),
                                (IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_20,
                                &local_24);
        if (iVar12 < 0) goto LAB_10062825;
        local_18 = (int *)0x0;
        local_8 = 4;
        pcVar1 = *(code **)(*local_20 + 0x28);
        ppiVar14 = &local_18;
        uVar10 = 0;
        ppIVar6 = &local_24;
        puVar7 = &_IID_IContextMenu;
        uVar5 = 1;
        piVar4 = local_20;
        uVar8 = local_28;
        __empty_global_delete();
        iVar12 = (*pcVar1)(piVar4,uVar8,uVar5,ppIVar6,puVar7,uVar10,ppiVar14);
        if (iVar12 < 0) goto LAB_10062825;
        local_8 = 5;
        local_1c = (int *)0x0;
        if (local_18 != (int *)0x0) {
          pcVar1 = *(code **)*local_18;
          ppiVar14 = &local_1c;
          puVar7 = &__GUID_000214e8_0000_0000_c000_000000000046;
          piVar4 = local_18;
          __empty_global_delete();
          (*pcVar1)(piVar4,puVar7,ppiVar14);
        }
        local_8 = 6;
        if (local_1c == (int *)0x0) {
          iVar12 = -0x7fffbffe;
          goto LAB_10062825;
        }
        uVar5 = 0;
        pcVar1 = *(code **)(*local_1c + 0xc);
        uVar8 = 0;
        piVar4 = local_1c;
        piVar11 = local_14[0];
        __empty_global_delete();
        iVar12 = (*pcVar1)(piVar4,uVar8,piVar11,uVar5);
        if (iVar12 < 0) goto LAB_10062825;
        pcVar1 = *(code **)(*in_ECX + 0x38);
        __empty_global_delete();
        iVar12 = (*pcVar1)();
        if (iVar12 < 0) goto LAB_10062825;
        local_70 = 0;
        local_60 = 0;
        local_58 = 0;
        local_74 = 0x24;
        local_6c = local_28;
        local_68 = "properties";
        local_64 = "Details";
        local_5c = 1;
        pcVar1 = *(code **)(*local_18 + 0x10);
        puVar15 = &local_74;
        piVar4 = local_18;
        __empty_global_delete();
        iVar12 = (*pcVar1)(piVar4,puVar15);
        if (iVar12 < 0) goto LAB_10062825;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
      }
      Base::PtrHLock<_IDA>::~PtrHLock<_IDA>((PtrHLock<_IDA> *)&local_30);
      ReleaseStgMedium(&local_3c);
      goto LAB_10062a40;
    }
  }
LAB_10062825:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar12);
}

// ==========================================================================
// ModularWindow::HaveDefaultBurner
// Address: 10062a54   Size: 130 bytes
// Mangled: ?HaveDefaultBurner@ModularWindow@@YG_NXZ
// ==========================================================================
/* bool __stdcall ModularWindow::HaveDefaultBurner(void) */

bool ModularWindow::HaveDefaultBurner(void)

{
  code *pcVar1;
  uint uVar2;
  HRESULT HVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = 0;
  local_14 = (int *)0x0;
  HVar3 = CoCreateInstance((IID *)&_CLSID_CDBurn,(LPUNKNOWN)0x0,0x17,
                           (IID *)&__GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,&local_14);
  if (-1 < HVar3) {
    piVar6 = &local_18;
    pcVar1 = *(code **)(*local_14 + 0x14);
    piVar5 = local_14;
    __empty_global_delete();
    (*pcVar1)(piVar5,piVar6,uVar2);
  }
  bVar4 = local_18 != 0;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return bVar4;
}

// ==========================================================================
// ModularWindow::DropSelectionToDefaultBurner
// Address: 10062ae1   Size: 441 bytes
// Mangled: ?DropSelectionToDefaultBurner@ModularWindow@@YGXPAUIModularWindowClient@@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* void __stdcall ModularWindow::DropSelectionToDefaultBurner(struct IModularWindowClient *,struct
   HWND__ *) */

void ModularWindow::DropSelectionToDefaultBurner(IModularWindowClient *param_1,HWND__ *param_2)

{
  code *pcVar1;
  bool bVar2;
  int *in_ECX;
  ushort *extraout_ECX;
  IDropTarget *extraout_ECX_00;
  ushort *in_EDX;
  int *piVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  IDataObject *in_stack_ffffffb4;
  ushort *in_stack_ffffffb8;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  ushort *local_2c;
  LPITEMIDLIST local_28;
  undefined4 local_24;
  undefined1 local_20 [24];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8._0_1_ = 0xed;
  local_8._1_3_ = 0x10062a;
  if (in_ECX == (int *)0x0) {
    iVar6 = -0x7ff8ffa9;
LAB_10062afd:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar6);
  }
  local_28 = (LPITEMIDLIST)0x0;
  local_8 = 0;
  local_2c = in_EDX;
  bVar2 = HaveDefaultBurner();
  if (bVar2) {
    local_24 = 0;
    local_8._0_1_ = 4;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar6 = (*pcVar1)();
    if (iVar6 != -0x7ffcfffe) {
      if (-1 < iVar6) {
        local_38 = (int *)0x0;
        local_8._0_1_ = 5;
        iVar6 = CoCreateInstance((IID *)&_CLSID_CDBurn,(LPUNKNOWN)0x0,0x17,
                                 (IID *)&__GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,&local_38);
        if (-1 < iVar6) {
          uVar7 = 4;
          pcVar1 = *(code **)(*local_38 + 0xc);
          puVar4 = local_20;
          piVar3 = local_38;
          __empty_global_delete();
          iVar6 = (*pcVar1)(piVar3,puVar4,uVar7);
          if ((-1 < iVar6) && (iVar6 = SHParseDisplayName(local_20,0,&local_28,0,0), -1 < iVar6)) {
            local_34 = (int *)0x0;
            local_8._0_1_ = 6;
            iVar6 = SHBindToObject(0,local_28,0,&__GUID_000214e6_0000_0000_c000_000000000046,
                                   &local_34);
            if (-1 < iVar6) {
              local_30 = 0;
              local_8._0_1_ = 7;
              pcVar1 = *(code **)(*local_34 + 0x20);
              puVar8 = &local_30;
              puVar5 = &__GUID_00000122_0000_0000_c000_000000000046;
              piVar3 = local_34;
              __empty_global_delete();
              iVar6 = (*pcVar1)(piVar3,local_2c,puVar5,puVar8);
              if (-1 < iVar6) {
                pcVar1 = *(code **)(*in_ECX + 0x38);
                __empty_global_delete();
                iVar6 = (*pcVar1)();
                if (-1 < iVar6) {
                  SimulateDrop(extraout_ECX_00,in_stack_ffffffb4,(ulong)in_stack_ffffffb8);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_30);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_34);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_38);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_24);
                  ILFree(local_28);
                  goto LAB_10062b69;
                }
              }
            }
          }
        }
      }
      goto LAB_10062afd;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
  }
  else {
    Base::String::String((String *)&local_3c);
    local_8._0_1_ = 1;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_3c,0x1b66);
    Base::String::String((String *)&local_2c);
    local_8._0_1_ = 3;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_2c,0x1b65);
    UIControls::TaskDialogBox
              (extraout_ECX,in_EDX,extraout_ECX,(HWND__ *)extraout_ECX,(int)in_stack_ffffffb4,
               in_stack_ffffffb8);
    ATL::CStringData::Release((CStringData *)(local_2c + -8));
    ATL::CStringData::Release((CStringData *)(local_3c + -0x10));
  }
LAB_10062b69:
  __EH_epilog3_catch_GS();
  return;
}

