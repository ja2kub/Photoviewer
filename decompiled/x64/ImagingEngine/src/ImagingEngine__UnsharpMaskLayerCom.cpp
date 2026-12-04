// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UnsharpMaskLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::Advise`adjustor{8}'
// Address: 1800739b0   Size: 9 bytes
// Mangled: ?Advise@UnsharpMaskLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::Advise`adjustor{8}'
   (struct API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::Advise_adjustor_8__
          (UnsharpMaskLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ColorTemperatureLayerCom::Advise((ColorTemperatureLayerCom *)&this[-1].field_0x28,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::CreateDefaultBlendNode
// Address: 180073c00   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@UnsharpMaskLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::CreateDefaultBlendNode(void)
   __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::CreateDefaultBlendNode(UnsharpMaskLayerCom *this)

{
  long lVar1;
  
  lVar1 = LayerToCom::CreateDefaultBlendNode((LayerToCom *)&this->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetOutputNode
// Address: 180073d40   Size: 9 bytes
// Mangled: ?GetOutputNode@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::GetOutputNode(struct API::INode
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::GetOutputNode(UnsharpMaskLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetOutputNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetInputNode`adjustor{8}'
// Address: 180074160   Size: 9 bytes
// Mangled: ?SetInputNode@UnsharpMaskLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::UnsharpMaskLayerCom::SetInputNode`adjustor{8}' (struct API::INode * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::SetInputNode_adjustor_8__
          (UnsharpMaskLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = CollectionLayerCom::SetInputNode((CollectionLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetVisible
// Address: 180074190   Size: 9 bytes
// Mangled: ?SetVisible@UnsharpMaskLayerCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::SetVisible(int) __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::SetVisible(UnsharpMaskLayerCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetVisible((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::Unadvise
// Address: 1800741b0   Size: 9 bytes
// Mangled: ?Unadvise@UnsharpMaskLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::Unadvise(struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::Unadvise(UnsharpMaskLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::Unadvise((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::~UnsharpMaskLayerCom
// Address: 18007c480   Size: 64 bytes
// Mangled: ??1UnsharpMaskLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::UnsharpMaskLayerCom::~UnsharpMaskLayerCom(void) __ptr64
    */

void __thiscall ImagingEngine::UnsharpMaskLayerCom::~UnsharpMaskLayerCom(UnsharpMaskLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IUnsharpMaskLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18007c500   Size: 9 bytes
// Mangled: ??_EUnsharpMaskLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::UnsharpMaskLayerCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UnsharpMaskLayerCom::_vector_deleting_destructor__adjustor_8__
          (UnsharpMaskLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UnsharpMaskLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::`scalar_deleting_destructor'
// Address: 18007c5dc   Size: 52 bytes
// Mangled: ??_GUnsharpMaskLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UnsharpMaskLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UnsharpMaskLayerCom::_scalar_deleting_destructor_
          (UnsharpMaskLayerCom *this,uint param_1)

{
  ~UnsharpMaskLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetAmount
// Address: 18007c880   Size: 91 bytes
// Mangled: ?GetAmount@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::GetAmount(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::GetAmount(UnsharpMaskLayerCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(*(longlong *)(this->field_0x20 + 0xb0) + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetRadius
// Address: 18007c900   Size: 91 bytes
// Mangled: ?GetRadius@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::GetRadius(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::GetRadius(UnsharpMaskLayerCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(*(longlong *)(this->field_0x20 + 0xa0) + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetThreshold
// Address: 18007c980   Size: 91 bytes
// Mangled: ?GetThreshold@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::GetThreshold(float *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::GetThreshold(UnsharpMaskLayerCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(*(longlong *)(this->field_0x20 + 0xb0) + 0x1c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetAmount
// Address: 18007ce10   Size: 93 bytes
// Mangled: ?SetAmount@UnsharpMaskLayerCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::SetAmount(float) __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::SetAmount(UnsharpMaskLayerCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    UnsharpMaskLayer::SetAmount((UnsharpMaskLayer *)this->field_0x20,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetRadius
// Address: 18007cf10   Size: 93 bytes
// Mangled: ?SetRadius@UnsharpMaskLayerCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::SetRadius(float) __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::SetRadius(UnsharpMaskLayerCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    UnsharpMaskLayer::SetRadius((UnsharpMaskLayer *)this->field_0x20,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetThreshold
// Address: 18007d010   Size: 104 bytes
// Mangled: ?SetThreshold@UnsharpMaskLayerCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UnsharpMaskLayerCom::SetThreshold(float) __ptr64 */

long __thiscall
ImagingEngine::UnsharpMaskLayerCom::SetThreshold(UnsharpMaskLayerCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    UnsharpMaskLayer::SetThreshold((UnsharpMaskLayer *)this->field_0x20,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

