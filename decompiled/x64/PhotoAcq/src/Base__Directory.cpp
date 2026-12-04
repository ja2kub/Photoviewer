// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Directory
#include "../types.h"

// ==========================================================================
// Base::Directory::GetBaseInstallDirectory
// Address: 180066f40   Size: 232 bytes
// Mangled: ?GetBaseInstallDirectory@Directory@Base@@SA?AVPath@2@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static class Base::Path __cdecl Base::Directory::GetBaseInstallDirectory(void) */

void __cdecl Base::Directory::GetBaseInstallDirectory(void)

{
  code *pcVar1;
  DWORD DVar2;
  HMODULE hModule;
  String *in_RCX;
  undefined1 auStack_258 [48];
  WCHAR local_228;
  undefined1 local_226 [526];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_258;
  hModule = GetModuleHandleW(L"PhotoBase.dll");
  if (hModule != (HMODULE)0x0) {
    local_228 = L'\0';
    memset(local_226,0,0x206);
    DVar2 = GetModuleFileNameW(hModule,&local_228,0x104);
    if (DVar2 != 0) {
      if (0x104 < DVar2) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ff86);
      }
      PathRemoveFileSpecW(&local_228);
      String::String(in_RCX,(ushort *)&local_228);
      return;
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// Base::Directory::CreateTree
// Address: 180071af0   Size: 268 bytes
// Mangled: ?CreateTree@Directory@Base@@SAXPEBGPEAU_SECURITY_ATTRIBUTES@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl Base::Directory::CreateTree(unsigned short const * __ptr64,struct
   _SECURITY_ATTRIBUTES * __ptr64) */

void __cdecl Base::Directory::CreateTree(ushort *param_1,_SECURITY_ATTRIBUTES *param_2)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_248 [32];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  iVar7 = 0;
  uVar4 = 0xffffffffffffffff;
  do {
    uVar4 = uVar4 + 1;
  } while (param_1[uVar4] != 0);
  if (0x103 < uVar4) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  StringCchCopyW((ushort *)local_228,0x104,param_1);
  iVar2 = PathIsDirectoryW(local_228);
  while (iVar2 == 0) {
    iVar7 = iVar7 + 1;
    pwVar5 = wcsrchr(local_228,L'\\');
    if (pwVar5 == (wchar_t *)0x0) break;
    *pwVar5 = L'\0';
    iVar2 = PathIsDirectoryW(local_228);
  }
  do {
    if (iVar7 == 0) {
      return;
    }
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (local_228[lVar6] != L'\0');
    local_228[lVar6] = L'\\';
    iVar7 = iVar7 + -1;
    BVar3 = CreateDirectoryW(local_228,(LPSECURITY_ATTRIBUTES)0x0);
  } while (BVar3 != 0);
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

