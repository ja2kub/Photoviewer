// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MonitorHelper
#include "../types.h"

// ==========================================================================
// MonitorHelper::GetAllMonitorSize
// Address: 18006c200   Size: 24 bytes
// Mangled: ?GetAllMonitorSize@MonitorHelper@@SAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: static long __cdecl MonitorHelper::GetAllMonitorSize(struct tagRECT * __ptr64) */

long __cdecl MonitorHelper::GetAllMonitorSize(tagRECT *param_1)

{
  GetDesktopSize(false,param_1);
  return 0;
}

// ==========================================================================
// MonitorHelper::GetPrimaryMonitorSize
// Address: 18006c3e8   Size: 24 bytes
// Mangled: ?GetPrimaryMonitorSize@MonitorHelper@@SAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: static long __cdecl MonitorHelper::GetPrimaryMonitorSize(struct tagRECT * __ptr64) */

long __cdecl MonitorHelper::GetPrimaryMonitorSize(tagRECT *param_1)

{
  GetDesktopSize(true,param_1);
  return 0;
}

