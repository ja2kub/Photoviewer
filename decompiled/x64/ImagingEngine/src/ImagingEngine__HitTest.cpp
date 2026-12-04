// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HitTest
#include "../types.h"

// ==========================================================================
// ImagingEngine::HitTest::`scalar_deleting_destructor'
// Address: 18001dae0   Size: 43 bytes
// Mangled: ??_GHitTest@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::HitTest::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::HitTest::_scalar_deleting_destructor_(HitTest *this,uint param_1)

{
  this->vftable = (HitTest_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

