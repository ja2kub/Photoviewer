// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP
#include "../types.h"

// ==========================================================================
// WPP__FillEventHeader
// Address: 180014744   Size: 172 bytes
// Mangled: ?FillEventHeader@WPP@@YAXPEAU_EVENT_TRACE_HEADER@@GPEBU_GUID@@KE@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl WPP__FillEventHeader(struct _EVENT_TRACE_HEADER * __ptr64,unsigned short,struct
   _GUID const * __ptr64,unsigned long,unsigned char) */

void __cdecl
WPP__FillEventHeader
          (_EVENT_TRACE_HEADER *param_1,ushort param_2,_GUID *param_3,ulong param_4,uchar param_5)

{
}

// ==========================================================================
// WPP__PrivateTraceEvent
// Address: 180022fb0   Size: 108 bytes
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

