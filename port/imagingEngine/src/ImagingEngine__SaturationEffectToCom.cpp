// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SaturationEffectToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__SetShaderGhidraQ_adjustor_4
// Address: 1003eb10   Size: 10 bytes
// Mangled: ?SetShader@SaturationEffectToCom@ImagingEngine@@W3AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_SaturationEffectToCom_SetShader_adjustor_4 (struct IShader *) */

long ImagingEngine__SaturationEffectToCom__SetShader_adjustor_4__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = ColorFillEffectToCom__SetShader(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GetEffectName
// Address: 100a93c0   Size: 52 bytes
// Mangled: ?GetEffectName@SaturationEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_SaturationEffectToCom_GetEffectName(unsigned short
   * *) */

long ImagingEngine_SaturationEffectToCom_GetEffectName
               (SaturationEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"SaturationEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GhidraQ_vector_deleting_destructor
// Address: 100a9400   Size: 82 bytes
// Mangled: ??_ESaturationEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__SaturationEffectToCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SaturationEffectToCom___vector_deleting_destructor_
          (SaturationEffectToCom *self,uint param_1)

{
  self->vftable = (SaturationEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// SetSaturationAmount
// Address: 100a9ef0   Size: 168 bytes
// Mangled: ?SetSaturationAmount@SaturationEffectToCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_SaturationEffectToCom_SetSaturationAmount(float)
    */

long ImagingEngine_SaturationEffectToCom_SetSaturationAmount
               (SaturationEffectToCom *self,float param_2)

{
  float fVar1;
  undefined1 auStackY_c4 [128];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c14cd;
  local_10 = ExceptionList;
  fVar1 = (float)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 < 0.0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  SaturationEffect__SetSaturationAmount(*(SaturationEffect **)((int)&self->field_0x10 + 4),fVar1);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetSaturationAmount
// Address: 100a9fe0   Size: 84 bytes
// Mangled: ?GetSaturationAmount@SaturationEffectToCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_SaturationEffectToCom_GetSaturationAmount(float *)const  */

long ImagingEngine_SaturationEffectToCom_GetSaturationAmount
               (SaturationEffectToCom *self,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)((int)&self->field_0x10 + 4) + 0x808);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaturationEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100ac370   Size: 8 bytes
// Mangled: ??_ESaturationEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__SaturationEffectToCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__SaturationEffectToCom___vector_deleting_destructor__adjustor_4__
          (SaturationEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((SaturationEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

