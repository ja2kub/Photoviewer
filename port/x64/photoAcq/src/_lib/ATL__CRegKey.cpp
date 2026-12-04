// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegKey
#include "../../types.h"

// ==========================================================================
// ATL__CRegKey__Close
// Address: 180003fa0   Size: 41 bytes
// Mangled: ?Close@CRegKey@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__Close(void) __ptr64 */

long __thiscall ATL__CRegKey__Close(CRegKey *self)

{
  LSTATUS LVar1;
  
  LVar1 = 0;
  if (*(HKEY *)self->pad_0x0 != (HKEY)0x0) {
    LVar1 = RegCloseKey(*(HKEY *)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return LVar1;
}

// ==========================================================================
// ATL__CRegKey__Create
// Address: 180003fd0   Size: 127 bytes
// Mangled: ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__Create(struct HKEY__ * __ptr64,unsigned short const *
   __ptr64,unsigned short * __ptr64,unsigned long,unsigned long,struct _SECURITY_ATTRIBUTES *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL__CRegKey__Create
          (CRegKey *self,HKEY__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ulong param_5
          ,_SECURITY_ATTRIBUTES *param_6,ulong *param_7)

{
  LSTATUS LVar1;
  HKEY local_res20;
  
  param_4 = 0;
  local_res20 = (HKEY)0x0;
  LVar1 = RegCreateKeyExW(param_1,(LPCWSTR)param_2,0,(LPWSTR)0x0,0,param_5,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_res20,&param_4);
  if (LVar1 == 0) {
    LVar1 = Close(self);
    *(HKEY *)self->pad_0x0 = local_res20;
  }
  return LVar1;
}

// ==========================================================================
// ATL__CRegKey__DeleteSubKey
// Address: 1800042dc   Size: 202 bytes
// Mangled: ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CRegKey__DeleteSubKey(unsigned short const * __ptr64) __ptr64 */

long __thiscall ATL__CRegKey__DeleteSubKey(CRegKey *self,ushort *param_1)

{
  DWORD DVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  ushort *puVar4;
  
  if ((self->field_0x8 == 0) && (self->field_0x10 == 0)) {
    puVar4 = param_1;
    pHVar2 = GetModuleHandleW(L"API-MS-Win-Core-LocalRegistry-L1-1-0.dll");
    if (pHVar2 == (HMODULE)0x0) {
      pHVar2 = IsolationAwareLoadLibraryExW(L"advapi32.dll",puVar4,0);
      if (pHVar2 != (HMODULE)0x0) {
        pFVar3 = GetProcAddress(pHVar2,"RegDeleteKeyW");
        self->field_0x10 = pFVar3;
      }
    }
    else {
      pFVar3 = GetProcAddress(pHVar2,"RegDeleteKeyExW");
      self->field_0x8 = pFVar3;
    }
  }
  if ((code *)self->field_0x8 == (code *)0x0) {
    if ((code *)self->field_0x10 == (code *)0x0) {
      DVar1 = GetLastError();
    }
    else {
      DVar1 = (*(code *)self->field_0x10)(*(undefined8 *)self->pad_0x0,param_1);
    }
  }
  else {
    DVar1 = (*(code *)self->field_0x8)(*(undefined8 *)self->pad_0x0,param_1,0,0);
  }
  return DVar1;
}

// ==========================================================================
// ATL__CRegKey__Open
// Address: 180004780   Size: 84 bytes
// Mangled: ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__Open(struct HKEY__ * __ptr64,unsigned short const *
   __ptr64,unsigned long) __ptr64 */

long __thiscall ATL__CRegKey__Open(CRegKey *self,HKEY__ *param_1,ushort *param_2,ulong param_3)

{
  LSTATUS LVar1;
  HKEY local_18 [2];
  
  local_18[0] = (HKEY)0x0;
  LVar1 = RegOpenKeyExW(param_1,(LPCWSTR)param_2,0,param_3,local_18);
  if (LVar1 == 0) {
    LVar1 = Close(self);
    *(HKEY *)self->pad_0x0 = local_18[0];
  }
  return LVar1;
}

// ==========================================================================
// ATL__CRegKey__RecurseDeleteKey
// Address: 180004aa8   Size: 254 bytes
// Mangled: ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl ATL__CRegKey__RecurseDeleteKey(unsigned short const * __ptr64) __ptr64 */

long __thiscall ATL__CRegKey__RecurseDeleteKey(CRegKey *self,ushort *param_1)

{
  long lVar1;
  LSTATUS LVar2;
  undefined1 auStackY_298[32];
  DWORD local_258 [2];
  CRegKey local_250;
  _FILETIME local_238 [2];
  WCHAR local_228 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_298;
  GhidraArrFill((void *)&(local_250.pad_0x0), (undefined8)0x0, 8);
  local_250.field_0x8 = 0;
  local_250.field_0x10 = 0;
  lVar1 = Open(&local_250,*(HKEY__ **)self->pad_0x0,param_1,0x2001f);
  if (lVar1 == 0) {
    local_238[0].dwLowDateTime = 0;
    local_238[0].dwHighDateTime = 0;
    do {
      local_258[0] = 0x100;
      LVar2 = RegEnumKeyExW((HKEY)local_250.pad_0x0,0,local_228,local_258,(LPDWORD)0x0,(LPWSTR)0x0,
                            (LPDWORD)0x0,local_238);
      if (LVar2 != 0) {
        Close(&local_250);
        lVar1 = DeleteSubKey(self,param_1);
        break;
      }
      lVar1 = RecurseDeleteKey(&local_250,(ushort *)local_228);
    } while (lVar1 == 0);
  }
  Close(&local_250);
  return lVar1;
}

// ==========================================================================
// ATL__CRegKey__SetDWORDValue
// Address: 180005638   Size: 52 bytes
// Mangled: ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__SetDWORDValue(unsigned short const * __ptr64,unsigned long)
   __ptr64 */

long __thiscall ATL__CRegKey__SetDWORDValue(CRegKey *self,ushort *param_1,ulong param_2)

{
  LSTATUS LVar1;
  ulong local_res18 [4];
  
  local_res18[0] = param_2;
  LVar1 = RegSetValueExW(*(HKEY *)self->pad_0x0,(LPCWSTR)param_1,0,4,(BYTE *)local_res18,4);
  return LVar1;
}

// ==========================================================================
// ATL__CRegKey__SetStringValue
// Address: 180005674   Size: 89 bytes
// Mangled: ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__SetStringValue(unsigned short const * __ptr64,unsigned short
   const * __ptr64,unsigned long) __ptr64 */

