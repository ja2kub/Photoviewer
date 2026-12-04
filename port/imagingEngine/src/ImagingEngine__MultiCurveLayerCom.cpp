// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MultiCurveLayerCom
#include "../compat.h"

// ==========================================================================
// MultiCurveLayerCom__GetOutputNode
// Address: 100bbeb0   Size: 15 bytes
// Mangled: ?GetOutputNode@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_GetOutputNode(struct INode
   * *)const  */

long ImagingEngine_MultiCurveLayerCom_GetOutputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetOutputNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// MultiCurveLayerCom__SetBlendNode
// Address: 100bbef0   Size: 15 bytes
// Mangled: ?SetBlendNode@MultiCurveLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_SetBlendNode(struct INode
   *) */

long ImagingEngine_MultiCurveLayerCom_SetBlendNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom__SetBlendNode((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// MultiCurveLayerCom__CreateDefaultBlendNode
// Address: 100bbf10   Size: 20 bytes
// Mangled: ?CreateDefaultBlendNode@MultiCurveLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_CreateDefaultBlendNode(void) */

long ImagingEngine_MultiCurveLayerCom_CreateDefaultBlendNode(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = LayerToCom__CreateDefaultBlendNode((LayerToCom *)(in_stack_00000004 + 4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__UnadviseGhidraQ_adjustor_4
// Address: 100bca50   Size: 10 bytes
// Mangled: ?Unadvise@MultiCurveLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_Unadvise_adjustor_4
   (struct ILayerEventReceiver *) */

long ImagingEngine__MultiCurveLayerCom__Unadvise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__Unadvise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GhidraQ_scalar_deleting_destructor
// Address: 100c4be0   Size: 68 bytes
// Mangled: ??_GMultiCurveLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MultiCurveLayerCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MultiCurveLayerCom___scalar_deleting_destructor_
          (MultiCurveLayerCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__IMultiCurveLayer__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0x14));
  *(undefined ***)(self + 4) = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetExposureEffect
// Address: 100c5160   Size: 236 bytes
// Mangled: ?GetExposureEffect@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_GetExposureEffect(struct
   IExposureEffect * *)const  */

long ImagingEngine_MultiCurveLayerCom_GetExposureEffect
               (MultiCurveLayerCom *self,IExposureEffect **param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IExposureEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x58) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = (undefined*)&__GUID_724a3e7f_2b98_47df_bc0b_e06aa2aa99a7;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  *param_2 = local_14;
  if (local_14 != (IExposureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_14 != (IExposureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetColorTemperatureEffect
// Address: 100c5260   Size: 236 bytes
// Mangled: ?GetColorTemperatureEffect@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MultiCurveLayerCom_GetColorTemperatureEffect(struct IColorTemperatureEffect
   * *)const  */

long ImagingEngine_MultiCurveLayerCom_GetColorTemperatureEffect
               (MultiCurveLayerCom *self,IColorTemperatureEffect **param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IColorTemperatureEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x60) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = (undefined*)&__GUID_a636333f_3b41_4c66_b087_6768333615c4;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  *param_2 = local_14;
  if (local_14 != (IColorTemperatureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_14 != (IColorTemperatureEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetContrastEffect
// Address: 100c5360   Size: 236 bytes
// Mangled: ?GetContrastEffect@MultiCurveLayerCom@ImagingEngine@@UBGJPAPAUIContrastEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_GetContrastEffect(struct
   IContrastEffect * *)const  */

long ImagingEngine_MultiCurveLayerCom_GetContrastEffect
               (MultiCurveLayerCom *self,IContrastEffect **param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IContrastEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x68) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = (undefined1*)&__GUID_906105ca_3ec9_44c3_9f64_7f8e6b07143e;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  *param_2 = local_14;
  if (local_14 != (IContrastEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_14 != (IContrastEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__PrepareExposureAnalysis
// Address: 100c5460   Size: 124 bytes
// Mangled: ?PrepareExposureAnalysis@MultiCurveLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_PrepareExposureAnalysis(void)
    */

long ImagingEngine_MultiCurveLayerCom_PrepareExposureAnalysis(MultiCurveLayerCom *self)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  MultiCurveLayer__PrepareExposureAnalysis(*(MultiCurveLayer **)(self + 0x10));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__AnalyzeExposure
// Address: 100c5530   Size: 178 bytes
// Mangled: ?AnalyzeExposure@MultiCurveLayerCom@ImagingEngine@@UAGJPAM0@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_AnalyzeExposure(float *,float
   *) */

long ImagingEngine_MultiCurveLayerCom_AnalyzeExposure
               (MultiCurveLayerCom *self,float *param_2,float *param_3)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ExposureLayer__Analyze((Histogram *)param_3,pfVar1,unaff_EDI);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__PrepareColorTemperatureAnalysis
// Address: 100c5630   Size: 124 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MultiCurveLayerCom_PrepareColorTemperatureAnalysis(void) */

long ImagingEngine_MultiCurveLayerCom_PrepareColorTemperatureAnalysis(MultiCurveLayerCom *self)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  MultiCurveLayer__PrepareColorTemperatureAnalysis(*(MultiCurveLayer **)(self + 0x10));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__AnalyzeColorTemperature
// Address: 100c5700   Size: 214 bytes
// Mangled: ?AnalyzeColorTemperature@MultiCurveLayerCom@ImagingEngine@@UAGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MultiCurveLayerCom_AnalyzeColorTemperature(struct
   ColorF *) */

long ImagingEngine_MultiCurveLayerCom_AnalyzeColorTemperature
               (MultiCurveLayerCom *self,ColorF *param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(self + 0x10);
  if (*(int *)(iVar1 + 0x7c) != 0) {
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 8);
    DVar4 = GetCurrentThreadId();
    if (DVar4 == *(DWORD *)(iVar2 + 0x138)) {
      this_00 = *(CNodeVariable **)(**(int **)(iVar1 + 0x80) + 0x18);
      uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x20);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar5);
    }
  }
  ColorTemperatureLayer__Analyze(pAVar3,unaff_EDI);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100c6000   Size: 8 bytes
// Mangled: ??_EMultiCurveLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__MultiCurveLayerCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__MultiCurveLayerCom___vector_deleting_destructor__adjustor_4__
          (MultiCurveLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

