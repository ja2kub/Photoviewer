// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiCurveLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::GetOutputNode
// Address: 100bbeb0   Size: 15 bytes
// Mangled: ?GetOutputNode@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::GetOutputNode(struct API::INode
   * *)const  */

long ImagingEngine::MultiCurveLayerCom::GetOutputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetOutputNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::SetBlendNode
// Address: 100bbef0   Size: 15 bytes
// Mangled: ?SetBlendNode@MultiCurveLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::SetBlendNode(struct API::INode
   *) */

long ImagingEngine::MultiCurveLayerCom::SetBlendNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom::SetBlendNode((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::CreateDefaultBlendNode
// Address: 100bbf10   Size: 20 bytes
// Mangled: ?CreateDefaultBlendNode@MultiCurveLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::CreateDefaultBlendNode(void) */

long ImagingEngine::MultiCurveLayerCom::CreateDefaultBlendNode(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = LayerToCom::CreateDefaultBlendNode((LayerToCom *)(in_stack_00000004 + 4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::Unadvise`adjustor{4}'
// Address: 100bca50   Size: 10 bytes
// Mangled: ?Unadvise@MultiCurveLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::Unadvise`adjustor{4}'
   (struct API::ILayerEventReceiver *) */

long ImagingEngine::MultiCurveLayerCom::Unadvise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::Unadvise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::`scalar_deleting_destructor'
// Address: 100c4be0   Size: 68 bytes
// Mangled: ??_GMultiCurveLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MultiCurveLayerCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MultiCurveLayerCom::_scalar_deleting_destructor_
          (MultiCurveLayerCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IMultiCurveLayer__;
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
// ImagingEngine::MultiCurveLayerCom::GetExposureEffect
// Address: 100c5160   Size: 236 bytes
// Mangled: ?GetExposureEffect@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::GetExposureEffect(struct
   API::IExposureEffect * *)const  */

long ImagingEngine::MultiCurveLayerCom::GetExposureEffect
               (MultiCurveLayerCom *this,IExposureEffect **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  IExposureEffect **ppIVar5;
  IExposureEffect *pIVar6;
  FPUStateSaver local_18 [4];
  IExposureEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1da0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IExposureEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IExposureEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_724a3e7f_2b98_47df_bc0b_e06aa2aa99a7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (IExposureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (IExposureEffect *)0x0) {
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
// ImagingEngine::MultiCurveLayerCom::GetColorTemperatureEffect
// Address: 100c5260   Size: 236 bytes
// Mangled: ?GetColorTemperatureEffect@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MultiCurveLayerCom::GetColorTemperatureEffect(struct API::IColorTemperatureEffect
   * *)const  */

long ImagingEngine::MultiCurveLayerCom::GetColorTemperatureEffect
               (MultiCurveLayerCom *this,IColorTemperatureEffect **param_2)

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
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(this + 0x10) + 0x60) + 0x20);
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
// ImagingEngine::MultiCurveLayerCom::GetContrastEffect
// Address: 100c5360   Size: 236 bytes
// Mangled: ?GetContrastEffect@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUIContrastEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::GetContrastEffect(struct
   API::IContrastEffect * *)const  */

long ImagingEngine::MultiCurveLayerCom::GetContrastEffect
               (MultiCurveLayerCom *this,IContrastEffect **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  IContrastEffect **ppIVar5;
  IContrastEffect *pIVar6;
  FPUStateSaver local_18 [4];
  IContrastEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1da0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IContrastEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IContrastEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(this + 0x10) + 0x68) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_906105ca_3ec9_44c3_9f64_7f8e6b07143e;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (IContrastEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (IContrastEffect *)0x0) {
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
// ImagingEngine::MultiCurveLayerCom::PrepareExposureAnalysis
// Address: 100c5460   Size: 124 bytes
// Mangled: ?PrepareExposureAnalysis@MultiCurveLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::PrepareExposureAnalysis(void)
    */

long ImagingEngine::MultiCurveLayerCom::PrepareExposureAnalysis(MultiCurveLayerCom *this)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c297d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  MultiCurveLayer::PrepareExposureAnalysis(*(MultiCurveLayer **)(this + 0x10));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::AnalyzeExposure
// Address: 100c5530   Size: 178 bytes
// Mangled: ?AnalyzeExposure@MultiCurveLayerCom@ImagingEngine@@UAGJPAM0@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::AnalyzeExposure(float *,float
   *) */

long ImagingEngine::MultiCurveLayerCom::AnalyzeExposure
               (MultiCurveLayerCom *this,float *param_2,float *param_3)

{
  float *pfVar1;
  float *unaff_EDI;
  undefined1 auStackY_c4 [128];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c29ad;
  local_10 = ExceptionList;
  pfVar1 = (float *)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  if ((param_2 == (float *)0x0) || (param_3 == (float *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ExposureLayer::Analyze((Histogram *)param_3,pfVar1,unaff_EDI);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::PrepareColorTemperatureAnalysis
// Address: 100c5630   Size: 124 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MultiCurveLayerCom::PrepareColorTemperatureAnalysis(void) */

long ImagingEngine::MultiCurveLayerCom::PrepareColorTemperatureAnalysis(MultiCurveLayerCom *this)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c29dd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  MultiCurveLayer::PrepareColorTemperatureAnalysis(*(MultiCurveLayer **)(this + 0x10));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::AnalyzeColorTemperature
// Address: 100c5700   Size: 214 bytes
// Mangled: ?AnalyzeColorTemperature@MultiCurveLayerCom@ImagingEngine@@UAGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MultiCurveLayerCom::AnalyzeColorTemperature(struct
   API::ColorF *) */

long ImagingEngine::MultiCurveLayerCom::AnalyzeColorTemperature
               (MultiCurveLayerCom *this,ColorF *param_2)

{
  int iVar1;
  int iVar2;
  CNodeVariable *this_00;
  AutoNeutralPointExtractor *pAVar3;
  DWORD DVar4;
  ColorF *unaff_EDI;
  undefined1 auStackY_c4 [128];
  undefined4 uVar5;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2a0d;
  local_10 = ExceptionList;
  pAVar3 = (AutoNeutralPointExtractor *)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(this + 0x10);
  if (*(int *)(iVar1 + 0x7c) != 0) {
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 8);
    DVar4 = GetCurrentThreadId();
    if (DVar4 == *(DWORD *)(iVar2 + 0x138)) {
      this_00 = *(CNodeVariable **)(**(int **)(iVar1 + 0x80) + 0x18);
      uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x20);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar5);
    }
  }
  ColorTemperatureLayer::Analyze(pAVar3,unaff_EDI);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayerCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100c6000   Size: 8 bytes
// Mangled: ??_EMultiCurveLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::MultiCurveLayerCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::MultiCurveLayerCom::_vector_deleting_destructor__adjustor_4__
          (MultiCurveLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

