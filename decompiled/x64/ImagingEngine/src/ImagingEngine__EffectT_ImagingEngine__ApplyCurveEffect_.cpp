// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::ApplyCurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::ApplyCurveEffect>::Clone
// Address: 18007b940   Size: 39 bytes
// Mangled: ?Clone@?$EffectT@VApplyCurveEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::EffectT<class
   ImagingEngine::ApplyCurveEffect>::Clone(struct ImagingEngine::IEffectNative * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::ApplyCurveEffect>::Clone
          (EffectT<ImagingEngine::ApplyCurveEffect> *this,IEffectNative **param_1)

{
  ApplyCurveEffect *local_res10 [3];
  
  local_res10[0] = (ApplyCurveEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::ApplyCurveEffect>::Create
// Address: 18007b9a0   Size: 160 bytes
// Mangled: ?Create@?$EffectT@VApplyCurveEffect@ImagingEngine@@@ImagingEngine@@SAXPEAPEAVApplyCurveEffect@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::EffectT<class
   ImagingEngine::ApplyCurveEffect>::Create(class ImagingEngine::ApplyCurveEffect * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine::EffectT<ImagingEngine::ApplyCurveEffect>::Create(ApplyCurveEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x38,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    local_res8->field_0x18 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 2;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    *(undefined8 *)local_res8->pad_0x30 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ApplyCurveEffect__;
    local_res8->field_0x20 =
         &NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (ApplyCurveEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

