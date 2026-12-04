// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<float>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<float>::Attach
// Address: 180058338   Size: 55 bytes
// Mangled: ?Attach@?$PtrArray@M@Base@@QEAAXPEAM@Z
// ==========================================================================
/* public: void __cdecl Base__PtrArray__float__Attach(float * __ptr64) __ptr64 */

void __thiscall Base__PtrArray__float__Attach(PtrArray__float *self,float *param_1)

{
  float *pfVar1;
  
  pfVar1 = *(float **)self;
  if (pfVar1 != param_1) {
    if (pfVar1 != (float *)0x0) {
      BasePrivate__Delete(pfVar1);
    }
    *(float **)self = param_1;
  }
  return;
}

