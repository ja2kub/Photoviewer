// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP
#include "../types.h"

// ==========================================================================
// WPP__FillEventHeader
// Address: 180002d60   Size: 172 bytes
// Mangled: ?FillEventHeader@WPP@@YAXPEAU_EVENT_TRACE_HEADER@@GPEBU_GUID@@KE@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl WPP__FillEventHeader(struct _EVENT_TRACE_HEADER * __ptr64,unsigned short,struct
   _GUID const * __ptr64,unsigned long,unsigned char) */

void __cdecl
WPP__FillEventHeader
          (_EVENT_TRACE_HEADER *param_1,ushort param_2,_GUID *param_3,ulong param_4,uchar param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  DWORD DVar4;
  undefined1 auStack_48[32];
  _FILETIME local_28;
  _SYSTEMTIME local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  param_1[4] = GhidraCast<_EVENT_TRACE_HEADER>(param_5);
  *(undefined2 *)param_1 = 0x38;
  *(undefined4 *)(param_1 + 0x2c) = 0x20000;
  param_1[5] = GhidraCast<_EVENT_TRACE_HEADER>(0x0);
  *(short *)(param_1 + 6) = (short)param_4;
  uVar1 = *(undefined4 *)&param_3->Data2;
  uVar2 = *(undefined4 *)param_3->Data4;
  uVar3 = *(undefined4 *)(param_3->Data4 + 4);
  *(ulong *)(param_1 + 0x18) = param_3->Data1;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  DVar4 = GetCurrentThreadId();
  *(DWORD *)(param_1 + 8) = DVar4;
  DVar4 = GetCurrentProcessId();
  *(DWORD *)(param_1 + 0xc) = DVar4;
  local_20.wYear = 0;
  local_20.wMonth = 0;
  local_20.wDayOfWeek = 0;
  local_20.wDay = 0;
  local_20.wHour = 0;
  local_20.wMinute = 0;
  local_20.wSecond = 0;
  local_20.wMilliseconds = 0;
  GetSystemTime(&local_20);
  local_28.dwLowDateTime = 0;
  local_28.dwHighDateTime = 0;
  SystemTimeToFileTime(&local_20,&local_28);
  *(_FILETIME *)(param_1 + 0x10) = local_28;
  return;
}

// ==========================================================================
// WPP__PrivateTraceEvent
// Address: 180002e14   Size: 108 bytes
// Mangled: ?PrivateTraceEvent@WPP@@YAXPEBU_GUID@@K_KE@Z
// ==========================================================================
/* void __cdecl WPP__PrivateTraceEvent(struct _GUID const * __ptr64,unsigned long,unsigned
   __int64,unsigned char) */

void __cdecl WPP__PrivateTraceEvent(_GUID *param_1,ulong param_2,__uint64 param_3,uchar param_4)

{
  undefined2 local_48;
  undefined8 local_46;
  undefined8 uStack_3e;
  undefined8 local_36;
  undefined8 uStack_2e;
  undefined8 local_26;
  undefined6 uStack_1e;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 local_12;
  
  local_48 = 0;
  GhidraSub((void *)&(uStack_18), 2, 2) = 0;
  uStack_14 = 0;
  local_12 = 0;
  local_46 = 0;
  uStack_3e = 0;
  local_36 = 0;
  uStack_2e = 0;
  local_26 = 0;
  uStack_1e = 0;
  GhidraSub((void *)&(uStack_18), 0, 2) = 0;
  FillEventHeader((_EVENT_TRACE_HEADER *)&local_48,(ushort)param_2,param_1,param_2,param_4);
  uStack_18 = param_2;
  TraceEvent(param_3,&local_48);
  return;
}

