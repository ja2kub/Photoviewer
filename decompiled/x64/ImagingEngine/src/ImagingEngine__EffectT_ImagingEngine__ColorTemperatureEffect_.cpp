// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::ColorTemperatureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::ColorTemperatureEffect>::Clone
// Address: 18005c550   Size: 117 bytes
// Mangled: ?Clone@?$EffectT@VColorTemperatureEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectT<class
   ImagingEngine::ColorTemperatureEffect>::Clone(struct ImagingEngine::IEffectNative * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::ColorTemperatureEffect>::Clone
          (EffectT<ImagingEngine::ColorTemperatureEffect> *this,IEffectNative **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *local_res10;
  VertexBuffer *local_res18 [2];
  
  local_res18[0] = (VertexBuffer *)0x0;
  local_res10 = BasePrivate::New(0x58,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10 != (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)0x0)
  {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>(local_res10);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res10,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res10,local_res18);
  if (local_res10 != (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)0x0)
  {
    (**(code **)(*(longlong *)local_res10->pad_0x0 + 0x10))();
  }
  *param_1 = (IEffectNative *)local_res18[0];
  return;
}

