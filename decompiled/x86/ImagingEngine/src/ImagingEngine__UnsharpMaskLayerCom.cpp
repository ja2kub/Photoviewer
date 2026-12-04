// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UnsharpMaskLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetBlendNode
// Address: 100bbed0   Size: 15 bytes
// Mangled: ?GetBlendNode@UnsharpMaskLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::GetBlendNode(struct API::INode
   * *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetBlendNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetBlendNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetMaskTransformEffect
// Address: 100bbf70   Size: 15 bytes
// Mangled: ?GetMaskTransformEffect@UnsharpMaskLayerCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::GetMaskTransformEffect(struct
   API::ITransformEffect * *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetMaskTransformEffect(ITransformEffect **param_1)

{
  long lVar1;
  ITransformEffect **in_stack_00000008;
  
  lVar1 = LayerToCom::GetMaskTransformEffect((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetTransformEffect
// Address: 100bbf90   Size: 15 bytes
// Mangled: ?GetTransformEffect@UnsharpMaskLayerCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::GetTransformEffect(struct
   API::ITransformEffect * *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetTransformEffect(ITransformEffect **param_1)

{
  long lVar1;
  ITransformEffect **in_stack_00000008;
  
  lVar1 = LayerToCom::GetTransformEffect((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::Advise
// Address: 100bbff0   Size: 15 bytes
// Mangled: ?Advise@UnsharpMaskLayerCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::Advise(struct
   API::ILayerEventReceiver *) */

long ImagingEngine::UnsharpMaskLayerCom::Advise(ILayerEventReceiver *param_1)

{
  long lVar1;
  ILayerEventReceiver *in_stack_00000008;
  
  lVar1 = LayerToCom::Advise((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::Unadvise
// Address: 100bc010   Size: 15 bytes
// Mangled: ?Unadvise@UnsharpMaskLayerCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::Unadvise(struct
   API::ILayerEventReceiver *) */

long ImagingEngine::UnsharpMaskLayerCom::Unadvise(ILayerEventReceiver *param_1)

{
  long lVar1;
  ILayerEventReceiver *in_stack_00000008;
  
  lVar1 = LayerToCom::Unadvise((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetBlendNode`adjustor{4}'
// Address: 100bc9e0   Size: 10 bytes
// Mangled: ?GetBlendNode@UnsharpMaskLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::UnsharpMaskLayerCom::GetBlendNode`adjustor{4}' (struct API::INode * *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetBlendNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::Advise`adjustor{4}'
// Address: 100bca70   Size: 10 bytes
// Mangled: ?Advise@UnsharpMaskLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::Advise`adjustor{4}'
   (struct API::ILayerEventReceiver *) */

long ImagingEngine::UnsharpMaskLayerCom::Advise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::`scalar_deleting_destructor'
// Address: 100c6170   Size: 68 bytes
// Mangled: ??_GUnsharpMaskLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UnsharpMaskLayerCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UnsharpMaskLayerCom::_scalar_deleting_destructor_
          (UnsharpMaskLayerCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IUnsharpMaskLayer__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0x14));
  *(undefined ***)(this + 4) = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetRadius
// Address: 100c6570   Size: 369 bytes
// Mangled: ?SetRadius@UnsharpMaskLayerCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::SetRadius(float) */

long ImagingEngine::UnsharpMaskLayerCom::SetRadius(UnsharpMaskLayerCom *this,float param_2)

{
  float fVar1;
  int *piVar2;
  Effect *this_00;
  CNodeVariable *this_01;
  Engine *pEVar3;
  char cVar4;
  DWORD DVar5;
  PerThreadSuspensionRecord *pPVar6;
  char cVar7;
  uint uStack_44;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2abd;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_44;
  if (param_2 < 0.0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  pEVar3 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 1;
  piVar2 = *(int **)(this + 0x10);
  DVar5 = GetCurrentThreadId();
  local_20 = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,2);
  pPVar6 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar3->field_0x40,DVar5);
  *(int *)pPVar6 = *(int *)pPVar6 + 1;
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  this_00 = (Effect *)piVar2[0x14];
  fVar1 = *(float *)((int)&this_00->field_0x8 + 4);
  if ((fVar1 == 0.0) || (*(float *)(piVar2[0x16] + 0xc) == 0.0)) {
    cVar7 = '\x01';
  }
  else {
    cVar7 = '\0';
  }
  if (fVar1 != param_2) {
    *(float *)((int)&this_00->field_0x8 + 4) = param_2;
    Effect::EffectChanged(this_00);
  }
  if ((*(float *)(piVar2[0x14] + 0xc) == 0.0) || (*(float *)(piVar2[0x16] + 0xc) == 0.0)) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\0';
  }
  if (cVar4 != cVar7) {
    this_01 = *(CNodeVariable **)(*piVar2 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_01);
    (*(code *)this_01)();
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetRadius
// Address: 100c6730   Size: 84 bytes
// Mangled: ?GetRadius@UnsharpMaskLayerCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::GetRadius(float *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetRadius(UnsharpMaskLayerCom *this,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)(*(int *)(this + 0x10) + 0x50) + 0xc);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetAmount
// Address: 100c6790   Size: 377 bytes
// Mangled: ?SetAmount@UnsharpMaskLayerCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::SetAmount(float) */

long ImagingEngine::UnsharpMaskLayerCom::SetAmount(UnsharpMaskLayerCom *this,float param_2)

{
  int *piVar1;
  Effect *this_00;
  CNodeVariable *this_01;
  Engine *pEVar2;
  char cVar3;
  DWORD DVar4;
  PerThreadSuspensionRecord *pPVar5;
  char cVar6;
  uint uStack_44;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2afd;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_44;
  if (param_2 < 0.0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 1;
  piVar1 = *(int **)(this + 0x10);
  DVar4 = GetCurrentThreadId();
  local_20 = (LPCRITICAL_SECTION)((int)&pEVar2->field_0x18 + 4);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,2);
  pPVar5 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar2->field_0x40,DVar4);
  *(int *)pPVar5 = *(int *)pPVar5 + 1;
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  if ((*(float *)(piVar1[0x14] + 0xc) == 0.0) || (*(float *)(piVar1[0x16] + 0xc) == 0.0)) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  this_00 = (Effect *)piVar1[0x16];
  if (*(float *)((int)&this_00->field_0x8 + 4) != param_2) {
    *(float *)((int)&this_00->field_0x8 + 4) = param_2;
    Effect::EffectChanged(this_00);
  }
  if ((*(float *)(piVar1[0x14] + 0xc) == 0.0) || (*(float *)(piVar1[0x16] + 0xc) == 0.0)) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  if (cVar3 != cVar6) {
    this_01 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_01);
    (*(code *)this_01)();
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetAmount
// Address: 100c6950   Size: 84 bytes
// Mangled: ?GetAmount@UnsharpMaskLayerCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::GetAmount(float *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetAmount(UnsharpMaskLayerCom *this,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0xc);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::SetThreshold
// Address: 100c69b0   Size: 398 bytes
// Mangled: ?SetThreshold@UnsharpMaskLayerCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::SetThreshold(float) */

long ImagingEngine::UnsharpMaskLayerCom::SetThreshold(UnsharpMaskLayerCom *this,float param_2)

{
  int *piVar1;
  Effect *this_00;
  CNodeVariable *this_01;
  Engine *pEVar2;
  char cVar3;
  DWORD DVar4;
  PerThreadSuspensionRecord *pPVar5;
  char cVar6;
  uint uStack_44;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2b3d;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_44;
  if ((0.0 <= param_2) && (param_2 <= 1.0)) {
    ExceptionList = &local_10;
    FPUStateSaver::SaveState(local_18);
    _control87(0x8001f,0x8031f);
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    local_8 = 1;
    piVar1 = *(int **)(this + 0x10);
    DVar4 = GetCurrentThreadId();
    local_20 = (LPCRITICAL_SECTION)((int)&pEVar2->field_0x18 + 4);
    local_1c = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
    local_8 = CONCAT31(local_8._1_3_,2);
    pPVar5 = ATL::
             CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                           *)&pEVar2->field_0x40,DVar4);
    *(int *)pPVar5 = *(int *)pPVar5 + 1;
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if ((*(float *)(piVar1[0x14] + 0xc) == 0.0) || (*(float *)(piVar1[0x16] + 0xc) == 0.0)) {
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\0';
    }
    this_00 = (Effect *)piVar1[0x16];
    if ((float)this_00[1].vftable != param_2) {
      this_00[1].vftable = (Effect_vtbl *)param_2;
      Effect::EffectChanged(this_00);
    }
    if ((*(float *)(piVar1[0x14] + 0xc) == 0.0) || (*(float *)(piVar1[0x16] + 0xc) == 0.0)) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\0';
    }
    if (cVar3 != cVar6) {
      this_01 = *(CNodeVariable **)(*piVar1 + 0x4c);
      D3DXShader::CNodeVariable::Print(this_01);
      (*(code *)this_01)();
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::GetThreshold
// Address: 100c6b90   Size: 84 bytes
// Mangled: ?GetThreshold@UnsharpMaskLayerCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UnsharpMaskLayerCom::GetThreshold(float *)const  */

long ImagingEngine::UnsharpMaskLayerCom::GetThreshold(UnsharpMaskLayerCom *this,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x10);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayerCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100c6fe0   Size: 8 bytes
// Mangled: ??_EUnsharpMaskLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::UnsharpMaskLayerCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::UnsharpMaskLayerCom::_vector_deleting_destructor__adjustor_4__
          (UnsharpMaskLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

