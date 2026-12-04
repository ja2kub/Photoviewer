// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GdiplusStartupWrapper
#include "../types.h"

// ==========================================================================
// GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper
// Address: 18003bd18   Size: 58 bytes
// Mangled: ??0GdiplusStartupWrapper@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper(void) __ptr64 */

GdiplusStartupWrapper * __thiscall
GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper(GdiplusStartupWrapper *this)

{
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  
  local_28[0] = 1;
  local_20 = 0;
  local_18 = 0;
  GdiplusStartup(this,local_28,0);
  return this;
}

// ==========================================================================
// GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper
// Address: 18003c0a4   Size: 10 bytes
// Mangled: ??1GdiplusStartupWrapper@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper(void) __ptr64 */

void __thiscall GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper(GdiplusStartupWrapper *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018003c0a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdiplusShutdown(*(undefined8 *)this);
  return;
}

