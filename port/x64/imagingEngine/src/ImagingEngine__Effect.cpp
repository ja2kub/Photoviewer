// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Effect
#include "../types.h"

// ==========================================================================
// ImagingEngine__Effect::GhidraQ_vector_deleting_destructor
// Address: 180004f30   Size: 43 bytes
// Mangled: ??_EEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Effect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Effect___vector_deleting_destructor_(Effect *self,uint param_1)

{
  self->vftable = (Effect_vtbl *)&ImagingEngine_Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Effect__GetBounds
// Address: 18001d0f0   Size: 10 bytes
// Mangled: ?GetBounds@Effect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__Effect__GetBounds(class ImagingEngine__BufferSource
   const * __ptr64,enum API__BoundsType,struct ImagingEngine__Quadrilateral * __ptr64)const __ptr64
    */

void __thiscall
ImagingEngine__Effect__GetBounds
          (Effect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  BufferSource__GetInputBounds(param_1,0,param_2,param_3);
  return;
}

// ==========================================================================
// ImagingEngine__Effect__GetInputCount
// Address: 18001d100   Size: 4 bytes
// Mangled: ?GetInputCount@Effect@ImagingEngine@@UEBAIXZ
// ==========================================================================
/* public: virtual unsigned int __cdecl ImagingEngine__Effect__GetInputCount(void)const __ptr64 */

uint __thiscall ImagingEngine__Effect__GetInputCount(Effect *self)

{
  return *(uint *)&self->field_0x8;
}

// ==========================================================================
// ImagingEngine__Effect__SetReceiver
// Address: 18001d140   Size: 5 bytes
// Mangled: ?SetReceiver@Effect@ImagingEngine@@UEAAXPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__Effect__SetReceiver(struct API__IEffectEventReceiver
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine__Effect__SetReceiver(Effect *self,IEffectEventReceiver *param_1)

{
  self->field_0x10 = param_1;
  return;
}

