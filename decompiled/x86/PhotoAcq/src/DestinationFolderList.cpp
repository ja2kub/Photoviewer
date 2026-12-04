// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DestinationFolderList
#include "../types.h"

// ==========================================================================
// DestinationFolderList::ReadFromRegistry
// Address: 1003f997   Size: 421 bytes
// Mangled: ?ReadFromRegistry@DestinationFolderList@@QAEJPBGH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: long __thiscall DestinationFolderList::ReadFromRegistry(unsigned short const *,int) */

long __thiscall
DestinationFolderList::ReadFromRegistry(DestinationFolderList *this,ushort *param_1,int param_2)

{
  ushort *puVar1;
  bool bVar2;
  long lVar3;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined1 local_24c [12];
  ushort *local_240;
  ulong local_23c;
  uint local_238;
  CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *local_234;
  ushort *local_230;
  DestinationFolder local_22c [34];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x248;
  local_8 = 0;
  local_234 = (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this;
  Base::String::String((String *)&local_230,param_1);
  local_8._0_1_ = 1;
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_230,(ushort *)L"\\",1);
  if (param_2 == 0) {
    iVar6 = 0xe;
    pwVar5 = L"DestinationMru";
  }
  else {
    iVar6 = 0x13;
    pwVar5 = L"VideoDestinationMru";
  }
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_230,(ushort *)pwVar5,iVar6);
  local_24c._0_4_ = (HKEY)0x0;
  local_24c._4_4_ = 0;
  local_24c._8_4_ = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  lVar3 = ATL::CRegKey::Open((CRegKey *)local_24c,(HKEY__ *)0x80000001,local_230,0x2001f);
  if (lVar3 == 0) {
    local_23c = 0;
    lVar3 = ATL::CRegKey::QueryDWORDValue
                      ((CRegKey *)local_24c,(ushort *)L"MruEntryCount",&local_23c);
    if (lVar3 == 0) {
      for (uVar4 = 0; uVar4 < local_23c; uVar4 = uVar4 + 1) {
        Base::String::String((String *)&local_240);
        local_8._0_1_ = 3;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        Format(this_00,(ushort *)&local_240,L"MruEntry%d",uVar4);
        DestinationFolder::DestinationFolder(local_22c);
        puVar1 = local_240;
        local_8 = CONCAT31(local_8._1_3_,4);
        lVar3 = DestinationFolder::ReadFromRegistry(local_22c,(RegKey *)local_24c,local_240);
        if (-1 < lVar3) {
          local_238 = *(uint *)(local_234->pad_0x0 + 4);
          if ((*(uint *)&local_234->field_0x8 <= local_238) &&
             (bVar2 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
                      GrowBuffer(local_234,local_238 + 1), !bVar2)) {
            ATL::BaseAtlThrow(-0x7ff8fff2);
          }
          DestinationFolder::DestinationFolder
                    ((DestinationFolder *)(local_238 * 0x214 + *(int *)local_234->pad_0x0),local_22c
                    );
          *(int *)(local_234->pad_0x0 + 4) = *(int *)(local_234->pad_0x0 + 4) + 1;
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        ATL::CStringData::Release((CStringData *)(puVar1 + -8));
      }
    }
  }
  if ((HKEY)local_24c._0_4_ != (HKEY)0x0) {
    RegCloseKey((HKEY)local_24c._0_4_);
  }
  ATL::CStringData::Release((CStringData *)(local_230 + -8));
  lVar3 = FUN_1003fb60();
  return lVar3;
}

// ==========================================================================
// DestinationFolderList::WriteToRegistry
// Address: 1003fb70   Size: 298 bytes
// Mangled: ?WriteToRegistry@DestinationFolderList@@QAEJPBGHK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall DestinationFolderList::WriteToRegistry(unsigned short const
   *,int,unsigned long) */

long __thiscall
DestinationFolderList::WriteToRegistry
          (DestinationFolderList *this,ushort *param_1,int param_2,ulong param_3)

