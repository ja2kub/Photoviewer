// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransformEffectToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GetEffectName
// Address: 1005b5d0   Size: 52 bytes
// Mangled: ?GetEffectName@TransformEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_TransformEffectToCom_GetEffectName(unsigned short
   * *) */

long ImagingEngine_TransformEffectToCom_GetEffectName(TransformEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"TransformEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GhidraQ_vector_deleting_destructor
// Address: 1005b610   Size: 82 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__TransformEffectToCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__TransformEffectToCom___vector_deleting_destructor_
          (TransformEffectToCom *self,uint param_1)

{
  self->vftable = (TransformEffectToCom_vtbl *)&_vftable_;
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
// SetTransform
// Address: 1005db10   Size: 363 bytes
// Mangled: ?SetTransform@TransformEffectToCom@ImagingEngine@@UAGJPBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_TransformEffectToCom_SetTransform(struct
   Matrix const *) */

long ImagingEngine_TransformEffectToCom_SetTransform(Matrix *param_1)

{
  float fVar1;
  long lVar2;
  float *in_stack_00000008;
  uint uStack_80;
  FPUStateSaver local_5c [4];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfd2d;
  local_10 = ExceptionList;
  uStack_80 = ___security_cookie ^ (uint)(local_5c + 0x58);
  local_14 = (undefined1 *)&uStack_80;
  ExceptionList = &local_10;
  local_18 = uStack_80;
  if (in_stack_00000008 == (float *)0x0) {
    local_14 = (undefined1 *)&uStack_80;
    lVar2 = FUN_1005dca7();
    return lVar2;
  }
  FPUStateSaver_SaveState(local_5c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  if (in_stack_00000008[0xf] != 1.0) {
    FPUStateSaver__dtor_FPUStateSaver(local_5c);
    lVar2 = FUN_1005dca7();
    return lVar2;
  }
  local_28 = in_stack_00000008[0xc];
  fStack_24 = in_stack_00000008[0xd];
  fStack_20 = in_stack_00000008[0xe];
  fVar1 = in_stack_00000008[0xf];
  local_58 = *in_stack_00000008;
  fStack_54 = in_stack_00000008[1];
  fStack_50 = in_stack_00000008[2];
  fStack_4c = in_stack_00000008[3];
  local_48 = in_stack_00000008[4];
  fStack_44 = in_stack_00000008[5];
  fStack_40 = in_stack_00000008[6];
  fStack_3c = in_stack_00000008[7];
  local_38 = in_stack_00000008[8];
  fStack_34 = in_stack_00000008[9];
  fStack_30 = in_stack_00000008[10];
  fStack_2c = in_stack_00000008[0xb];
  fStack_1c = fVar1;
  if (((fVar1 != 1.0) && (fVar1 != 1.0)) && (fVar1 != 0.0)) {
    local_58 = local_58 / fVar1;
    fStack_1c = 1.0;
    fStack_54 = fStack_54 / fVar1;
    fStack_4c = fStack_4c / fVar1;
    local_48 = local_48 / fVar1;
    fStack_44 = fStack_44 / fVar1;
    fStack_3c = fStack_3c / fVar1;
    local_28 = local_28 / fVar1;
    fStack_24 = fStack_24 / fVar1;
  }
  TransformEffect__SetTransform(*(TransformEffect **)(param_1 + 0x14),(Transform *)&local_58);
  FPUStateSaver__dtor_FPUStateSaver(local_5c);
  lVar2 = FUN_1005dca7();
  return lVar2;
}

// ==========================================================================
// SetLocallyAppliedTransform
// Address: 1005dd50   Size: 169 bytes
// Mangled: ?SetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_TransformEffectToCom_SetLocallyAppliedTransform(unsigned long) */

long ImagingEngine_TransformEffectToCom_SetLocallyAppliedTransform
               (TransformEffectToCom *self,ulong param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfd6d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 | 0xff) == 0xff) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&self->field_0x10 + 4);
    this_00[5].vftable = (Effect_vtbl *)param_2;
    Effect__EffectChanged(this_00);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// GetLocallyAppliedTransform
// Address: 1005de40   Size: 81 bytes
// Mangled: ?GetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UBGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_TransformEffectToCom_GetLocallyAppliedTransform(unsigned long *)const  */

long ImagingEngine_TransformEffectToCom_GetLocallyAppliedTransform
               (TransformEffectToCom *self,ulong *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(ulong *)(*(int *)((int)&self->field_0x10 + 4) + 0x50);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// SetInterpolationMode
// Address: 1005dea0   Size: 190 bytes
// Mangled: ?SetInterpolationMode@TransformEffectToCom@ImagingEngine@@UAGJW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_TransformEffectToCom_SetInterpolationMode(enum
   Mode) */

long ImagingEngine_TransformEffectToCom_SetInterpolationMode
               (TransformEffectToCom *self,Mode param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfd9d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)((int)&this_00[5].field_0x8 + 4) != param_2) {
    *(Mode *)((int)&this_00[5].field_0x8 + 4) = param_2;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetInterpolationMode
// Address: 1005dfb0   Size: 81 bytes
// Mangled: ?GetInterpolationMode@TransformEffectToCom@ImagingEngine@@UBGJPAW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_TransformEffectToCom_GetInterpolationMode(enum
   Mode *)const  */

long ImagingEngine_TransformEffectToCom_GetInterpolationMode
               (TransformEffectToCom *self,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)((int)&self->field_0x10 + 4) + 0x5c);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__TransformEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 10070440   Size: 8 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__TransformEffectToCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__TransformEffectToCom___vector_deleting_destructor__adjustor_4__
          (TransformEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((TransformEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

