// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EyeDataInternalNative
#include "../types.h"

// ==========================================================================
// ImagingEngine__EyeDataInternalNative::GhidraQ_scalar_deleting_destructor
// Address: 180075b4c   Size: 27 bytes
// Mangled: ??_GEyeDataInternalNative@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__EyeDataInternalNative::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__EyeDataInternalNative___scalar_deleting_destructor_
          (EyeDataInternalNative *self,uint param_1)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x18);
  return self;
}

