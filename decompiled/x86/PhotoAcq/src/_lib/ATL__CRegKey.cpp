// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegKey
#include "../../types.h"

// ==========================================================================
// ATL::CRegKey::Create
// Address: 100125d4   Size: 78 bytes
// Mangled: ?Create@CRegKey@ATL@@QAEJPAUHKEY__@@PBGPAGKKPAU_SECURITY_ATTRIBUTES@@PAK@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::Create(struct HKEY__ *,unsigned short const *,unsigned
   short *,unsigned long,unsigned long,struct _SECURITY_ATTRIBUTES *,unsigned long *) */

long __thiscall
ATL::CRegKey::Create
          (CRegKey *this,HKEY__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ulong param_5
          ,_SECURITY_ATTRIBUTES *param_6,ulong *param_7)

{
  LSTATUS LVar1;
  CRegKey *local_c;
  HKEY local_8;
  
  local_8 = (HKEY)0x0;
  local_c = this;
  LVar1 = RegCreateKeyExW(param_1,(LPCWSTR)param_2,0,(LPWSTR)0x0,0,param_5,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)&local_c);
  if (LVar1 == 0) {
    LVar1 = 0;
    if (*(int *)this->pad_0x0 != 0) {
      LVar1 = RegCloseKey(*(HKEY *)this->pad_0x0);
    }
    *(HKEY *)this->pad_0x0 = local_8;
  }
  return LVar1;
}

// ==========================================================================
// ATL::CRegKey::SetStringValue
// Address: 10012628   Size: 80 bytes
// Mangled: ?SetStringValue@CRegKey@ATL@@QAEJPBG0K@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::SetStringValue(unsigned short const *,unsigned short const
   *,unsigned long) */

long __thiscall
ATL::CRegKey::SetStringValue(CRegKey *this,ushort *param_1,ushort *param_2,ulong param_3)

{
  ushort uVar1;
  LSTATUS LVar2;
  ushort *puVar3;
  ushort *extraout_EDX;
  
  if (param_2 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_2 = extraout_EDX;
  }
  puVar3 = param_2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
  } while (uVar1 != 0);
  LVar2 = RegSetValueExW(*(HKEY *)this->pad_0x0,(LPCWSTR)param_1,0,1,(BYTE *)param_2,
                         ((int)puVar3 - (int)(param_2 + 1) >> 1) * 2 + 2);
  return LVar2;
}

// ==========================================================================
// ATL::CRegKey::SetMultiStringValue
// Address: 1001267e   Size: 101 bytes
// Mangled: ?SetMultiStringValue@CRegKey@ATL@@QAEJPBG0@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::SetMultiStringValue(unsigned short const *,unsigned short
   const *) */

long __thiscall ATL::CRegKey::SetMultiStringValue(CRegKey *this,ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  LSTATUS LVar2;
  ushort *puVar3;
  int iVar4;
  ushort *extraout_EDX;
  DWORD cbData;
  ushort *puVar5;
  
  if (param_2 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_2 = extraout_EDX;
  }
  cbData = 0;
  puVar5 = param_2;
  do {
    puVar3 = puVar5;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar3 - (int)(puVar5 + 1) >> 1) + 1;
    puVar5 = puVar5 + iVar4;
    cbData = cbData + iVar4 * 2;
  } while (iVar4 != 1);
  LVar2 = RegSetValueExW(*(HKEY *)this->pad_0x0,(LPCWSTR)param_1,0,7,(BYTE *)param_2,cbData);
  return LVar2;
}

// ==========================================================================
// ATL::CRegKey::Open
// Address: 10012c69   Size: 66 bytes
// Mangled: ?Open@CRegKey@ATL@@QAEJPAUHKEY__@@PBGK@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::Open(struct HKEY__ *,unsigned short const *,unsigned long)
    */

long __thiscall ATL::CRegKey::Open(CRegKey *this,HKEY__ *param_1,ushort *param_2,ulong param_3)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  local_8 = (HKEY)0x0;
  LVar1 = RegOpenKeyExW(param_1,(LPCWSTR)param_2,0,param_3,&local_8);
  if (LVar1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      LVar1 = RegCloseKey(*(HKEY *)this->pad_0x0);
    }
    *(HKEY *)this->pad_0x0 = local_8;
  }
  return LVar1;
}

