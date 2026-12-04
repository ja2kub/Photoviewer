// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::SecureHelper
#include "../types.h"

// ==========================================================================
// WTL::SecureHelper::wsprintf_x
// Address: 1800696bc   Size: 29 bytes
// Mangled: ?wsprintf_x@SecureHelper@WTL@@YAHPEAG_KPEBGZZ
// ==========================================================================
/* int __cdecl WTL::SecureHelper::wsprintf_x(unsigned short * __ptr64,unsigned __int64,unsigned
   short const * __ptr64,...) */

int __cdecl WTL::SecureHelper::wsprintf_x(ushort *param_1,__uint64 param_2,ushort *param_3,...)

{
  int iVar1;
  undefined8 in_R9;
  undefined8 local_res20;
  
  local_res20 = in_R9;
  iVar1 = vswprintf_s((wchar_t *)param_1,param_2,(wchar_t *)param_3,(va_list)&local_res20);
  return iVar1;
}

