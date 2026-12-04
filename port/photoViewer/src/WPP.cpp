// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP
#include "../compat.h"

// ==========================================================================
// WPP::PrivateTraceEvent
// Address: 10029f42   Size: 191 bytes
// Mangled: ?PrivateTraceEvent@WPP@@YGXPBU_GUID@@K_KE@Z
// ==========================================================================
/* void __stdcall WPP_PrivateTraceEvent(struct _GUID const *,unsigned long,unsigned
   __int64,unsigned char) */

void WPP_PrivateTraceEvent(_GUID *param_1,ulong param_2,__uint64 param_3,uchar param_4)

{
  undefined4 *in_ECX;
  undefined1 auStack_64 [2];
  undefined1 auStack_62 [2];
  _FILETIME local_60;
  undefined2 local_58;
  undefined1 local_56 [2];
  undefined1 local_54;
  undefined1 local_53;
  DWORD local_50;
  DWORD local_4c;
  DWORD local_48;
  DWORD local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_2c;
  _SYSTEMTIME local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_64;
  memset(local_56,0,0x36);
  local_2c = 0x20000;
  local_53 = 0;
  local_58 = 0x38;
  local_54 = (undefined1)param_3;
  local_40 = *in_ECX;
  uStack_3c = in_ECX[1];
  uStack_38 = in_ECX[2];
  uStack_34 = in_ECX[3];
  local_50 = GetCurrentThreadId();
  local_4c = GetCurrentProcessId();
  GetSystemTime(&local_1c);
  SystemTimeToFileTime(&local_1c,&local_60);
  local_48 = local_60.dwLowDateTime;
  local_44 = local_60.dwHighDateTime;
  TraceEvent(param_1,param_2,&local_58);
  GhidraSecurityCheck(GhidraSub(&(local_1c), 4, 4) ^ (uint)(auStack_64 + -0xc));
  return;
}


