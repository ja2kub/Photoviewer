// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CurveEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__CurveEffectCom__dtor_CurveEffectCom
// Address: 1800048c8   Size: 86 bytes
// Mangled: ??1CurveEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CurveEffectCom__dtor_CurveEffectCom(void) __ptr64 */

void __thiscall ImagingEngine__CurveEffectCom__dtor_CurveEffectCom(CurveEffectCom *self)

{
  self->vftable = (CurveEffectCom_vtbl *)&ImagingEngine_CurveEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180004c70   Size: 9 bytes
// Mangled: ??_ECurveEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CurveEffectCom::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CurveEffectCom___vector_deleting_destructor__adjustor_8__
          (CurveEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__CurveEffectCom___scalar_deleting_destructor_((CurveEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 180004eec   Size: 52 bytes
// Mangled: ??_GCurveEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CurveEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CurveEffectCom___scalar_deleting_destructor_(CurveEffectCom *self,uint param_1)

{
  CurveEffectCom__dtor_CurveEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom__CopyParametersGhidraQ_adjustor{8}
// Address: 180005690   Size: 9 bytes
// Mangled: ?CopyParameters@CurveEffectCom@ImagingEngine@@W7EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__CurveEffectCom__CopyParametersGhidraQ_adjustor{8}
   (struct API__IEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__CopyParameters_adjustor_8__(CurveEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ImageEffectToCom__CopyParameters((ImageEffectToCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom__GetEffectName
// Address: 180006c50   Size: 61 bytes
// Mangled: ?GetEffectName@CurveEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine__CurveEffectCom__GetEffectName(CurveEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"CurveEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom__SetShader
// Address: 180008a30   Size: 9 bytes
// Mangled: ?SetShader@CurveEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__SetShader(struct API__IShader *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__CurveEffectCom__SetShader(CurveEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom__SoftwareRender
// Address: 180008c80   Size: 9 bytes
// Mangled: ?SoftwareRender@CurveEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__SoftwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__SoftwareRender
          (CurveEffectCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)&self->field_0x8,param_1,param_2,param_3,param_4,param_5,param_6
                    );
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom__FindPoint
// Address: 1800588b0   Size: 135 bytes
// Mangled: ?FindPoint@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@MPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__FindPoint(enum
   API__ChannelIndex,float,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__FindPoint
          (CurveEffectCom *self,ChannelIndex param_1,float param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_3 == (uint *)0x0) {
      uVar2 = 0x80004003;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      bVar1 = CurveEffect__FindPoint((CurveEffect *)self->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine__CurveEffectCom__GetCurve
// Address: 1800589f0   Size: 136 bytes
// Mangled: ?GetCurve@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__GetCurve(enum
   API__ChannelIndex,struct API__PointF * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__GetCurve
          (CurveEffectCom *self,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      ImagingEngine__CurveEffect__GetCurve((CurveEffect *)self->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine__CurveEffectCom__GetPoint
// Address: 180058aa0   Size: 189 bytes
// Mangled: ?GetPoint@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@IPEAUPointF@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__GetPoint(enum
   API__ChannelIndex,unsigned int,struct API__PointF * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__GetPoint
          (CurveEffectCom *self,ChannelIndex param_1,uint param_2,PointF *param_3)

{
  long lVar1;
  ILayerEventReceiver **ppIVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_3 == (PointF *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      if (param_2 < *(uint *)((longlong)(int)param_1 * 0x20 + 0x28 + self->field_0x28)) {
        ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                *)(self->field_0x28 + 0x20 + (longlong)(int)param_1 * 0x20),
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
// ImagingEngine__CurveEffectCom__GetPointCount
// Address: 180058b80   Size: 118 bytes
// Mangled: ?GetPointCount@CurveEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__GetPointCount(enum
   API__ChannelIndex,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__GetPointCount
          (CurveEffectCom *self,ChannelIndex param_1,uint *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (uint *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      *param_2 = (uint)*(undefined8 *)((longlong)(int)param_1 * 0x20 + 0x28 + self->field_0x28);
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
// ImagingEngine__CurveEffectCom__InsertPoint
// Address: 180059190   Size: 125 bytes
// Mangled: ?InsertPoint@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@PEBUPointF@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__InsertPoint(enum
   API__ChannelIndex,struct API__PointF const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__InsertPoint
          (CurveEffectCom *self,ChannelIndex param_1,PointF *param_2)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (PointF *)0x0) {
      uVar2 = 0x80004003;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      bVar1 = CurveEffect__InsertPoint((CurveEffect *)self->field_0x28,param_1,param_2);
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
// ImagingEngine__CurveEffectCom__RemovePoints
// Address: 1800597a0   Size: 162 bytes
// Mangled: ?RemovePoints@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@II@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__RemovePoints(enum
   API__ChannelIndex,unsigned int,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__RemovePoints
          (CurveEffectCom *self,ChannelIndex param_1,uint param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    if (param_2 < *(uint *)(((CurveEffect *)self->field_0x28)->pad_0x30 +
                           (longlong)(int)param_1 * 0x20 + -8)) {
      CurveEffect__RemovePoints((CurveEffect *)self->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine__CurveEffectCom__SetCurve
// Address: 180059a10   Size: 136 bytes
// Mangled: ?SetCurve@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@PEBUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__SetCurve(enum
   API__ChannelIndex,struct API__PointF const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__SetCurve
          (CurveEffectCom *self,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      CurveEffect__SetCurve((CurveEffect *)self->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine__CurveEffectCom__SetEqualDistanceCurvePoints
// Address: 180059c40   Size: 136 bytes
// Mangled: ?SetEqualDistanceCurvePoints@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@PEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__SetEqualDistanceCurvePoints(enum
   API__ChannelIndex,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__SetEqualDistanceCurvePoints
          (CurveEffectCom *self,ChannelIndex param_1,float *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (float *)0x0)) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      CurveEffect__SetEqualDistanceCurvePoints
                ((CurveEffect *)self->field_0x28,param_1,param_2,param_3);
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
// ImagingEngine__CurveEffectCom__SetPoint
// Address: 180059d60   Size: 160 bytes
// Mangled: ?SetPoint@CurveEffectCom@ImagingEngine@@UEAAJW4ChannelIndex@API@@IM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CurveEffectCom__SetPoint(enum
   API__ChannelIndex,unsigned int,float) __ptr64 */

long __thiscall
ImagingEngine__CurveEffectCom__SetPoint
          (CurveEffectCom *self,ChannelIndex param_1,uint param_2,float param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    if (param_2 < *(uint *)(((CurveEffect *)self->field_0x28)->pad_0x30 +
                           (longlong)(int)param_1 * 0x20 + -8)) {
      CurveEffect__SetPoint((CurveEffect *)self->field_0x28,param_1,param_2,param_3);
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

