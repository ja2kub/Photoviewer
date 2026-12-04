// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DestinationFolderList
#include "../types.h"

// ==========================================================================
// DestinationFolderList::AddOrBubbleUp
// Address: 180035488   Size: 75 bytes
// Mangled: ?AddOrBubbleUp@DestinationFolderList@@QEAAJAEBVDestinationFolder@@@Z
// ==========================================================================
/* public: long __cdecl DestinationFolderList::AddOrBubbleUp(class DestinationFolder const &
   __ptr64) __ptr64 */

long __thiscall
DestinationFolderList::AddOrBubbleUp(DestinationFolderList *this,DestinationFolder *param_1)

{
  int iVar1;
  DestinationFolder *pDVar2;
  __uint64 in_R8;
  __uint64 in_R9;
  
  pDVar2 = param_1;
  iVar1 = Find(this,param_1);
  if (-1 < iVar1) {
    pDVar2 = (DestinationFolder *)(longlong)iVar1;
    ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::RemoveAt
              ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this,
               (__uint64)pDVar2,in_R8);
  }
  ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt
            ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this,
             (__uint64)pDVar2,param_1,in_R9);
  return 0;
}

// ==========================================================================
// DestinationFolderList::Find
// Address: 180035e10   Size: 161 bytes
// Mangled: ?Find@DestinationFolderList@@QEAAHAEBVDestinationFolder@@@Z
// ==========================================================================
/* public: int __cdecl DestinationFolderList::Find(class DestinationFolder const & __ptr64) __ptr64
    */

int __thiscall DestinationFolderList::Find(DestinationFolderList *this,DestinationFolder *param_1)

{
  char cVar1;
  int iVar2;
  DestinationFolder *pDVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar4 = 0;
  do {
    if ((ulonglong)this->field_0x8 <= uVar4) {
      return -1;
    }
    pDVar3 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                       ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this
                        ,uVar4);
    cVar1 = *(char *)((longlong)&pDVar3->field_0x8 + 4);
    if (cVar1 == *(char *)((longlong)&param_1->field_0x8 + 4)) {
      if (cVar1 == '\0') {
        iVar2 = CompareStringW(0x400,1,(PCNZWCH)((longlong)&pDVar3->field_0x8 + 6),-1,
                               (PCNZWCH)((longlong)&param_1->field_0x8 + 6),-1);
        bVar5 = iVar2 == 2;
      }
      else {
        bVar5 = *(int *)&pDVar3->field_0x8 == *(int *)&param_1->field_0x8;
      }
      if (bVar5) {
        return (int)uVar4;
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

// ==========================================================================
// DestinationFolderList::PopulateComboBoxEx
// Address: 180037e54   Size: 536 bytes
// Mangled: ?PopulateComboBoxEx@DestinationFolderList@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: long __cdecl DestinationFolderList::PopulateComboBoxEx(struct HWND__ * __ptr64) __ptr64
    */

long __thiscall
DestinationFolderList::PopulateComboBoxEx(DestinationFolderList *this,HWND__ *param_1)

{
  bool bVar1;
  LPCWSTR bstrString;
  long lVar2;
  DWORD DVar3;
  uint extraout_EAX;
  uint uVar4;
  _IMAGELIST *p_Var5;
  DestinationFolder *pDVar6;
  LRESULT LVar7;
  BSTR bstrString_00;
  HICON__ **ppHVar8;
  HICON__ *hIcon;
  ulonglong uVar9;
  uint local_res18;
  int local_res20;
  LPCWSTR local_98;
  HICON__ *local_90;
  BSTR local_88 [3];
  ulonglong local_70;
  longlong lStack_68;
  BSTR local_60;
  longlong lStack_58;
  ulonglong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  p_Var5 = (_IMAGELIST *)SendMessageW(param_1,0x403,0,0);
  if (p_Var5 == (_IMAGELIST *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  IsolationAwareImageList_Remove(p_Var5);
  SendMessageW(param_1,0x14b,0,0);
  local_res20 = 0;
  uVar9 = 0;
  do {
    if ((ulonglong)this->field_0x8 <= uVar9) {
      return 0;
    }
    local_88[0] = (BSTR)0x0;
    pDVar6 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                       ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)this
                        ,uVar9);
    lVar2 = DestinationFolder::GetFriendlyName(pDVar6,(ushort **)local_88);
    if (lVar2 < 0) {
      bstrString_00 = local_88[0];
    }
    else {
      local_res18 = 0xffffffff;
      local_90 = (HICON__ *)0x0;
      pDVar6 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                         ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)
                          this,uVar9);
      local_98 = (LPCWSTR)0x0;
      lVar2 = DestinationFolder::GetPath(pDVar6,(ushort **)&local_98);
      bstrString = local_98;
      if (lVar2 < 0) {
LAB_180037f47:
        bVar1 = false;
      }
      else {
        DVar3 = GetFileAttributesW(local_98);
        bVar1 = true;
        if (DVar3 == 0xffffffff) goto LAB_180037f47;
      }
      SysFreeString(bstrString);
      hIcon = (HICON)0x0;
      if (bVar1) {
        pDVar6 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
                 operator[]((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)
                            this,uVar9);
        ppHVar8 = &local_90;
        lVar2 = DestinationFolder::GetIcon(pDVar6,ppHVar8);
        hIcon = local_90;
        if (-1 < lVar2) {
          IsolationAwareImageList_ReplaceIcon(p_Var5,ppHVar8,local_90);
          local_res18 = extraout_EAX;
        }
      }
      bstrString_00 = local_88[0];
      uStack_48 = 0;
      local_40 = 0;
      lStack_68 = (longlong)local_res20;
      local_res20 = local_res20 + 1;
      lStack_58 = (ulonglong)local_res18 << 0x20;
      local_50 = (ulonglong)local_res18;
      local_60 = local_88[0];
      uVar4 = 1;
      if (-1 < (int)local_res18) {
        uVar4 = 7;
      }
      local_70 = (ulonglong)uVar4;
      LVar7 = SendMessageW(param_1,0x40b,0,(LPARAM)&local_70);
      if (LVar7 < 0) {
        lVar2 = AcquisitionHelpers::GetKnownLastError();
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar2);
      }
      if (hIcon != (HICON)0x0) {
        DestroyIcon(hIcon);
      }
    }
    SysFreeString(bstrString_00);
    uVar9 = uVar9 + 1;
  } while( true );
}

