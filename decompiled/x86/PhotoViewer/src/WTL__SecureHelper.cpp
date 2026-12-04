// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::SecureHelper
#include "../types.h"

// ==========================================================================
// WTL::SecureHelper::wsprintf_x
// Address: 10057d60   Size: 28 bytes
// Mangled: ?wsprintf_x@SecureHelper@WTL@@YAHPAGIPBGZZ
// ==========================================================================
/* int __cdecl WTL::SecureHelper::wsprintf_x(unsigned short *,unsigned int,unsigned short const
   *,...) */

int __cdecl WTL::SecureHelper::wsprintf_x(ushort *param_1,uint param_2,ushort *param_3,...)

{
  int iVar1;
  char cStack00000010;
  
  iVar1 = _vswprintf_s((wchar_t *)param_1,param_2,(wchar_t *)param_3,&cStack00000010);
  return iVar1;
}