// ==========================================================================
// ATL::CRegKey::RecurseDeleteKey
// Address: 10012cb1   Size: 202 bytes
// Mangled: ?RecurseDeleteKey@CRegKey@ATL@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::RecurseDeleteKey(unsigned short const *) */

long __thiscall ATL::CRegKey::RecurseDeleteKey(CRegKey *this,ushort *param_1)

{
  int iVar1;
  LSTATUS LVar2;
  long lVar3;
  undefined1 auStack_22c [4];
  HKEY local_228;
  undefined4 local_224;
  undefined4 local_220;
  DWORD local_21c;
  _FILETIME local_218;
  WCHAR local_210 [258];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_22c;
  local_228 = (HKEY)0x0;
  local_224 = 0;
  local_220 = 0;
  iVar1 = Open((CRegKey *)&local_228,*(HKEY__ **)this->pad_0x0,param_1,0x2001f);
  do {
    if (iVar1 != 0) {
LAB_10012d51:
      if (local_228 != (HKEY)0x0) {
        RegCloseKey(local_228);
      }
      lVar3 = __security_check_cookie(local_c ^ (uint)auStack_22c);
      return lVar3;
    }
    local_21c = 0x100;
    LVar2 = RegEnumKeyExW(local_228,0,local_210,&local_21c,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                          &local_218);
    if (LVar2 != 0) {
      if (local_228 != (HKEY)0x0) {
        RegCloseKey(local_228);
        local_228 = (HKEY)0x0;
      }
      DeleteSubKey(this,param_1);
      goto LAB_10012d51;
    }
    iVar1 = RecurseDeleteKey((CRegKey *)&local_228,(ushort *)local_210);
  } while( true );
}

// ==========================================================================
// ATL::CRegKey::DeleteSubKey
// Address: 100132bc   Size: 189 bytes
// Mangled: ?DeleteSubKey@CRegKey@ATL@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::DeleteSubKey(unsigned short const *) */

long __thiscall ATL::CRegKey::DeleteSubKey(CRegKey *this,ushort *param_1)

{
  code *pcVar1;
  uint uVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  DWORD DVar5;
  ItemData *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((*(int *)(this->pad_0x0 + 4) == 0) && (*(int *)&this->field_0x8 == 0)) {
    pHVar3 = GetModuleHandleW(L"API-MS-Win-Core-LocalRegistry-L1-1-0.dll");
    if (pHVar3 == (HMODULE)0x0) {
      pHVar3 = _IsolationAwareLoadLibraryExW_12(L"advapi32.dll",0);
      if (pHVar3 != (HMODULE)0x0) {
        pFVar4 = GetProcAddress(pHVar3,"RegDeleteKeyW");
        *(FARPROC *)&this->field_0x8 = pFVar4;
      }
    }
    else {
      pFVar4 = GetProcAddress(pHVar3,"RegDeleteKeyExW");
      *(FARPROC *)(this->pad_0x0 + 4) = pFVar4;
    }
  }
  pcVar1 = *(code **)(this->pad_0x0 + 4);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = *(code **)&this->field_0x8;
    if (pcVar1 == (code *)0x0) {
      DVar5 = GetLastError();
    }
    else {
      pIVar6 = *(ItemData **)this->pad_0x0;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar6,(uint)param_1);
      DVar5 = (*pcVar1)(pIVar6,param_1,uVar2);
    }
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    pIVar6 = *(ItemData **)this->pad_0x0;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar6,(uint)param_1);
    DVar5 = (*pcVar1)(pIVar6,param_1,uVar7,uVar8);
  }
  ExceptionList = local_10;
  return DVar5;
}

// ==========================================================================
// ATL::CRegKey::QueryStringValue
// Address: 10034676   Size: 114 bytes
// Mangled: ?QueryStringValue@CRegKey@ATL@@QAEJPBGPAGPAK@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::QueryStringValue(unsigned short const *,unsigned short
   *,unsigned long *) */

