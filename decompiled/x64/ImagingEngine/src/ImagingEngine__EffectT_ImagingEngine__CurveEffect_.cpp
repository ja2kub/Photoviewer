// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectT<ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Clone
// Address: 180005630   Size: 39 bytes
// Mangled: ?Clone@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::EffectT<class
   ImagingEngine::CurveEffect>::Clone(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64)const
   __ptr64 */

void __thiscall
ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Clone
          (EffectT<ImagingEngine::CurveEffect> *this,IEffectNative **param_1)

{
  CurveEffect *local_res10 [3];
  
  local_res10[0] = (CurveEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Create
// Address: 180005730   Size: 163 bytes
// Mangled: ?Create@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@SAXPEAPEAVCurveEffect@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::EffectT<class
   ImagingEngine::CurveEffect>::Create(class ImagingEngine::CurveEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::EffectT<ImagingEngine::CurveEffect>::Create(CurveEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0x168,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    CurveEffect::CurveEffect((CurveEffect *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0x148 + 0x10) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__CurveEffect__;
    *(undefined ***)((longlong)pCVar1->pad_0x148 + 8) =
         &NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)((longlong)pCVar1->pad_0x148 + 0x18) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (CurveEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

