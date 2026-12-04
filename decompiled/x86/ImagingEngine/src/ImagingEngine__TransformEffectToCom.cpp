// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TransformEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetEffectName
// Address: 1005b5d0   Size: 52 bytes
// Mangled: ?GetEffectName@TransformEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::TransformEffectToCom::GetEffectName(unsigned short
   * *) */

long ImagingEngine::TransformEffectToCom::GetEffectName(TransformEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"TransformEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::`vector_deleting_destructor'
// Address: 1005b610   Size: 82 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::TransformEffectToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::TransformEffectToCom::_vector_deleting_destructor_
          (TransformEffectToCom *this,uint param_1)

{
  this->vftable = (TransformEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::SetTransform
// Address: 1005db10   Size: 363 bytes
// Mangled: ?SetTransform@TransformEffectToCom@ImagingEngine@@UAGJPBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::TransformEffectToCom::SetTransform(struct
   API::Matrix const *) */

long ImagingEngine::TransformEffectToCom::SetTransform(Matrix *param_1)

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
  FPUStateSaver::SaveState(local_5c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  if (in_stack_00000008[0xf] != 1.0) {
    FPUStateSaver::~FPUStateSaver(local_5c);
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
  TransformEffect::SetTransform(*(TransformEffect **)(param_1 + 0x14),(Transform *)&local_58);
  FPUStateSaver::~FPUStateSaver(local_5c);
  lVar2 = FUN_1005dca7();
  return lVar2;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::SetLocallyAppliedTransform
// Address: 1005dd50   Size: 169 bytes
// Mangled: ?SetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::TransformEffectToCom::SetLocallyAppliedTransform(unsigned long) */

long ImagingEngine::TransformEffectToCom::SetLocallyAppliedTransform
               (TransformEffectToCom *this,ulong param_2)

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
    FPUStateSaver::SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&this->field_0x10 + 4);
    this_00[5].vftable = (Effect_vtbl *)param_2;
    Effect::EffectChanged(this_00);
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetLocallyAppliedTransform
// Address: 1005de40   Size: 81 bytes
// Mangled: ?GetLocallyAppliedTransform@TransformEffectToCom@ImagingEngine@@UBGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::TransformEffectToCom::GetLocallyAppliedTransform(unsigned long *)const  */

long ImagingEngine::TransformEffectToCom::GetLocallyAppliedTransform
               (TransformEffectToCom *this,ulong *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(ulong *)(*(int *)((int)&this->field_0x10 + 4) + 0x50);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::SetInterpolationMode
// Address: 1005dea0   Size: 190 bytes
// Mangled: ?SetInterpolationMode@TransformEffectToCom@ImagingEngine@@UAGJW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::TransformEffectToCom::SetInterpolationMode(enum
   API::InterpolationModes::Mode) */

long ImagingEngine::TransformEffectToCom::SetInterpolationMode
               (TransformEffectToCom *this,Mode param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(Mode *)((int)&this_00[5].field_0x8 + 4) != param_2) {
    *(Mode *)((int)&this_00[5].field_0x8 + 4) = param_2;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::GetInterpolationMode
// Address: 1005dfb0   Size: 81 bytes
// Mangled: ?GetInterpolationMode@TransformEffectToCom@ImagingEngine@@UBGJPAW4Mode@InterpolationModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::TransformEffectToCom::GetInterpolationMode(enum
   API::InterpolationModes::Mode *)const  */

long ImagingEngine::TransformEffectToCom::GetInterpolationMode
               (TransformEffectToCom *this,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)((int)&this->field_0x10 + 4) + 0x5c);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::TransformEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 10070440   Size: 8 bytes
// Mangled: ??_ETransformEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::TransformEffectToCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::TransformEffectToCom::_vector_deleting_destructor__adjustor_4__
          (TransformEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((TransformEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

