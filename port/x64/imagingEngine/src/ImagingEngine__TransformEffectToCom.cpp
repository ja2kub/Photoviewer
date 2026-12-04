// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__TransformEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GetBounds
// Address: 180006b60   Size: 9 bytes
// Mangled: ?GetBounds@TransformEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__TransformEffectToCom__GetBounds(struct
   API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__GetBounds
          (TransformEffectToCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetBounds((EffectToCom *)&self->field_0x8,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__HardwareRenderGhidraQ_adjustor{8}
// Address: 1800072e0   Size: 9 bytes
// Mangled: ?HardwareRender@TransformEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__TransformEffectToCom__HardwareRenderGh_adjustor_8 (struct API__IBufferSource const
   * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__HardwareRender_adjustor_8__
          (TransformEffectToCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__HardwareRender
                    ((UIEffectToCom *)&self[-1].field_0x30,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__ModifyContext
// Address: 180007840   Size: 9 bytes
// Mangled: ?ModifyContext@TransformEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__TransformEffectToCom__ModifyContext(struct
   API__IBufferSource const * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__ModifyContext
          (TransformEffectToCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom__ModifyContext((EffectToCom *)&self->field_0x8,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__SetShaderGhidraQ_adjustor{8}
// Address: 180008a40   Size: 9 bytes
// Mangled: ?SetShader@TransformEffectToCom@ImagingEngine@@W7EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__TransformEffectToCom__SetShaderGhidraQ_adjustor{8}
   (struct API__IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__SetShader_adjustor_8__
          (TransformEffectToCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = CurveEffectCom__SetShader((CurveEffectCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__dtor_TransformEffectToCom
// Address: 18002c534   Size: 86 bytes
// Mangled: ??1TransformEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__TransformEffectToCom__dtor_TransformEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__TransformEffectToCom__dtor_TransformEffectToCom(TransformEffectToCom *self)

{
  self->vftable = (TransformEffectToCom_vtbl *)&ImagingEngine_TransformEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18002c980   Size: 9 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__TransformEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__TransformEffectToCom___vector_deleting_destructor__adjustor_8__
          (TransformEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__TransformEffectToCom___vector_deleting_destructor_((TransformEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom::GhidraQ_vector_deleting_destructor
// Address: 18002ca9c   Size: 52 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__TransformEffectToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__TransformEffectToCom___vector_deleting_destructor_
          (TransformEffectToCom *self,uint param_1)

{
  TransformEffectToCom__dtor_TransformEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GetEffectName
// Address: 18002d750   Size: 61 bytes
// Mangled: ?GetEffectName@TransformEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__TransformEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__GetEffectName(TransformEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"TransformEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GetInterpolationMode
// Address: 18002d7a0   Size: 84 bytes
// Mangled: ?GetInterpolationMode@TransformEffectToCom@ImagingEngine@@UEBAJPEAW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__TransformEffectToCom__GetInterpolationMode(enum
   API__InterpolationModes__Mode * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__GetInterpolationMode(TransformEffectToCom *self,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(self->field_0x28 + 0x6c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GetLocallyAppliedTransform
// Address: 18002da20   Size: 84 bytes
// Mangled: ?GetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UEBAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__TransformEffectToCom__GetLocallyAppliedTransform(unsigned long * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__GetLocallyAppliedTransform
          (TransformEffectToCom *self,ulong *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(ulong *)(self->field_0x28 + 0x5c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__SetInterpolationMode
// Address: 18002f000   Size: 86 bytes
// Mangled: ?SetInterpolationMode@TransformEffectToCom@ImagingEngine@@UEAAJW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__TransformEffectToCom__SetInterpolationMode(enum
   API__InterpolationModes__Mode) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__SetInterpolationMode(TransformEffectToCom *self,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    TransformEffect__SetInterpolationMode((TransformEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__SetLocallyAppliedTransform
// Address: 18002f080   Size: 185 bytes
// Mangled: ?SetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine__TransformEffectToCom__SetLocallyAppliedTransform(unsigned long) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__SetLocallyAppliedTransform
          (TransformEffectToCom *self,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_res10 [2];
  uint local_res18 [2];
  undefined8 local_res20;
  
  if ((param_1 | 0xff) == 0xff) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    puVar1 = (undefined8 *)self->field_0x28;
    *(ulong *)((longlong)puVar1 + 0x5c) = param_1;
    puVar2 = (undefined8 *)puVar1[2];
    if (puVar2 != (undefined8 *)0x0) {
      local_res20 = 0;
      (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res20,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res20);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar3 = 0;
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__SetTransform
// Address: 18002f2b0   Size: 243 bytes
// Mangled: ?SetTransform@TransformEffectToCom@ImagingEngine@@UEAAJPEBUMatrix@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ImagingEngine__TransformEffectToCom__SetTransform(struct API__Matrix
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__TransformEffectToCom__SetTransform(TransformEffectToCom *self,Matrix *param_1)

{
  long lVar1;
  TransformEffect *extraout_RAX;
  TransformEffect *this_00;
  undefined1 auStack_98[32];
  uint local_78 [8];
  undefined1 local_58[64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_98;
  if (param_1 == (Matrix *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_78,(ulong)param_1);
    if (*(float *)((const char *)param_1 + 0x3c) == 1.0f) {
      this_00 = (TransformEffect *)self->field_0x28;
      memcpy(local_58, param_1, 64);
      if (*(float *)(local_58 + 60) != 1.0f) {
        ImagingEngine__Transform__Normalize((Transform *)local_58);
      }
      ImagingEngine__TransformEffect__SetTransform(this_00,(Transform *)local_58);
      _controlfp(local_78[0],0x308031f);
      lVar1 = 0;
    }
    else {
      _controlfp(local_78[0],0x308031f);
      lVar1 = -0x7ff8ffa9;
    }
  }
  return lVar1;
}

