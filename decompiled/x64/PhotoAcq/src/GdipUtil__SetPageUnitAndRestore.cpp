// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SetPageUnitAndRestore
#include "../types.h"

// ==========================================================================
// GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore
// Address: 180074bfc   Size: 11 bytes
// Mangled: ??1SetPageUnitAndRestore@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore(void) __ptr64 */

void __thiscall GdipUtil::SetPageUnitAndRestore::~SetPageUnitAndRestore(SetPageUnitAndRestore *this)

{
  Gdiplus::Graphics::SetPageUnit(*(Graphics **)this->pad_0x0,*(Unit *)&this->field_0x8);
  return;
}

