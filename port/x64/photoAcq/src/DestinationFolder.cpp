// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DestinationFolder
#include "../types.h"

// ==========================================================================
// DestinationFolder__dtor_DestinationFolder
// Address: 18000cce4   Size: 11 bytes
// Mangled: ??1DestinationFolder@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl DestinationFolder__dtor_DestinationFolder(void) __ptr64 */

void __thiscall DestinationFolder__dtor_DestinationFolder(DestinationFolder *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  return;
}

// ==========================================================================
// DestinationFolder__GhidraQ_vector_deleting_destructor
// Address: 18000ce00   Size: 43 bytes
// Mangled: ??_EDestinationFolder@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl DestinationFolder::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
DestinationFolder___vector_deleting_destructor_(DestinationFolder *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x218);
  }
  return self;
}

// ==========================================================================
// DestinationFolder__GetPath
// Address: 18000e938   Size: 157 bytes
// Mangled: ?GetPath@DestinationFolder@@QEBAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl DestinationFolder__GetPath(unsigned short * __ptr64 * __ptr64)const __ptr64
    */

long __thiscall DestinationFolder__GetPath(DestinationFolder *self,ushort **param_1)

{
  BOOL BVar1;
  long lVar2;
  WCHAR *pWVar3;
  undefined1 auStack_248[32];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  *param_1 = (ushort *)0x0;
  if (*(char *)((longlong)&self->field_0x8 + 4) == '\0') {
    pWVar3 = (WCHAR *)((longlong)&self->field_0x8 + 6);
  }
  else {
    memset(local_228,0,0x208);
    BVar1 = SHGetSpecialFolderPathW((HWND)0x0,local_228,*(int *)&self->field_0x8,1);
    if (BVar1 == 0) {
      lVar2 = AcquisitionHelpers__GetKnownLastError();
      return lVar2;
    }
    pWVar3 = local_228;
  }
  lVar2 = AcquisitionHelpers__SysAllocString((ushort *)pWVar3,param_1);
  return lVar2;
}

// ==========================================================================
// DestinationFolder__GetPathnameOrToken
// Address: 18000e9dc   Size: 164 bytes
// Mangled: ?GetPathnameOrToken@DestinationFolder@@QEAAJPEAPEAG@Z
// ==========================================================================
/* public: long __cdecl DestinationFolder__GetPathnameOrToken(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall DestinationFolder__GetPathnameOrToken(DestinationFolder *self,ushort **param_1)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  ulonglong uVar3;
  int iVar4;
  ushort *local_res8;
  
  iVar4 = 0;
  *param_1 = (ushort *)0x0;
  if (*(char *)((longlong)&self->field_0x8 + 4) != '\0') {
    for (; uVar3 = (ulonglong)iVar4, uVar3 < 7; iVar4 = iVar4 + 1) {
      if (*(int *)(&kaSpecialFolders + uVar3 * 2) == *(int *)&self->field_0x8) {
        pCVar2 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar2);
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res8,(ushort *)L"$(%ws)",(&PTR_u_MyDocumentsFold_1800cdf18)[uVar3 * 2]);
        lVar1 = AcquisitionHelpers__SysAllocString(local_res8,param_1);
        ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
        return lVar1;
      }
    }
  }
  lVar1 = GetPath(self,param_1);
  return lVar1;
}

// ==========================================================================
// DestinationFolder__DestinationFolder
// Address: 180034e98   Size: 55 bytes
// Mangled: ??0DestinationFolder@@QEAA@AEBV0@@Z
// ==========================================================================
/* public: __cdecl DestinationFolder__DestinationFolder(class DestinationFolder const & __ptr64)
   __ptr64 */

DestinationFolder * __thiscall
DestinationFolder__DestinationFolder(DestinationFolder *self,DestinationFolder *param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined1 *)((longlong)&self->field_0x8 + 4) =
       *(undefined1 *)((longlong)&param_1->field_0x8 + 4);
  StringCchCopyW((ushort *)((longlong)&self->field_0x8 + 6),0x104,
                 (ushort *)((longlong)&param_1->field_0x8 + 6));
  return self;
}

// ==========================================================================
// DestinationFolder__operator_assign
// Address: 1800352e4   Size: 50 bytes
// Mangled: ??4DestinationFolder@@QEAAAEAV0@AEBV0@@Z
// ==========================================================================
/* public: class DestinationFolder & __ptr64 __cdecl DestinationFolder__operator_assign(class
   DestinationFolder const & __ptr64) __ptr64 */

DestinationFolder * __thiscall
DestinationFolder__operator_assign(DestinationFolder *self,DestinationFolder *param_1)

