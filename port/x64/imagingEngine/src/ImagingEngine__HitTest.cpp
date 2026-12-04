// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HitTest
#include "../types.h"

// ==========================================================================
// ImagingEngine__HitTest::GhidraQ_scalar_deleting_destructor
// Address: 18001dae0   Size: 43 bytes
// Mangled: ??_GHitTest@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__HitTest::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__HitTest___scalar_deleting_destructor_(HitTest *self,uint param_1)

{
  self->vftable = (HitTest_vtbl *)&ImagingEngine_HitTest___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

