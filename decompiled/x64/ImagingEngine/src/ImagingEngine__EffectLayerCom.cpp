// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectLayerCom::EffectLayerCom
// Address: 1800734f4   Size: 83 bytes
// Mangled: ??0EffectLayerCom@ImagingEngine@@IEAA@PEAVEffectLayer@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::EffectLayerCom::EffectLayerCom(class ImagingEngine::EffectLayer
   * __ptr64) __ptr64 */

EffectLayerCom * __thiscall
ImagingEngine::EffectLayerCom::EffectLayerCom(EffectLayerCom *this,EffectLayer *param_1)

{
  LayerToCom::LayerToCom((LayerToCom *)&this->field_0x8,(Layer *)param_1);
  this->field_0x20 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEffectLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::~EffectLayerCom
// Address: 1800736ac   Size: 64 bytes
// Mangled: ??1EffectLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::EffectLayerCom::~EffectLayerCom(void) __ptr64 */

void __thiscall ImagingEngine::EffectLayerCom::~EffectLayerCom(EffectLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEffectLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800737d0   Size: 9 bytes
// Mangled: ??_EEffectLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::EffectLayerCom::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EffectLayerCom::_vector_deleting_destructor__adjustor_8__
          (EffectLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((EffectLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::`vector_deleting_destructor'
// Address: 1800738ac   Size: 52 bytes
// Mangled: ??_EEffectLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::EffectLayerCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EffectLayerCom::_vector_deleting_destructor_(EffectLayerCom *this,uint param_1)

{
  ~EffectLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::GetBlendNode`adjustor{8}'
// Address: 180073c30   Size: 9 bytes
// Mangled: ?GetBlendNode@EffectLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::EffectLayerCom::GetBlendNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::EffectLayerCom::GetBlendNode_adjustor_8__(EffectLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = ExposureLayerCom::GetBlendNode((ExposureLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::GetVisible`adjustor{8}'
// Address: 180073d90   Size: 9 bytes
// Mangled: ?GetVisible@EffectLayerCom@ImagingEngine@@W7EBAJPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::EffectLayerCom::GetVisible`adjustor{8}' (int
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::EffectLayerCom::GetVisible_adjustor_8__(EffectLayerCom *this,int *param_1)

{
  long lVar1;
  
  lVar1 = ImageLayerCom::GetVisible((ImageLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::SetBlendNode
// Address: 180074050   Size: 9 bytes
// Mangled: ?SetBlendNode@EffectLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EffectLayerCom::SetBlendNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::EffectLayerCom::SetBlendNode(EffectLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetBlendNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::SetEffectNode
// Address: 1800740b0   Size: 120 bytes
// Mangled: ?SetEffectNode@EffectLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EffectLayerCom::SetEffectNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::EffectLayerCom::SetEffectNode(EffectLayerCom *this,INode *param_1)

{
  long lVar1;
  uint local_res10 [2];
  Node *local_res18 [2];
  
  if (param_1 == (INode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (Node *)0x0;
    ToNative<API::INode,ImagingEngine::Node>(param_1,local_res18);
    EffectLayer::SetEffectNode((EffectLayer *)this->field_0x20,local_res18[0]);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::SetMaskNode`adjustor{8}'
// Address: 180074180   Size: 9 bytes
// Mangled: ?SetMaskNode@EffectLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::EffectLayerCom::SetMaskNode`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EffectLayerCom::SetMaskNode_adjustor_8__(EffectLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = ExposureLayerCom::SetMaskNode((ExposureLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

