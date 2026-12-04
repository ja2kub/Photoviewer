// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetEffectName
// Address: 100714a0   Size: 52 bytes
// Mangled: ?GetEffectName@BlendEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BlendEffectToCom::GetEffectName(unsigned short * *)
    */

long ImagingEngine::BlendEffectToCom::GetEffectName(BlendEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"BlendEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::`scalar_deleting_destructor'
// Address: 100714e0   Size: 82 bytes
// Mangled: ??_GBlendEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::BlendEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::BlendEffectToCom::_scalar_deleting_destructor_(BlendEffectToCom *this,uint param_1)

{
  this->vftable = (BlendEffectToCom_vtbl *)&_vftable_;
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
// ImagingEngine::BlendEffectToCom::SetOpacity
// Address: 10073e10   Size: 208 bytes
// Mangled: ?SetOpacity@BlendEffectToCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BlendEffectToCom::SetOpacity(float) */

long ImagingEngine::BlendEffectToCom::SetOpacity(BlendEffectToCom *this,float param_2)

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
    FPUStateSaver::SaveState(local_1c);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&this->field_0x10 + 4);
    if (*(float *)((int)&this_00->field_0x8 + 4) != param_2) {
      *(float *)((int)&this_00->field_0x8 + 4) = param_2;
      Effect::EffectChanged(this_00);
    }
    FPUStateSaver::~FPUStateSaver(local_1c);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::SetBlendMode
// Address: 10073f90   Size: 207 bytes
// Mangled: ?SetBlendMode@BlendEffectToCom@ImagingEngine@@UAGJW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BlendEffectToCom::SetBlendMode(enum
   API::BlendModes::Mode) */

long ImagingEngine::BlendEffectToCom::SetBlendMode(BlendEffectToCom *this,Mode param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (this_00[1].vftable != (Effect_vtbl *)param_2) {
    this_00[1].vftable = (Effect_vtbl *)param_2;
    for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
      if ((&DAT_101d7f64)[uVar1 * 2] == param_2) {
        Base::String::operator=
                  ((String *)&this_00[1].field_0x8,(String *)(&DAT_101d7f68 + uVar1 * 8));
        break;
      }
    }
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::SetAlphaMode
// Address: 10074110   Size: 165 bytes
// Mangled: ?SetAlphaMode@BlendEffectToCom@ImagingEngine@@UAGJW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BlendEffectToCom::SetAlphaMode(enum
   API::AlphaModes::Mode) */

long ImagingEngine::BlendEffectToCom::SetAlphaMode(BlendEffectToCom *this,Mode param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (*(Mode *)&this_00[1].field_0x4 != param_2) {
    *(Mode *)&this_00[1].field_0x4 = param_2;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetAlphaMode
// Address: 10074200   Size: 81 bytes
// Mangled: ?GetAlphaMode@BlendEffectToCom@ImagingEngine@@UAGJPAW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BlendEffectToCom::GetAlphaMode(enum
   API::AlphaModes::Mode *) */

long ImagingEngine::BlendEffectToCom::GetAlphaMode(BlendEffectToCom *this,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)((int)&this->field_0x10 + 4) + 0x14);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::TreatMaskAlphaZeroAsTransparent
// Address: 10074260   Size: 139 bytes
// Mangled: ?TreatMaskAlphaZeroAsTransparent@BlendEffectToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::BlendEffectToCom::TreatMaskAlphaZeroAsTransparent(int) */

long ImagingEngine::BlendEffectToCom::TreatMaskAlphaZeroAsTransparent
               (BlendEffectToCom *this,int param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if ((bool)*(char *)((int)&this_00[1].field_0x8 + 4) != (param_2 != 0)) {
    *(bool *)((int)&this_00[1].field_0x8 + 4) = param_2 != 0;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::IsMaskAlphaZeroTransparent
// Address: 10074340   Size: 82 bytes
// Mangled: ?IsMaskAlphaZeroTransparent@BlendEffectToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BlendEffectToCom::IsMaskAlphaZeroTransparent(int *)
    */

long ImagingEngine::BlendEffectToCom::IsMaskAlphaZeroTransparent
               (BlendEffectToCom *this,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)((int)&this->field_0x10 + 4) + 0x1c);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 1009b610   Size: 8 bytes
// Mangled: ??_EBlendEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::BlendEffectToCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::BlendEffectToCom::_vector_deleting_destructor__adjustor_4__
          (BlendEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((BlendEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1)
  ;
  return pvVar1;
}

