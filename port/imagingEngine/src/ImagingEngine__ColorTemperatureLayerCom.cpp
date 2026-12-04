// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorTemperatureLayerCom
#include "../compat.h"

// ==========================================================================
// ColorTemperatureLayerCom__SetMaskNode
// Address: 100bbf50   Size: 15 bytes
// Mangled: ?SetMaskNode@ColorTemperatureLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureLayerCom_SetMaskNode(struct
   INode *) */

long ImagingEngine_ColorTemperatureLayerCom_SetMaskNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom__SetMaskNode((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__SetBlendNodeGhidraQ_adjustor_4
// Address: 100bca30   Size: 10 bytes
// Mangled: ?SetBlendNode@ColorTemperatureLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ColorTemperatureLayerCom_SetBlendNode_adjustor_4 (struct INode *) */

long ImagingEngine__ColorTemperatureLayerCom__SetBlendNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom__SetBlendNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__GhidraQ_vector_deleting_destructor
// Address: 100c1210   Size: 68 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ColorTemperatureLayerCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorTemperatureLayerCom___vector_deleting_destructor_
          (ColorTemperatureLayerCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__IColorTemperatureLayer__;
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
// GetEffect
// Address: 100c1330   Size: 236 bytes
// Mangled: ?GetEffect@ColorTemperatureLayerCom@ImagingEngine@@UAGJPAPAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureLayerCom_GetEffect(struct
   IColorTemperatureEffect * *) */

long ImagingEngine_ColorTemperatureLayerCom_GetEffect
               (ColorTemperatureLayerCom *self,IColorTemperatureEffect **param_2)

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
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x50) + 0x20);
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
// PrepareAnalysis
// Address: 100c1430   Size: 176 bytes
// Mangled: ?PrepareAnalysis@ColorTemperatureLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureLayerCom_PrepareAnalysis(void) */

long ImagingEngine_ColorTemperatureLayerCom_PrepareAnalysis(ColorTemperatureLayerCom *self)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)(self + 0x10);
  piVar4 = (int *)piVar1[0x16];
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    piVar1[0x16] = 0;
  }
  pCVar2 = *(CNodeVariable **)(*piVar1 + 0x10);
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)();
  AutoNeutralPointExtractor__Create(pNVar3,unaff_EDI);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// Analyze
// Address: 100c1530   Size: 161 bytes
// Mangled: ?Analyze@ColorTemperatureLayerCom@ImagingEngine@@UAGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureLayerCom_Analyze(struct
   ColorF *) */

long ImagingEngine_ColorTemperatureLayerCom_Analyze
               (ColorTemperatureLayerCom *self,ColorF *param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorTemperatureLayer__Analyze(pAVar1,unaff_EDI);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100c1a50   Size: 8 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ColorTemperatureLayerCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ColorTemperatureLayerCom___vector_deleting_destructor__adjustor_4__
          (ColorTemperatureLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

