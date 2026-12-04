// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ExposureLayerCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ExposureLayerCom__CreateDefaultBlendNodeGhidraQ_adjustor_4
// Address: 100bca10   Size: 10 bytes
// Mangled: ?CreateDefaultBlendNode@ExposureLayerCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ExposureLayerCom_CreateDefaultBlendNode_adjustor_4 (void) */

long ImagingEngine__ExposureLayerCom__CreateDefaultBlendNode_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom__CreateDefaultBlendNode();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__SetMaskNodeGhidraQ_adjustor_4
// Address: 100bca60   Size: 10 bytes
// Mangled: ?SetMaskNode@ExposureLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_ExposureLayerCom_SetMaskNode_adjustor_4
   (struct INode *) */

long ImagingEngine__ExposureLayerCom__SetMaskNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = ColorTemperatureLayerCom__SetMaskNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__GhidraQ_scalar_deleting_destructor
// Address: 100c1a60   Size: 68 bytes
// Mangled: ??_GExposureLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ExposureLayerCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ExposureLayerCom___scalar_deleting_destructor_(ExposureLayerCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__IExposureLayer__;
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
// Address: 100c1db0   Size: 236 bytes
// Mangled: ?GetEffect@ExposureLayerCom@ImagingEngine@@UAGJPAPAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureLayerCom_GetEffect(struct
   IExposureEffect * *) */

long ImagingEngine_ExposureLayerCom_GetEffect(ExposureLayerCom *self,IExposureEffect **param_2)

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
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x50) + 0x20);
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
// PrepareAnalysis
// Address: 100c1eb0   Size: 124 bytes
// Mangled: ?PrepareAnalysis@ExposureLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureLayerCom_PrepareAnalysis(void) */

long ImagingEngine_ExposureLayerCom_PrepareAnalysis(ExposureLayerCom *self)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c24bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ExposureLayer__PrepareAnalysis(*(ExposureLayer **)(self + 0x10));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// Analyze
// Address: 100c1f80   Size: 178 bytes
// Mangled: ?Analyze@ExposureLayerCom@ImagingEngine@@UAGJPAM0@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureLayerCom_Analyze(float *,float *) */

long ImagingEngine_ExposureLayerCom_Analyze(ExposureLayerCom *self,float *param_2,float *param_3)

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
  puStack_c = &DAT_101c24ed;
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
// ImagingEngine__ExposureLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100c2450   Size: 8 bytes
// Mangled: ??_EExposureLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ExposureLayerCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ExposureLayerCom___vector_deleting_destructor__adjustor_4__
          (ExposureLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

