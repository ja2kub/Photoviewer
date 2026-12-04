// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetInterpolationModeAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore
// Address: 18006d0e0   Size: 94 bytes
// Mangled: ??0SetInterpolationModeAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@W4InterpolationMode@3@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore(class
   Gdiplus::Graphics & __ptr64,enum Gdiplus::InterpolationMode) __ptr64 */

SetInterpolationModeAndRestore * __thiscall
GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore
          (SetInterpolationModeAndRestore *this,Graphics *param_1,InterpolationMode param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0xffffffff;
  *(Graphics **)this->pad_0x0 = param_1;
  iVar1 = GdipGetInterpolationMode(*(undefined8 *)param_1->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&param_1->field_0x8 = iVar1;
  }
  *(undefined4 *)&this->field_0x8 = local_res8[0];
  Gdiplus::Graphics::SetInterpolationMode(*(Graphics **)this->pad_0x0,param_2);
  return this;
}

// ==========================================================================
// GdipUtil::SetInterpolationModeAndRestore::~SetInterpolationModeAndRestore
// Address: 18006d1d4   Size: 11 bytes
// Mangled: ??1SetInterpolationModeAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::SetInterpolationModeAndRestore::~SetInterpolationModeAndRestore(void)
   __ptr64 */

void __thiscall
GdipUtil::SetInterpolationModeAndRestore::~SetInterpolationModeAndRestore
          (SetInterpolationModeAndRestore *this)

{
  Gdiplus::Graphics::SetInterpolationMode
            (*(Graphics **)this->pad_0x0,*(InterpolationMode *)&this->field_0x8);
  return;
}

