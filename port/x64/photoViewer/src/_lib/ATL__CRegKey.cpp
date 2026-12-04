// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegKey
#include "../../types.h"

// ==========================================================================
// ATL__CRegKey__QueryDWORDValue
// Address: 18002cc74   Size: 77 bytes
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
// ATL__CRegKey__Close
// Address: 18002ce0c   Size: 41 bytes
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
// ATL__CRegKey__Open
// Address: 180032c94   Size: 84 bytes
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
    LVar1 = ATL__CRegKey__Close(self);
    *(HKEY *)self->pad_0x0 = local_18[0];
  }
  return LVar1;
}

// ==========================================================================
// ATL__CRegKey__dtor_CRegKey
// Address: 1800367bc   Size: 5 bytes
// Mangled: ??1CRegKey@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CRegKey__dtor_CRegKey(void) __ptr64 */

void __thiscall ATL__CRegKey__dtor_CRegKey(CRegKey *self)

{
  ATL__CRegKey__Close(self);
  return;
}

// ==========================================================================
// ATL__CRegKey__Create
// Address: 18003a09c   Size: 121 bytes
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
  LVar1 = RegCreateKeyExW(param_1,(LPCWSTR)param_2,0,(LPWSTR)0x0,0,0x2001f,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_res20,&param_4);
  if (LVar1 == 0) {
    LVar1 = ATL__CRegKey__Close(self);
    *(HKEY *)self->pad_0x0 = local_res20;
  }
  return LVar1;
}

// ==========================================================================
// ATL__CRegKey__DeleteSubKey
// Address: 18003aa20   Size: 202 bytes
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
// ATL__CRegKey__RecurseDeleteKey
// Address: 18003b34c   Size: 254 bytes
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
  lVar1 = ATL__CRegKey__Open(&local_250,*(HKEY__ **)self->pad_0x0,param_1,0x2001f);
  if (lVar1 == 0) {
    local_238[0].dwLowDateTime = 0;
    local_238[0].dwHighDateTime = 0;
    do {
      local_258[0] = 0x100;
      LVar2 = RegEnumKeyExW((HKEY)local_250.pad_0x0,0,local_228,local_258,(LPDWORD)0x0,(LPWSTR)0x0,
                            (LPDWORD)0x0,local_238);
      if (LVar2 != 0) {
        ATL__CRegKey__Close(&local_250);
        lVar1 = DeleteSubKey(self,param_1);
        break;
      }
      lVar1 = RecurseDeleteKey(&local_250,(ushort *)local_228);
    } while (lVar1 == 0);
  }
  ATL__CRegKey__Close(&local_250);
  return lVar1;
}

// ==========================================================================
// ATL__CRegKey__SetDWORDValue
// Address: 18003c214   Size: 52 bytes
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
// Address: 18003c250   Size: 89 bytes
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
    lVar2 = (((code *)pcVar1))();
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
// ATL__CRegKey__QueryBinaryValue
// Address: 180078008   Size: 64 bytes
// Mangled: ?QueryBinaryValue@CRegKey@ATL@@QEAAJPEBGPEAXPEAK@Z
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__QueryBinaryValue(unsigned short const * __ptr64,void *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL__CRegKey__QueryBinaryValue(CRegKey *self,ushort *param_1,void *param_2,ulong *param_3)

{
  uint uVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  uVar1 = RegQueryValueExW(*(HKEY *)self->pad_0x0,(LPCWSTR)param_1,(LPDWORD)0x0,local_res8,param_2,
                           param_3);
  if (uVar1 == 0) {
    uVar1 = -(uint)(local_res8[0] != 3) & 0xd;
  }
  return uVar1;
}