{
  if (self != param_1) {
    *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
    *(undefined1 *)((longlong)&self->field_0x8 + 4) =
         *(undefined1 *)((longlong)&param_1->field_0x8 + 4);
    StringCchCopyW((ushort *)((longlong)&self->field_0x8 + 6),0x104,
                   (ushort *)((longlong)&param_1->field_0x8 + 6));
  }
  return self;
}

// ==========================================================================
// DestinationFolder__CreateFromPath
// Address: 1800358ec   Size: 234 bytes
// Mangled: ?CreateFromPath@DestinationFolder@@SAJPEBGPEAV1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static long __cdecl DestinationFolder__CreateFromPath(unsigned short const *
   __ptr64,class DestinationFolder * __ptr64) */

long __cdecl DestinationFolder__CreateFromPath(ushort *param_1,DestinationFolder *param_2)

{
  BOOL BVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  FolderIdToToken **ppFVar5;
  undefined1 auStackY_278[32];
  WCHAR local_248 [264];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_278;
  ppFVar5 = &kaSpecialFolders;
  iVar4 = 0;
  while( true ) {
    if (6 < (ulonglong)(longlong)iVar4) {
      *(undefined4 *)&param_2->field_0x8 = 0xffffffff;
      *(undefined1 *)((longlong)&param_2->field_0x8 + 4) = 0;
      lVar3 = StringCchCopyW((ushort *)((longlong)&param_2->field_0x8 + 6),0x104,param_1);
      return lVar3;
    }
    BVar1 = SHGetSpecialFolderPathW((HWND)0x0,local_248,*(int *)ppFVar5,1);
    if ((BVar1 != 0) &&
       (iVar2 = CompareStringW(0x400,1,(PCNZWCH)param_1,-1,local_248,-1), iVar2 == 2)) break;
    iVar4 = iVar4 + 1;
    ppFVar5 = ppFVar5 + 2;
  }
  lVar3 = InitializeFromCsidl(param_2,*(int *)(&kaSpecialFolders + (longlong)iVar4 * 2));
  return lVar3;
}

// ==========================================================================
// DestinationFolder__GetFriendlyName
// Address: 1800361a8   Size: 213 bytes
// Mangled: ?GetFriendlyName@DestinationFolder@@QEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl DestinationFolder__GetFriendlyName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall DestinationFolder__GetFriendlyName(DestinationFolder *self,ushort **param_1)

{
  long lVar1;
  DWORD_PTR DVar2;
  undefined1 auStackY_318[32];
  LPCWSTR local_2e8 [2];
  SHFILEINFOW local_2d8;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_318;
  *param_1 = (ushort *)0x0;
  if (*(char *)((longlong)&self->field_0x8 + 4) == '\0') {
    lVar1 = AcquisitionHelpers__SysAllocString((ushort *)((longlong)&self->field_0x8 + 6),param_1);
  }
  else {
    local_2e8[0] = (LPCWSTR)0x0;
    lVar1 = GetPath(self,(ushort **)local_2e8);
    if (-1 < lVar1) {
      memset(&local_2d8,0,0x2b8);
      DVar2 = SHGetFileInfoW(local_2e8[0],0,&local_2d8,0x2b8,0x200);
      if (DVar2 == 0) {
        lVar1 = AcquisitionHelpers__GetKnownLastError();
      }
      else {
        lVar1 = AcquisitionHelpers__SysAllocString((ushort *)local_2d8.szDisplayName,param_1);
      }
    }
    SysFreeString(local_2e8[0]);
  }
  return lVar1;
}

// ==========================================================================
// DestinationFolder__GetIcon
// Address: 180036284   Size: 190 bytes
// Mangled: ?GetIcon@DestinationFolder@@QEAAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl DestinationFolder__GetIcon(struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall DestinationFolder__GetIcon(DestinationFolder *self,HICON__ **param_1)

{
  long lVar1;
  DWORD_PTR DVar2;
  undefined1 auStackY_318[32];
  LPCWSTR local_2e8 [2];
  SHFILEINFOW local_2d8;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_318;
  *param_1 = (HICON__ *)0x0;
  local_2e8[0] = (LPCWSTR)0x0;
  lVar1 = GetPath(self,(ushort **)local_2e8);
  if (-1 < lVar1) {
    memset(&local_2d8,0,0x2b8);
    DVar2 = SHGetFileInfoW(local_2e8[0],0,&local_2d8,0x2b8,0x101);
    if (DVar2 == 0) {
      lVar1 = AcquisitionHelpers__GetKnownLastError();
    }
    else {
      *param_1 = local_2d8.hIcon;
    }
  }
  SysFreeString(local_2e8[0]);
  return lVar1;
}

