// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ScaleTransform
#include "../types.h"

// ==========================================================================
// ImagingEngine::ScaleTransform::ScaleTransform
// Address: 18000bab0   Size: 105 bytes
// Mangled: ??0ScaleTransform@ImagingEngine@@QEAA@M@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::ScaleTransform::ScaleTransform(float) __ptr64 */

ScaleTransform * __thiscall
ImagingEngine::ScaleTransform::ScaleTransform(ScaleTransform *this,float param_1)

{
  Transform::Transform
            ((Transform *)this,param_1,0.0,0.0,0.0,0.0,param_1,0.0,0.0,0.0,0.0,1.0,0.0,0.0,0.0,0.0,
             1.0);
  return this;
}

