// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer
// Address: 180077f88   Size: 136 bytes
// Mangled: ??0ColorTemperatureLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer(void) __ptr64 */

ColorTemperatureLayer * __thiscall
ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer(ColorTemperatureLayer *this)

{
  ColorTemperatureEffect *pCVar1;
  ColorTemperatureLayer *pCVar2;
  ColorTemperatureEffect *local_res10;
  
  pCVar2 = this;
  EffectLayer::EffectLayer((EffectLayer *)this);
  *(undefined ***)pCVar2->pad_0x0 = &ExposureLayer::_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(pCVar2->pad_0x0 + 8) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined8 *)(pCVar2[1].pad_0x0 + 8) = 0;
  local_res10 = (ColorTemperatureEffect *)0x0;
  ColorTemperatureEffect::Create(&local_res10);
  pCVar1 = local_res10;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res10,(Node **)&this->field_0xa0);
  Layer::Initialize((Layer *)this);
  if (pCVar1 != (ColorTemperatureEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayer::Analyze
// Address: 180078288   Size: 94 bytes
// Mangled: ?Analyze@ColorTemperatureLayer@ImagingEngine@@SAXPEAVAutoNeutralPointExtractor@2@PEAUColorF@API@@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::ColorTemperatureLayer::Analyze(class
   ImagingEngine::AutoNeutralPointExtractor * __ptr64,struct API::ColorF * __ptr64) */

void __cdecl
ImagingEngine::ColorTemperatureLayer::Analyze(AutoNeutralPointExtractor *param_1,ColorF *param_2)

{
  if (param_1 == (AutoNeutralPointExtractor *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfb);
  }
  AutoNeutralPointExtractor::CalculateNeutralPoint(param_1,param_2,0.4000000059604645);
  if (((1.1920929e-07 < *(float *)param_2) && (1.1920929e-07 < *(float *)(param_2 + 4))) &&
     (1.1920929e-07 < *(float *)(param_2 + 8))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafbfc);
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayer::Create
// Address: 180078384   Size: 174 bytes
// Mangled: ?Create@ColorTemperatureLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ColorTemperatureLayer::Create(class
   ImagingEngine::ColorTemperatureLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ColorTemperatureLayer::Create(ColorTemperatureLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xd0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ColorTemperatureLayer((ColorTemperatureLayer *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x10) =
         &NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x20) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (ColorTemperatureLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

