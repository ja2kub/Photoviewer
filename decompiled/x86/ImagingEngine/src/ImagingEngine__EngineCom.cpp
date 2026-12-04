// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EngineCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::EngineCom::`vector_deleting_destructor'
// Address: 10038550   Size: 45 bytes
// Mangled: ??_EEngineCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::EngineCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::EngineCom::_vector_deleting_destructor_(EngineCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IEngine__;
  *(undefined ***)(this + 4) = &_vftable__for__API__IEngineTest__;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateInstance
// Address: 10039c30   Size: 485 bytes
// Mangled: ?CreateInstance@EngineCom@ImagingEngine@@SGJPAPAX@Z
// ==========================================================================
/* public: static long __stdcall ImagingEngine::EngineCom::CreateInstance(void * *) */

long ImagingEngine::EngineCom::CreateInstance(void **param_1)

{
  NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> *this;
  undefined4 *in_ECX;
  CNodeVariable *pCVar1;
  NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> *pNVar2;
  Engine *pEVar3;
  undefined4 *puVar4;
  Engine **ppEVar5;
  Engine *pEVar6;
  int **ppiVar7;
  int *piVar8;
  uint uStack_54;
  LPCRITICAL_SECTION local_38;
  char local_34;
  NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> *local_2c;
  Engine *local_28;
  Engine *local_24;
  FPUStateSaver local_20 [4];
  int *local_1c;
  Engine *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd084;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_54;
  if (in_ECX == (undefined4 *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_28 = (Engine *)0x0;
  local_8 = 2;
  local_38 = (LPCRITICAL_SECTION)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton;
  local_34 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_38);
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton == (Engine *)0x0) {
    local_24 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    local_8._0_1_ = 4;
    this = BasePrivate::New(0x7c,true);
    local_8._0_1_ = 5;
    local_2c = this;
    if (this == (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
                 *)0x0) {
      Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton = (Engine *)0x0;
      local_18 = (Engine *)0x0;
    }
    else {
      Engine::Engine((Engine *)this);
      *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
      *(undefined ***)this->pad_0x0 =
           &NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
            ::_vftable__for__ImagingEngine__Engine__;
      *(undefined ***)&this->field_0x70 =
           &NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
            ::_vftable__for__Base__RefCountBaseSingleton<ImagingEngine::Engine>__;
      *(undefined4 *)&this->field_0x78 = 0;
      pNVar2 = this;
      D3DXShader::CNodeVariable::Print
                ((CNodeVariable *)
                 NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
                 ::AddRef);
      NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
      AddRef(pNVar2);
      local_18 = (Engine *)0x0;
      pCVar1 = (*(Engine_vtbl **)this->pad_0x0)->__o__purecall;
      ppEVar5 = &local_18;
      puVar4 = &__GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40;
      pNVar2 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar2,puVar4,ppEVar5);
      Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton = (Engine *)this;
    }
    local_24 = (Engine *)0x0;
    local_8 = CONCAT31(local_8._1_3_,6);
    if (local_18 == (Engine *)0x0) goto LAB_10039d74;
    pCVar1 = local_18->vftable->__o__purecall_0x8;
    pEVar6 = local_18;
  }
  else {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar6 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  }
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pEVar6);
LAB_10039d74:
  pEVar6 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_28 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  if (local_34 != '\0') {
    LeaveCriticalSection(local_38);
  }
  local_1c = (int *)0x0;
  if (pEVar6 != (Engine *)0x0) {
    pCVar1 = pEVar6->vftable->__o__purecall;
    ppiVar7 = &local_1c;
    puVar4 = &__GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40;
    pEVar3 = pEVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar3,puVar4,ppiVar7);
  }
  local_8._0_1_ = 7;
  *in_ECX = local_1c;
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 4);
    piVar8 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar8);
  }
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar8 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar8);
  }
  if (pEVar6 != (Engine *)0x0) {
    pCVar1 = pEVar6->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar6);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateEffect
// Address: 10039e60   Size: 293 bytes
// Mangled: ?CreateEffect@EngineCom@ImagingEngine@@UAGJABU_GUID@@PAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateEffect(struct _GUID const &,struct
   API::IEffect * *) */

long ImagingEngine::EngineCom::CreateEffect(EngineCom *this,_GUID *param_2,IEffect **param_3)

