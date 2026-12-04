// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BlendEffectToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetEffectName
// Address: 100714a0   Size: 52 bytes
// Mangled: ?GetEffectName@BlendEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BlendEffectToCom_GetEffectName(unsigned short * *)
    */

long ImagingEngine_BlendEffectToCom_GetEffectName(BlendEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"BlendEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 100714e0   Size: 82 bytes
// Mangled: ??_GBlendEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__BlendEffectToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__BlendEffectToCom___scalar_deleting_destructor_(BlendEffectToCom *self,uint param_1)

{
  self->vftable = (BlendEffectToCom_vtbl *)&_vftable_;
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
// SetOpacity
// Address: 10073e10   Size: 208 bytes
// Mangled: ?SetOpacity@BlendEffectToCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BlendEffectToCom_SetOpacity(float) */

long ImagingEngine_BlendEffectToCom_SetOpacity(BlendEffectToCom *self,float param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c05ad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if ((0.0 <= param_2) && (param_2 <= 1.0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_1c);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&self->field_0x10 + 4);
    if (*(float *)((int)&this_00->field_0x8 + 4) != param_2) {
      *(float *)((int)&this_00->field_0x8 + 4) = param_2;
      Effect__EffectChanged(this_00);
    }
    FPUStateSaver__dtor_FPUStateSaver(local_1c);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// SetBlendMode
// Address: 10073f90   Size: 207 bytes
// Mangled: ?SetBlendMode@BlendEffectToCom@ImagingEngine@@UAGJW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BlendEffectToCom_SetBlendMode(enum
   Mode) */

long ImagingEngine_BlendEffectToCom_SetBlendMode(BlendEffectToCom *self,Mode param_2)

{
  Effect *this_00;
  uint uVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c05dd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (2 < param_2) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (this_00[1].vftable != (Effect_vtbl *)param_2) {
    this_00[1].vftable = (Effect_vtbl *)param_2;
    for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
      if (((GhidraExtAny *)&DAT_101d7f64)[uVar1 * 2] == param_2) {
        Base_String_operator
                  ((String *)&this_00[1].field_0x8,(String *)(&DAT_101d7f68 + uVar1 * 8));
        break;
      }
    }
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SetAlphaMode
// Address: 10074110   Size: 165 bytes
// Mangled: ?SetAlphaMode@BlendEffectToCom@ImagingEngine@@UAGJW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BlendEffectToCom_SetAlphaMode(enum
   Mode) */

long ImagingEngine_BlendEffectToCom_SetAlphaMode(BlendEffectToCom *self,Mode param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c060d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (1 < param_2) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (*(Mode *)&this_00[1].field_0x4 != param_2) {
    *(Mode *)&this_00[1].field_0x4 = param_2;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetAlphaMode
// Address: 10074200   Size: 81 bytes
// Mangled: ?GetAlphaMode@BlendEffectToCom@ImagingEngine@@UAGJPAW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BlendEffectToCom_GetAlphaMode(enum
   Mode *) */

long ImagingEngine_BlendEffectToCom_GetAlphaMode(BlendEffectToCom *self,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)((int)&self->field_0x10 + 4) + 0x14);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// TreatMaskAlphaZeroAsTransparent
// Address: 10074260   Size: 139 bytes
// Mangled: ?TreatMaskAlphaZeroAsTransparent@BlendEffectToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_BlendEffectToCom_TreatMaskAlphaZeroAsTransparent(int) */

long ImagingEngine_BlendEffectToCom_TreatMaskAlphaZeroAsTransparent
               (BlendEffectToCom *self,int param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c063d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if ((bool)*(char *)((int)&this_00[1].field_0x8 + 4) != (param_2 != 0)) {
    *(bool *)((int)&this_00[1].field_0x8 + 4) = param_2 != 0;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// IsMaskAlphaZeroTransparent
// Address: 10074340   Size: 82 bytes
// Mangled: ?IsMaskAlphaZeroTransparent@BlendEffectToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BlendEffectToCom_IsMaskAlphaZeroTransparent(int *)
    */

long ImagingEngine_BlendEffectToCom_IsMaskAlphaZeroTransparent
               (BlendEffectToCom *self,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)((int)&self->field_0x10 + 4) + 0x1c);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1009b610   Size: 8 bytes
// Mangled: ??_EBlendEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__BlendEffectToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__BlendEffectToCom___vector_deleting_destructor__adjustor_4__
          (BlendEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((BlendEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1)
  ;
  return pvVar1;
}

