// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Directory
#include "../types.h"

// ==========================================================================
// Base::Directory::GetBaseInstallDirectory
// Address: 100686dd   Size: 175 bytes
// Mangled: ?GetBaseInstallDirectory@Directory@Base@@SG?AVPath@2@XZ
// ==========================================================================
/* public: static class Base::Path __stdcall Base::Directory::GetBaseInstallDirectory(void) */

void Base::Directory::GetBaseInstallDirectory(void)

{
  code *pcVar1;
  HMODULE hModule;
  DWORD DVar2;
  String *in_ECX;
  WCHAR local_210;
  undefined1 local_20e [518];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20e + 0x20a);
  hModule = GetModuleHandleW(L"PhotoBase.dll");
  if (hModule != (HMODULE)0x0) {
    local_210 = L'\0';
    memset(local_20e,0,0x206);
    DVar2 = GetModuleFileNameW(hModule,&local_210,0x104);
    if (DVar2 != 0) {
      if (0x104 < DVar2) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ff86);
      }
      PathRemoveFileSpecW(&local_210);
      String::String(in_ECX,(ushort *)&local_210);
      __security_check_cookie(local_8 ^ (uint)(local_20e + 0x20a));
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
// Address: 100716de   Size: 224 bytes
// Mangled: ?CreateTree@Directory@Base@@SGXPBGPAU_SECURITY_ATTRIBUTES@@@Z
// ==========================================================================
/* public: static void __stdcall Base::Directory::CreateTree(unsigned short const *,struct
   _SECURITY_ATTRIBUTES *) */

void Base::Directory::CreateTree(ushort *param_1,_SECURITY_ATTRIBUTES *param_2)

{
  ushort uVar1;
  WCHAR WVar2;
  code *pcVar3;
  BOOL BVar4;
  wchar_t *pwVar5;
  ushort *in_ECX;
  WCHAR *pWVar6;
  ushort *puVar7;
  ushort *unaff_ESI;
  int iVar8;
  uint unaff_EDI;
  WCHAR local_210;
  undefined1 local_20e [518];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20e + 0x20a);
  iVar8 = 0;
  puVar7 = in_ECX;
  do {
    uVar1 = *puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar1 != 0);
  if (0x103 < (uint)((int)puVar7 - (int)(in_ECX + 1) >> 1)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  StringCchCopyW(in_ECX,unaff_EDI,unaff_ESI);
  BVar4 = PathIsDirectoryW(&local_210);
  if (BVar4 == 0) {
    do {
      iVar8 = iVar8 + 1;
      pwVar5 = wcsrchr(&local_210,L'\\');
      if (pwVar5 == (wchar_t *)0x0) break;
      *pwVar5 = L'\0';
      BVar4 = PathIsDirectoryW(&local_210);
    } while (BVar4 == 0);
    while (iVar8 != 0) {
      pWVar6 = &local_210;
      do {
        WVar2 = *pWVar6;
        pWVar6 = pWVar6 + 1;
      } while (WVar2 != L'\0');
      iVar8 = iVar8 + -1;
      *(undefined2 *)(local_20e + ((int)pWVar6 - (int)local_20e >> 1) * 2 + -2) = 0x5c;
      BVar4 = CreateDirectoryW(&local_210,(LPSECURITY_ATTRIBUTES)0x0);
      if (BVar4 == 0) {
        Base::ThrowLastError();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20e + 0x20a));
  return;
}

