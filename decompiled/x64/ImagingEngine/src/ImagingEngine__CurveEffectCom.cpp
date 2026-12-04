// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CurveEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CurveEffectCom::~CurveEffectCom
// Address: 1800048c8   Size: 86 bytes
// Mangled: ??1CurveEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CurveEffectCom::~CurveEffectCom(void) __ptr64 */

void __thiscall ImagingEngine::CurveEffectCom::~CurveEffectCom(CurveEffectCom *this)

{
  this->vftable = (CurveEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180004c70   Size: 9 bytes
// Mangled: ??_ECurveEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CurveEffectCom::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CurveEffectCom::_vector_deleting_destructor__adjustor_8__
          (CurveEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((CurveEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::`scalar_deleting_destructor'
// Address: 180004eec   Size: 52 bytes
// Mangled: ??_GCurveEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CurveEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CurveEffectCom::_scalar_deleting_destructor_(CurveEffectCom *this,uint param_1)

{
  ~CurveEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::CopyParameters`adjustor{8}'
// Address: 180005690   Size: 9 bytes
// Mangled: ?CopyParameters@CurveEffectCom@ImagingEngine@@W7EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::CurveEffectCom::CopyParameters`adjustor{8}'
   (struct API::IEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::CopyParameters_adjustor_8__(CurveEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ImageEffectToCom::CopyParameters((ImageEffectToCom *)&this[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::GetEffectName
// Address: 180006c50   Size: 61 bytes
// Mangled: ?GetEffectName@CurveEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine::CurveEffectCom::GetEffectName(CurveEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"CurveEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::SetShader
// Address: 180008a30   Size: 9 bytes
// Mangled: ?SetShader@CurveEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::SetShader(struct API::IShader *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::CurveEffectCom::SetShader(CurveEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::SoftwareRender
// Address: 180008c80   Size: 9 bytes
// Mangled: ?SoftwareRender@CurveEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::SoftwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::SoftwareRender
          (CurveEffectCom *this,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom::SoftwareRender
                    ((EffectToCom *)&this->field_0x8,param_1,param_2,param_3,param_4,param_5,param_6
                    );
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::FindPoint
// Address: 1800588b0   Size: 135 bytes
// Mangled: ?FindPoint@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@MPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::FindPoint(enum
   API::ChannelIndex,float,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::FindPoint
          (CurveEffectCom *this,ChannelIndex param_1,float param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_3 == (uint *)0x0) {
      uVar2 = 0x80004003;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      bVar1 = CurveEffect::FindPoint((CurveEffect *)this->field_0x28,param_1,param_2,param_3);
      uVar2 = bVar1 ^ 1;
      _controlfp(local_res10[0],0x308031f);
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::GetCurve
// Address: 1800589f0   Size: 136 bytes
// Mangled: ?GetCurve@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::GetCurve(enum
   API::ChannelIndex,struct API::PointF * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::GetCurve
          (CurveEffectCom *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      CurveEffect::GetCurve((CurveEffect *)this->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine::CurveEffectCom::GetPoint
// Address: 180058aa0   Size: 189 bytes
// Mangled: ?GetPoint@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@IPEAUPointF@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::GetPoint(enum
   API::ChannelIndex,unsigned int,struct API::PointF * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::GetPoint
          (CurveEffectCom *this,ChannelIndex param_1,uint param_2,PointF *param_3)

{
  long lVar1;
  ILayerEventReceiver **ppIVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_3 == (PointF *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      if (param_2 < *(uint *)((longlong)(int)param_1 * 0x20 + 0x28 + this->field_0x28)) {
        ppIVar2 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)(this->field_0x28 + 0x20 + (longlong)(int)param_1 * 0x20),
                               (ulonglong)param_2);
        *(ILayerEventReceiver **)param_3 = *ppIVar2;
        _controlfp(local_res10[0],0x308031f);
        lVar1 = 0;
      }
      else {
        _controlfp(local_res10[0],0x308031f);
        lVar1 = -0x7ff8ffa9;
      }
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::GetPointCount
// Address: 180058b80   Size: 118 bytes
// Mangled: ?GetPointCount@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::GetPointCount(enum
   API::ChannelIndex,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::GetPointCount
          (CurveEffectCom *this,ChannelIndex param_1,uint *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (uint *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      *param_2 = (uint)*(undefined8 *)((longlong)(int)param_1 * 0x20 + 0x28 + this->field_0x28);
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
// ImagingEngine::CurveEffectCom::InsertPoint
// Address: 180059190   Size: 125 bytes
// Mangled: ?InsertPoint@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@PEBUPointF@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::InsertPoint(enum
   API::ChannelIndex,struct API::PointF const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::InsertPoint
          (CurveEffectCom *this,ChannelIndex param_1,PointF *param_2)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (PointF *)0x0) {
      uVar2 = 0x80004003;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      bVar1 = CurveEffect::InsertPoint((CurveEffect *)this->field_0x28,param_1,param_2);
      uVar2 = ~-(uint)bVar1 & 0x6150300;
      _controlfp(local_res10[0],0x308031f);
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::RemovePoints
// Address: 1800597a0   Size: 162 bytes
// Mangled: ?RemovePoints@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@II@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::RemovePoints(enum
   API::ChannelIndex,unsigned int,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::RemovePoints
          (CurveEffectCom *this,ChannelIndex param_1,uint param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    if (param_2 < *(uint *)(((CurveEffect *)this->field_0x28)->pad_0x30 +
                           (longlong)(int)param_1 * 0x20 + -8)) {
      CurveEffect::RemovePoints((CurveEffect *)this->field_0x28,param_1,param_2,param_3);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
    else {
      _controlfp(local_res10[0],0x308031f);
      lVar1 = -0x7ff8ffa9;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CurveEffectCom::SetCurve
// Address: 180059a10   Size: 136 bytes
// Mangled: ?SetCurve@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@PEBUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::SetCurve(enum
   API::ChannelIndex,struct API::PointF const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::SetCurve
          (CurveEffectCom *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      CurveEffect::SetCurve((CurveEffect *)this->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine::CurveEffectCom::SetEqualDistanceCurvePoints
// Address: 180059c40   Size: 136 bytes
// Mangled: ?SetEqualDistanceCurvePoints@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@PEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::SetEqualDistanceCurvePoints(enum
   API::ChannelIndex,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::SetEqualDistanceCurvePoints
          (CurveEffectCom *this,ChannelIndex param_1,float *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (float *)0x0)) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      CurveEffect::SetEqualDistanceCurvePoints
                ((CurveEffect *)this->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine::CurveEffectCom::SetPoint
// Address: 180059d60   Size: 160 bytes
// Mangled: ?SetPoint@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@IM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CurveEffectCom::SetPoint(enum
   API::ChannelIndex,unsigned int,float) __ptr64 */

long __thiscall
ImagingEngine::CurveEffectCom::SetPoint
          (CurveEffectCom *this,ChannelIndex param_1,uint param_2,float param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    if (param_2 < *(uint *)(((CurveEffect *)this->field_0x28)->pad_0x30 +
                           (longlong)(int)param_1 * 0x20 + -8)) {
      CurveEffect::SetPoint((CurveEffect *)this->field_0x28,param_1,param_2,param_3);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
    else {
      _controlfp(local_res10[0],0x308031f);
      lVar1 = -0x7ff8ffa9;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

