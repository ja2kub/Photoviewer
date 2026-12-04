// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper
#include "../types.h"

// ==========================================================================
// OpenWithHelper::~OpenWithHelper
// Address: 1000b501   Size: 82 bytes
// Mangled: ??1OpenWithHelper@@QAE@XZ
// ==========================================================================
/* public: __thiscall OpenWithHelper::~OpenWithHelper(void) */

void __thiscall OpenWithHelper::~OpenWithHelper(OpenWithHelper *this)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x58);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x50 + 4));
  ATL::
  CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
  ::
  ~CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
            ((CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
              *)&this->field_0x38);
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
  ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)((int)&this->field_0x20 + 4))
  ;
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x20 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x18 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x18 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x10 + 4) + -0x10));
  return;
}

// ==========================================================================
// OpenWithHelper::OpenWithHelper
// Address: 1005b450   Size: 144 bytes
// Mangled: ??0OpenWithHelper@@QAE@PBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall OpenWithHelper::OpenWithHelper(unsigned short const *,unsigned short const *)
    */

OpenWithHelper * __thiscall
OpenWithHelper::OpenWithHelper(OpenWithHelper *this,ushort *param_1,ushort *param_2)

{
  wchar_t *pwVar1;
  
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  Base::String::String((String *)((int)&this->field_0x10 + 4));
  Base::String::String((String *)&this->field_0x18);
  Base::String::String((String *)((int)&this->field_0x18 + 4),param_1);
  pwVar1 = L"";
  if (param_2 != (ushort *)0x0) {
    pwVar1 = (wchar_t *)param_2;
  }
  Base::String::String((String *)&this->field_0x20,(ushort *)pwVar1);
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined1 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  return this;
}

// ==========================================================================
// OpenWithHelper::SetSelection
// Address: 1005b597   Size: 251 bytes
// Mangled: ?SetSelection@OpenWithHelper@@QAEXPAUIDataObject@@PAUIModularWindow@@@Z
// ==========================================================================
/* public: void __thiscall OpenWithHelper::SetSelection(struct IDataObject *,struct IModularWindow
   *) */

void __thiscall
OpenWithHelper::SetSelection(OpenWithHelper *this,IDataObject *param_1,IModularWindow *param_2)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  UINT UVar4;
  BOOL BVar5;
  String *pSVar6;
  CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
  *unaff_ESI;
  IUnknown **unaff_EDI;
  UINT uPosition;
  
  if ((*(HMENU *)this->pad_0x0 != (HMENU)0x0) &&
     (UVar4 = GetPositionOfCommand(*(HMENU *)this->pad_0x0,*(UINT *)&this->field_0x8),
     UVar4 != 0xffffffff)) {
    if (*(IDataObject **)((int)&this->field_0x50 + 4) != param_1) {
      ATL::AtlComPtrAssign(unaff_EDI,(IUnknown *)unaff_ESI);
    }
    if (*(IModularWindow **)&this->field_0x58 != param_2) {
      ATL::AtlComPtrAssign(unaff_EDI,(IUnknown *)unaff_ESI);
    }
    uPosition = *(UINT *)&this->field_0x8;
    if (*(int *)(this->pad_0x0 + 4) == 0) {
      for (; uPosition <= *(uint *)&this->field_0x10; uPosition = uPosition + 1) {
        DeleteMenu(*(HMENU *)this->pad_0x0,uPosition,0);
      }
    }
    else {
      BVar5 = DeleteMenu(*(HMENU *)this->pad_0x0,uPosition,0);
      if (BVar5 != 0) {
        *(undefined4 *)(this->pad_0x0 + 4) = 0;
      }
    }
    pcVar1 = (char *)((int)&this->field_0x30 + 4);
    bVar3 = GetAssociatedApps((IDataObject *)((int)&this->field_0x20 + 4),(uint)pcVar1,
                              (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                              &this->field_0x38,(bool *)unaff_EDI,unaff_ESI);
    if (*pcVar1 != '\0') {
      *(undefined4 *)&this->field_0x50 = 0;
    }
    if (bVar3) {
      if (*(int *)(*(int *)((int)&this->field_0x10 + 4) + -0xc) == 0) {
        pSVar6 = (String *)((int)&this->field_0x18 + 4);
      }
      else {
        if (*(int *)((int)&this->field_0x38 + 4) != 0) {
          InsertSubmenu(this,UVar4);
          return;
        }
        pSVar6 = (String *)&this->field_0x18;
      }
      InsertInline(this,*(HMENU__ **)this->pad_0x0,UVar4,*(uint *)&this->field_0x8,pSVar6);
    }
    else {
      InsertDisabled(this,UVar4);
      cVar2 = *pcVar1;
      *(undefined4 *)&this->field_0x10 = *(undefined4 *)&this->field_0x8;
      if (cVar2 == '\0') {
        *(undefined4 *)&this->field_0x50 = *(undefined4 *)&this->field_0x8;
      }
      *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
      *(undefined4 *)&this->field_0x48 = 0;
    }
  }
  return;
}

