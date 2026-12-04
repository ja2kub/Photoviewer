// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SaturationEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::GetBounds`adjustor{8}'
// Address: 180006b70   Size: 9 bytes
// Mangled: ?GetBounds@SaturationEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::SaturationEffectToCom::GetBounds`adjustor{8}'
   (struct API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::GetBounds_adjustor_8__
          (SaturationEffectToCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = TransformEffectToCom::GetBounds
                    ((TransformEffectToCom *)&this[-1].field_0x30,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::GetInputCount
// Address: 180006d30   Size: 9 bytes
// Mangled: ?GetInputCount@SaturationEffectToCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaturationEffectToCom::GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::GetInputCount(SaturationEffectToCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::GetReceiver`adjustor{8}'
// Address: 180006f90   Size: 9 bytes
// Mangled: ?GetReceiver@SaturationEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::SaturationEffectToCom::GetReceiver`adjustor{8}' (struct API::IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::GetReceiver_adjustor_8__
          (SaturationEffectToCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = NoOpEffectToCom::GetReceiver((NoOpEffectToCom *)&this[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::ModifyContext`adjustor{8}'
// Address: 180007850   Size: 9 bytes
// Mangled: ?ModifyContext@SaturationEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::SaturationEffectToCom::ModifyContext`adjustor{8}' (struct API::IBufferSource const
   * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::ModifyContext_adjustor_8__
          (SaturationEffectToCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = TransformEffectToCom::ModifyContext
                    ((TransformEffectToCom *)&this[-1].field_0x30,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::SetReceiver
// Address: 180008a00   Size: 9 bytes
// Mangled: ?SetReceiver@SaturationEffectToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaturationEffectToCom::SetReceiver(struct
   API::IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::SetReceiver
          (SaturationEffectToCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::~SaturationEffectToCom
// Address: 180064ce4   Size: 86 bytes
// Mangled: ??1SaturationEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::SaturationEffectToCom::~SaturationEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::SaturationEffectToCom::~SaturationEffectToCom(SaturationEffectToCom *this)

{
  this->vftable = (SaturationEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180064d70   Size: 9 bytes
// Mangled: ??_ESaturationEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::SaturationEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SaturationEffectToCom::_vector_deleting_destructor__adjustor_8__
          (SaturationEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((SaturationEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::`scalar_deleting_destructor'
// Address: 180064e5c   Size: 52 bytes
// Mangled: ??_GSaturationEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SaturationEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SaturationEffectToCom::_scalar_deleting_destructor_
          (SaturationEffectToCom *this,uint param_1)

{
  ~SaturationEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::GetEffectName
// Address: 180065070   Size: 61 bytes
// Mangled: ?GetEffectName@SaturationEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaturationEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::GetEffectName(SaturationEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"SaturationEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::GetSaturationAmount
// Address: 1800650c0   Size: 87 bytes
// Mangled: ?GetSaturationAmount@SaturationEffectToCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaturationEffectToCom::GetSaturationAmount(float *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::GetSaturationAmount
          (SaturationEffectToCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(this->field_0x28 + 0x814);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaturationEffectToCom::SetSaturationAmount
// Address: 180065960   Size: 93 bytes
// Mangled: ?SetSaturationAmount@SaturationEffectToCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaturationEffectToCom::SetSaturationAmount(float)
   __ptr64 */

long __thiscall
ImagingEngine::SaturationEffectToCom::SetSaturationAmount(SaturationEffectToCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    SaturationEffect::SetSaturationAmount((SaturationEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

