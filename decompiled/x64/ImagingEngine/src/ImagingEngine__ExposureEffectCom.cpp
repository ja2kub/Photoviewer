// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ExposureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ExposureEffectCom::~ExposureEffectCom
// Address: 18005b188   Size: 86 bytes
// Mangled: ??1ExposureEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ExposureEffectCom::~ExposureEffectCom(void) __ptr64 */

void __thiscall ImagingEngine::ExposureEffectCom::~ExposureEffectCom(ExposureEffectCom *this)

{
  this->vftable = (ExposureEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005b230   Size: 9 bytes
// Mangled: ??_EExposureEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ExposureEffectCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ExposureEffectCom::_vector_deleting_destructor__adjustor_8__
          (ExposureEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ExposureEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::`vector_deleting_destructor'
// Address: 18005b328   Size: 52 bytes
// Mangled: ??_EExposureEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ExposureEffectCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ExposureEffectCom::_vector_deleting_destructor_(ExposureEffectCom *this,uint param_1)

{
  ~ExposureEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::ConvertExposureValueToWhitePoint
// Address: 18005b440   Size: 118 bytes
// Mangled: ?ConvertExposureValueToWhitePoint@ExposureEffectCom@ImagingEngine@@UEBAJMPEAUPointF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ExposureEffectCom::ConvertExposureValueToWhitePoint(float,struct API::PointF *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::ConvertExposureValueToWhitePoint
          (ExposureEffectCom *this,float param_1,PointF *param_2)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (ABS(param_1) <= 1.0) {
    if (param_2 == (PointF *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
      ExposureEffect::ConvertExposureValueToWhitePoint(param_1,param_2);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::ConvertWhitePointToExposureValue
// Address: 18005b530   Size: 90 bytes
// Mangled: ?ConvertWhitePointToExposureValue@ExposureEffectCom@ImagingEngine@@UEBAJPEBUPointF@API@@PEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ExposureEffectCom::ConvertWhitePointToExposureValue(struct API::PointF const *
   __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::ConvertWhitePointToExposureValue
          (ExposureEffectCom *this,PointF *param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  uint local_res10 [6];
  
  if ((param_1 == (PointF *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    fVar2 = ExposureEffect::ConvertWhitePointToExposureValue(param_1);
    *param_2 = fVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::GetBlackWhitePoints
// Address: 18005b640   Size: 128 bytes
// Mangled: ?GetBlackWhitePoints@ExposureEffectCom@ImagingEngine@@UEBAJPEAUPointF@API@@0@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureEffectCom::GetBlackWhitePoints(struct
   API::PointF * __ptr64,struct API::PointF * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::GetBlackWhitePoints
          (ExposureEffectCom *this,PointF *param_1,PointF *param_2)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [4];
  
  if (param_1 == param_2) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x28;
    if (param_1 != (PointF *)0x0) {
      *(undefined8 *)param_1 = *(undefined8 *)(*(longlong *)(lVar1 + 0x18) + 0x20);
    }
    if (param_2 != (PointF *)0x0) {
      *(undefined8 *)param_2 = *(undefined8 *)(*(longlong *)(lVar1 + 0x18) + 0x38);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::GetCurve
// Address: 18005b740   Size: 140 bytes
// Mangled: ?GetCurve@ExposureEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureEffectCom::GetCurve(enum
   API::ChannelIndex,struct API::PointF * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::GetCurve
          (ExposureEffectCom *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::GetCurve
                (*(CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
                   **)(this->field_0x28 + 0x18),param_1,param_2,param_3);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
    else {
      lVar1 = -0x7fffbffd;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::GetEffectName
// Address: 18005b7f0   Size: 61 bytes
// Mangled: ?GetEffectName@ExposureEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureEffectCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::GetEffectName(ExposureEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"ExposureEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::GetPointCount
// Address: 18005b870   Size: 116 bytes
// Mangled: ?GetPointCount@ExposureEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureEffectCom::GetPointCount(enum
   API::ChannelIndex,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::GetPointCount
          (ExposureEffectCom *this,ChannelIndex param_1,uint *param_2)

{
  long lVar1;
  uint uVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (uint *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      uVar2 = CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
              GetPointCount(*(CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
                              **)(this->field_0x28 + 0x18),param_1);
      *param_2 = uVar2;
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ExposureEffectCom::SetBlackWhitePoints
// Address: 18005bd70   Size: 107 bytes
// Mangled: ?SetBlackWhitePoints@ExposureEffectCom@ImagingEngine@@UEAAJPEBUPointF@API@@0@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ExposureEffectCom::SetBlackWhitePoints(struct
   API::PointF const * __ptr64,struct API::PointF const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ExposureEffectCom::SetBlackWhitePoints
          (ExposureEffectCom *this,PointF *param_1,PointF *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (PointF *)0x0) || (param_2 == (PointF *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ExposureEffect::SetBlackWhitePoints((ExposureEffect *)this->field_0x28,param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

