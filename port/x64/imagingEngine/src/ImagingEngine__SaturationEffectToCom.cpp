// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SaturationEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GetBoundsGhidraQ_adjustor{8}
// Address: 180006b70   Size: 9 bytes
// Mangled: ?GetBounds@SaturationEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__SaturationEffectToCom__GetBoundsGhidraQ_adjustor{8}
   (struct API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__GetBounds_adjustor_8__
          (SaturationEffectToCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = TransformEffectToCom__GetBounds
                    ((TransformEffectToCom *)&self[-1].field_0x30,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GetInputCount
// Address: 180006d30   Size: 9 bytes
// Mangled: ?GetInputCount@SaturationEffectToCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaturationEffectToCom__GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__GetInputCount(SaturationEffectToCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GetReceiverGhidraQ_adjustor{8}
// Address: 180006f90   Size: 9 bytes
// Mangled: ?GetReceiver@SaturationEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__SaturationEffectToCom__GetReceiverGh_adjustor_8 (struct API__IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__GetReceiver_adjustor_8__
          (SaturationEffectToCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = NoOpEffectToCom__GetReceiver((NoOpEffectToCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__ModifyContextGhidraQ_adjustor{8}
// Address: 180007850   Size: 9 bytes
// Mangled: ?ModifyContext@SaturationEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__SaturationEffectToCom__ModifyContextGh_adjustor_8 (struct API__IBufferSource const
   * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__ModifyContext_adjustor_8__
          (SaturationEffectToCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = TransformEffectToCom__ModifyContext
                    ((TransformEffectToCom *)&self[-1].field_0x30,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__SetReceiver
// Address: 180008a00   Size: 9 bytes
// Mangled: ?SetReceiver@SaturationEffectToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaturationEffectToCom__SetReceiver(struct
   API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__SetReceiver
          (SaturationEffectToCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__SetReceiver((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__dtor_SaturationEffectToCom
// Address: 180064ce4   Size: 86 bytes
// Mangled: ??1SaturationEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__SaturationEffectToCom__dtor_SaturationEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__SaturationEffectToCom__dtor_SaturationEffectToCom(SaturationEffectToCom *self)

{
  self->vftable = (SaturationEffectToCom_vtbl *)&ImagingEngine_SaturationEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180064d70   Size: 9 bytes
// Mangled: ??_ESaturationEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__SaturationEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SaturationEffectToCom___vector_deleting_destructor__adjustor_8__
          (SaturationEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__SaturationEffectToCom___scalar_deleting_destructor_((SaturationEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 180064e5c   Size: 52 bytes
// Mangled: ??_GSaturationEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__SaturationEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SaturationEffectToCom___scalar_deleting_destructor_
          (SaturationEffectToCom *self,uint param_1)

{
  SaturationEffectToCom__dtor_SaturationEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GetEffectName
// Address: 180065070   Size: 61 bytes
// Mangled: ?GetEffectName@SaturationEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaturationEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__GetEffectName(SaturationEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"SaturationEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GetSaturationAmount
// Address: 1800650c0   Size: 87 bytes
// Mangled: ?GetSaturationAmount@SaturationEffectToCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaturationEffectToCom__GetSaturationAmount(float *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__GetSaturationAmount
          (SaturationEffectToCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(self->field_0x28 + 0x814);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__SetSaturationAmount
// Address: 180065960   Size: 93 bytes
// Mangled: ?SetSaturationAmount@SaturationEffectToCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaturationEffectToCom__SetSaturationAmount(float)
   __ptr64 */

long __thiscall
ImagingEngine__SaturationEffectToCom__SetSaturationAmount(SaturationEffectToCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    SaturationEffect__SetSaturationAmount((SaturationEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

