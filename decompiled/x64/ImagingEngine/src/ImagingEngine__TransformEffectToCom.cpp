// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TransformEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetBounds
// Address: 180006b60   Size: 9 bytes
// Mangled: ?GetBounds@TransformEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::TransformEffectToCom::GetBounds(struct
   API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::GetBounds
          (TransformEffectToCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetBounds((EffectToCom *)&this->field_0x8,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::HardwareRender`adjustor{8}'
// Address: 1800072e0   Size: 9 bytes
// Mangled: ?HardwareRender@TransformEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::TransformEffectToCom::HardwareRender`adjustor{8}' (struct API::IBufferSource const
   * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::HardwareRender_adjustor_8__
          (TransformEffectToCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::HardwareRender
                    ((UIEffectToCom *)&this[-1].field_0x30,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::ModifyContext
// Address: 180007840   Size: 9 bytes
// Mangled: ?ModifyContext@TransformEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::TransformEffectToCom::ModifyContext(struct
   API::IBufferSource const * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::ModifyContext
          (TransformEffectToCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom::ModifyContext((EffectToCom *)&this->field_0x8,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::SetShader`adjustor{8}'
// Address: 180008a40   Size: 9 bytes
// Mangled: ?SetShader@TransformEffectToCom@ImagingEngine@@W7EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::TransformEffectToCom::SetShader`adjustor{8}'
   (struct API::IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::SetShader_adjustor_8__
          (TransformEffectToCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = CurveEffectCom::SetShader((CurveEffectCom *)&this[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::~TransformEffectToCom
// Address: 18002c534   Size: 86 bytes
// Mangled: ??1TransformEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::TransformEffectToCom::~TransformEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::TransformEffectToCom::~TransformEffectToCom(TransformEffectToCom *this)

{
  this->vftable = (TransformEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18002c980   Size: 9 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::TransformEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::TransformEffectToCom::_vector_deleting_destructor__adjustor_8__
          (TransformEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((TransformEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::`vector_deleting_destructor'
// Address: 18002ca9c   Size: 52 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::TransformEffectToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::TransformEffectToCom::_vector_deleting_destructor_
          (TransformEffectToCom *this,uint param_1)

{
  ~TransformEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetEffectName
// Address: 18002d750   Size: 61 bytes
// Mangled: ?GetEffectName@TransformEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::TransformEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::GetEffectName(TransformEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"TransformEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetInterpolationMode
// Address: 18002d7a0   Size: 84 bytes
// Mangled: ?GetInterpolationMode@TransformEffectToCom@ImagingEngine@@UEBAJPEAW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::TransformEffectToCom::GetInterpolationMode(enum
   API::InterpolationModes::Mode * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::GetInterpolationMode(TransformEffectToCom *this,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(this->field_0x28 + 0x6c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetLocallyAppliedTransform
// Address: 18002da20   Size: 84 bytes
// Mangled: ?GetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UEBAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::TransformEffectToCom::GetLocallyAppliedTransform(unsigned long * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::GetLocallyAppliedTransform
          (TransformEffectToCom *this,ulong *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(ulong *)(this->field_0x28 + 0x5c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::SetInterpolationMode
// Address: 18002f000   Size: 86 bytes
// Mangled: ?SetInterpolationMode@TransformEffectToCom@ImagingEngine@@UEAAJW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::TransformEffectToCom::SetInterpolationMode(enum
   API::InterpolationModes::Mode) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::SetInterpolationMode(TransformEffectToCom *this,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    TransformEffect::SetInterpolationMode((TransformEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::SetLocallyAppliedTransform
// Address: 18002f080   Size: 185 bytes
// Mangled: ?SetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine::TransformEffectToCom::SetLocallyAppliedTransform(unsigned long) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::SetLocallyAppliedTransform
          (TransformEffectToCom *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_res10 [2];
  uint local_res18 [2];
  undefined8 local_res20;
  
  if ((param_1 | 0xff) == 0xff) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    puVar1 = (undefined8 *)this->field_0x28;
    *(ulong *)((longlong)puVar1 + 0x5c) = param_1;
    puVar2 = (undefined8 *)puVar1[2];
    if (puVar2 != (undefined8 *)0x0) {
      local_res20 = 0;
      (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res20,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res20);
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
// ImagingEngine::TransformEffectToCom::SetTransform
// Address: 18002f2b0   Size: 243 bytes
// Mangled: ?SetTransform@TransformEffectToCom@ImagingEngine@@UEAAJPEBUMatrix@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ImagingEngine::TransformEffectToCom::SetTransform(struct API::Matrix
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::TransformEffectToCom::SetTransform(TransformEffectToCom *this,Matrix *param_1)

{
  long lVar1;
  TransformEffect *extraout_RAX;
  TransformEffect *this_00;
  undefined1 auStack_98 [32];
  uint local_78 [8];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_98;
  if (param_1 == (Matrix *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_78,(ulong)param_1);
    if (*(float *)(param_1 + 0x3c) == 1.0) {
      this_00 = (TransformEffect *)this->field_0x28;
      local_58._0_8_ = *(undefined8 *)param_1;
      local_58._8_8_ = *(undefined8 *)(param_1 + 8);
      local_58._16_8_ = *(undefined8 *)(param_1 + 0x10);
      local_58._24_8_ = *(undefined8 *)(param_1 + 0x18);
      local_58._32_8_ = *(undefined8 *)(param_1 + 0x20);
      local_58._40_8_ = *(undefined8 *)(param_1 + 0x28);
      local_58._48_4_ = *(undefined4 *)(param_1 + 0x30);
      local_58._52_4_ = *(undefined4 *)(param_1 + 0x34);
      local_58._56_4_ = *(undefined4 *)(param_1 + 0x38);
      local_58._60_4_ = *(undefined4 *)(param_1 + 0x3c);
      if ((float)local_58._60_4_ != 1.0) {
        Transform::Normalize((Transform *)local_58);
        this_00 = extraout_RAX;
      }
      TransformEffect::SetTransform(this_00,(Transform *)local_58);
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

