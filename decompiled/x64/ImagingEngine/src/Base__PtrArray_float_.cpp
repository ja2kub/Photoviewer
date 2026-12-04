// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<float>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<float>::Attach
// Address: 180058338   Size: 55 bytes
// Mangled: ?Attach@?$PtrArray@M@Base@@QEAAXPEAM@Z
// ==========================================================================
/* public: void __cdecl Base::PtrArray<float>::Attach(float * __ptr64) __ptr64 */

void __thiscall Base::PtrArray<float>::Attach(PtrArray<float> *this,float *param_1)

{
  float *pfVar1;
  
  pfVar1 = *(float **)this;
  if (pfVar1 != param_1) {
    if (pfVar1 != (float *)0x0) {
      BasePrivate::Delete(pfVar1);
    }
    *(float **)this = param_1;
  }
  return;
}

