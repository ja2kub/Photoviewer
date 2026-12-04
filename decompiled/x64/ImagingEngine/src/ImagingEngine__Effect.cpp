// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Effect
#include "../types.h"

// ==========================================================================
// ImagingEngine::Effect::`vector_deleting_destructor'
// Address: 180004f30   Size: 43 bytes
// Mangled: ??_EEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::Effect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Effect::_vector_deleting_destructor_(Effect *this,uint param_1)

{
  this->vftable = (Effect_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Effect::GetBounds
// Address: 18001d0f0   Size: 10 bytes
// Mangled: ?GetBounds@Effect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::Effect::GetBounds(class ImagingEngine::BufferSource
   const * __ptr64,enum API::BoundsType,struct ImagingEngine::Quadrilateral * __ptr64)const __ptr64
    */

void __thiscall
ImagingEngine::Effect::GetBounds
          (Effect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  BufferSource::GetInputBounds(param_1,0,param_2,param_3);
  return;
}

// ==========================================================================
// ImagingEngine::Effect::GetInputCount
// Address: 18001d100   Size: 4 bytes
// Mangled: ?GetInputCount@Effect@ImagingEngine@@UEBAIXZ
// ==========================================================================
/* public: virtual unsigned int __cdecl ImagingEngine::Effect::GetInputCount(void)const __ptr64 */

uint __thiscall ImagingEngine::Effect::GetInputCount(Effect *this)

{
  return *(uint *)&this->field_0x8;
}

// ==========================================================================
// ImagingEngine::Effect::SetReceiver
// Address: 18001d140   Size: 5 bytes
// Mangled: ?SetReceiver@Effect@ImagingEngine@@UEAAXPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::Effect::SetReceiver(struct API::IEffectEventReceiver
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine::Effect::SetReceiver(Effect *this,IEffectEventReceiver *param_1)

{
  this->field_0x10 = param_1;
  return;
}

