// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::Advise
// Address: 1800739a0   Size: 9 bytes
// Mangled: ?Advise@ColorTemperatureLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureLayerCom::Advise(struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::Advise
          (ColorTemperatureLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::Advise((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::GetMaskNode`adjustor{8}'
// Address: 180073d10   Size: 9 bytes
// Mangled: ?GetMaskNode@ColorTemperatureLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::ColorTemperatureLayerCom::GetMaskNode`adjustor{8}' (struct API::INode * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::GetMaskNode_adjustor_8__
          (ColorTemperatureLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = ExposureLayerCom::GetMaskNode((ExposureLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::GetMaskTransformEffect`adjustor{8}'
// Address: 180073d30   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@ColorTemperatureLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::ColorTemperatureLayerCom::GetMaskTransformEffect`adjustor{8}' (struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::GetMaskTransformEffect_adjustor_8__
          (ColorTemperatureLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom::GetMaskTransformEffect
                    ((MultiCurveLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::GetTransformEffect`adjustor{8}'
// Address: 180073d70   Size: 9 bytes
// Mangled: ?GetTransformEffect@ColorTemperatureLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::ColorTemperatureLayerCom::GetTransformEffect`adjustor{8}' (struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::GetTransformEffect_adjustor_8__
          (ColorTemperatureLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom::GetTransformEffect((MultiCurveLayerCom *)&this[-1].field_0x28,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::~ColorTemperatureLayerCom
// Address: 1800780cc   Size: 64 bytes
// Mangled: ??1ColorTemperatureLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   ImagingEngine::ColorTemperatureLayerCom::~ColorTemperatureLayerCom(void) __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureLayerCom::~ColorTemperatureLayerCom(ColorTemperatureLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IColorTemperatureLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180078150   Size: 9 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine::ColorTemperatureLayerCom::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::ColorTemperatureLayerCom::_vector_deleting_destructor__adjustor_8__
          (ColorTemperatureLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ColorTemperatureLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::`vector_deleting_destructor'
// Address: 18007822c   Size: 52 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorTemperatureLayerCom::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorTemperatureLayerCom::_vector_deleting_destructor_
          (ColorTemperatureLayerCom *this,uint param_1)

{
  ~ColorTemperatureLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::Analyze
// Address: 180078300   Size: 95 bytes
// Mangled: ?Analyze@ColorTemperatureLayerCom@ImagingEngine@@UEAAJPEAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureLayerCom::Analyze(struct API::ColorF
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::Analyze(ColorTemperatureLayerCom *this,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorTemperatureLayer::Analyze(*(AutoNeutralPointExtractor **)(this->field_0x20 + 0xb0),param_1)
    ;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::GetEffect
// Address: 180078440   Size: 130 bytes
// Mangled: ?GetEffect@ColorTemperatureLayerCom@ImagingEngine@@UEAAJPEAPEAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureLayerCom::GetEffect(struct
   API::IColorTemperatureEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::GetEffect
          (ColorTemperatureLayerCom *this,IColorTemperatureEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IColorTemperatureEffect *local_res18 [2];
  
  if (param_1 == (IColorTemperatureEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IColorTemperatureEffect *)0x0;
    ToCom<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
              (*(ColorTemperatureEffect **)(*(longlong *)(this->field_0x20 + 0xa0) + 0x38),
               local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::PrepareAnalysis
// Address: 1800785a0   Size: 106 bytes
// Mangled: ?PrepareAnalysis@ColorTemperatureLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureLayerCom::PrepareAnalysis(void)
   __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureLayerCom::PrepareAnalysis(ColorTemperatureLayerCom *this)

{
  longlong *plVar1;
  Node *pNVar2;
  ulong in_EDX;
  uint local_res8 [4];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)this->field_0x20;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(plVar1 + 0x16));
  pNVar2 = (Node *)(**(code **)(*plVar1 + 0x20))(plVar1);
  AutoNeutralPointExtractor::Create(pNVar2,(AutoNeutralPointExtractor **)(plVar1 + 0x16));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

