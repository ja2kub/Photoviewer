// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ScaleTransform
#include "../types.h"

// ==========================================================================
// ImagingEngine__ScaleTransform__ScaleTransform
// Address: 18000bab0   Size: 105 bytes
// Mangled: ??0ScaleTransform@ImagingEngine@@QEAA@M@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__ScaleTransform__ScaleTransform(float) __ptr64 */

ScaleTransform * __thiscall
ImagingEngine__ScaleTransform__ScaleTransform(ScaleTransform *self,float param_1)

{
  ImagingEngine__Transform__Transform
            ((Transform *)self,param_1,0.0,0.0,0.0,0.0,param_1,0.0,0.0,0.0,0.0,1.0,0.0,0.0,0.0,0.0,
             1.0);
  return self;
}

