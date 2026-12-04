// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::~RedEyeLayerCom
// Address: 180079d8c   Size: 63 bytes
// Mangled: ??1RedEyeLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::RedEyeLayerCom::~RedEyeLayerCom(void) __ptr64 */

void __thiscall ImagingEngine::RedEyeLayerCom::~RedEyeLayerCom(RedEyeLayerCom *this)

{
  this->vftable = (RedEyeLayerCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffectLayer__;
  this->field_0x10 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x40);
  EffectLayerCom::~EffectLayerCom((EffectLayerCom *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::`vector_deleting_destructor'`adjustor{16}'
// Address: 180079e10   Size: 9 bytes
// Mangled: ??_ERedEyeLayerCom@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeLayerCom::`vector deleting
   destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeLayerCom::_vector_deleting_destructor__adjustor_16__
          (RedEyeLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::`scalar_deleting_destructor'
// Address: 180079efc   Size: 52 bytes
// Mangled: ??_GRedEyeLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeLayerCom::_scalar_deleting_destructor_(RedEyeLayerCom *this,uint param_1)

{
  ~RedEyeLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Advise
// Address: 180079fa0   Size: 9 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Advise(struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Advise(RedEyeLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::Advise((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Advise`adjustor{8}'
// Address: 180079fb0   Size: 9 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Advise`adjustor{8}' (struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Advise_adjustor_8__
          (RedEyeLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Advise`adjustor{16}'
// Address: 180079fc0   Size: 9 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Advise`adjustor{16}' (struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Advise_adjustor_16__
          (RedEyeLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Analyze
// Address: 180079fd0   Size: 253 bytes
// Mangled: ?Analyze@RedEyeLayerCom@ImagingEngine@@UEAAJPEBURectF@API@@PEAUEyeData@IRedEyeLayer@4@PEAPEAUIImageBuffer@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Analyze(struct API::RectF const *
   __ptr64,struct API::IRedEyeLayer::EyeData * __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Analyze
          (RedEyeLayerCom *this,RectF *param_1,EyeData *param_2,IImageBuffer **param_3)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38;
  RectT<ImagingEngine::FloatTypes> local_30 [2];
  
  if (((param_1 == (RectF *)0x0) || (param_2 == (EyeData *)0x0)) ||
     (param_3 == (IImageBuffer **)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_38 = (ImageBuffer *)0x0;
    if (((RedEyeLayer *)this->field_0x38)->field_0xb0 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafbfb);
    }
    local_30[0].pad_0x0 = *(undefined1 (*) [8])param_1;
    local_30[0].field_0x8 = *(undefined8 *)(param_1 + 8);
    bVar1 = RedEyeLayer::DetectRedEye((RedEyeLayer *)this->field_0x38,local_30,param_2,&local_38);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafbfc);
    }
    local_48[0] = (IImageBuffer *)0x0;
    ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(local_38,local_48);
    ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_48,(ILayer **)param_3);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_48);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_38);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::AppendEyesData
// Address: 18007a100   Size: 144 bytes
// Mangled: ?AppendEyesData@RedEyeLayerCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::AppendEyesData(struct
   API::IRedEyeLayer::EyeData const * __ptr64,struct API::IImageBuffer * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::AppendEyesData
          (RedEyeLayerCom *this,EyeData *param_1,IImageBuffer *param_2)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  ImageBuffer *local_res20;
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ImageBuffer *)0x0;
    ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(param_2,&local_res20);
    this_00 = RedEyeLayer::GetRedEyeMaskEffect((RedEyeLayer *)this->field_0x38);
    RedEyeMaskEffect::AppendEyesData(this_00,param_1,local_res20);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode
// Address: 18007a270   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode(void) __ptr64
    */

long __thiscall ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode(RedEyeLayerCom *this)

{
  long lVar1;
  
  lVar1 = LayerToCom::CreateDefaultBlendNode((LayerToCom *)&this->field_0x10);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{8}'
// Address: 18007a280   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{8}' (void) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode_adjustor_8__(RedEyeLayerCom *this)

{
  long lVar1;
  
  lVar1 = CreateDefaultBlendNode((RedEyeLayerCom *)&this[-1].field_0x40);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{16}'
// Address: 18007a290   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{16}' (void) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode_adjustor_16__(RedEyeLayerCom *this)

{
  long lVar1;
  
  lVar1 = CreateDefaultBlendNode((RedEyeLayerCom *)&this[-1].field_0x38);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::FindClosestEye
// Address: 18007a590   Size: 132 bytes
// Mangled: ?FindClosestEye@RedEyeLayerCom@ImagingEngine@@UEBAJPEBUPointF@API@@PEAIPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::FindClosestEye(struct API::PointF
   const * __ptr64,unsigned int * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::FindClosestEye
          (RedEyeLayerCom *this,PointF *param_1,uint *param_2,float *param_3)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  
  if ((param_1 == (PointF *)0x0) || (param_2 == (uint *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    this_00 = RedEyeLayer::GetRedEyeMaskEffect((RedEyeLayer *)this->field_0x38);
    RedEyeMaskEffect::FindClosestEye(this_00,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetBlendNode
// Address: 18007a640   Size: 9 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetBlendNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetBlendNode(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetBlendNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{8}'
// Address: 18007a650   Size: 9 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetBlendNode_adjustor_8__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{16}'
// Address: 18007a660   Size: 9 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{16}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetBlendNode_adjustor_16__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEffectNode
// Address: 18007a670   Size: 9 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetEffectNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetEffectNode(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImageLayerCom::GetImageEffectNode((ImageLayerCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEffectNode`adjustor{8}'
// Address: 18007a680   Size: 9 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetEffectNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetEffectNode_adjustor_8__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEyesCount
// Address: 18007a690   Size: 90 bytes
// Mangled: ?GetEyesCount@RedEyeLayerCom@ImagingEngine@@UEBAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetEyesCount(unsigned int *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetEyesCount(RedEyeLayerCom *this,uint *param_1)

{
  long lVar1;
  RedEyeMaskEffect *pRVar2;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pRVar2 = RedEyeLayer::GetRedEyeMaskEffect((RedEyeLayer *)this->field_0x38);
    *param_1 = (uint)pRVar2->field_0x20;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEyesData
// Address: 18007a710   Size: 203 bytes
// Mangled: ?GetEyesData@RedEyeLayerCom@ImagingEngine@@UEBAJPEAUEyeData@IRedEyeLayer@API@@PEAPEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetEyesData(struct
   API::IRedEyeLayer::EyeData * __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64,unsigned
   int)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetEyesData
          (RedEyeLayerCom *this,EyeData *param_1,IImageBuffer **param_2,uint param_3)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  IImageBuffer *local_38 [2];
  ImageBuffer *local_28 [4];
  
  if ((param_1 == (EyeData *)0x0) || (param_2 == (IImageBuffer **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    this_00 = RedEyeLayer::GetRedEyeMaskEffect((RedEyeLayer *)this->field_0x38);
    RedEyeMaskEffect::GetEyesData(this_00,param_1,local_28,param_3);
    local_38[0] = (IImageBuffer *)0x0;
    ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(local_28[0],local_38);
    ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_38,(ILayer **)param_2);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_38);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetInputNode
// Address: 18007a800   Size: 9 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetInputNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetInputNode(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetInputNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{8}'
// Address: 18007a810   Size: 9 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetInputNode_adjustor_8__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{16}'
// Address: 18007a820   Size: 9 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{16}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetInputNode_adjustor_16__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskNode
// Address: 18007a830   Size: 9 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetMaskNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetMaskNode(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetMaskNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{8}'
// Address: 18007a840   Size: 9 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetMaskNode_adjustor_8__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{16}'
// Address: 18007a850   Size: 9 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{16}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetMaskNode_adjustor_16__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect
// Address: 18007a860   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect(struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect
          (RedEyeLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetMaskTransformEffect((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{8}'
// Address: 18007a870   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{8}' (struct API::ITransformEffect
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect_adjustor_8__
          (RedEyeLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskTransformEffect((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{16}'
// Address: 18007a880   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{16}' (struct API::ITransformEffect
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect_adjustor_16__
          (RedEyeLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskTransformEffect((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetOutputNode
// Address: 18007a890   Size: 9 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetOutputNode(struct API::INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetOutputNode(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetOutputNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{8}'
// Address: 18007a8a0   Size: 9 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{8}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetOutputNode_adjustor_8__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetOutputNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{16}'
// Address: 18007a8b0   Size: 9 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{16}'
   (struct API::INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetOutputNode_adjustor_16__(RedEyeLayerCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetOutputNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetTransformEffect
// Address: 18007a8e0   Size: 9 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetTransformEffect(struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetTransformEffect(RedEyeLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetTransformEffect((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{8}'
// Address: 18007a8f0   Size: 9 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{8}' (struct API::ITransformEffect *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetTransformEffect_adjustor_8__
          (RedEyeLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetTransformEffect((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{16}'
// Address: 18007a900   Size: 9 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{16}' (struct API::ITransformEffect *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetTransformEffect_adjustor_16__
          (RedEyeLayerCom *this,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetTransformEffect((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetUIInfoNodeInstanceId
// Address: 18007a910   Size: 122 bytes
// Mangled: ?GetUIInfoNodeInstanceId@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetUIInfoNodeInstanceId(void const *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetUIInfoNodeInstanceId(RedEyeLayerCom *this,void **param_1)

{
  longlong *plVar1;
  long lVar2;
  Node *this_00;
  void *pvVar3;
  uint local_res10 [6];
  
  if (param_1 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    plVar1 = (longlong *)this->field_0x38;
    this_00 = (Node *)(**(code **)(*plVar1 + 0x50))(plVar1);
    Node::SetUIInfoEnabled(this_00,true);
    pvVar3 = (void *)(**(code **)(*plVar1 + 0x50))(plVar1);
    *param_1 = pvVar3;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetVisible
// Address: 18007a9b0   Size: 9 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetVisible(int * __ptr64)const
   __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::GetVisible(RedEyeLayerCom *this,int *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::GetVisible((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{8}'
// Address: 18007a9c0   Size: 9 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{8}' (int
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetVisible_adjustor_8__(RedEyeLayerCom *this,int *param_1)

{
  long lVar1;
  
  lVar1 = GetVisible((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{16}'
// Address: 18007a9d0   Size: 9 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{16}' (int
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::GetVisible_adjustor_16__(RedEyeLayerCom *this,int *param_1)

{
  long lVar1;
  
  lVar1 = GetVisible((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::PrepareAnalysis
// Address: 18007ac00   Size: 61 bytes
// Mangled: ?PrepareAnalysis@RedEyeLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::PrepareAnalysis(void) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::PrepareAnalysis(RedEyeLayerCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  RedEyeLayer::PrepareAnalysis((RedEyeLayer *)this->field_0x38);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::RemoveLastEyesData
// Address: 18007ae90   Size: 69 bytes
// Mangled: ?RemoveLastEyesData@RedEyeLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::RemoveLastEyesData(void) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::RemoveLastEyesData(RedEyeLayerCom *this)

{
  RedEyeMaskEffect *this_00;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  this_00 = RedEyeLayer::GetRedEyeMaskEffect((RedEyeLayer *)this->field_0x38);
  RedEyeMaskEffect::RemoveLastEyesData(this_00);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetBlendNode
// Address: 18007af00   Size: 9 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetBlendNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::SetBlendNode(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetBlendNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{8}'
// Address: 18007af10   Size: 9 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetBlendNode_adjustor_8__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBlendNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{16}'
// Address: 18007af20   Size: 9 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{16}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetBlendNode_adjustor_16__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBlendNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetEffectNode
// Address: 18007af30   Size: 9 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetEffectNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::SetEffectNode(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = EffectLayerCom::SetEffectNode((EffectLayerCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetEffectNode`adjustor{8}'
// Address: 18007af40   Size: 9 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetEffectNode`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetEffectNode_adjustor_8__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetEyesData
// Address: 18007af50   Size: 162 bytes
// Mangled: ?SetEyesData@RedEyeLayerCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetEyesData(struct
   API::IRedEyeLayer::EyeData const * __ptr64,struct API::IImageBuffer * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetEyesData
          (RedEyeLayerCom *this,EyeData *param_1,IImageBuffer *param_2,uint param_3)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  ImageBuffer *local_28 [4];
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(param_2,local_28);
    this_00 = RedEyeLayer::GetRedEyeMaskEffect((RedEyeLayer *)this->field_0x38);
    RedEyeMaskEffect::SetEyesData(this_00,param_1,local_28[0],param_3);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetInputNode
// Address: 18007b020   Size: 9 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetInputNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::SetInputNode(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetInputNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{8}'
// Address: 18007b030   Size: 9 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetInputNode_adjustor_8__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{16}'
// Address: 18007b040   Size: 9 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{16}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetInputNode_adjustor_16__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetMaskNode
// Address: 18007b050   Size: 9 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetMaskNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::SetMaskNode(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetMaskNode((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{8}'
// Address: 18007b060   Size: 9 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetMaskNode_adjustor_8__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetMaskNode((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{16}'
// Address: 18007b070   Size: 9 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{16}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetMaskNode_adjustor_16__(RedEyeLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = SetMaskNode((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetVisible
// Address: 18007b080   Size: 9 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetVisible(int) __ptr64 */

long __thiscall ImagingEngine::RedEyeLayerCom::SetVisible(RedEyeLayerCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetVisible((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{8}'
// Address: 18007b090   Size: 9 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@W7EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{8}' (int)
   __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetVisible_adjustor_8__(RedEyeLayerCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = SetVisible((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{16}'
// Address: 18007b0a0   Size: 9 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@WBA@EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{16}'
   (int) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::SetVisible_adjustor_16__(RedEyeLayerCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = SetVisible((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Unadvise
// Address: 18007b0b0   Size: 9 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Unadvise(struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Unadvise(RedEyeLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::Unadvise((LayerToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{8}'
// Address: 18007b0c0   Size: 9 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{8}' (struct
   API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Unadvise_adjustor_8__
          (RedEyeLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise((RedEyeLayerCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{16}'
// Address: 18007b0d0   Size: 9 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{16}'
   (struct API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeLayerCom::Unadvise_adjustor_16__
          (RedEyeLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise((RedEyeLayerCom *)&this[-1].field_0x38,param_1);
  return lVar1;
}

