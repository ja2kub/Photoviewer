// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::SetMaskNode
// Address: 100bbf50   Size: 15 bytes
// Mangled: ?SetMaskNode@ColorTemperatureLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureLayerCom::SetMaskNode(struct
   API::INode *) */

long ImagingEngine::ColorTemperatureLayerCom::SetMaskNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom::SetMaskNode((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::SetBlendNode`adjustor{4}'
// Address: 100bca30   Size: 10 bytes
// Mangled: ?SetBlendNode@ColorTemperatureLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ColorTemperatureLayerCom::SetBlendNode`adjustor{4}' (struct API::INode *) */

long ImagingEngine::ColorTemperatureLayerCom::SetBlendNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom::SetBlendNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::`vector_deleting_destructor'
// Address: 100c1210   Size: 68 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorTemperatureLayerCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorTemperatureLayerCom::_vector_deleting_destructor_
          (ColorTemperatureLayerCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IColorTemperatureLayer__;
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
// ImagingEngine::ColorTemperatureLayerCom::GetEffect
// Address: 100c1330   Size: 236 bytes
// Mangled: ?GetEffect@ColorTemperatureLayerCom@ImagingEngine@@UAGJPAPAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureLayerCom::GetEffect(struct
   API::IColorTemperatureEffect * *) */

long ImagingEngine::ColorTemperatureLayerCom::GetEffect
               (ColorTemperatureLayerCom *this,IColorTemperatureEffect **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  IColorTemperatureEffect **ppIVar5;
  IColorTemperatureEffect *pIVar6;
  FPUStateSaver local_18 [4];
  IColorTemperatureEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1da0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IColorTemperatureEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IColorTemperatureEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(this + 0x10) + 0x50) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_a636333f_3b41_4c66_b087_6768333615c4;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (IColorTemperatureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (IColorTemperatureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::PrepareAnalysis
// Address: 100c1430   Size: 176 bytes
// Mangled: ?PrepareAnalysis@ColorTemperatureLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureLayerCom::PrepareAnalysis(void) */

long ImagingEngine::ColorTemperatureLayerCom::PrepareAnalysis(ColorTemperatureLayerCom *this)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  Node *pNVar3;
  AutoNeutralPointExtractor **unaff_EDI;
  undefined1 auStackY_c4 [128];
  int *piVar4;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c240d;
  local_10 = ExceptionList;
  pNVar3 = (Node *)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)(this + 0x10);
  piVar4 = (int *)piVar1[0x16];
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    piVar1[0x16] = 0;
  }
  pCVar2 = *(CNodeVariable **)(*piVar1 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)();
  AutoNeutralPointExtractor::Create(pNVar3,unaff_EDI);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::Analyze
// Address: 100c1530   Size: 161 bytes
// Mangled: ?Analyze@ColorTemperatureLayerCom@ImagingEngine@@UAGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureLayerCom::Analyze(struct
   API::ColorF *) */

long ImagingEngine::ColorTemperatureLayerCom::Analyze
               (ColorTemperatureLayerCom *this,ColorF *param_2)

{
  AutoNeutralPointExtractor *pAVar1;
  ColorF *unaff_EDI;
  undefined1 auStackY_c4 [128];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c243d;
  local_10 = ExceptionList;
  pAVar1 = (AutoNeutralPointExtractor *)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorTemperatureLayer::Analyze(pAVar1,unaff_EDI);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureLayerCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100c1a50   Size: 8 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ColorTemperatureLayerCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ColorTemperatureLayerCom::_vector_deleting_destructor__adjustor_4__
          (ColorTemperatureLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

