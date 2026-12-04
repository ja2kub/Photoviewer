// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBasePrivateCopiedFromShell
#include "../compat.h"

// ==========================================================================
// UIBasePrivateCopiedFromShell::Mirror_EnumUILanguagesProc
// Address: 1006a100   Size: 106 bytes
// Mangled: ?Mirror_EnumUILanguagesProc@UIBasePrivateCopiedFromShell@@YGHPAGJ@Z
// ==========================================================================
/* int __stdcall UIBasePrivateCopiedFromShell_Mirror_EnumUILanguagesProc(unsigned short *,long) */

int UIBasePrivateCopiedFromShell_Mirror_EnumUILanguagesProc(ushort *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  do {
    uVar2 = (uint)*param_1;
    if ((ushort)(*param_1 + L'￐') < 10) {
      iVar3 = (iVar3 + -3) * 0x10 + uVar2;
    }
    else {
      uVar1 = uVar2 - 0x20 & 0xffff;
      if (uVar2 < 0x61) {
        uVar1 = uVar2;
      }
      if (5 < uVar1 - 0x41) {
        bVar4 = (short)iVar3 != *(short *)param_2;
        if (!bVar4) {
          *(undefined4 *)(param_2 + 4) = 1;
        }
        return (uint)bVar4;
      }
      iVar3 = iVar3 * 0x10 + -0x37 + uVar1;
    }
    param_1 = (ushort *)CharNextW((LPCWSTR)param_1);
  } while( true );
}

// ==========================================================================
// UIBasePrivateCopiedFromShell::IsBiDiLocalizedSystemEx
// Address: 1006a170   Size: 163 bytes
// Mangled: ?IsBiDiLocalizedSystemEx@UIBasePrivateCopiedFromShell@@YGHPAG@Z
// ==========================================================================
/* int __stdcall UIBasePrivateCopiedFromShell_IsBiDiLocalizedSystemEx(unsigned short *) */

int UIBasePrivateCopiedFromShell_IsBiDiLocalizedSystemEx(ushort *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 local_30;
  WCHAR local_28 [7];
  uint local_1a;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x12);
  if (DAT_10090b54 == 0) {
    DAT_10090b50 = GetUserDefaultUILanguage();
    iVar2 = 1;
    if (DAT_10090b50 != 0) {
      iVar1 = GetLocaleInfoW((uint)DAT_10090b50,0x58,local_28,0x10);
      if ((iVar1 != 0) && ((local_1a & 0x800) != 0)) {
        local_30 = (ulonglong)DAT_10090b50;
        EnumUILanguagesW(Mirror_EnumUILanguagesProc,0,(LONG_PTR)&local_30);
        if (GhidraSub(&(local_30), 4, 4) != 0) {
          iVar2 = 0;
        }
      }
    }
    DAT_10090b54 = iVar2 + 1;
    LOCK();
    UNLOCK();
  }
  iVar2 = GhidraSecurityCheck(local_8 ^ (uint)(local_28 + 0x12));
  return iVar2;
}


