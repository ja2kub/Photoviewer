// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIInfo::UIInfo
// Address: 18001ba60   Size: 33 bytes
// Mangled: ??0UIInfo@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::UIInfo::UIInfo(void) __ptr64 */

UIInfo * __thiscall ImagingEngine::UIInfo::UIInfo(UIInfo *this)

{
  Transform::Transform((Transform *)this);
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  return this;
}