{
  CNodeVariable *pCVar1;
  Engine *this_00;
  IEffectNative *pIVar2;
  undefined1 *puVar3;
  IEffect **ppIVar4;
  IEffect *pIVar5;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  IEffect *local_1c;
  IEffectNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd0c5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (IEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_18 = (IEffectNative *)0x0;
  local_8 = 3;
  Engine::CreateEffect(this_00,param_2,&local_18);
  local_1c = (IEffect *)0x0;
  local_8._0_1_ = 4;
  if (local_18 != (IEffectNative *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)local_18;
    ppIVar4 = &local_1c;
    puVar3 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    pIVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 5;
  *param_3 = local_1c;
  if (local_1c != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar5 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8._0_1_ = 6;
  if (local_1c != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar5 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_18 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateNode
// Address: 1003a030   Size: 338 bytes
// Mangled: ?CreateNode@EngineCom@ImagingEngine@@UAGJPAUIEffect@API@@PAPAUINode@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateNode(struct API::IEffect *,struct
   API::INode * *) */

long ImagingEngine::EngineCom::CreateNode(EngineCom *this,IEffect *param_2,INode **param_3)

{
  CNodeVariable *pCVar1;
  IEffect *pIVar2;
  Node **unaff_EDI;
  undefined1 auStackY_d0 [128];
  int *piVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  int *piVar7;
  FPUStateSaver local_24 [4];
  int *local_20;
  int *local_1c;
  INode *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd13d;
  local_10 = ExceptionList;
  pIVar2 = (IEffect *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStackY_d0 + 0x8c;
  if ((param_2 == (IEffect *)0x0) || (param_3 == (INode **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 3;
  ToNative<API::IEffect,ImagingEngine::IEffectNative>(pIVar2,(IEffectNative **)unaff_EDI);
  local_20 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  Node::Create((IEffectNative *)pIVar2,unaff_EDI);
  piVar7 = local_20;
  local_18 = (INode *)0x0;
  if (local_20 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_20;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar3 = local_20;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 5;
  *param_3 = local_18;
  if (local_18 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  if (local_18 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar7 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateNodeFromEffectClsId
// Address: 1003a1d0   Size: 321 bytes
// Mangled: ?CreateNodeFromEffectClsId@EngineCom@ImagingEngine@@UAGJABU_GUID@@PAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateNodeFromEffectClsId(struct _GUID
   const &,struct API::INode * *) */

long ImagingEngine::EngineCom::CreateNodeFromEffectClsId
               (EngineCom *this,_GUID *param_2,INode **param_3)

{
  CNodeVariable *pCVar1;
  IEffectNative *pIVar2;
  Engine *this_00;
  Node **unaff_EDI;
  undefined1 auStackY_d0 [128];
  int *piVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  int *piVar7;
  FPUStateSaver local_24 [4];
  int *local_20;
  INode *local_1c;
  IEffectNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd17d;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStackY_d0 + 0x8c;
  if (param_3 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_20 = (int *)0x0;
  local_18 = (IEffectNative *)0x0;
  local_8 = 4;
  Engine::CreateEffect(this_00,param_2,&local_18);
  Node::Create(pIVar2,unaff_EDI);
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2);
  }
  piVar7 = local_20;
  local_1c = (INode *)0x0;
  if (local_20 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_20;
    ppIVar5 = &local_1c;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar3 = local_20;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 6;
  *param_3 = local_1c;
  if (local_1c != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar6 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_1c != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar6 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateHistogram
// Address: 1003a360   Size: 479 bytes
// Mangled: ?CreateHistogram@EngineCom@ImagingEngine@@UAGJPAUINode@API@@W4Mode@RenderQuality@4@W4RenderFormat@IView@4@PBUtagRECT@@_KPAIPAPAUIHistogram@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateHistogram(struct API::INode *,enum
   API::RenderQuality::Mode,enum API::IView::RenderFormat,struct tagRECT const *,unsigned
   __int64,unsigned int *,struct API::IHistogram * *) */

long ImagingEngine::EngineCom::CreateHistogram
               (EngineCom *this,INode *param_2,Mode param_3,RenderFormat param_4,tagRECT *param_5,
               __uint64 param_6,uint *param_7,IHistogram **param_8)

{
  CNodeVariable *pCVar1;
  INode *pIVar2;
  ulong in_ECX;
  Node **unaff_EDI;
  RenderFormat in_stack_00000018;
  undefined4 *puVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *piVar6;
  undefined1 auStack_32 [14];
  FPUStateSaver local_24 [4];
  undefined4 local_20;
  undefined4 *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd1bd;
  local_10 = ExceptionList;
  pIVar2 = (INode *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStack_32 + -0x12;
  if (((2 < param_3) || ((((param_4 != 3 && (param_4 != 0)) && (param_4 != 1)) && (param_4 != 2))))
     || ((param_5 != (tagRECT *)0x0 &&
         ((((0x1ffffff < param_5->left + 0x1000000U || (0x1ffffff < param_5->right + 0x1000000U)) ||
           ((0x1ffffff < param_5->top + 0x1000000U ||
            ((0x1ffffff < param_5->bottom + 0x1000000U ||
             (0x200000 < param_5->bottom - param_5->top)))))) ||
          (in_ECX = param_5->right - param_5->left, 0x200000 < (int)in_ECX)))))) {
    return -0x7ff8ffa9;
  }
  if ((param_6._4_4_ == 0) || (param_7 == (uint *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::FPUStateSaver(local_24,in_ECX);
  local_20 = 0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>(pIVar2,unaff_EDI);
  local_1c = (undefined4 *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  Engine::CreateHistogram
            ((Node *)param_4,(Mode)param_5,in_stack_00000018,
             (RectT<ImagingEngine::IntegerTypes> *)param_6,CONCAT44(&local_1c,param_6._4_4_),
             (uint *)pIVar2,(Histogram **)unaff_EDI);
  local_18 = (int *)0x0;
  if (local_1c != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_1c;
    ppiVar5 = &local_18;
    puVar4 = &__GUID_ed9e4107_e674_4751_8953_d071de921581;
    puVar3 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppiVar5);
  }
  local_8._0_1_ = 4;
  *param_7 = (uint)local_18;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 4);
    piVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
  }
  Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
            ((PtrRef<ImagingEngine::ContrastEffect> *)&local_1c);
  Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
            ((PtrRef<ImagingEngine::ContrastEffect> *)&local_20);
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateBufferView
// Address: 1003a590   Size: 321 bytes
// Mangled: ?CreateBufferView@EngineCom@ImagingEngine@@UAGJPAUINode@API@@PAPAUIBufferView@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateBufferView(struct API::INode
   *,struct API::IBufferView * *) */

long ImagingEngine::EngineCom::CreateBufferView
               (EngineCom *this,INode *param_2,IBufferView **param_3)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  Node **unaff_EDI;
  undefined1 auStackY_d0 [128];
  int *piVar3;
  undefined *puVar4;
  IBufferView **ppIVar5;
  IBufferView *pIVar6;
  int *piVar7;
  int *piVar8;
  FPUStateSaver local_24 [4];
  int *local_20;
  int *local_1c;
  IBufferView *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd1fd;
  local_10 = ExceptionList;
  pNVar2 = (Node *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStackY_d0 + 0x8c;
  if (param_3 == (IBufferView **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>((INode *)pNVar2,unaff_EDI);
  piVar8 = local_1c;
  local_20 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  BufferView::Create(pNVar2,(BufferView **)unaff_EDI);
  piVar7 = local_20;
  local_18 = (IBufferView *)0x0;
  if (local_20 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_20;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_fce0146e_45d9_439d_9c30_60b2ff46e1e2;
    piVar3 = local_20;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 4;
  *param_3 = local_18;
  if (local_18 != (IBufferView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (IBufferView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  if (piVar8 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar8);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateSaveView
// Address: 1003a720   Size: 321 bytes
// Mangled: ?CreateSaveView@EngineCom@ImagingEngine@@UAGJPAUINode@API@@PAPAUISaveView@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateSaveView(struct API::INode
   *,struct API::ISaveView * *) */

long ImagingEngine::EngineCom::CreateSaveView(EngineCom *this,INode *param_2,ISaveView **param_3)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  Node **unaff_EDI;
  undefined1 auStackY_d0 [128];
  int *piVar3;
  undefined1 *puVar4;
  ISaveView **ppIVar5;
  ISaveView *pIVar6;
  int *piVar7;
  int *piVar8;
  FPUStateSaver local_24 [4];
  int *local_20;
  int *local_1c;
  ISaveView *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd23d;
  local_10 = ExceptionList;
  pNVar2 = (Node *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStackY_d0 + 0x8c;
  if (param_3 == (ISaveView **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>((INode *)pNVar2,unaff_EDI);
  piVar8 = local_1c;
  local_20 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  SaveView::Create(pNVar2,(SaveView **)unaff_EDI);
  piVar7 = local_20;
  local_18 = (ISaveView *)0x0;
  if (local_20 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_20;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_9baa9228_4dfc_47a9_93d0_d746d03894f4;
    piVar3 = local_20;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 4;
  *param_3 = local_18;
  if (local_18 != (ISaveView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (ISaveView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  if (piVar8 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar8);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateDisplayView
// Address: 1003a8b0   Size: 373 bytes
// Mangled: ?CreateDisplayView@EngineCom@ImagingEngine@@UAGJPAUHWND__@@PAUINode@API@@PAPAUIDisplayView@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateDisplayView(struct HWND__ *,struct
   API::INode *,struct API::IDisplayView * *) */

long ImagingEngine::EngineCom::CreateDisplayView
               (EngineCom *this,HWND__ *param_2,INode *param_3,IDisplayView **param_4)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  BOOL BVar3;
  UIDisplayView **unaff_EDI;
  undefined1 auStackY_d4 [128];
  HWND__ HVar4;
  undefined *puVar5;
  IDisplayView **ppIVar6;
  IDisplayView *pIVar7;
  HWND__ HVar8;
  int *piVar9;
  FPUStateSaver local_24 [4];
  HWND__ local_20;
  int *local_1c;
  IDisplayView *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd27d;
  local_10 = ExceptionList;
  pNVar2 = (Node *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStackY_d4 + 0x8c;
  ExceptionList = &local_10;
  BVar3 = IsWindow(param_2);
  if (BVar3 == 0) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  if (param_4 == (IDisplayView **)0x0) {
    ExceptionList = local_10;
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>((INode *)pNVar2,(Node **)unaff_EDI);
  piVar9 = local_1c;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_20.unused = 0;
  UIDisplayView::Create(&local_20,pNVar2,unaff_EDI);
  HVar8.unused = local_20.unused;
  local_18 = (IDisplayView *)0x0;
  if ((int *)local_20.unused != (int *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)local_20.unused;
    ppIVar6 = &local_18;
    puVar5 = &__GUID_7bf8a852_9008_4da3_9ed4_fa41c1d7c235;
    HVar4.unused = local_20.unused;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(HVar4.unused,puVar5,ppIVar6);
  }
  local_8._0_1_ = 4;
  *param_4 = local_18;
  if (local_18 != (IDisplayView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar7 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (IDisplayView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar7 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  if ((int *)HVar8.unused != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)HVar8.unused + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(HVar8.unused);
  }
  if (piVar9 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar9);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SuspendViewUpdates
// Address: 1003aa70   Size: 175 bytes
// Mangled: ?SuspendViewUpdates@EngineCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::SuspendViewUpdates(void) */

long ImagingEngine::EngineCom::SuspendViewUpdates(EngineCom *this)

{
  int iVar1;
  DWORD DVar2;
  PerThreadSuspensionRecord *pPVar3;
  uint uStack_40;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd2b5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(this + 8);
  DVar2 = GetCurrentThreadId();
  local_20 = (LPCRITICAL_SECTION)(iVar1 + 0x1c);
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,2);
  pPVar3 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)(iVar1 + 0x40),DVar2);
  *(int *)pPVar3 = *(int *)pPVar3 + 1;
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::ResumeViewUpdates
// Address: 1003ab70   Size: 124 bytes
// Mangled: ?ResumeViewUpdates@EngineCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::ResumeViewUpdates(void) */

long ImagingEngine::EngineCom::ResumeViewUpdates(EngineCom *this)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd2ed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Engine::ResumeViewUpdates(*(Engine **)(this + 8));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetViewUpdatesSuspended
// Address: 1003ac40   Size: 161 bytes
// Mangled: ?GetViewUpdatesSuspended@EngineCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetViewUpdatesSuspended(int *) */

long ImagingEngine::EngineCom::GetViewUpdatesSuspended(EngineCom *this,int *param_2)

{
  bool bVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd31d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = Engine::IsViewSuspended(*(Engine **)(this + 8));
  *param_2 = (uint)bVar1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::Save
// Address: 1003ad30   Size: 272 bytes
// Mangled: ?Save@EngineCom@ImagingEngine@@UAGJPAUIWICBitmapFrameEncode@@PAUINode@API@@ABU_GUID@@PBUColorF@5@PAHPAUIProgressCallback@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::Save(struct IWICBitmapFrameEncode
   *,struct API::INode *,struct _GUID const &,struct API::ColorF const *,int *,struct
   API::IProgressCallback *) */

long ImagingEngine::EngineCom::Save
               (EngineCom *this,IWICBitmapFrameEncode *param_2,INode *param_3,_GUID *param_4,
               ColorF *param_5,int *param_6,IProgressCallback *param_7)

{
  INode *pIVar1;
  IProgressCallbackNative *unaff_EDI;
  undefined1 auStack_32 [14];
  FPUStateSaver local_24 [4];
  undefined4 local_20;
  ColorF *local_1c;
  undefined1 local_15 [5];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd35d;
  local_10 = ExceptionList;
  pIVar1 = (INode *)(___security_cookie ^ (uint)(local_15 + 0x11));
  local_15._1_4_ = auStack_32 + -0x12;
  if ((((param_2 == (IWICBitmapFrameEncode *)0x0) || (param_3 == (INode *)0x0)) ||
      (param_6 == (int *)0x0)) || (param_5 == (ColorF *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_20 = 0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>(pIVar1,(Node **)unaff_EDI);
  local_1c = (ColorF *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>
            ((IProgressCallback *)pIVar1,(IProgressCallbackNative **)unaff_EDI);
  local_15[0] = *param_6 != 0;
  WindowsCodecHelpers::Save
            ((IWICBitmapFrameEncode *)param_4,(Node *)param_5,(_GUID *)local_15,local_1c,
             (bool *)pIVar1,unaff_EDI);
  *param_6 = (uint)local_15[0];
  Base::PtrRef<IDirect3DSurface9>::~PtrRef<IDirect3DSurface9>
            ((PtrRef<IDirect3DSurface9> *)&local_1c);
  Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
            ((PtrRef<ImagingEngine::ContrastEffect> *)&local_20);
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateLayer
// Address: 1003ae90   Size: 439 bytes
// Mangled: ?CreateLayer@EngineCom@ImagingEngine@@UAGJABU_GUID@@W4CreateDefaultBlendEffect@IEngine@API@@PAPAUILayer@6@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateLayer(struct _GUID const &,enum
   API::IEngine::CreateDefaultBlendEffect,struct API::ILayer * *) */

long ImagingEngine::EngineCom::CreateLayer
               (EngineCom *this,_GUID *param_2,CreateDefaultBlendEffect param_3,ILayer **param_4)

{
  CNodeVariable *pCVar1;
  LayerMap **ppLVar2;
  _GUID *p_Var3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  undefined1 *puVar8;
  ILayer **ppIVar9;
  ILayer *pIVar10;
  int **ppiVar11;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ILayer *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd395;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if ((param_3 != 1) && (param_3 != 0)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (ILayer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 3;
  uVar5 = 0;
  do {
    if (7 < uVar5) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    ppLVar2 = &kaInternalLayerMaps + uVar5 * 5;
    uVar4 = 0xc;
    p_Var3 = param_2;
    while (*ppLVar2 == (LayerMap *)p_Var3->Data1) {
      ppLVar2 = ppLVar2 + 1;
      p_Var3 = (_GUID *)&p_Var3->Data2;
      bVar6 = uVar4 < 4;
      uVar4 = uVar4 - 4;
      if (bVar6) {
        pCVar1 = (CNodeVariable *)
                 (&
                 PTR_CreateLayerInstance<ImagingEngine::CollectionLayer,API::ICollectionLayer>_101d3010
                 )[uVar5 * 5];
        ppiVar11 = &local_18;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(ppiVar11);
        if (param_3 == 0) {
          pCVar1 = *(CNodeVariable **)(*local_18 + 0x24);
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)();
        }
        local_1c = (ILayer *)0x0;
        local_8._0_1_ = 4;
        if (local_18 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)*local_18;
          ppIVar9 = &local_1c;
          puVar8 = &__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
          piVar7 = local_18;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar7,puVar8,ppIVar9);
        }
        local_8._0_1_ = 5;
        *param_4 = local_1c;
        if (local_1c != (ILayer *)0x0) {
          pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
          pIVar10 = local_1c;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pIVar10);
        }
        local_8._0_1_ = 6;
        if (local_1c != (ILayer *)0x0) {
          pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
          pIVar10 = local_1c;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pIVar10);
        }
        local_8 = CONCAT31(local_8._1_3_,7);
        if (local_18 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*local_18 + 8);
          piVar7 = local_18;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar7);
        }
        FPUStateSaver::~FPUStateSaver(local_20);
        ExceptionList = local_10;
        return 0;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateEffectLayer
// Address: 1003b090   Size: 359 bytes
// Mangled: ?CreateEffectLayer@EngineCom@ImagingEngine@@UAGJPAUINode@API@@W4CreateDefaultBlendEffect@IEngine@4@PAPAUIEffectLayer@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateEffectLayer(struct API::INode
   *,enum API::IEngine::CreateDefaultBlendEffect,struct API::IEffectLayer * *) */

long ImagingEngine::EngineCom::CreateEffectLayer
               (EngineCom *this,INode *param_2,CreateDefaultBlendEffect param_3,
               IEffectLayer **param_4)

{
  CNodeVariable *pCVar1;
  INode *pIVar2;
  Engine *this_00;
  Node **unaff_EDI;
  undefined1 auStackY_d0 [128];
  EffectLayer *pEVar3;
  undefined *puVar4;
  IEffectLayer **ppIVar5;
  IEffectLayer *pIVar6;
  EffectLayer *pEVar7;
  Node *pNVar8;
  FPUStateSaver local_24 [4];
  EffectLayer *local_20;
  Node *local_1c;
  IEffectLayer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd3dd;
  local_10 = ExceptionList;
  pIVar2 = (INode *)(___security_cookie ^ (uint)(local_24 + 0x20));
  local_14 = auStackY_d0 + 0x8c;
  if ((param_3 != 1) && (param_3 != 0)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (IEffectLayer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (Node *)0x0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>(pIVar2,unaff_EDI);
  pNVar8 = local_1c;
  local_20 = (EffectLayer *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  Engine::CreateEffectLayer(this_00,local_1c,param_3,&local_20);
  pEVar7 = local_20;
  local_18 = (IEffectLayer *)0x0;
  if (local_20 != (EffectLayer *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)local_20->pad_0x0;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_3496e877_727f_44df_aa55_0c32424cb627;
    pEVar3 = local_20;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 4;
  *param_4 = local_18;
  if (local_18 != (IEffectLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (IEffectLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (pEVar7 != (EffectLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pEVar7->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar7);
  }
  if (pNVar8 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar8->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar8);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId
// Address: 1003b240   Size: 403 bytes
// Mangled: ?CreateEffectLayerFromEffectClsId@EngineCom@ImagingEngine@@UAGJABU_GUID@@W4CreateDefaultBlendEffect@IEngine@API@@PAPAUIEffectLayer@6@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId(struct
   _GUID const &,enum API::IEngine::CreateDefaultBlendEffect,struct API::IEffectLayer * *) */

long ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId
               (EngineCom *this,_GUID *param_2,CreateDefaultBlendEffect param_3,
               IEffectLayer **param_4)

{
  CNodeVariable *pCVar1;
  IEffectNative *pIVar2;
  Engine *this_00;
  Engine *this_01;
  Node **unaff_EDI;
  undefined1 auStackY_d4 [128];
  EffectLayer *pEVar3;
  undefined *puVar4;
  Node *pNVar5;
  IEffectLayer **ppIVar6;
  IEffectLayer *pIVar7;
  EffectLayer *pEVar8;
  FPUStateSaver local_28 [4];
  EffectLayer *local_24;
  Node *local_20;
  IEffectLayer *local_1c;
  IEffectNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd425;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (uint)(local_28 + 0x24));
  local_14 = auStackY_d4 + 0x8c;
  if ((param_3 != 1) && (param_3 != 0)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (IEffectLayer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_28);
  _control87(0x8001f,0x8031f);
  local_24 = (EffectLayer *)0x0;
  local_18 = (IEffectNative *)0x0;
  local_8 = 4;
  Engine::CreateEffect(this_00,param_2,&local_18);
  local_20 = (Node *)0x0;
  local_8 = CONCAT31(local_8._1_3_,5);
  Node::Create(pIVar2,unaff_EDI);
  pNVar5 = local_20;
  Engine::CreateEffectLayer(this_01,local_20,param_3,&local_24);
  if (pNVar5 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar5->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  if (local_18 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2);
  }
  pEVar8 = local_24;
  local_1c = (IEffectLayer *)0x0;
  if (local_24 != (EffectLayer *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)local_24->pad_0x0;
    ppIVar6 = &local_1c;
    puVar4 = &__GUID_3496e877_727f_44df_aa55_0c32424cb627;
    pEVar3 = local_24;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar3,puVar4,ppIVar6);
  }
  local_8._0_1_ = 7;
  *param_4 = local_1c;
  if (local_1c != (IEffectLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar7 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_1c != (IEffectLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar7 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  if (pEVar8 != (EffectLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pEVar8->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar8);
  }
  FPUStateSaver::~FPUStateSaver(local_28);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateCollectionLayer
// Address: 1003b420   Size: 272 bytes
// Mangled: ?CreateCollectionLayer@EngineCom@ImagingEngine@@UAGJPAPAUICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::CreateCollectionLayer(struct
   API::ICollectionLayer * *) */

long ImagingEngine::EngineCom::CreateCollectionLayer(EngineCom *this,ICollectionLayer **param_2)

{
  CNodeVariable *pCVar1;
  CollectionLayer **ppCVar2;
  undefined1 auStackY_cc [128];
  int *piVar3;
  undefined1 *puVar4;
  ICollectionLayer **ppIVar5;
  ICollectionLayer *pIVar6;
  int *piVar7;
  FPUStateSaver local_20 [4];
  int *local_1c;
  ICollectionLayer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd465;
  local_10 = ExceptionList;
  ppCVar2 = (CollectionLayer **)(___security_cookie ^ (uint)(local_20 + 0x1c));
  local_14 = auStackY_cc + 0x8c;
  if (param_2 == (ICollectionLayer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  CollectionLayer::Create(ppCVar2);
  piVar7 = local_1c;
  local_18 = (ICollectionLayer *)0x0;
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_1c;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_daadaefc_4cc0_415b_ac07_d185de730472;
    piVar3 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 3;
  *param_2 = local_18;
  if (local_18 != (ICollectionLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ICollectionLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetSystemMemoryCacheSize
// Address: 1003b580   Size: 84 bytes
// Mangled: ?GetSystemMemoryCacheSize@EngineCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetSystemMemoryCacheSize(unsigned int *)
    */

long ImagingEngine::EngineCom::GetSystemMemoryCacheSize(EngineCom *this,uint *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(uint *)(*(int *)(*(int *)(this + 8) + 0x10) + 0x30);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetSystemMemoryCacheSize
// Address: 1003b5e0   Size: 177 bytes
// Mangled: ?SetSystemMemoryCacheSize@EngineCom@ImagingEngine@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::SetSystemMemoryCacheSize(unsigned int)
    */

long ImagingEngine::EngineCom::SetSystemMemoryCacheSize(EngineCom *this,uint param_2)

{
  SystemMemoryManager *this_00;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd4a5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(SystemMemoryManager **)(*(int *)(this + 8) + 0x10);
  if (*(uint *)&this_00->field_0x30 != param_2) {
    local_1c = (LPCRITICAL_SECTION)&this_00->field_0x8;
    local_18 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
    local_8 = CONCAT31(local_8._1_3_,2);
    *(uint *)&this_00->field_0x30 = param_2;
    SystemMemoryManager::ReleaseExtraBlocks(this_00);
    if (local_18 != '\0') {
      LeaveCriticalSection(local_1c);
    }
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetAssertCallback
// Address: 1003b6e0   Size: 124 bytes
// Mangled: ?SetAssertCallback@EngineCom@ImagingEngine@@UAGJP6G_NPBDH0@Z@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::SetAssertCallback(bool (__stdcall*)(char
   const *,int,char const *)) */

long ImagingEngine::EngineCom::SetAssertCallback
               (EngineCom *this,_func_bool_char_ptr_int_char_ptr *param_2)

{
  _func_bool_char_ptr_int_char_ptr **pp_Var1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd4dd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  pp_Var1 = Base::GetAssertCallback();
  *pp_Var1 = param_2;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetTextureAllocationCallback
// Address: 1003b7b0   Size: 57 bytes
// Mangled: ?SetTextureAllocationCallback@EngineCom@ImagingEngine@@UAGJP6G_N_N@Z@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::SetTextureAllocationCallback(bool
   (__stdcall*)(bool)) */

long ImagingEngine::EngineCom::SetTextureAllocationCallback
               (EngineCom *this,_func_bool_bool *param_2)

{
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  Texture::s_pfnAllocationCallback = param_2;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetNodeRenderCallback
// Address: 1003b7f0   Size: 57 bytes
// Mangled: ?SetNodeRenderCallback@EngineCom@ImagingEngine@@UAGJP6GXPAUINode@API@@PBUNodeRenderCallbackInfo@4@@Z@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::SetNodeRenderCallback(void
   (__stdcall*)(struct API::INode *,struct API::NodeRenderCallbackInfo const *)) */

long ImagingEngine::EngineCom::SetNodeRenderCallback
               (EngineCom *this,_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *param_2)

{
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  Node::s_pfnRenderCallback = param_2;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::HasCache
// Address: 1003b830   Size: 198 bytes
// Mangled: ?HasCache@EngineCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::HasCache(struct API::INode *) */

long ImagingEngine::EngineCom::HasCache(EngineCom *this,INode *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd51d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppiVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    piVar3 = local_18;
  }
  iVar2 = piVar3[5];
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return (uint)(iVar2 == 0);
}

// ==========================================================================
// ImagingEngine::EngineCom::GetViewGraph
// Address: 1003b940   Size: 252 bytes
// Mangled: ?GetViewGraph@EngineCom@ImagingEngine@@UAGJPAUIView@API@@PAPAUINode@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetViewGraph(struct API::IView *,struct
   API::INode * *) */

long ImagingEngine::EngineCom::GetViewGraph(EngineCom *this,IView *param_2,INode **param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int **ppiVar8;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd55d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (IView *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar8 = &local_18;
    puVar7 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar7,ppiVar8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    piVar3 = local_18;
  }
  piVar4 = (int *)piVar3[7];
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
    piVar5 = piVar4;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
    puVar6 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    pCVar1 = *(CNodeVariable **)*piVar4;
    piVar5 = piVar4;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5,puVar6,param_3);
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::DumpGraph
// Address: 1003ba90   Size: 220 bytes
// Mangled: ?DumpGraph@EngineCom@ImagingEngine@@UAGJPAUIView@API@@PBG1@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::DumpGraph(struct API::IView *,unsigned
   short const *,unsigned short const *) */

long ImagingEngine::EngineCom::DumpGraph
               (EngineCom *this,IView *param_2,ushort *param_3,ushort *param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd59d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (IView *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppiVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar3 = local_18;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x38);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(param_3,param_4);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetAverageRenderTime
// Address: 1003bc10   Size: 282 bytes
// Mangled: ?GetAverageRenderTime@EngineCom@ImagingEngine@@UAGJPAUIDisplayView@API@@PAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetAverageRenderTime(struct
   API::IDisplayView *,float *) */

long ImagingEngine::EngineCom::GetAverageRenderTime
               (EngineCom *this,IDisplayView *param_2,float *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd5dd;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (float *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (IDisplayView *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar6 = &local_18;
    puVar5 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar5,ppiVar6);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    piVar3 = local_18;
  }
  iVar2 = piVar3[0x50];
  if (iVar2 == 0) {
    fVar4 = 1.0;
  }
  else {
    fVar4 = (float)(*(double *)(piVar3 + 0x54) /
                   ((double)iVar2 +
                   (double)(&__xmm_41f00000000000000000000000000000)[-(iVar2 >> 0x1f)]));
  }
  iVar2 = *piVar3;
  *param_3 = fVar4;
  pCVar1 = *(CNodeVariable **)(iVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetHoldCache
// Address: 1003bd70   Size: 217 bytes
// Mangled: ?GetHoldCache@EngineCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetHoldCache(struct API::INode *) */

long ImagingEngine::EngineCom::GetHoldCache(EngineCom *this,INode *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd61d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar6 = &local_18;
    puVar5 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar5,ppiVar6);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    piVar3 = local_18;
  }
  if ((*(char *)((int)piVar3 + 0xea) == '\0') && (*(char *)((int)piVar3 + 0xeb) == '\0')) {
    lVar4 = 1;
  }
  else {
    lVar4 = 0;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetHoldCache
// Address: 1003be90   Size: 225 bytes
// Mangled: ?SetHoldCache@EngineCom@ImagingEngine@@UAGJPAUINode@API@@H@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::SetHoldCache(struct API::INode *,int) */

long ImagingEngine::EngineCom::SetHoldCache(EngineCom *this,INode *param_2,int param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  Node *this_00;
  undefined4 *puVar3;
  Node **ppNVar4;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd65d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  this_00 = (Node *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppNVar4 = &local_18;
    puVar3 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar3,ppNVar4);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    this_00 = local_18;
  }
  if ((bool)*(char *)((int)&this_00->field_0xe8 + 3) != (param_3 != 0)) {
    *(bool *)((int)&this_00->field_0xe8 + 3) = param_3 != 0;
    Node::BroadcastNodeChanged(this_00);
  }
  pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(this_00);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetMaxTextureSize
// Address: 1003bfc0   Size: 138 bytes
// Mangled: ?GetMaxTextureSize@EngineCom@ImagingEngine@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetMaxTextureSize(struct tagSIZE *) */

long ImagingEngine::EngineCom::GetMaxTextureSize(EngineCom *this,tagSIZE *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (*(int *)(*(int *)(this + 4) + 0xc) != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + *(int *)(*(int *)(this + 4) + 0xc) * 0xc);
    if ((iVar1 != -1) &&
       (piVar3 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar3 != (int *)0x0))
    goto LAB_1003c02c;
  }
  piVar3 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                           field_0x10 + 4);
LAB_1003c02c:
  uVar2 = *(undefined4 *)(*piVar3 + 0x4c);
  *(undefined4 *)param_2 = *(undefined4 *)(*piVar3 + 0x48);
  *(undefined4 *)(param_2 + 4) = uVar2;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetDefaultTileSize
// Address: 1003c050   Size: 81 bytes
// Mangled: ?GetDefaultTileSize@EngineCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetDefaultTileSize(int *) */

long ImagingEngine::EngineCom::GetDefaultTileSize(EngineCom *this,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(int *)(*(int *)(this + 4) + 0x38);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetRectBoundaries
// Address: 1003c0b0   Size: 90 bytes
// Mangled: ?GetRectBoundaries@EngineCom@ImagingEngine@@UAGJPAURectBoundaries@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::GetRectBoundaries(struct
   API::RectBoundaries *) */

long ImagingEngine::EngineCom::GetRectBoundaries(EngineCom *this,RectBoundaries *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (RectBoundaries *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *(undefined4 *)param_2 = 0x200000;
  *(undefined4 *)(param_2 + 4) = 0xff000000;
  *(undefined4 *)(param_2 + 8) = 0xffffff;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::HasHardwareRenderSupport
// Address: 1003c110   Size: 137 bytes
// Mangled: ?HasHardwareRenderSupport@EngineCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::HasHardwareRenderSupport(int *) */

long ImagingEngine::EngineCom::HasHardwareRenderSupport(EngineCom *this,int *param_2)

{
  int iVar1;
  int *piVar2;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (*(int *)(*(int *)(this + 4) + 0xc) != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + *(int *)(*(int *)(this + 4) + 0xc) * 0xc);
    if ((iVar1 != -1) &&
       (piVar2 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar2 != (int *)0x0))
    goto LAB_1003c17c;
  }
  piVar2 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                           field_0x10 + 4);
LAB_1003c17c:
  *param_2 = (uint)(*(char *)(*piVar2 + 0x40) == '\0');
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::IsFormatSupportedInHardware
// Address: 1003c1a0   Size: 215 bytes
// Mangled: ?IsFormatSupportedInHardware@EngineCom@ImagingEngine@@UAGJW4PixelFormat@IImageBuffer@API@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EngineCom::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat,int *) */

long ImagingEngine::EngineCom::IsFormatSupportedInHardware
               (EngineCom *this,PixelFormat param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd68d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_3 == (int *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (*(int *)(*(int *)(this + 4) + 0xc) != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + *(int *)(*(int *)(this + 4) + 0xc) * 0xc);
    if ((iVar1 != -1) &&
       (puVar3 = *(undefined4 **)
                  (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar3 != (undefined4 *)0x0))
    goto LAB_1003c24a;
  }
  puVar3 = *(undefined4 **)
            ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 + 4)
  ;
LAB_1003c24a:
  bVar2 = Device::IsFormatSupportedInHardware((Device *)*puVar3,param_2);
  *param_3 = (uint)bVar2;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

