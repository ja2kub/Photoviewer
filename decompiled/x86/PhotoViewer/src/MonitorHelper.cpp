// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MonitorHelper
#include "../types.h"

// ==========================================================================
// MonitorHelper::GetPrimaryMonitorSize
// Address: 1005a9c1   Size: 62 bytes
// Mangled: ?GetPrimaryMonitorSize@MonitorHelper@@SGJPAUtagRECT@@@Z
// ==========================================================================
/* public: static long __stdcall MonitorHelper::GetPrimaryMonitorSize(struct tagRECT *) */

long MonitorHelper::GetPrimaryMonitorSize(tagRECT *param_1)

{
  long lVar1;
  tagRECT *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100809d9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GetDesktopSize((bool)((byte)___security_cookie ^ (byte)((int)register0x00000010 + -4)),unaff_EDI);
  lVar1 = FUN_1005aa17();
  return lVar1;
}

// ==========================================================================
// MonitorHelper::GetAllMonitorSize
// Address: 1005aa32   Size: 62 bytes
// Mangled: ?GetAllMonitorSize@MonitorHelper@@SGJPAUtagRECT@@@Z
// ==========================================================================
/* public: static long __stdcall MonitorHelper::GetAllMonitorSize(struct tagRECT *) */

long MonitorHelper::GetAllMonitorSize(tagRECT *param_1)

{
  long lVar1;
  tagRECT *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100809fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GetDesktopSize((bool)((byte)___security_cookie ^ (byte)((int)register0x00000010 + -4)),unaff_EDI);
  lVar1 = FUN_1005aa88();
  return lVar1;
}

