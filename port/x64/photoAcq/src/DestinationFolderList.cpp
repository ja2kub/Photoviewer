// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DestinationFolderList
#include "../types.h"

// ==========================================================================
// DestinationFolderList__AddOrBubbleUp
// Address: 180035488   Size: 75 bytes
// Mangled: ?AddOrBubbleUp@DestinationFolderList@@QEAAJAEBVDestinationFolder@@@Z
// ==========================================================================
/* public: long __cdecl DestinationFolderList__AddOrBubbleUp(class DestinationFolder const &
   __ptr64) __ptr64 */

long __thiscall
DestinationFolderList__AddOrBubbleUp(DestinationFolderList *self,DestinationFolder *param_1)

{
  int iVar1;
  DestinationFolder *pDVar2;
  __uint64 in_R8;
  __uint64 in_R9;
  
  pDVar2 = param_1;
  iVar1 = Find(self,param_1);
  if (-1 < iVar1) {
    pDVar2 = (DestinationFolder *)(longlong)iVar1;
    ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__RemoveAt
              ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)self,
               (__uint64)pDVar2,in_R8);
  }
  ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__InsertAt
            ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)self,
             (__uint64)pDVar2,param_1,in_R9);
  return 0;
}

// ==========================================================================
// DestinationFolderList__Find
// Address: 180035e10   Size: 161 bytes
// Mangled: ?Find@DestinationFolderList@@QEAAHAEBVDestinationFolder@@@Z
// ==========================================================================
/* public: int __cdecl DestinationFolderList__Find(class DestinationFolder const & __ptr64) __ptr64
    */

int __thiscall DestinationFolderList__Find(DestinationFolderList *self,DestinationFolder *param_1)

{
  char cVar1;
  int iVar2;
  DestinationFolder *pDVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar4 = 0;
  do {
    if ((ulonglong)self->field_0x8 <= uVar4) {
      return -1;
    }
    pDVar3 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                       ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)self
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
// DestinationFolderList__PopulateComboBoxEx
// Address: 180037e54   Size: 536 bytes
// Mangled: ?PopulateComboBoxEx@DestinationFolderList@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: long __cdecl DestinationFolderList__PopulateComboBoxEx(struct HWND__ * __ptr64) __ptr64
    */

long __thiscall
DestinationFolderList__PopulateComboBoxEx(DestinationFolderList *self,HWND__ *param_1)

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
    Base__Throw(-0x7fff0001);
  }
  IsolationAwareImageList_Remove(p_Var5);
  SendMessageW(param_1,0x14b,0,0);
  local_res20 = 0;
  uVar9 = 0;
  do {
    if ((ulonglong)self->field_0x8 <= uVar9) {
      return 0;
    }
    local_88[0] = (BSTR)0x0;
    pDVar6 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                       ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)self
                        ,uVar9);
    lVar2 = DestinationFolder__GetFriendlyName(pDVar6,(ushort **)local_88);
    if (lVar2 < 0) {
      bstrString_00 = local_88[0];
    }
    else {
      local_res18 = 0xffffffff;
      local_90 = (HICON__ *)0x0;
      pDVar6 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                         ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                          self,uVar9);
      local_98 = (LPCWSTR)0x0;
      lVar2 = DestinationFolder__GetPath(pDVar6,(ushort **)&local_98);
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
        pDVar6 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                            self,uVar9);
        ppHVar8 = &local_90;
        lVar2 = DestinationFolder__GetIcon(pDVar6,ppHVar8);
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
        lVar2 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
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
// DestinationFolderList__ReadFromRegistry
// Address: 180038948   Size: 484 bytes
// Mangled: ?ReadFromRegistry@DestinationFolderList@@QEAAJPEBGH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl DestinationFolderList__ReadFromRegistry(unsigned short const * __ptr64,int)
   __ptr64 */

long __thiscall
DestinationFolderList__ReadFromRegistry(DestinationFolderList *self,ushort *param_1,int param_2)

