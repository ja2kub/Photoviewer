// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EyeDataInternalNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::EyeDataInternalNative::`scalar_deleting_destructor'
// Address: 180075b4c   Size: 27 bytes
// Mangled: ??_GEyeDataInternalNative@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::EyeDataInternalNative::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EyeDataInternalNative::_scalar_deleting_destructor_
          (EyeDataInternalNative *this,uint param_1)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x18);
  return this;
}

