// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__GdiplusStartupWrapper
#include "../types.h"

// ==========================================================================
// GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper
// Address: 18003bd18   Size: 58 bytes
// Mangled: ??0GdiplusStartupWrapper@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper(void) __ptr64 */

GdiplusStartupWrapper * __thiscall
GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper(GdiplusStartupWrapper *self)

{
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  
  local_28[0] = 1;
  local_20 = 0;
  local_18 = 0;
  GdiplusStartup(self,local_28,0);
  return self;
}

