// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectT<ImagingEngine__ExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectT<ImagingEngine__ExposureEffect>::~EffectT<ImagingEngine__ExposureEffect>
// Address: 180004940   Size: 11 bytes
// Mangled: ??1?$EffectT@VExposureEffect@ImagingEngine@@@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__EffectT<class
   ImagingEngine__ExposureEffect>::EffectT__class_ImagingEngine_ExposureEffect__dtor_EffectT__class_ImagingEngine_ExposureEffect(void) __ptr64 */

void __thiscall
ImagingEngine__EffectT__ImagingEngine_ExposureEffect__dtor_EffectT__ImagingEngine_ExposureEffect
          (EffectT__ImagingEngine_ExposureEffect *self)

{
  *(undefined ***)self = &Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__EffectT<ImagingEngine__ExposureEffect>::Clone
// Address: 18005b380   Size: 117 bytes
// Mangled: ?Clone@?$EffectT@VExposureEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__EffectT<class
   ImagingEngine__ExposureEffect>::Clone(struct ImagingEngine__IEffectNative * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__EffectT__ImagingEngine_ExposureEffect__Clone
          (EffectT__ImagingEngine_ExposureEffect *self,IEffectNative **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase *local_res10;
  VertexBuffer *local_res18 [2];
  
  local_res18[0] = (VertexBuffer *)0x0;
  local_res10 = BasePrivate__New(0x38,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10 != (NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase__NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase(local_res10);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res10,pCVar1);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res10,local_res18);
  if (local_res10 != (NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)local_res10->pad_0x0 + 0x10))(local_res10);
  }
  *param_1 = (IEffectNative *)local_res18[0];
  return;
}

