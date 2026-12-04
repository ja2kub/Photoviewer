// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIEffectToCom::UIEffectToCom
// Address: 100a4210   Size: 125 bytes
// Mangled: ??0UIEffectToCom@ImagingEngine@@IAE@PAVUIEffect@1@@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine::UIEffectToCom::UIEffectToCom(class ImagingEngine::UIEffect
   *) */

UIEffectToCom * __thiscall
ImagingEngine::UIEffectToCom::UIEffectToCom(UIEffectToCom *this,UIEffect *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  *(uint *)((int)&this->field_0x8 + 4) =
       -(uint)(param_1 != (UIEffect *)0x0) & (uint)(param_1->pad_0x0 + 4);
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar2);
  }
  this->vftable = (UIEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  *(UIEffect **)((int)&this->field_0x10 + 4) = param_1;
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar2);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::`scalar_deleting_destructor'
// Address: 100a42a0   Size: 82 bytes
// Mangled: ??_GUIEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UIEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UIEffectToCom::_scalar_deleting_destructor_(UIEffectToCom *this,uint param_1)

{
  this->vftable = (UIEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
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
// ImagingEngine::UIEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a7130   Size: 8 bytes
// Mangled: ??_EUIEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::UIEffectToCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::UIEffectToCom::_vector_deleting_destructor__adjustor_4__
          (UIEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UIEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::ForwardMessage
// Address: 100fe590   Size: 337 bytes
// Mangled: ?ForwardMessage@UIEffectToCom@ImagingEngine@@UAGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIEffectToCom::ForwardMessage(unsigned int,unsigned
   int,long,struct API::IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine::UIEffectToCom::ForwardMessage
               (UIEffectToCom *this,uint param_2,uint param_3,long param_4,
               IUIInfoCollection *param_5,tagPOINT *param_6,long *param_7,int *param_8)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  LONG *pLVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  uint uStack_48;
  FPUStateSaver local_24 [4];
  LONG local_20;
  int *local_1c;
  byte local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5aad;
  local_10 = ExceptionList;
  uStack_48 = ___security_cookie ^ (uint)(local_24 + 0x20);
  local_14 = (undefined1 *)&uStack_48;
  if ((((param_7 == (long *)0x0) || (param_8 == (int *)0x0)) ||
      (param_5 == (IUIInfoCollection *)0x0)) || (param_6 == (tagPOINT *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 4;
  pCVar1 = (CNodeVariable *)**(undefined4 **)param_5;
  ppiVar9 = &local_1c;
  puVar8 = &LAB_100211a8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(param_5,puVar8,ppiVar9);
  piVar4 = local_1c;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eb0000);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x10 + 4) + 0x10);
  local_20 = param_6->x;
  pbVar7 = &local_15;
  pLVar6 = &local_20;
  piVar5 = local_1c;
  local_1c = (int *)param_6->y;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar3 = (*(code *)pCVar1)(param_2,param_3,param_4,piVar5,pLVar6,pbVar7);
  *param_7 = lVar3;
  *param_8 = (uint)local_15;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::SetEffectNodeInstanceId
// Address: 100fe730   Size: 165 bytes
// Mangled: ?SetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIEffectToCom::SetEffectNodeInstanceId(void const
   *) */

long ImagingEngine::UIEffectToCom::SetEffectNodeInstanceId(UIEffectToCom *this,void *param_2)

{
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5add;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  *(void **)(iVar1 + 0x88) = param_2;
  Effect::EffectChanged((Effect *)(iVar1 + 4));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::GetEffectNodeInstanceId
// Address: 100fe820   Size: 84 bytes
// Mangled: ?GetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIEffectToCom::GetEffectNodeInstanceId(void const *
   *)const  */

long ImagingEngine::UIEffectToCom::GetEffectNodeInstanceId(UIEffectToCom *this,void **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(void **)(*(int *)((int)&this->field_0x10 + 4) + 0x88);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::SetUnhandledMouseCursor
// Address: 100fe880   Size: 79 bytes
// Mangled: ?SetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIEffectToCom::SetUnhandledMouseCursor(struct
   HICON__ *) */

long ImagingEngine::UIEffectToCom::SetUnhandledMouseCursor(UIEffectToCom *this,HICON__ *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (HICON__ *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *(HICON__ **)(*(int *)((int)&this->field_0x10 + 4) + 0x7c) = param_2;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::GetUnhandledMouseCursor
// Address: 100fe8e0   Size: 81 bytes
// Mangled: ?GetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIEffectToCom::GetUnhandledMouseCursor(struct
   HICON__ * *)const  */

long ImagingEngine::UIEffectToCom::GetUnhandledMouseCursor(UIEffectToCom *this,HICON__ **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (HICON__ **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(HICON__ **)(*(int *)((int)&this->field_0x10 + 4) + 0x7c);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