long __thiscall
ATL__CRegKey__SetStringValue(CRegKey *self,ushort *param_1,ushort *param_2,ulong param_3)

{
  code *pcVar1;
  long lVar2;
  LSTATUS LVar3;
  longlong lVar4;
  
  if (param_2 == (ushort *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    lVar2 = (*pcVar1)();
    return lVar2;
  }
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (param_2[lVar4] != 0);
  LVar3 = RegSetValueExW(*(HKEY *)self->pad_0x0,(LPCWSTR)param_1,0,1,(BYTE *)param_2,
                         (int)lVar4 * 2 + 2);
  return LVar3;
}

// ==========================================================================
// ATL__CRegKey__QueryDWORDValue
// Address: 18002809c   Size: 77 bytes
// Mangled: ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__QueryDWORDValue(unsigned short const * __ptr64,unsigned long &
   __ptr64) __ptr64 */

long __thiscall ATL__CRegKey__QueryDWORDValue(CRegKey *self,ushort *param_1,ulong *param_2)

{
  uint uVar1;
  DWORD local_res8 [6];
  DWORD local_res20 [2];
  
  local_res8[0] = 0;
  local_res20[0] = 4;
  uVar1 = RegQueryValueExW(*(HKEY *)self->pad_0x0,(LPCWSTR)param_1,(LPDWORD)0x0,local_res8,
                           (LPBYTE)param_2,local_res20);
  if (uVar1 == 0) {
    uVar1 = -(uint)(local_res8[0] != 4) & 0xd;
  }
  return uVar1;
}

// ==========================================================================
// ATL__CRegKey__QueryStringValue
// Address: 1800280f0   Size: 151 bytes
// Mangled: ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__QueryStringValue(unsigned short const * __ptr64,unsigned short
   * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL__CRegKey__QueryStringValue(CRegKey *self,ushort *param_1,ushort *param_2,ulong *param_3)

{
  LSTATUS LVar1;
  long lVar2;
  DWORD local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = *param_3 * 2;
  *param_3 = 0;
  local_res8[0] = 0;
  LVar1 = RegQueryValueExW(*(HKEY *)self->pad_0x0,(LPCWSTR)param_1,(LPDWORD)0x0,local_res8,
                           (LPBYTE)param_2,local_res20);
  if (LVar1 != 0) {
    return LVar1;
  }
  if (local_res8[0] - 1 < 2) {
    if (param_2 != (ushort *)0x0) {
      if (local_res20[0] == 0) {
        *param_2 = 0;
      }
      else if (((local_res20[0] & 1) != 0) || (param_2[(ulonglong)(local_res20[0] >> 1) - 1] != 0))
      goto LAB_180028167;
    }
    *param_3 = local_res20[0] >> 1;
    lVar2 = 0;
  }
  else {
LAB_180028167:
    lVar2 = 0xd;
  }
  return lVar2;
}

// ==========================================================================
// ATL__CRegKey__QueryMultiStringValue
// Address: 1800627f8   Size: 190 bytes
// Mangled: ?QueryMultiStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__QueryMultiStringValue(unsigned short const * __ptr64,unsigned
   short * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL__CRegKey__QueryMultiStringValue(CRegKey *self,ushort *param_1,ushort *param_2,ulong *param_3)

{
  LSTATUS LVar1;
  ulonglong local_res10;
  uint local_res18 [2];
  
  local_res10 = (ulonglong)param_1 & 0xffffffff00000000;
  if ((param_2 == (ushort *)0x0) || (1 < *param_3)) {
    local_res18[0] = *param_3 * 2;
    *param_3 = 0;
    LVar1 = RegQueryValueExW(*(HKEY *)self->pad_0x0,L"GroupTag",(LPDWORD)0x0,(LPDWORD)&local_res10,
                             (LPBYTE)param_2,local_res18);
    if (LVar1 == 0) {
      if (((int)local_res10 == 7) &&
         ((param_2 == (ushort *)0x0 ||
          (((((local_res18[0] & 1) == 0 && (local_res18[0] >> 1 != 0)) &&
            (param_2[(ulonglong)(local_res18[0] >> 1) - 1] == 0)) &&
           ((local_res18[0] >> 1 < 2 || (param_2[(ulonglong)(local_res18[0] >> 1) - 2] == 0))))))))
      {
        *param_3 = local_res18[0] >> 1;
        LVar1 = 0;
      }
      else {
        LVar1 = 0xd;
      }
    }
  }
  else {
    LVar1 = 0x7a;
  }
  return LVar1;
}

