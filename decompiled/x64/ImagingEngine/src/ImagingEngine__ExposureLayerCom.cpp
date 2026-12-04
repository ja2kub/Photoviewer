// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ExposureLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ExposureLayerCom::GetBlendNode
// Address: 180073c20   Size: 9 bytes
// Mangled: ?GetBlendNode@ExposureLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureLayerCom::GetBlendNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureLayerCom::GetBlendNode(ExposureLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetBlendNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::GetInputNode`adjustor{8}'
// Address: 180073cf0   Size: 9 bytes
// Mangled: ?GetInputNode@ExposureLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::ExposureLayerCom::GetInputNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureLayerCom::GetInputNode_adjustor_8__(ExposureLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom::GetInputNode((MultiCurveLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::GetMaskNode
// Address: 180073d00   Size: 9 bytes
// Mangled: ?GetMaskNode@ExposureLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureLayerCom::GetMaskNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::ExposureLayerCom::GetMaskNode(ExposureLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetMaskNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::GetOutputNode`adjustor{8}'
// Address: 180073d50   Size: 9 bytes
// Mangled: ?GetOutputNode@ExposureLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::ExposureLayerCom::GetOutputNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureLayerCom::GetOutputNode_adjustor_8__(ExposureLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::GetOutputNode((UnsharpMaskLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::SetMaskNode
// Address: 180074170   Size: 9 bytes
// Mangled: ?SetMaskNode@ExposureLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureLayerCom::SetMaskNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::ExposureLayerCom::SetMaskNode(ExposureLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetMaskNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::~ExposureLayerCom
// Address: 180078974   Size: 64 bytes
// Mangled: ??1ExposureLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ExposureLayerCom::~ExposureLayerCom(void) __ptr64 */

void __thiscall ImagingEngine::ExposureLayerCom::~ExposureLayerCom(ExposureLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IExposureLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800789f0   Size: 9 bytes
// Mangled: ??_EExposureLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ExposureLayerCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ExposureLayerCom::_vector_deleting_destructor__adjustor_8__
          (ExposureLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ExposureLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::`scalar_deleting_destructor'
// Address: 180078a8c   Size: 52 bytes
// Mangled: ??_GExposureLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ExposureLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ExposureLayerCom::_scalar_deleting_destructor_(ExposureLayerCom *this,uint param_1)

{
  ~ExposureLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::Analyze
// Address: 180078cc0   Size: 114 bytes
// Mangled: ?Analyze@ExposureLayerCom@ImagingEngine@@UEAAJPEAM0@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureLayerCom::Analyze(float * __ptr64,float *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ExposureLayerCom::Analyze(ExposureLayerCom *this,float *param_1,float *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ExposureLayer::Analyze(*(Histogram **)(this->field_0x20 + 0xb0),param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureLayerCom::GetEffect
// Address: 180078e10   Size: 130 bytes
// Mangled: ?GetEffect@ExposureLayerCom@ImagingEngine@@UEAAJPEAPEAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureLayerCom::GetEffect(struct
   API::IExposureEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ExposureLayerCom::GetEffect(ExposureLayerCom *this,IExposureEffect **param_1)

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
              (*(ExposureEffect **)(*(longlong *)(this->field_0x20 + 0xa0) + 0x38),local_res18);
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
// ImagingEngine::ExposureLayerCom::PrepareAnalysis
// Address: 180079000   Size: 143 bytes
// Mangled: ?PrepareAnalysis@ExposureLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ExposureLayerCom::PrepareAnalysis(void) __ptr64 */

long __thiscall ImagingEngine::ExposureLayerCom::PrepareAnalysis(ExposureLayerCom *this)

{
  longlong *plVar1;
  Node *pNVar2;
  ulong in_EDX;
  uint local_res8 [2];
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)this->field_0x20;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(plVar1 + 0x16));
  local_res10[0] = 0;
  pNVar2 = (Node *)(**(code **)(*plVar1 + 0x20))(plVar1);
  Histogram::Create(pNVar2,0,0,(RectT<ImagingEngine::IntegerTypes> *)0x0,0x4b000,local_res10,
                    (Histogram **)(plVar1 + 0x16));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

