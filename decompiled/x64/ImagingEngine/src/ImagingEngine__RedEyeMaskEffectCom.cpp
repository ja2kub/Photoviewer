// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeMaskEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::~RedEyeMaskEffectCom
// Address: 180075a1c   Size: 86 bytes
// Mangled: ??1RedEyeMaskEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::RedEyeMaskEffectCom::~RedEyeMaskEffectCom(void) __ptr64
    */

void __thiscall ImagingEngine::RedEyeMaskEffectCom::~RedEyeMaskEffectCom(RedEyeMaskEffectCom *this)

{
  this->vftable = (RedEyeMaskEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180075aa0   Size: 9 bytes
// Mangled: ??_ERedEyeMaskEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeMaskEffectCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeMaskEffectCom::_vector_deleting_destructor__adjustor_8__
          (RedEyeMaskEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((RedEyeMaskEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::`scalar_deleting_destructor'
// Address: 180075bac   Size: 52 bytes
// Mangled: ??_GRedEyeMaskEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeMaskEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeMaskEffectCom::_scalar_deleting_destructor_
          (RedEyeMaskEffectCom *this,uint param_1)

{
  ~RedEyeMaskEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::AppendEyesData
// Address: 180075cd0   Size: 136 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::AppendEyesData(struct
   API::IRedEyeLayer::EyeData const * __ptr64,struct API::IImageBuffer * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeMaskEffectCom::AppendEyesData
          (RedEyeMaskEffectCom *this,EyeData *param_1,IImageBuffer *param_2)

{
  long lVar1;
  uint local_res10 [2];
  ImageBuffer *local_res20;
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ImageBuffer *)0x0;
    ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(param_2,&local_res20);
    RedEyeMaskEffect::AppendEyesData((RedEyeMaskEffect *)this->field_0x28,param_1,local_res20);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::FindClosestEye
// Address: 180076010   Size: 122 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffectCom@ImagingEngine@@UEBAJPEBUPointF@API@@PEAIPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::FindClosestEye(struct
   API::PointF const * __ptr64,unsigned int * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeMaskEffectCom::FindClosestEye
          (RedEyeMaskEffectCom *this,PointF *param_1,uint *param_2,float *param_3)

{
  long lVar1;
  uint local_res18 [2];
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    RedEyeMaskEffect::FindClosestEye((RedEyeMaskEffect *)this->field_0x28,param_1,param_2,param_3);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetEffectName
// Address: 1800761f0   Size: 61 bytes
// Mangled: ?GetEffectName@RedEyeMaskEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeMaskEffectCom::GetEffectName(RedEyeMaskEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"RedEyeMaskEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetEyesCount
// Address: 180076240   Size: 85 bytes
// Mangled: ?GetEyesCount@RedEyeMaskEffectCom@ImagingEngine@@UEBAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::GetEyesCount(unsigned int *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeMaskEffectCom::GetEyesCount(RedEyeMaskEffectCom *this,uint *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(undefined8 *)(this->field_0x28 + 0x20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetEyesData
// Address: 180076320   Size: 195 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEBAJPEAUEyeData@IRedEyeLayer@API@@PEAPEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::GetEyesData(struct
   API::IRedEyeLayer::EyeData * __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64,unsigned
   int)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeMaskEffectCom::GetEyesData
          (RedEyeMaskEffectCom *this,EyeData *param_1,IImageBuffer **param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  IImageBuffer *local_38 [2];
  ImageBuffer *local_28 [4];
  
  if ((param_1 == (EyeData *)0x0) || (param_2 == (IImageBuffer **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    RedEyeMaskEffect::GetEyesData((RedEyeMaskEffect *)this->field_0x28,param_1,local_28,param_3);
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
// ImagingEngine::RedEyeMaskEffectCom::RemoveLastEyesData
// Address: 180076840   Size: 61 bytes
// Mangled: ?RemoveLastEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::RemoveLastEyesData(void) __ptr64
    */

long __thiscall ImagingEngine::RedEyeMaskEffectCom::RemoveLastEyesData(RedEyeMaskEffectCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  RedEyeMaskEffect::RemoveLastEyesData((RedEyeMaskEffect *)this->field_0x28);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::SetEyesData
// Address: 180076a60   Size: 154 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeMaskEffectCom::SetEyesData(struct
   API::IRedEyeLayer::EyeData const * __ptr64,struct API::IImageBuffer * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
ImagingEngine::RedEyeMaskEffectCom::SetEyesData
          (RedEyeMaskEffectCom *this,EyeData *param_1,IImageBuffer *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  ImageBuffer *local_28 [4];
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(param_2,local_28);
    RedEyeMaskEffect::SetEyesData((RedEyeMaskEffect *)this->field_0x28,param_1,local_28[0],param_3);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

