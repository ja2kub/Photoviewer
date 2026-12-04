// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetImageEffectNode
// Address: 180073c40   Size: 126 bytes
// Mangled: ?GetImageEffectNode@ImageLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageLayerCom::GetImageEffectNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ImageLayerCom::GetImageEffectNode(ImageLayerCom *this,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(*(Node **)(this->field_0x20 + 0xa0),local_res18);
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
// ImagingEngine::ImageLayerCom::GetVisible
// Address: 180073d80   Size: 9 bytes
// Mangled: ?GetVisible@ImageLayerCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageLayerCom::GetVisible(int * __ptr64)const __ptr64
    */

long __thiscall ImagingEngine::ImageLayerCom::GetVisible(ImageLayerCom *this,int *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetVisible((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::SetBlendNode`adjustor{8}'
// Address: 180074060   Size: 9 bytes
// Mangled: ?SetBlendNode@ImageLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::ImageLayerCom::SetBlendNode`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ImageLayerCom::SetBlendNode_adjustor_8__(ImageLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = EffectLayerCom::SetBlendNode((EffectLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::~ImageLayerCom
// Address: 180079374   Size: 64 bytes
// Mangled: ??1ImageLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ImageLayerCom::~ImageLayerCom(void) __ptr64 */

void __thiscall ImagingEngine::ImageLayerCom::~ImageLayerCom(ImageLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IImageLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800793f0   Size: 9 bytes
// Mangled: ??_EImageLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageLayerCom::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageLayerCom::_vector_deleting_destructor__adjustor_8__
          (ImageLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ImageLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::`vector_deleting_destructor'
// Address: 1800794cc   Size: 52 bytes
// Mangled: ??_EImageLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageLayerCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageLayerCom::_vector_deleting_destructor_(ImageLayerCom *this,uint param_1)

{
  ~ImageLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetColorManagementEffect
// Address: 180079650   Size: 168 bytes
// Mangled: ?GetColorManagementEffect@ImageLayerCom@ImagingEngine@@UEBAJPEAPEAUIColorManagementEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ImageLayerCom::GetColorManagementEffect(struct
   API::IColorManagementEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ImageLayerCom::GetColorManagementEffect
          (ImageLayerCom *this,IColorManagementEffect **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint local_res10 [2];
  IColorManagementEffect *local_res18 [2];
  
  if (param_1 == (IColorManagementEffect **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IColorManagementEffect *)0x0;
    puVar1 = *(undefined8 **)(*(longlong *)(this->field_0x20 + 0xb0) + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_dde7140a_48a3_43cd_9f0a_ceaac32db57c,local_res18);
    }
    *param_1 = local_res18[0];
    if (local_res18[0] != (IColorManagementEffect *)0x0) {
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
// ImagingEngine::ImageLayerCom::GetColorManagementEffectNode
// Address: 180079720   Size: 126 bytes
// Mangled: ?GetColorManagementEffectNode@ImageLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ImageLayerCom::GetColorManagementEffectNode(struct
   API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ImageLayerCom::GetColorManagementEffectNode(ImageLayerCom *this,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(*(Node **)(this->field_0x20 + 0xb0),local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

