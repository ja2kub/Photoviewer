// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Vertex
#include "../types.h"

// ==========================================================================
// ImagingEngine__Vertex__operator_eq
// Address: 180019018   Size: 30 bytes
// Mangled: ??8Vertex@ImagingEngine@@QEBA_NAEBU01@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Vertex__operator_eq(struct ImagingEngine__Vertex const &
   __ptr64)const __ptr64 */

bool __thiscall ImagingEngine__Vertex__operator_eq(Vertex *self,Vertex *param_1)

{
  if ((*(float *)self == *(float *)param_1) && (*(float *)(self + 4) == *(float *)(param_1 + 4))) {
    return true;
  }
  return false;
}

