// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIDisplayViewToCom
#include "../compat.h"

// ==========================================================================
// UIDisplayViewToCom__SetEffectGraph
// Address: 10045210   Size: 15 bytes
// Mangled: ?SetEffectGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_SetEffectGraph(struct
   INode *) */

long ImagingEngine_UIDisplayViewToCom_SetEffectGraph(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = ViewToCom__SetEffectGraph((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetBackgroundGraph
// Address: 10045230   Size: 15 bytes
// Mangled: ?GetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_GetBackgroundGraph(struct
   INode * *) */

long ImagingEngine_UIDisplayViewToCom_GetBackgroundGraph(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = ViewToCom__GetBackgroundGraph((ViewToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// UIDisplayViewToCom__GetRenderQuality
// Address: 10045270   Size: 15 bytes
// Mangled: ?GetRenderQuality@UIDisplayViewToCom@ImagingEngine@@UAGJPAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_GetRenderQuality(enum
   Mode *) */

long ImagingEngine_UIDisplayViewToCom_GetRenderQuality(Mode *param_1)

{
  long lVar1;
  Mode *in_stack_00000008;
  
  lVar1 = ViewToCom__GetRenderQuality((ViewToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetRenderFormatPreferences
// Address: 100452f0   Size: 15 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UAGJPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_SetRenderFormatPreferences(struct
   RenderFormatPreferences const *) */

long ImagingEngine_UIDisplayViewToCom_SetRenderFormatPreferences(RenderFormatPreferences *param_1)

{
  long lVar1;
  RenderFormatPreferences *in_stack_00000008;
  
  lVar1 = ViewToCom__SetRenderFormatPreferences((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// UIDisplayViewToCom__GetRenderFormatPreferences
// Address: 10045310   Size: 15 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UAGJPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_GetRenderFormatPreferences(struct
   RenderFormatPreferences *) */

long ImagingEngine_UIDisplayViewToCom_GetRenderFormatPreferences(RenderFormatPreferences *param_1)

{
  long lVar1;
  RenderFormatPreferences *in_stack_00000008;
  
  lVar1 = ViewToCom__GetRenderFormatPreferences((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetRenderQualityGhidraQ_adjustor_4
// Address: 10046f30   Size: 10 bytes
// Mangled: ?SetRenderQuality@UIDisplayViewToCom@ImagingEngine@@W3AGJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_SetRenderQuality_adjustor_4 (enum Mode)
    */

long ImagingEngine__UIDisplayViewToCom__SetRenderQuality_adjustor_4__(Mode param_1)

{
  long lVar1;
  
  lVar1 = BufferViewToCom__SetRenderQuality(param_1 - 4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetRenderFormatPreferencesGhidraQ_adjustor_4
// Address: 10046fb0   Size: 10 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@W3AGJPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_SetRenderFormatPreferences_adjustor_4 (struct
   RenderFormatPreferences const *) */

long ImagingEngine__UIDisplayViewToCom__SetRenderFormatPreferences_adjustor_4__
               (RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = SetRenderFormatPreferences(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetBackgroundGraphGhidraQ_adjustor_4
// Address: 10046fc0   Size: 10 bytes
// Mangled: ?GetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@W3AGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_GetBackgroundGraph_adjustor_4 (struct INode * *) */

long ImagingEngine__UIDisplayViewToCom__GetBackgroundGraph_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBackgroundGraph(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetSoftwareRenderOnlyGhidraQ_adjustor_4
// Address: 10047000   Size: 10 bytes
// Mangled: ?GetSoftwareRenderOnly@UIDisplayViewToCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_GetSoftwareRenderOnly_adjustor_4 (void) */

long ImagingEngine__UIDisplayViewToCom__GetSoftwareRenderOnly_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = BufferViewToCom__GetSoftwareRenderOnly();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__HitTestGhidraQ_adjustor_4
// Address: 10047020   Size: 10 bytes
// Mangled: ?HitTest@UIDisplayViewToCom@ImagingEngine@@W3AGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_HitTest_adjustor_4
   (struct tagPOINT const *,float,struct IEffect * *,struct EffectInfo *) */

long ImagingEngine__UIDisplayViewToCom__HitTest_adjustor_4__
               (tagPOINT *param_1,float param_2,IEffect **param_3,EffectInfo *param_4)

{
  long lVar1;
  EffectInfo *in_stack_00000014;
  
  lVar1 = BufferViewToCom__HitTest
                    ((BufferViewToCom *)&param_1[-1].y,(tagPOINT *)(long long)param_2,(float)(intptr_t)param_3,
                     (IEffect **)param_4,in_stack_00000014);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GhidraQ_vector_deleting_destructor
// Address: 10049e90   Size: 68 bytes
// Mangled: ??_EUIDisplayViewToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__UIDisplayViewToCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__UIDisplayViewToCom___vector_deleting_destructor_
          (UIDisplayViewToCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__IDisplayView__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__ViewToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0x14));
  *(undefined ***)(self + 4) = &ViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__HitTestUI
// Address: 1004c740   Size: 368 bytes
// Mangled: ?HitTestUI@UIDisplayViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_HitTestUI(struct tagPOINT const
   *,float,struct IEffect * *,struct EffectInfo *) */

long ImagingEngine_UIDisplayViewToCom_HitTestUI
               (UIDisplayViewToCom *self,tagPOINT *param_2,float param_3,IEffect **param_4,
               EffectInfo *param_5)

{
  CNodeVariable *pCVar1;
  IEffectNative *pIVar2;
  undefined1 *puVar3;
  int **ppiVar4;
  int *piVar5;
  uint uStack_48;
  LONG local_2c;
  LONG local_28;
  FPUStateSaver local_20 [4];
  IEffectNative *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be8c5;
  local_10 = ExceptionList;
  uStack_48 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_48;
  if ((param_2 != (tagPOINT *)0x0) && (param_5 != (EffectInfo *)0x0)) {
    if ((param_3 < 0.0) || (1.0 < param_3)) {
      return -0x7ff8ffa9;
    }
    if (param_4 != (IEffect **)0x0) {
      ExceptionList = &local_10;
      FPUStateSaver_SaveState(local_20);
      _control87(0x8001f,0x8031f);
      local_1c = (IEffectNative *)0x0;
      local_8 = 3;
      local_2c = param_2->x;
      local_28 = param_2->y;
      View__HitTest(*(View **)(self + 0x10),(PointT_ImagingEngine_IntegerTypes *)&local_2c,param_3
                    ,&local_1c,(EffectInfo *)param_5);
      local_18 = (int *)0x0;
      GhidraSub(&(local_8), 0, 1) = 4;
      if (local_1c != (IEffectNative *)0x0) {
        pCVar1 = (CNodeVariable *)**(undefined4 **)local_1c;
        ppiVar4 = &local_18;
        puVar3 = (undefined1*)&__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
        pIVar2 = local_1c;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar2,puVar3,ppiVar4);
      }
      ATL__CComPtrBase_API_IEffect__CopyTo((CComPtrBase_API_IEffect *)&local_18,param_4);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
      if (local_18 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*local_18 + 8);
        piVar5 = local_18;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar5);
      }
      Base__PtrRef_IDirect3DSurface9__dtor_PtrRef_IDirect3DSurface9
                ((PtrRef_IDirect3DSurface9 *)&local_1c);
      FPUStateSaver__dtor_FPUStateSaver(local_20);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetUIGraph
// Address: 1004c900   Size: 394 bytes
// Mangled: ?GetUIGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_GetUIGraph(struct INode *
   *) */

long ImagingEngine_UIDisplayViewToCom_GetUIGraph(UIDisplayViewToCom *self,INode **param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined *puVar3;
  INode **ppIVar4;
  INode *pIVar5;
  int *piVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  int *local_1c;
  INode *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be905;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  piVar6 = *(int **)(*(int *)(self + 0x10) + 0x118);
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 4);
    piVar2 = piVar6;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    piVar2 = piVar6;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
  }
  if (piVar6[10] == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  piVar6 = *(int **)piVar6[9];
  if (piVar6 == (int *)0x0) {
    local_18 = (INode *)0x0;
    local_1c = piVar6;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 4);
    piVar2 = piVar6;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 4);
    piVar2 = piVar6;
    local_1c = piVar6;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    piVar2 = piVar6;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    local_18 = (INode *)0x0;
    pCVar1 = *(CNodeVariable **)*piVar6;
    ppIVar4 = &local_18;
    puVar3 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar2 = piVar6;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2,puVar3,ppIVar4);
  }
  GhidraSub(&(local_8), 0, 1) = 3;
  *param_2 = local_18;
  if (local_18 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar6);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetUIGraph
// Address: 1004cad0   Size: 259 bytes
// Mangled: ?SetUIGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_SetUIGraph(struct INode *)
    */

long ImagingEngine_UIDisplayViewToCom_SetUIGraph(UIDisplayViewToCom *self,INode *param_2)

{
  CNodeVariable *pCVar1;
  Node *this_00;
  int iVar2;
  Node *pNVar3;
  undefined4 *puVar4;
  Node *pNVar5;
  Node **ppNVar6;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be94d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  pNVar3 = (Node *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppNVar6 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar2 = ((code)pCVar1)(param_2,puVar4,ppNVar6);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    pNVar3 = local_18;
  }
  this_00 = *(Node **)(*(int *)(self + 0x10) + 0x118);
  if (this_00 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 4);
    pNVar5 = this_00;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar5);
    pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 8);
    pNVar5 = this_00;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar5);
  }
  Node__SetInput(this_00,0,pNVar3);
  if (pNVar3 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar3->pad_0x0 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar3);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetOffsetAndZoom
// Address: 1004cc20   Size: 102 bytes
// Mangled: ?GetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UAGJPAUtagPOINT@@PAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_GetOffsetAndZoom(struct
   tagPOINT *,float *) */

long ImagingEngine_UIDisplayViewToCom_GetOffsetAndZoom
               (UIDisplayViewToCom *self,tagPOINT *param_2,float *param_3)

{
  int iVar1;
  LONG LVar2;
  FPUStateSaver local_8 [4];
  
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)(*(int *)(self + 0x10) + 0x198);
  if (param_2 != (tagPOINT *)0x0) {
    LVar2 = *(LONG *)(iVar1 + 0x160);
    param_2->x = *(LONG *)(iVar1 + 0x15c);
    param_2->y = LVar2;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = *(float *)(iVar1 + 0x168);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetOffsetAndZoom
// Address: 1004cc90   Size: 228 bytes
// Mangled: ?SetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@PBM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_SetOffsetAndZoom(struct
   tagPOINT const *,float const *) */

long ImagingEngine_UIDisplayViewToCom_SetOffsetAndZoom
               (UIDisplayViewToCom *self,tagPOINT *param_2,float *param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be97d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (((param_3 == (float *)0x0) || ((0.0 < *param_3 && (*param_3 <= 2048.0)))) &&
     ((param_2 == (tagPOINT *)0x0 ||
      (((param_2->x + 0xfffffU < 0x1fffff && (param_2->y < 0x100000)) && (-0x100000 < param_2->y))))
     )) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    UIDisplayView__RenderView__SetOffsetAndZoom
              (*(RenderView **)(*(int *)(self + 0x10) + 0x198),
               (PointT_ImagingEngine_IntegerTypes *)param_2,param_3);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__Paint
// Address: 1004cdc0   Size: 130 bytes
// Mangled: ?Paint@UIDisplayViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_Paint(void) */

long ImagingEngine_UIDisplayViewToCom_Paint(UIDisplayViewToCom *self)

{
  bool bVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be9ad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = UIDisplayView__Paint(*(UIDisplayView **)(self + 0x10));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return bVar1 ^ 1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetUIInfoCollectionFromLastRender
// Address: 1004ce90   Size: 240 bytes
// Mangled: ?GetUIInfoCollectionFromLastRender@UIDisplayViewToCom@ImagingEngine@@UAGJPAPAUIUIInfoCollection@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_UIDisplayViewToCom_GetUIInfoCollectionFromLastRender(struct
   IUIInfoCollection * *) */

long ImagingEngine_UIDisplayViewToCom_GetUIInfoCollectionFromLastRender
               (UIDisplayViewToCom *self,IUIInfoCollection **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  IUIInfoCollection **ppIVar5;
  IUIInfoCollection *pIVar6;
  FPUStateSaver local_18 [4];
  IUIInfoCollection *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be9d0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IUIInfoCollection **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_14 = (IUIInfoCollection *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(self + 0x10) + 0xe4);
  local_8 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = (undefined*)&__GUID_aef204f9_87fa_4ec6_80b4_dac1e2d58671;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  GhidraSub(&(local_8), 0, 1) = 2;
  *param_2 = local_14;
  if (local_14 != (IUIInfoCollection *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  if (local_14 != (IUIInfoCollection *)0x0) {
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
// ImagingEngine__UIDisplayViewToCom__GetColorManagementEnabled
// Address: 1004cf90   Size: 222 bytes
// Mangled: ?GetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_GetColorManagementEnabled(int *) */

long ImagingEngine_UIDisplayViewToCom_GetColorManagementEnabled
               (UIDisplayViewToCom *self,int *param_2)

{
  byte bVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  int **ppiVar4;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bea1d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 4;
  pCVar2 = *(CNodeVariable **)(**(int **)(self + 0x10) + 0x30);
  ppiVar4 = &local_18;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(ppiVar4);
  piVar3 = local_18;
  local_18 = (int *)0x0;
  bVar1 = *(byte *)(piVar3 + 8);
  pCVar2 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(piVar3);
  *param_2 = (uint)bVar1;
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetColorManagementEnabled
// Address: 1004d0c0   Size: 202 bytes
// Mangled: ?SetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_SetColorManagementEnabled(int)
    */

long ImagingEngine_UIDisplayViewToCom_SetColorManagementEnabled
               (UIDisplayViewToCom *self,int param_2)

{
  CNodeVariable *pCVar1;
  Effect *pEVar2;
  Effect **ppEVar3;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  Effect *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bea5d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (Effect *)0x0;
  local_8 = 4;
  pCVar1 = *(CNodeVariable **)(**(int **)(self + 0x10) + 0x30);
  ppEVar3 = &local_18;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(ppEVar3);
  pEVar2 = local_18;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if ((bool)*(char *)&local_18[2].vftable != (param_2 != 0)) {
    *(bool *)&local_18[2].vftable = param_2 != 0;
    Effect__EffectChanged(local_18);
  }
  pCVar1 = pEVar2->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pEVar2);
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__UpdateColorManagement
// Address: 1004d1d0   Size: 124 bytes
// Mangled: ?UpdateColorManagement@UIDisplayViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIDisplayViewToCom_UpdateColorManagement(void) */

long ImagingEngine_UIDisplayViewToCom_UpdateColorManagement(UIDisplayViewToCom *self)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bea8d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  UIDisplayView__UpdateColorManagement(*(UIDisplayView **)(self + 0x10));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1004d9b0   Size: 8 bytes
// Mangled: ??_EUIDisplayViewToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__UIDisplayViewToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__UIDisplayViewToCom___vector_deleting_destructor__adjustor_4__
          (UIDisplayViewToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