// ==========================================================================
// DestinationFolder__InitializeFromCsidl
// Address: 180036dc0   Size: 124 bytes
// Mangled: ?InitializeFromCsidl@DestinationFolder@@QEAAJH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl DestinationFolder__InitializeFromCsidl(int) __ptr64 */

long __thiscall DestinationFolder__InitializeFromCsidl(DestinationFolder *self,int param_1)

{
  BOOL BVar1;
  undefined1 auStack_248[32];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  *(int *)&self->field_0x8 = param_1;
  *(undefined2 *)((longlong)&self->field_0x8 + 6) = 0;
  *(undefined1 *)((longlong)&self->field_0x8 + 4) = 1;
  memset(local_228,0,0x208);
  BVar1 = SHGetSpecialFolderPathW((HWND)0x0,local_228,param_1,1);
  return -(uint)(BVar1 != 1) & 0x80004005;
}

// ==========================================================================
// DestinationFolder__ReadFromRegistry
// Address: 180038820   Size: 271 bytes
// Mangled: ?ReadFromRegistry@DestinationFolder@@QEAAJAEAVRegKey@Base@@PEBG@Z
// ==========================================================================
/* public: long __cdecl DestinationFolder__ReadFromRegistry(class Base__RegKey & __ptr64,unsigned
   short const * __ptr64) __ptr64 */

long __thiscall
DestinationFolder__ReadFromRegistry(DestinationFolder *self,RegKey *param_1,ushort *param_2)

{
  uint uVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  ushort *puVar4;
  DWORD local_res10 [4];
  ulong local_res20;
  undefined4 uStackX_24;
  
  local_res10[0] = 0;
  uVar1 = RegQueryValueExW(*(HKEY *)param_1,(LPCWSTR)param_2,(LPDWORD)0x0,local_res10,(LPBYTE)0x0,
                           (LPDWORD)0x0);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar1) {
    if (local_res10[0] == 4) {
      local_res20 = 0;
      lVar2 = ATL__CRegKey__QueryDWORDValue((CRegKey *)param_1,param_2,&local_res20);
      if (lVar2 == 0) {
        lVar2 = InitializeFromCsidl(self,local_res20);
        if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar2);
        }
      }
    }
    else if (local_res10[0] == 1) {
      pCVar3 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar3);
      lVar2 = Base__RegKey__QueryStringValue(param_1,param_2,(String *)&local_res20);
      puVar4 = (ushort *)CONCAT44(uStackX_24,local_res20);
      if (lVar2 == 0) {
        *(undefined4 *)&self->field_0x8 = 0xffffffff;
        *(undefined1 *)((longlong)&self->field_0x8 + 4) = 0;
        lVar2 = StringCchCopyW((ushort *)((longlong)&self->field_0x8 + 6),0x104,puVar4);
        if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar2);
        }
      }
      ATL__CStringData__Release((CStringData *)(puVar4 + -0xc));
    }
  }
  return uVar1;
}

// ==========================================================================
// DestinationFolder__WriteToRegistry
// Address: 180039a4c   Size: 153 bytes
// Mangled: ?WriteToRegistry@DestinationFolder@@QEAAJPEAUHKEY__@@PEBG@Z
// ==========================================================================
/* public: long __cdecl DestinationFolder__WriteToRegistry(struct HKEY__ * __ptr64,unsigned short
   const * __ptr64) __ptr64 */

long __thiscall
DestinationFolder__WriteToRegistry(DestinationFolder *self,HKEY__ *param_1,ushort *param_2)

{
  long lVar1;
  uint uVar2;
  DWORD dwType;
  __uint64 *lpData;
  __uint64 local_res8;
  DWORD cbData;
  
  if (*(char *)((longlong)&self->field_0x8 + 4) == '\0') {
    local_res8 = 0;
    lpData = (__uint64 *)((longlong)&self->field_0x8 + 6);
    lVar1 = StringCchLengthW((ushort *)lpData,0x7fffffff,&local_res8);
    if (lVar1 < 0) {
      return lVar1;
    }
    dwType = 1;
    cbData = (int)local_res8 * 2 + 2;
  }
  else {
    dwType = 4;
    local_res8 = CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),*(undefined4 *)&self->field_0x8);
    lpData = &local_res8;
    cbData = 4;
  }
  uVar2 = RegSetValueExW(param_1,(LPCWSTR)param_2,0,dwType,(BYTE *)lpData,cbData);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar2;
}

