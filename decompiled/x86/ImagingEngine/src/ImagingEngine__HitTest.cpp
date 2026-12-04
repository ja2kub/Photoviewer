// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HitTest
#include "../types.h"

// ==========================================================================
// ImagingEngine::HitTest::`scalar_deleting_destructor'
// Address: 10059250   Size: 38 bytes
// Mangled: ??_GHitTest@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::HitTest::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall ImagingEngine::HitTest::_scalar_deleting_destructor_(HitTest *this,uint param_1)

{
  this->vftable = (HitTest_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::HitTest::IsHit
// Address: 100fd9e0   Size: 5 bytes
// Mangled: ?IsHit@HitTest@ImagingEngine@@UAE_NABUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::HitTest::IsHit(struct ImagingEngine::ViewContext
   const &,float) */

bool __thiscall ImagingEngine::HitTest::IsHit(HitTest *this,ViewContext *param_1,float param_2)

{
  return false;
}

