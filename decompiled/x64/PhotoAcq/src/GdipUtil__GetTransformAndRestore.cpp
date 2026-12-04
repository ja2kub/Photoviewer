// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GetTransformAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::GetTransformAndRestore::GetTransformAndRestore
// Address: 18006d068   Size: 51 bytes
// Mangled: ??0GetTransformAndRestore@GdipUtil@@QEAA@AEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::GetTransformAndRestore::GetTransformAndRestore(class Gdiplus::Graphics
   & __ptr64) __ptr64 */

GetTransformAndRestore * __thiscall
GdipUtil::GetTransformAndRestore::GetTransformAndRestore
          (GetTransformAndRestore *this,Graphics *param_1)

{
  *(Graphics **)this->pad_0x0 = param_1;
  Gdiplus::Matrix::Matrix((Matrix *)&this->field_0x8);
  Gdiplus::Graphics::GetTransform(*(Graphics **)this->pad_0x0,(Matrix *)&this->field_0x8);
  return this;
}

// ==========================================================================
// GdipUtil::GetTransformAndRestore::~GetTransformAndRestore
// Address: 18006d18c   Size: 36 bytes
// Mangled: ??1GetTransformAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(void) __ptr64 */

void __thiscall
GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(GetTransformAndRestore *this)

{
  Gdiplus::Graphics::SetTransform(*(Graphics **)this->pad_0x0,(Matrix *)&this->field_0x8);
                    /* WARNING: Could not recover jumptable at 0x00018006d1a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteMatrix(this->field_0x8);
  return;
}

