// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIInfo__UIInfo
// Address: 18001ba60   Size: 33 bytes
// Mangled: ??0UIInfo@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__UIInfo__UIInfo(void) __ptr64 */

UIInfo * __thiscall ImagingEngine__UIInfo__UIInfo(UIInfo *self)

{
  ImagingEngine__Transform__Transform((Transform *)self);
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  return self;
}