{
  HKEY__ *hKey;
  ushort *puVar1;
  uint uVar2;
  DestinationFolder *this_00;
  long lVar3;
  ushort *extraout_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_01;
  wchar_t *pwVar4;
  int iVar5;
  HKEY__ *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *local_24;
  uint local_20;
  ushort *local_1c;
  ushort *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0;
  local_24 = (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this;
  Base::String::String((String *)local_18,param_1);
  local_8._0_1_ = 1;
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)local_18,(ushort *)L"\\",1);
  if (param_2 == 0) {
    iVar5 = 0xe;
    pwVar4 = L"DestinationMru";
  }
  else {
    iVar5 = 0x13;
    pwVar4 = L"VideoDestinationMru";
  }
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)local_18,(ushort *)pwVar4,iVar5);
  local_34 = (HKEY__ *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_8._0_1_ = 2;
  uVar2 = ATL::CRegKey::Create
                    ((CRegKey *)&local_34,(HKEY__ *)0x80000001,local_18[0],extraout_ECX,
                     (ulong)extraout_ECX,0x2001f,(_SECURITY_ATTRIBUTES *)extraout_ECX,
                     (ulong *)extraout_ECX);
  hKey = local_34;
  if (uVar2 == 0) {
    local_20 = 0;
    local_28 = 10;
    if (*(uint *)(this + 4) < 10) {
      local_28 = *(uint *)(this + 4);
    }
    for (; uVar2 = local_20, local_20 < local_28; local_20 = local_20 + 1) {
      Base::String::String((String *)&local_1c);
      local_8._0_1_ = 3;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format(this_01,(ushort *)&local_1c,L"MruEntry%d",uVar2);
      this_00 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
                operator[](local_24,uVar2);
      puVar1 = local_1c;
      uVar2 = DestinationFolder::WriteToRegistry(this_00,hKey,local_1c);
      if ((int)uVar2 < 0) goto LAB_1003fbf3;
      local_8._0_1_ = 2;
      ATL::CStringData::Release((CStringData *)(puVar1 + -8));
    }
    uVar2 = RegSetValueExW(hKey,L"MruEntryCount",0,4,(BYTE *)&local_28,4);
    if (uVar2 == 0) {
      if (hKey != (HKEY__ *)0x0) {
        RegCloseKey(hKey);
      }
      ATL::CStringData::Release((CStringData *)(local_18[0] + -8));
      lVar3 = FUN_1003fcb2();
      return lVar3;
    }
  }
  uVar2 = uVar2 & 0xffff | 0x80070000;
LAB_1003fbf3:
                    /* WARNING: Subroutine does not return */
  Base::Throw(uVar2);
}

// ==========================================================================
// DestinationFolderList::PopulateComboBoxEx
// Address: 1003fcc2   Size: 393 bytes
// Mangled: ?PopulateComboBoxEx@DestinationFolderList@@QAEJPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall DestinationFolderList::PopulateComboBoxEx(struct HWND__ *) */

long __thiscall
DestinationFolderList::PopulateComboBoxEx(DestinationFolderList *this,HWND__ *param_1)

