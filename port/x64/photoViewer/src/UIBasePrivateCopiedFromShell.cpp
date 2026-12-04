// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBasePrivateCopiedFromShell
#include "../types.h"

// ==========================================================================
// UIBasePrivateCopiedFromShell__ConvertHexStringToInt
// Address: 180077624   Size: 142 bytes
// Mangled: ?ConvertHexStringToInt@UIBasePrivateCopiedFromShell@@YAHPEBGPEAH@Z
// ==========================================================================
/* int __cdecl UIBasePrivateCopiedFromShell__ConvertHexStringToInt(unsigned short const *
   __ptr64,int * __ptr64) */

int __cdecl UIBasePrivateCopiedFromShell__ConvertHexStringToInt(ushort *param_1,int *param_2)

{
  WCHAR WVar1;
  LPWSTR lpsz;
  int iVar2;
  
  iVar2 = 0;
  lpsz = (LPWSTR)param_1;
  do {
    if ((ushort)(*lpsz + L'￐') < 10) {
      iVar2 = (iVar2 + -3) * 0x10 + (uint)(ushort)*lpsz;
    }
    else {
      WVar1 = *lpsz + L'￠';
      if ((ushort)*lpsz < 0x61) {
        WVar1 = *lpsz;
      }
      if (5 < (ushort)WVar1 - 0x41) {
        *param_2 = iVar2;
        return (uint)(lpsz != (LPWSTR)param_1);
      }
      iVar2 = iVar2 * 0x10 + -0x37 + (uint)(ushort)WVar1;
    }
    lpsz = CharNextW(lpsz);
  } while( true );
}

// ==========================================================================
// UIBasePrivateCopiedFromShell__IsBiDiLocalizedSystemEx
// Address: 180077c88   Size: 208 bytes
// Mangled: ?IsBiDiLocalizedSystemEx@UIBasePrivateCopiedFromShell@@YAHPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl UIBasePrivateCopiedFromShell__IsBiDiLocalizedSystemEx(unsigned short * __ptr64) */

int __cdecl UIBasePrivateCopiedFromShell__IsBiDiLocalizedSystemEx(ushort *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58[32];
  undefined8 local_38;
  WCHAR local_30 [7];
  ushort local_22;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (DAT_1800aec14 == 0) {
    DAT_1800aec18 = GetUserDefaultUILanguage();
    iVar2 = 1;
    if (DAT_1800aec18 != 0) {
      iVar1 = GetLocaleInfoW((uint)DAT_1800aec18,0x58,local_30,0x10);
      if ((iVar1 != 0) && ((local_22 & 0x800) != 0)) {
        local_38 = (ulonglong)DAT_1800aec18;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)UIBasePrivateCopiedFromShell__Mirror_EnumUILanguagesProc,0,(LONG_PTR)&local_38);
        iVar2 = 1;
        if (GhidraSub((void *)&(local_38), 4, 4) != 0) {
          iVar2 = 0;
        }
      }
    }
    DAT_1800aec14 = iVar2 + 1;
    LOCK();
    UNLOCK();
  }
  return (uint)(DAT_1800aec14 == 1);
}

// ==========================================================================
// UIBasePrivateCopiedFromShell__Mirror_EnumUILanguagesProc
// Address: 180077dd0   Size: 56 bytes
// Mangled: ?Mirror_EnumUILanguagesProc@UIBasePrivateCopiedFromShell@@YAHPEAG_J@Z
// ==========================================================================
/* int __cdecl UIBasePrivateCopiedFromShell__Mirror_EnumUILanguagesProc(unsigned short *
   __ptr64,__int64) */

int __cdecl
UIBasePrivateCopiedFromShell__Mirror_EnumUILanguagesProc(ushort *param_1,__int64 param_2)

{
  int local_res10 [6];
  
  local_res10[0] = 0;
  ConvertHexStringToInt(param_1,local_res10);
  if ((short)local_res10[0] == *(short *)param_2) {
    *(undefined4 *)(param_2 + 4) = 1;
  }
  return (int)((short)local_res10[0] != *(short *)param_2);
}

