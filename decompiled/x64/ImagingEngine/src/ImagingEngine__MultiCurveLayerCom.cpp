// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiCurveLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::CreateDefaultBlendNode`adjustor{8}'
// Address: 180073c10   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@MultiCurveLayerCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MultiCurveLayerCom::CreateDefaultBlendNode`adjustor{8}' (void) __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::CreateDefaultBlendNode_adjustor_8__(MultiCurveLayerCom *this)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::CreateDefaultBlendNode((UnsharpMaskLayerCom *)&this[-1].field_0x28);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::GetInputNode
// Address: 180073ce0   Size: 9 bytes
// Mangled: ?GetInputNode@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::GetInputNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::GetInputNode(MultiCurveLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetInputNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::GetMaskTransformEffect
// Address: 180073d20   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::GetMaskTransformEffect(struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::GetMaskTransformEffect
          (MultiCurveLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetMaskTransformEffect((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::GetTransformEffect
// Address: 180073d60   Size: 9 bytes
// Mangled: ?GetTransformEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::GetTransformEffect(struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::GetTransformEffect
          (MultiCurveLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetTransformEffect((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::SetVisible`adjustor{8}'
// Address: 1800741a0   Size: 9 bytes
// Mangled: ?SetVisible@MultiCurveLayerCom@ImagingEngine@@W7EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::SetVisible`adjustor{8}'
   (int) __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::SetVisible_adjustor_8__(MultiCurveLayerCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::SetVisible((UnsharpMaskLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::~MultiCurveLayerCom
// Address: 18007b430   Size: 64 bytes
// Mangled: ??1MultiCurveLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MultiCurveLayerCom::~MultiCurveLayerCom(void) __ptr64
    */

void __thiscall ImagingEngine::MultiCurveLayerCom::~MultiCurveLayerCom(MultiCurveLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMultiCurveLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18007b4d0   Size: 9 bytes
// Mangled: ??_EMultiCurveLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::MultiCurveLayerCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MultiCurveLayerCom::_vector_deleting_destructor__adjustor_8__
          (MultiCurveLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((MultiCurveLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::`vector_deleting_destructor'
// Address: 18007b6cc   Size: 52 bytes
// Mangled: ??_EMultiCurveLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MultiCurveLayerCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MultiCurveLayerCom::_vector_deleting_destructor_
          (MultiCurveLayerCom *this,uint param_1)

{
  ~MultiCurveLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::AnalyzeColorTemperature
// Address: 18007b730   Size: 153 bytes
// Mangled: ?AnalyzeColorTemperature@MultiCurveLayerCom@ImagingEngine@@UEAAJPEAUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::AnalyzeColorTemperature(struct
   API::ColorF * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::AnalyzeColorTemperature(MultiCurveLayerCom *this,ColorF *param_1)

{
  longlong lVar1;
  bool bVar2;
  long lVar3;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x20;
    if (*(longlong *)(lVar1 + 0xf8) != 0) {
      bVar2 = BufferView::IsCreationThread(*(BufferView **)(*(longlong *)(lVar1 + 0xf8) + 0x10));
      if (bVar2) {
        (**(code **)(**(longlong **)(lVar1 + 0x100) + 0x30))
                  (*(longlong **)(lVar1 + 0x100),*(undefined8 *)(*(longlong *)(lVar1 + 0xb0) + 0x38)
                  );
      }
    }
    ColorTemperatureLayer::Analyze(*(AutoNeutralPointExtractor **)(lVar1 + 0xf8),param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::AnalyzeExposure
// Address: 18007b7f0   Size: 114 bytes
// Mangled: ?AnalyzeExposure@MultiCurveLayerCom@ImagingEngine@@UEAAJPEAM0@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::AnalyzeExposure(float *
   __ptr64,float * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::AnalyzeExposure
          (MultiCurveLayerCom *this,float *param_1,float *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ExposureLayer::Analyze(*(Histogram **)(this->field_0x20 + 0xf0),param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::GetColorTemperatureEffect
// Address: 18007bbc0   Size: 130 bytes
// Mangled: ?GetColorTemperatureEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::GetColorTemperatureEffect(struct
   API::IColorTemperatureEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::GetColorTemperatureEffect
          (MultiCurveLayerCom *this,IColorTemperatureEffect **param_1)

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
              (*(ColorTemperatureEffect **)(*(longlong *)(this->field_0x20 + 0xc0) + 0x38),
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
// ImagingEngine::MultiCurveLayerCom::GetContrastEffect
// Address: 18007bc70   Size: 168 bytes
// Mangled: ?GetContrastEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUIContrastEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::GetContrastEffect(struct
   API::IContrastEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::GetContrastEffect
          (MultiCurveLayerCom *this,IContrastEffect **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint local_res10 [2];
  IContrastEffect *local_res18 [2];
  
  if (param_1 == (IContrastEffect **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IContrastEffect *)0x0;
    puVar1 = *(undefined8 **)(*(longlong *)(this->field_0x20 + 0xd0) + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_906105ca_3ec9_44c3_9f64_7f8e6b07143e,local_res18);
    }
    *param_1 = local_res18[0];
    if (local_res18[0] != (IContrastEffect *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::GetExposureEffect
// Address: 18007bd40   Size: 130 bytes
// Mangled: ?GetExposureEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::GetExposureEffect(struct
   API::IExposureEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::GetExposureEffect
          (MultiCurveLayerCom *this,IExposureEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IExposureEffect *local_res18 [2];
  
  if (param_1 == (IExposureEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IExposureEffect *)0x0;
    ToCom<ImagingEngine::ExposureEffect,API::IExposureEffect>
              (*(ExposureEffect **)(*(longlong *)(this->field_0x20 + 0xb0) + 0x38),local_res18);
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
// ImagingEngine::MultiCurveLayerCom::PrepareColorTemperatureAnalysis
// Address: 18007bfa0   Size: 61 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::MultiCurveLayerCom::PrepareColorTemperatureAnalysis(void) __ptr64 */

long __thiscall
ImagingEngine::MultiCurveLayerCom::PrepareColorTemperatureAnalysis(MultiCurveLayerCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  MultiCurveLayer::PrepareColorTemperatureAnalysis((MultiCurveLayer *)this->field_0x20);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::PrepareExposureAnalysis
// Address: 18007c000   Size: 143 bytes
// Mangled: ?PrepareExposureAnalysis@MultiCurveLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::MultiCurveLayerCom::PrepareExposureAnalysis(void)
   __ptr64 */

long __thiscall ImagingEngine::MultiCurveLayerCom::PrepareExposureAnalysis(MultiCurveLayerCom *this)

{
  longlong *plVar1;
  Node *pNVar2;
  ulong in_EDX;
  uint local_res8 [2];
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)this->field_0x20;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(plVar1 + 0x1e));
  local_res10[0] = 0;
  pNVar2 = (Node *)(**(code **)(*plVar1 + 0x20))(plVar1);
  Histogram::Create(pNVar2,0,0,(RectT<ImagingEngine::IntegerTypes> *)0x0,0x4b000,local_res10,
                    (Histogram **)(plVar1 + 0x1e));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