{
  uint uVar1;
  BSTR bstrString;
  LPCWSTR bstrString_00;
  DestinationFolder *pDVar2;
  DWORD DVar3;
  LRESULT LVar4;
  HICON__ *hIcon;
  long lVar5;
  undefined4 local_68;
  int local_64;
  BSTR local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  ItemData *local_38;
  int local_34;
  int local_30;
  uint local_2c;
  CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *local_28;
  BSTR local_24;
  HICON__ *local_20;
  LPCWSTR local_1c;
  char local_15;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x58;
  local_8 = 0;
  local_28 = (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this;
  local_38 = (ItemData *)SendMessageW(param_1,0x403,0,0);
  if (local_38 == (ItemData *)0x0) {
    lVar5 = -0x7fff0001;
LAB_1003fcf4:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar5);
  }
  _IsolationAwareImageList_Remove_8(local_38);
  SendMessageW(param_1,0x14b,0,0);
  local_34 = 0;
  local_2c = 0;
  do {
    uVar1 = local_2c;
    if (*(uint *)(((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this)->
                  pad_0x0 + 4) <= local_2c) {
      return 0;
    }
    local_24 = (BSTR)0x0;
    local_8._0_1_ = 1;
    pDVar2 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                       ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this
                        ,local_2c);
    lVar5 = DestinationFolder::GetFriendlyName(pDVar2,(ushort **)&local_24);
    if (lVar5 < 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      SysFreeString(local_24);
      local_2c = uVar1;
    }
    else {
      local_30 = -1;
      local_20 = (HICON)0x0;
      local_8 = CONCAT31(local_8._1_3_,2);
      pDVar2 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                         (local_28,uVar1);
      local_1c = (LPCWSTR)0x0;
      lVar5 = DestinationFolder::GetPath(pDVar2,(ushort **)&local_1c);
      bstrString_00 = local_1c;
      if (lVar5 < 0) {
LAB_1003fd8c:
        local_15 = '\0';
      }
      else {
        DVar3 = GetFileAttributesW(local_1c);
        local_15 = '\x01';
        if (DVar3 == 0xffffffff) goto LAB_1003fd8c;
      }
      SysFreeString(bstrString_00);
      hIcon = (HICON)0x0;
      if (local_15 == '\0') {
LAB_1003fdc6:
        local_58 = local_30;
      }
      else {
        pDVar2 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
                 operator[](local_28,local_2c);
        lVar5 = DestinationFolder::GetIcon(pDVar2,&local_20);
        hIcon = local_20;
        if (lVar5 < 0) goto LAB_1003fdc6;
        local_58 = _IsolationAwareImageList_ReplaceIcon_12(local_38,local_20);
      }
      bstrString = local_24;
      local_64 = local_34;
      local_34 = local_34 + 1;
      local_5c = 0;
      local_50 = 0;
      local_48 = 0;
      local_68 = 1;
      if (-1 < local_58) {
        local_68 = 7;
      }
      local_60 = local_24;
      local_54 = local_58;
      LVar4 = SendMessageW(param_1,0x40b,0,(LPARAM)&local_68);
      if (LVar4 < 0) {
        lVar5 = AcquisitionHelpers::GetKnownLastError();
        goto LAB_1003fcf4;
      }
      if (hIcon != (HICON)0x0) {
        DestroyIcon(hIcon);
      }
      local_8 = local_8 & 0xffffff00;
      SysFreeString(bstrString);
      this = (DestinationFolderList *)local_28;
    }
    local_2c = local_2c + 1;
  } while( true );
}

// ==========================================================================
// DestinationFolderList::Find
// Address: 1003fe69   Size: 119 bytes
// Mangled: ?Find@DestinationFolderList@@QAEHABVDestinationFolder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall DestinationFolderList::Find(class DestinationFolder const &) */

int __thiscall DestinationFolderList::Find(DestinationFolderList *this,DestinationFolder *param_1)

{
  DestinationFolder *pDVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  do {
    if (*(uint *)(this + 4) <= uVar3) {
      return -1;
    }
    pDVar1 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                       ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this
                        ,uVar3);
    if (*(char *)&pDVar1->field_0x8 == *(char *)&param_1->field_0x8) {
      if (*(char *)&pDVar1->field_0x8 == '\0') {
        iVar2 = CompareStringW(0x400,1,(PCNZWCH)((int)&pDVar1->field_0x8 + 2),-1,
                               (PCNZWCH)((int)&param_1->field_0x8 + 2),-1);
        bVar4 = iVar2 == 2;
      }
      else {
        bVar4 = *(int *)(pDVar1->pad_0x0 + 4) == *(int *)(param_1->pad_0x0 + 4);
      }
      if (bVar4) {
        return uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

// ==========================================================================
// DestinationFolderList::AddOrBubbleUp
// Address: 1003fefd   Size: 54 bytes
// Mangled: ?AddOrBubbleUp@DestinationFolderList@@QAEJABVDestinationFolder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall DestinationFolderList::AddOrBubbleUp(class DestinationFolder const &) */

long __thiscall
DestinationFolderList::AddOrBubbleUp(DestinationFolderList *this,DestinationFolder *param_1)

{
  uint uVar1;
  long lVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar3;
  
  uVar1 = Find(this,param_1);
  uVar3 = extraout_ECX;
  if (-1 < (int)uVar1) {
    ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::RemoveAt
              ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this,uVar1,
               extraout_ECX);
    uVar3 = extraout_ECX_00;
  }
  ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt
            ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this,uVar3,
             param_1,uVar3);
  lVar2 = FUN_1003ff4b();
  return lVar2;
}

