// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HitTest
#include "../compat.h"

// ==========================================================================
// ImagingEngine__HitTest__GhidraQ_scalar_deleting_destructor
// Address: 10059250   Size: 38 bytes
// Mangled: ??_GHitTest@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__HitTest__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall ImagingEngine__HitTest___scalar_deleting_destructor_(HitTest *self,uint param_1)

{
  self->vftable = (HitTest_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,4);
  }
  return self;
}

// ==========================================================================
// IsHit
// Address: 100fd9e0   Size: 5 bytes
// Mangled: ?IsHit@HitTest@ImagingEngine@@UAE_NABUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_HitTest_IsHit(struct ViewContext
   const &,float) */

bool __thiscall ImagingEngine_HitTest_IsHit(HitTest *self,ViewContext *param_1,float param_2)

{
  return false;
}