// ==========================================================================
// OpenWithHelper::Suppress
// Address: 1005b698   Size: 62 bytes
// Mangled: ?Suppress@OpenWithHelper@@QAEXPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall OpenWithHelper::Suppress(unsigned short const *) */

void __thiscall OpenWithHelper::Suppress(OpenWithHelper *this,ushort *param_1)

{
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1005b6a4;
  Base::String::String((String *)local_14,(ushort *)L"PhotoViewer.dll");
  local_8 = 0;
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)((int)&this->field_0x20 + 4),
             (Path *)local_14);
  ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
  return;
}

// ==========================================================================
// OpenWithHelper::ProcessWindowMessage
// Address: 1005b6dc   Size: 68 bytes
// Mangled: ?ProcessWindowMessage@OpenWithHelper@@QAE_NPAUHWND__@@IIJAAJ@Z
// ==========================================================================
/* public: bool __thiscall OpenWithHelper::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &) */

bool __thiscall
OpenWithHelper::ProcessWindowMessage
          (OpenWithHelper *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5
          )

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  *param_5 = 0;
  if (param_2 == 0x111) {
    *param_5 = -1;
    if (((short)(param_3 >> 0x10) == 0) &&
       (bVar2 = ProcessCommand(this,param_1,(ushort)param_3), bVar2)) {
      *param_5 = 0;
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// OpenWithHelper::ProcessCommand
// Address: 1005b726   Size: 350 bytes
// Mangled: ?ProcessCommand@OpenWithHelper@@QAE_NPAUHWND__@@G@Z
// ==========================================================================
/* public: bool __thiscall OpenWithHelper::ProcessCommand(struct HWND__ *,unsigned short) */

bool __thiscall OpenWithHelper::ProcessCommand(OpenWithHelper *this,HWND__ *param_1,ushort param_2)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  byte extraout_var;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  LPVOID *ppvVar8;
  IDataObject *pIVar9;
  uint uStack_44;
  LPVOID local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  LPVOID local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10080b98;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  uVar5 = (uint)param_2;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  if (uVar5 == *(uint *)&this->field_0x50) {
    piVar6 = *(int **)&this->field_0x58;
    pcVar1 = *(code **)(*piVar6 + 0x44);
    local_14 = (undefined1 *)&uStack_44;
    __empty_global_delete();
    lVar4 = (*pcVar1)(piVar6);
    if (-1 < lVar4) {
      local_1c = (int *)0x0;
      local_8 = 1;
      lVar4 = SHGetItemFromDataObject
                        (*(undefined4 *)((int)&this->field_0x50 + 4),0,
                         &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_1c);
      if (-1 < lVar4) {
        local_18 = (LPVOID)0x0;
        local_8 = 2;
        pcVar1 = *(code **)(*local_1c + 0x14);
        ppvVar8 = &local_18;
        uVar7 = 0x80028000;
        piVar6 = local_1c;
        __empty_global_delete();
        lVar4 = (*pcVar1)(piVar6,uVar7,ppvVar8);
        if (-1 < lVar4) {
          local_28 = local_18;
          local_24 = 0;
          local_20 = 0x24;
          SHOpenWithDialog(param_1,&local_28);
          CoTaskMemFree(local_18);
          local_18 = (LPVOID)0x0;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          ExceptionList = local_10;
          return (bool)(extraout_var >> 7 ^ 1);
        }
      }
    }
LAB_1005b77d:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  if ((uVar5 < *(uint *)&this->field_0x48) || (*(uint *)((int)&this->field_0x48 + 4) < uVar5)) {
    bVar3 = false;
  }
  else {
    piVar6 = *(int **)&this->field_0x58;
    pcVar1 = *(code **)(*piVar6 + 0x44);
    __empty_global_delete();
    lVar4 = (*pcVar1)(piVar6);
    if (lVar4 < 0) goto LAB_1005b77d;
    uVar5 = uVar5 - *(int *)&this->field_0x48;
    if (*(uint *)((int)&this->field_0x38 + 4) <= uVar5) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pIVar9 = *(IDataObject **)((int)&this->field_0x50 + 4);
    iVar2 = *(int *)(*(int *)&this->field_0x38 + uVar5 * 4);
    _local_8 = CONCAT31(auStack_7,3);
    LogSqmOpenData(*(LPCWSTR *)(iVar2 + 0x10),pIVar9);
    piVar6 = *(int **)(iVar2 + 8);
    pcVar1 = *(code **)(*piVar6 + 0x20);
    __empty_global_delete();
    (*pcVar1)(piVar6,pIVar9);
    bVar3 = true;
  }
  ExceptionList = local_10;
  return bVar3;
}

// ==========================================================================
// OpenWithHelper::InitializePrivate
// Address: 1005b899   Size: 221 bytes
// Mangled: ?InitializePrivate@OpenWithHelper@@AAEXPAUHMENU__@@IW4PositionType@1@IIPBG2@Z
// ==========================================================================
/* private: void __thiscall OpenWithHelper::InitializePrivate(struct HMENU__ *,unsigned int,enum
   OpenWithHelper::PositionType,unsigned int,unsigned int,unsigned short const *,unsigned short
   const *) */

void __thiscall
OpenWithHelper::InitializePrivate
          (OpenWithHelper *this,HMENU__ *param_1,uint param_2,PositionType param_3,uint param_4,
          uint param_5,ushort *param_6,ushort *param_7)

{
  BOOL BVar1;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  ATL::CSimpleStringT<unsigned_short,0>::Empty
            ((CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x10 + 4));
  ATL::CSimpleStringT<unsigned_short,0>::Empty
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x18);
  ATL::
  CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
  ::RemoveAll((CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
               *)&this->field_0x38);
  *(undefined1 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  if (*(int *)((int)&this->field_0x50 + 4) != 0) {
    ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    param_2 = GetPositionOfCommand(param_1,param_2);
    if (param_2 == 0xffffffff) {
      return;
    }
    BVar1 = DeleteMenu(param_1,param_2,0x400);
    if (BVar1 == 0) {
      return;
    }
  }
  *(HMENU__ **)this->pad_0x0 = param_1;
  *(undefined4 *)&this->field_0x8 = 0xfde9;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xfe4c;
  *(undefined4 *)&this->field_0x10 = 0xfde9;
  *(undefined4 *)&this->field_0x50 = 0xfde9;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0xfde9;
  *(undefined4 *)&this->field_0x48 = 0xfde9;
  Base::String::operator=((String *)((int)&this->field_0x10 + 4),param_6);
  Base::String::operator=((String *)&this->field_0x18,param_7);
  if (param_6 != (ushort *)0x0) {
    Base::String::operator=((String *)((int)&this->field_0x10 + 4),param_6);
    Base::String::operator=((String *)&this->field_0x18,param_7);
  }
  InsertDisabled(this,param_2);
  return;
}

// ==========================================================================
// OpenWithHelper::InsertDisabled
// Address: 1005b97c   Size: 119 bytes
// Mangled: ?InsertDisabled@OpenWithHelper@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall OpenWithHelper::InsertDisabled(unsigned int) */

void __thiscall OpenWithHelper::InsertDisabled(OpenWithHelper *this,uint param_1)

{
  int iVar1;
  int iVar2;
  MENUITEMINFOW local_38;
  
  iVar1 = *(int *)(*(int *)&this->field_0x18 + -0xc);
  memset(&local_38,0,0x30);
  local_38.cbSize = 0x30;
  iVar2 = 0x18;
  if (iVar1 == 0) {
    iVar2 = 0x1c;
  }
  MenuItem::SetAsText((MenuItem *)&local_38,*(uint *)&this->field_0x8,
                      (String *)(this->pad_0x0 + iVar2),(HBITMAP__ *)0x0);
  local_38.fMask = local_38.fMask | 1;
  *(undefined4 *)&this->field_0x50 = *(undefined4 *)&this->field_0x48;
  local_38.fState = 3;
  InsertMenuItemW(*(HMENU *)this->pad_0x0,param_1,1,&local_38);
  return;
}

// ==========================================================================
// OpenWithHelper::InsertSubmenu
// Address: 1005b9f9   Size: 148 bytes
// Mangled: ?InsertSubmenu@OpenWithHelper@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall OpenWithHelper::InsertSubmenu(unsigned int) */

void __thiscall OpenWithHelper::InsertSubmenu(OpenWithHelper *this,uint param_1)

{
  HMENU pHVar1;
  BOOL BVar2;
  MENUITEMINFOW local_38;
  
  pHVar1 = CreatePopupMenu();
  *(HMENU *)(this->pad_0x0 + 4) = pHVar1;
  SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(pHVar1);
  memset(&local_38,0,0x30);
  local_38.cbSize = 0x30;
  local_38.fMask = local_38.fMask & 0xffffffde | 0x46;
  local_38.wID = *(UINT *)&this->field_0x8;
  local_38.hSubMenu = *(HMENU *)(this->pad_0x0 + 4);
  local_38.dwTypeData = *(LPWSTR *)((int)&this->field_0x10 + 4);
  local_38.cch = *(UINT *)(local_38.dwTypeData + -6);
  BVar2 = InsertMenuItemW(*(HMENU *)this->pad_0x0,param_1,1,&local_38);
  if (BVar2 == 0) {
    DestroyMenu(*(HMENU *)(this->pad_0x0 + 4));
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
  }
  else {
    InsertInline(this,*(HMENU__ **)(this->pad_0x0 + 4),0,*(int *)&this->field_0x8 + 1,
                 (String *)((int)&this->field_0x18 + 4));
  }
  return;
}

// ==========================================================================
// OpenWithHelper::InsertInline
// Address: 1005ba93   Size: 495 bytes
// Mangled: ?InsertInline@OpenWithHelper@@AAEXPAUHMENU__@@IIABVString@Base@@@Z
// ==========================================================================
/* private: void __thiscall OpenWithHelper::InsertInline(struct HMENU__ *,unsigned int,unsigned
   int,class Base::String const &) */

void __thiscall
OpenWithHelper::InsertInline
          (OpenWithHelper *this,HMENU__ *param_1,uint param_2,uint param_3,String *param_4)

{
  uint uVar1;
  HBITMAP__ *pHVar2;
  BOOL BVar3;
  UINT item;
  UINT item_00;
  MENUITEMINFOW local_88;
  MENUITEMINFOW local_58;
  Icon local_28;
  int local_24;
  HBITMAP__ *local_20;
  uint local_1c;
  DrawStyle local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10080bbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = *(uint *)((int)&this->field_0x38 + 4);
  uVar1 = (*(int *)((int)&this->field_0x8 + 4) - param_3) - 1;
  if (uVar1 <= local_14) {
    local_14 = uVar1;
  }
  if (local_14 != 0) {
    memset(&local_88,0,0x30);
    local_88.cbSize = 0x30;
    *(uint *)&this->field_0x48 = param_3;
    local_1c = 0;
    do {
      item_00 = param_2;
      if (*(uint *)((int)&this->field_0x38 + 4) <= local_1c) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        goto LAB_1005bc32;
      }
      local_18 = *(DrawStyle *)(*(int *)&this->field_0x38 + local_1c * 4);
      pHVar2 = *(HBITMAP__ **)(local_18 + 0x18);
      if (pHVar2 == (HBITMAP__ *)0x0) {
        if (*(int *)(local_18 + 0x14) != -1) {
          local_28.vftable = (Icon_vtbl *)&UIBase::IconFromShellCache::_vftable_;
          local_24 = *(int *)(local_18 + 0x14);
          local_20 = UIBase::Icon::GetBitmap(&local_28,local_18);
          pHVar2 = *(HBITMAP__ **)(local_18 + 0x18);
          if ((pHVar2 != (HBITMAP__ *)0x0) && (pHVar2 != local_20)) {
            DeleteObject(pHVar2);
          }
          *(HBITMAP__ **)(local_18 + 0x18) = local_20;
          local_28.vftable = (Icon_vtbl *)&UIBase::Icon::_vftable_;
          pHVar2 = local_20;
        }
      }
      MenuItem::SetAsText((MenuItem *)&local_88,param_3,(String *)(local_18 + 0xc),pHVar2);
      item = item_00 + 1;
      BVar3 = InsertMenuItemW(param_1,item_00,1,&local_88);
      param_2 = item;
      if (BVar3 == 0) break;
      *(uint *)((int)&this->field_0x48 + 4) = param_3;
      param_3 = param_3 + 1;
      local_1c = local_1c + 1;
    } while (local_1c < local_14);
    if (*(char *)((int)&this->field_0x30 + 4) == '\0') {
      memset(&local_58,0,0x30);
      local_58.cbSize = 0x30;
      local_58.fMask = 0x100;
      local_58.fType = 0x800;
      param_2 = item_00 + 2;
      InsertMenuItemW(param_1,item,1,&local_58);
    }
  }
  item_00 = param_2;
  if (*(char *)((int)&this->field_0x30 + 4) == '\0') {
LAB_1005bc32:
    memset(&local_58,0,0x30);
    local_58.cbSize = 0x30;
    MenuItem::SetAsText((MenuItem *)&local_58,param_3,param_4,(HBITMAP__ *)0x0);
    *(uint *)&this->field_0x50 = param_3;
    param_3 = param_3 + 1;
  }
  else {
    if ((local_14 != 0) || (*(int *)(*(int *)&this->field_0x20 + -0xc) < 1)) goto LAB_1005bc6d;
    memset(&local_58,0,0x30);
    local_58.cbSize = 0x30;
    MenuItem::SetAsText((MenuItem *)&local_58,param_3,(String *)&this->field_0x20,(HBITMAP__ *)0x0);
    local_58.fMask = local_58.fMask | 1;
    local_58.fState = 3;
  }
  InsertMenuItemW(param_1,item_00,1,&local_58);
LAB_1005bc6d:
  *(uint *)&this->field_0x10 = param_3;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// OpenWithHelper::GetAssociatedApps
// Address: 1005bc8d   Size: 102 bytes
// Mangled: ?GetAssociatedApps@OpenWithHelper@@CG_NPAUIDataObject@@IABV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@AA_NAAV?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@4@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static bool __stdcall OpenWithHelper::GetAssociatedApps(struct IDataObject *,unsigned
   int,class ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path> > const
   &,bool &,class ATL::CAtlArray<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>,class
   ATL::CElementTraits<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo> > > &) */

bool OpenWithHelper::GetAssociatedApps
               (IDataObject *param_1,uint param_2,
               CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_3,bool *param_4,
               CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
               *param_5)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *in_stack_ffffffdc;
  CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
  *in_stack_ffffffe0;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1005bc99;
  ATL::
  CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
  ::RemoveAll((CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
               *)param_3);
  if (in_ECX == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    local_14[0] = 0;
    local_8 = 0;
    iVar2 = SHGetItemFromDataObject();
    if (-1 < iVar2) {
      *(undefined1 *)param_2 = 0;
      bVar1 = GetAssociatedAppsSingleSelect
                        ((IShellItem *)param_1,(uint)param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  }
  return bVar1;
}

// ==========================================================================
// OpenWithHelper::GetAssociatedAppsSingleSelect
// Address: 1005bcf9   Size: 388 bytes
// Mangled: ?GetAssociatedAppsSingleSelect@OpenWithHelper@@CG_NPAUIShellItem@@IABV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@AAV?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@4@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static bool __stdcall OpenWithHelper::GetAssociatedAppsSingleSelect(struct IShellItem
   *,unsigned int,class ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path>
   > const &,class ATL::CAtlArray<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>,class
   ATL::CElementTraits<class Base::PtrRef<class OpenWithHelper::AssociatedAppInfo> > > &) */

bool OpenWithHelper::GetAssociatedAppsSingleSelect
               (IShellItem *param_1,uint param_2,
               CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_3,
               CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
               *param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  AssociatedAppInfo *this;
  LPWSTR pszFile;
  BOOL BVar4;
  IAssocHandler *in_ECX;
  uint in_EDX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  long lVar11;
  IUnknown *pIVar12;
  uint local_1c;
  int *local_18;
  int local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_18 = (int *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  pIVar12 = (IUnknown *)0x0;
  __empty_global_delete();
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    local_14[0] = 0;
    local_8 = 1;
    uVar5 = 0;
    uVar10 = 0;
    local_1c = 0;
    pcVar1 = *(code **)(*local_18 + 0xc);
    piVar9 = local_14;
    uVar8 = 1;
    piVar7 = local_18;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar7,uVar8,piVar9,uVar10);
    while ((iVar3 == 0 && (uVar5 < in_EDX))) {
      this = AssociatedAppInfo::Create(in_ECX);
      if (this != (AssociatedAppInfo *)0x0) {
        *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
      }
      if (local_14[0] != 0) {
        ATL::AtlComPtrAssign((IUnknown **)in_ECX,pIVar12);
      }
      if (this != (AssociatedAppInfo *)0x0) {
        local_8 = 3;
        pszFile = PathFindFileNameW(*(LPCWSTR *)&this->field_0x10);
        uVar6 = 0;
        uVar5 = *(uint *)(param_1 + 4);
        if (uVar5 != 0) {
          do {
            if (*(uint *)(param_1 + 4) <= uVar6) {
              lVar11 = -0x7ff8ffa9;
              goto LAB_1005be70;
            }
            BVar4 = PathMatchSpecW(pszFile,*(LPCWSTR *)(*(int *)param_1 + uVar6 * 4));
            if (BVar4 != 0) {
              bVar2 = true;
              goto LAB_1005bde5;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar5);
        }
        bVar2 = false;
LAB_1005bde5:
        local_8 = 2;
        if (bVar2) {
          uVar5 = local_1c;
        }
        else {
          uVar5 = *(uint *)(param_2 + 4);
          if ((*(uint *)(param_2 + 8) <= uVar5) &&
             (bVar2 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
                                ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                                 param_2,uVar5 + 1), !bVar2)) {
            do {
              lVar11 = -0x7ff8fff2;
LAB_1005be70:
              ATL::BaseAtlThrow(lVar11);
            } while( true );
          }
          *(AssociatedAppInfo **)(*(int *)param_2 + uVar5 * 4) = this;
          *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
          local_1c = local_1c + 1;
          uVar5 = local_1c;
        }
      }
      local_8 = 1;
      if (this != (AssociatedAppInfo *)0x0) {
        Base::RefCountBase::BaseRelease((RefCountBase *)this);
      }
      uVar10 = 0;
      pcVar1 = *(code **)(*local_18 + 0xc);
      piVar9 = local_14;
      uVar8 = 1;
      piVar7 = local_18;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar7,uVar8,piVar9,uVar10);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return true;
}