// ==========================================================================
// DestinationFolderList::ReadFromRegistry
// Address: 180038948   Size: 484 bytes
// Mangled: ?ReadFromRegistry@DestinationFolderList@@QEAAJPEBGH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl DestinationFolderList::ReadFromRegistry(unsigned short const * __ptr64,int)
   __ptr64 */

long __thiscall
DestinationFolderList::ReadFromRegistry(DestinationFolderList *this,ushort *param_1,int param_2)

{
  ulonglong uVar1;
  ushort *puVar2;
  bool bVar3;
  long lVar4;
  CAtlStringMgr *pCVar5;
  uint uVar6;
  undefined1 auStack_2a8 [32];
  ulong local_288 [2];
  ushort *local_280;
  ushort *local_278;
  CRegKey local_270;
  DestinationFolder local_248 [34];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_2a8;
  Base::String::String((String *)&local_280,param_1);
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_280,(ushort *)L"\\");
  if (param_2 == 0) {
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_280,(ushort *)L"DestinationMru");
  }
  else {
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_280,(ushort *)L"VideoDestinationMru");
  }
  local_270.pad_0x0 = (undefined1  [8])0x0;
  local_270.field_0x8 = 0;
  local_270.field_0x10 = 0;
  lVar4 = ATL::CRegKey::Open(&local_270,(HKEY__ *)0xffffffff80000001,local_280,0x2001f);
  if (lVar4 == 0) {
    local_288[0] = 0;
    lVar4 = ATL::CRegKey::QueryDWORDValue(&local_270,(ushort *)L"MruEntryCount",local_288);
    if (lVar4 == 0) {
      for (uVar6 = 0; uVar6 < local_288[0]; uVar6 = uVar6 + 1) {
        pCVar5 = Base::String::GetBaseStringManager();
        ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                  ((CSimpleStringT<unsigned_short,0> *)&local_278,(IAtlStringMgr *)pCVar5);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_278,(ushort *)L"MruEntry%d",(ulonglong)uVar6);
        local_248[0].pad_0x0 = (undefined1  [8])&DestinationFolder::_vftable_;
        local_248[0].field_0x8._0_4_ = 0x27;
        local_248[0].field_0x8._4_1_ = 1;
        StringCchCopyW((ushort *)((longlong)&local_248[0].field_0x8 + 6),0x104,(ushort *)L"");
        puVar2 = local_278;
        lVar4 = DestinationFolder::ReadFromRegistry(local_248,(RegKey *)&local_270,local_278);
        if (-1 < lVar4) {
          uVar1 = this->field_0x8;
          if ((ulonglong)this->field_0x10 <= uVar1) {
            bVar3 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
                    GrowBuffer((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
                                *)this,uVar1 + 1);
            if (!bVar3) {
              ATL::BaseAtlThrow(-0x7ff8fff2);
            }
          }
          DestinationFolder::DestinationFolder
                    ((DestinationFolder *)(uVar1 * 0x218 + *(longlong *)this->pad_0x0),local_248);
          this->field_0x8 = this->field_0x8 + 1;
        }
        ATL::CStringData::Release((CStringData *)(puVar2 + -0xc));
      }
    }
  }
  ATL::CRegKey::Close(&local_270);
  ATL::CStringData::Release((CStringData *)(local_280 + -0xc));
  return 0;
}