long __thiscall
ATL::CRegKey::QueryStringValue(CRegKey *this,ushort *param_1,ushort *param_2,ulong *param_3)

{
  LSTATUS LVar1;
  long lVar2;
  uint local_c;
  CRegKey *local_8;
  
  local_c = *param_3 * 2;
  *param_3 = 0;
  local_8 = this;
  LVar1 = RegQueryValueExW(*(HKEY *)this->pad_0x0,(LPCWSTR)param_1,(LPDWORD)0x0,(LPDWORD)&local_8,
                           (LPBYTE)param_2,&local_c);
  if (LVar1 != 0) {
    return LVar1;
  }
  if ((local_8 == (CRegKey *)0x1) || (local_8 == (CRegKey *)0x2)) {
    if (param_2 != (ushort *)0x0) {
      if (local_c == 0) {
        *param_2 = 0;
      }
      else if (((local_c & 1) != 0) ||
              (*(short *)((int)param_2 + ((local_c & 0xfffffffe) - 2)) != 0)) goto LAB_100346d1;
    }
    lVar2 = 0;
    *param_3 = local_c >> 1;
  }
  else {
LAB_100346d1:
    lVar2 = 0xd;
  }
  return lVar2;
}

// ==========================================================================
// ATL::CRegKey::QueryDWORDValue
// Address: 100347fb   Size: 56 bytes
// Mangled: ?QueryDWORDValue@CRegKey@ATL@@QAEJPBGAAK@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::QueryDWORDValue(unsigned short const *,unsigned long &) */

long __thiscall ATL::CRegKey::QueryDWORDValue(CRegKey *this,ushort *param_1,ulong *param_2)

{
  LSTATUS LVar1;
  CRegKey *local_c;
  DWORD local_8;
  
  local_8 = 4;
  local_c = this;
  LVar1 = RegQueryValueExW(*(HKEY *)this->pad_0x0,(LPCWSTR)param_1,(LPDWORD)0x0,(LPDWORD)&local_c,
                           (LPBYTE)param_2,&local_8);
  if (LVar1 == 0) {
    if (local_c != (CRegKey *)&DAT_00000004) {
      LVar1 = 0xd;
    }
  }
  return LVar1;
}

// ==========================================================================
// ATL::CRegKey::QueryMultiStringValue
// Address: 10064a9e   Size: 132 bytes
// Mangled: ?QueryMultiStringValue@CRegKey@ATL@@QAEJPBGPAGPAK@Z
// ==========================================================================
/* public: long __thiscall ATL::CRegKey::QueryMultiStringValue(unsigned short const *,unsigned short
   *,unsigned long *) */

long __thiscall
ATL::CRegKey::QueryMultiStringValue(CRegKey *this,ushort *param_1,ushort *param_2,ulong *param_3)

{
  long lVar1;
  uint uVar2;
  CRegKey *local_c;
  uint local_8;
  
  if ((param_2 == (ushort *)0x0) || (1 < *param_3)) {
    local_8 = *param_3 * 2;
    *param_3 = 0;
    local_c = this;
    lVar1 = RegQueryValueExW(*(HKEY *)this->pad_0x0,L"GroupTag",(LPDWORD)0x0,(LPDWORD)&local_c,
                             (LPBYTE)param_2,&local_8);
    if (lVar1 == 0) {
      if ((local_c == (CRegKey *)&DAT_00000007) &&
         ((param_2 == (ushort *)0x0 ||
          (((((local_8 & 1) == 0 && (uVar2 = local_8 >> 1, uVar2 != 0)) && (param_2[uVar2 - 1] == 0)
            ) && ((uVar2 < 2 || (param_2[uVar2 - 2] == 0)))))))) {
        lVar1 = 0;
        *param_3 = local_8 >> 1;
      }
      else {
        lVar1 = 0xd;
      }
    }
  }
  else {
    lVar1 = 0x7a;
  }
  return lVar1;
}