{
  ulonglong uVar1;
  ushort *puVar2;
  bool bVar3;
  long lVar4;
  CAtlStringMgr *pCVar5;
  uint uVar6;
  undefined1 auStack_2a8[32];
  ulong local_288 [2];
  ushort *local_280;
  ushort *local_278;
  CRegKey local_270;
  DestinationFolder local_248 [34];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_2a8;
  Base__String__String((String *)&local_280,param_1);
  ATL__CSimpleStringT__unsigned_short_0__Append
            ((CSimpleStringT__unsigned_short_0 *)&local_280,(ushort *)L"\\");
  if (param_2 == 0) {
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_280,(ushort *)L"DestinationMru");
  }
  else {
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_280,(ushort *)L"VideoDestinationMru");
  }
  GhidraArrFill((void *)&(local_270.pad_0x0), (undefined8)0x0, 8);
  local_270.field_0x8 = 0;
  local_270.field_0x10 = 0;
  lVar4 = ATL__CRegKey__Open(&local_270,(HKEY__ *)0xffffffff80000001,local_280,0x2001f);
  if (lVar4 == 0) {
    local_288[0] = 0;
    lVar4 = ATL__CRegKey__QueryDWORDValue(&local_270,(ushort *)L"MruEntryCount",local_288);
    if (lVar4 == 0) {
      for (uVar6 = 0; uVar6 < local_288[0]; uVar6 = uVar6 + 1) {
        pCVar5 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_278,(IAtlStringMgr *)pCVar5);
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_278,(ushort *)L"MruEntry%d",(ulonglong)uVar6);
        GhidraArrFill((void *)&(local_248[0].pad_0x0), (undefined8)&DestinationFolder___vftable_, 8);
        GhidraSub((void *)&(local_248[0].field_0x8), 0, 4) = 0x27;
        GhidraSub((void *)&(local_248[0].field_0x8), 4, 1) = 1;
        StringCchCopyW((ushort *)((longlong)&local_248[0].field_0x8 + 6),0x104,(ushort *)L"");
        puVar2 = local_278;
        lVar4 = DestinationFolder__ReadFromRegistry(local_248,(RegKey *)&local_270,local_278);
        if (-1 < lVar4) {
          uVar1 = self->field_0x8;
          if ((ulonglong)self->field_0x10 <= uVar1) {
            bVar3 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__GrowBuffer((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder
                                *)self,uVar1 + 1);
            if (!bVar3) {
              ATL__BaseAtlThrow(-0x7ff8fff2);
            }
          }
          DestinationFolder__DestinationFolder
                    ((DestinationFolder *)(uVar1 * 0x218 + *(longlong *)self->pad_0x0),local_248);
          self->field_0x8 = self->field_0x8 + 1;
        }
        ATL__CStringData__Release((CStringData *)(puVar2 + -0xc));
      }
    }
  }
  ATL__CRegKey__Close(&local_270);
  ATL__CStringData__Release((CStringData *)(local_280 + -0xc));
  return 0;
}

// ==========================================================================
// DestinationFolderList__WriteToRegistry
// Address: 180039aec   Size: 410 bytes
// Mangled: ?WriteToRegistry@DestinationFolderList@@QEAAJPEBGHK@Z
// ==========================================================================
/* public: long __cdecl DestinationFolderList__WriteToRegistry(unsigned short const *
   __ptr64,int,unsigned long) __ptr64 */

long __thiscall
DestinationFolderList__WriteToRegistry
          (DestinationFolderList *self,ushort *param_1,int param_2,ulong param_3)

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
  
  Base__String__String((String *)&local_58,param_1);
  ATL__CSimpleStringT__unsigned_short_0__Append
            ((CSimpleStringT__unsigned_short_0 *)&local_58,(ushort *)L"\\");
  if (param_2 == 0) {
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_58,(ushort *)L"DestinationMru");
  }
  else {
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_58,(ushort *)L"VideoDestinationMru");
  }
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  uVar2 = ATL__CRegKey__Create
                    (&local_38,(HKEY__ *)0xffffffff80000001,local_58,
                     (ushort *)CONCAT44(in_register_0000008c,param_3),in_stack_ffffffffffffff88,
                     0x2001f,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
  if (uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar2 & 0xffff | 0x80070000);
  }
  if ((0xffffffff < *(ulonglong *)((char *)&self->field_0x8))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fdea);
  }
  uVar2 = 10;
  if (*(uint *)&self->field_0x8 < 10) {
    uVar2 = *(uint *)&self->field_0x8;
  }
  uVar5 = 0;
  while( true ) {
    if (uVar2 <= uVar5) {
      uVar2 = ATL__CRegKey__SetDWORDValue(&local_38,(ushort *)L"MruEntryCount",uVar2);
      if (uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(uVar2 & 0xffff | 0x80070000);
      }
      ATL__CRegKey__Close(&local_38);
      ATL__CStringData__Release((CStringData *)(local_58 + -0xc));
      return 0;
    }
    pCVar4 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_50,(IAtlStringMgr *)pCVar4);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)local_50,(ushort *)L"MruEntry%d",(ulonglong)uVar5);
    this_00 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                        ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                         self,(ulonglong)uVar5);
    puVar1 = local_50[0];
    lVar3 = DestinationFolder__WriteToRegistry(this_00,(HKEY__ *)local_38.pad_0x0,local_50[0]);
    if (lVar3 < 0) break;
    ATL__CStringData__Release((CStringData *)(puVar1 + -0xc));
    uVar5 = uVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