// ==========================================================================
// DestinationFolderList::WriteToRegistry
// Address: 180039aec   Size: 410 bytes
// Mangled: ?WriteToRegistry@DestinationFolderList@@QEAAJPEBGHK@Z
// ==========================================================================
/* public: long __cdecl DestinationFolderList::WriteToRegistry(unsigned short const *
   __ptr64,int,unsigned long) __ptr64 */

long __thiscall
DestinationFolderList::WriteToRegistry
          (DestinationFolderList *this,ushort *param_1,int param_2,ulong param_3)

{
  ushort *puVar1;
  uint uVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  DestinationFolder *this_00;
  uint uVar5;
  undefined4 in_register_0000008c;
  ulong in_stack_ffffffffffffff88;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffff98;
  ulong *in_stack_ffffffffffffffa0;
  ushort *local_58;
  ushort *local_50 [3];
  CRegKey local_38;
  
  Base::String::String((String *)&local_58,param_1);
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)&local_58,(ushort *)L"\\");
  if (param_2 == 0) {
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_58,(ushort *)L"DestinationMru");
  }
  else {
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_58,(ushort *)L"VideoDestinationMru");
  }
  local_38.pad_0x0 = (undefined1  [8])0x0;
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  uVar2 = ATL::CRegKey::Create
                    (&local_38,(HKEY__ *)0xffffffff80000001,local_58,
                     (ushort *)CONCAT44(in_register_0000008c,param_3),in_stack_ffffffffffffff88,
                     0x2001f,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
  if (uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(uVar2 & 0xffff | 0x80070000);
  }
  if (0xffffffff < (ulonglong)this->field_0x8) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fdea);
  }
  uVar2 = 10;
  if (*(uint *)&this->field_0x8 < 10) {
    uVar2 = *(uint *)&this->field_0x8;
  }
  uVar5 = 0;
  while( true ) {
    if (uVar2 <= uVar5) {
      uVar2 = ATL::CRegKey::SetDWORDValue(&local_38,(ushort *)L"MruEntryCount",uVar2);
      if (uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(uVar2 & 0xffff | 0x80070000);
      }
      ATL::CRegKey::Close(&local_38);
      ATL::CStringData::Release((CStringData *)(local_58 + -0xc));
      return 0;
    }
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)local_50,(IAtlStringMgr *)pCVar4);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)local_50,(ushort *)L"MruEntry%d",(ulonglong)uVar5);
    this_00 = ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
                        ((CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *)
                         this,(ulonglong)uVar5);
    puVar1 = local_50[0];
    lVar3 = DestinationFolder::WriteToRegistry(this_00,(HKEY__ *)local_38.pad_0x0,local_50[0]);
    if (lVar3 < 0) break;
    ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
    uVar5 = uVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

