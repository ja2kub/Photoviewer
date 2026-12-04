// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Vertex
#include "../types.h"

// ==========================================================================
// ImagingEngine::Vertex::operator==
// Address: 180019018   Size: 30 bytes
// Mangled: ??8Vertex@ImagingEngine@@QEBA_NAEBU01@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Vertex::operator==(struct ImagingEngine::Vertex const &
   __ptr64)const __ptr64 */

bool __thiscall ImagingEngine::Vertex::operator==(Vertex *this,Vertex *param_1)

{
  if ((*(float *)this == *(float *)param_1) && (*(float *)(this + 4) == *(float *)(param_1 + 4))) {
    return true;
  }
  return false;
}

