// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::ExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::ExposureEffect>::~EffectT<ImagingEngine::ExposureEffect>
// Address: 180004940   Size: 11 bytes
// Mangled: ??1?$EffectT@VExposureEffect@ImagingEngine@@@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::EffectT<class
   ImagingEngine::ExposureEffect>::~EffectT<class ImagingEngine::ExposureEffect>(void) __ptr64 */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::ExposureEffect>::~EffectT<ImagingEngine::ExposureEffect>
          (EffectT<ImagingEngine::ExposureEffect> *this)

{
  *(undefined ***)this = &Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::ExposureEffect>::Clone
// Address: 18005b380   Size: 117 bytes
// Mangled: ?Clone@?$EffectT@VExposureEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectT<class
   ImagingEngine::ExposureEffect>::Clone(struct ImagingEngine::IEffectNative * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::ExposureEffect>::Clone
          (EffectT<ImagingEngine::ExposureEffect> *this,IEffectNative **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *local_res10;
  VertexBuffer *local_res18 [2];
  
  local_res18[0] = (VertexBuffer *)0x0;
  local_res10 = BasePrivate::New(0x38,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10 != (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>(local_res10);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res10,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res10,local_res18);
  if (local_res10 != (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)local_res10->pad_0x0 + 0x10))();
  }
  *param_1 = (IEffectNative *)local_res18[0];
  return;
}

