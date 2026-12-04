// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIDisplayViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetEffectGraph
// Address: 10045210   Size: 15 bytes
// Mangled: ?SetEffectGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::SetEffectGraph(struct
   API::INode *) */

long ImagingEngine::UIDisplayViewToCom::SetEffectGraph(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = ViewToCom::SetEffectGraph((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph
// Address: 10045230   Size: 15 bytes
// Mangled: ?GetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph(struct
   API::INode * *) */

long ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = ViewToCom::GetBackgroundGraph((ViewToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetRenderQuality
// Address: 10045270   Size: 15 bytes
// Mangled: ?GetRenderQuality@UIDisplayViewToCom@ImagingEngine@@UAGJPAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::GetRenderQuality(enum
   API::RenderQuality::Mode *) */

long ImagingEngine::UIDisplayViewToCom::GetRenderQuality(Mode *param_1)

{
  long lVar1;
  Mode *in_stack_00000008;
  
  lVar1 = ViewToCom::GetRenderQuality((ViewToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences
// Address: 100452f0   Size: 15 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UAGJPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const *) */

long ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences(RenderFormatPreferences *param_1)

{
  long lVar1;
  RenderFormatPreferences *in_stack_00000008;
  
  lVar1 = ViewToCom::SetRenderFormatPreferences((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetRenderFormatPreferences
// Address: 10045310   Size: 15 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UAGJPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences *) */

long ImagingEngine::UIDisplayViewToCom::GetRenderFormatPreferences(RenderFormatPreferences *param_1)

{
  long lVar1;
  RenderFormatPreferences *in_stack_00000008;
  
  lVar1 = ViewToCom::GetRenderFormatPreferences((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetRenderQuality`adjustor{4}'
// Address: 10046f30   Size: 10 bytes
// Mangled: ?SetRenderQuality@UIDisplayViewToCom@ImagingEngine@@W3AGJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::SetRenderQuality`adjustor{4}' (enum API::RenderQuality::Mode)
    */

long ImagingEngine::UIDisplayViewToCom::SetRenderQuality_adjustor_4__(Mode param_1)

{
  long lVar1;
  
  lVar1 = BufferViewToCom::SetRenderQuality(param_1 - 4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences`adjustor{4}'
// Address: 10046fb0   Size: 10 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@W3AGJPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences`adjustor{4}' (struct
   API::IView::RenderFormatPreferences const *) */

long ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences_adjustor_4__
               (RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = SetRenderFormatPreferences(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph`adjustor{4}'
// Address: 10046fc0   Size: 10 bytes
// Mangled: ?GetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@W3AGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph`adjustor{4}' (struct API::INode * *) */

long ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBackgroundGraph(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetSoftwareRenderOnly`adjustor{4}'
// Address: 10047000   Size: 10 bytes
// Mangled: ?GetSoftwareRenderOnly@UIDisplayViewToCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::GetSoftwareRenderOnly`adjustor{4}' (void) */

long ImagingEngine::UIDisplayViewToCom::GetSoftwareRenderOnly_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = BufferViewToCom::GetSoftwareRenderOnly();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::HitTest`adjustor{4}'
// Address: 10047020   Size: 10 bytes
// Mangled: ?HitTest@UIDisplayViewToCom@ImagingEngine@@W3AGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::HitTest`adjustor{4}'
   (struct tagPOINT const *,float,struct API::IEffect * *,struct API::EffectInfo *) */

long ImagingEngine::UIDisplayViewToCom::HitTest_adjustor_4__
               (tagPOINT *param_1,float param_2,IEffect **param_3,EffectInfo *param_4)

{
  long lVar1;
  EffectInfo *in_stack_00000014;
  
  lVar1 = BufferViewToCom::HitTest
                    ((BufferViewToCom *)&param_1[-1].y,(tagPOINT *)param_2,(float)param_3,
                     (IEffect **)param_4,in_stack_00000014);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::`vector_deleting_destructor'
// Address: 10049e90   Size: 68 bytes
// Mangled: ??_EUIDisplayViewToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UIDisplayViewToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UIDisplayViewToCom::_vector_deleting_destructor_
          (UIDisplayViewToCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IDisplayView__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0x14));
  *(undefined ***)(this + 4) = &ViewToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::HitTestUI
// Address: 1004c740   Size: 368 bytes
// Mangled: ?HitTestUI@UIDisplayViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::HitTestUI(struct tagPOINT const
   *,float,struct API::IEffect * *,struct API::EffectInfo *) */

long ImagingEngine::UIDisplayViewToCom::HitTestUI
               (UIDisplayViewToCom *this,tagPOINT *param_2,float param_3,IEffect **param_4,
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
      FPUStateSaver::SaveState(local_20);
      _control87(0x8001f,0x8031f);
      local_1c = (IEffectNative *)0x0;
      local_8 = 3;
      local_2c = param_2->x;
      local_28 = param_2->y;
      View::HitTest(*(View **)(this + 0x10),(PointT<ImagingEngine::IntegerTypes> *)&local_2c,param_3
                    ,&local_1c,(EffectInfo *)param_5);
      local_18 = (int *)0x0;
      local_8._0_1_ = 4;
      if (local_1c != (IEffectNative *)0x0) {
        pCVar1 = (CNodeVariable *)**(undefined4 **)local_1c;
        ppiVar4 = &local_18;
        puVar3 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
        pIVar2 = local_1c;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar2,puVar3,ppiVar4);
      }
      ATL::CComPtrBase<API::IEffect>::CopyTo((CComPtrBase<API::IEffect> *)&local_18,param_4);
      local_8 = CONCAT31(local_8._1_3_,5);
      if (local_18 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*local_18 + 8);
        piVar5 = local_18;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      Base::PtrRef<IDirect3DSurface9>::~PtrRef<IDirect3DSurface9>
                ((PtrRef<IDirect3DSurface9> *)&local_1c);
      FPUStateSaver::~FPUStateSaver(local_20);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetUIGraph
// Address: 1004c900   Size: 394 bytes
// Mangled: ?GetUIGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::GetUIGraph(struct API::INode *
   *) */

long ImagingEngine::UIDisplayViewToCom::GetUIGraph(UIDisplayViewToCom *this,INode **param_2)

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
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  piVar6 = *(int **)(*(int *)(this + 0x10) + 0x118);
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 4);
    piVar2 = piVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    piVar2 = piVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
  }
  if (piVar6[10] == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  piVar6 = *(int **)piVar6[9];
  if (piVar6 == (int *)0x0) {
    local_18 = (INode *)0x0;
    local_1c = piVar6;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 4);
    piVar2 = piVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 4);
    piVar2 = piVar6;
    local_1c = piVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    piVar2 = piVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    local_18 = (INode *)0x0;
    pCVar1 = *(CNodeVariable **)*piVar6;
    ppIVar4 = &local_18;
    puVar3 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar2 = piVar6;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 3;
  *param_2 = local_18;
  if (local_18 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetUIGraph
// Address: 1004cad0   Size: 259 bytes
// Mangled: ?SetUIGraph@UIDisplayViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::SetUIGraph(struct API::INode *)
    */

long ImagingEngine::UIDisplayViewToCom::SetUIGraph(UIDisplayViewToCom *this,INode *param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  pNVar3 = (Node *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppNVar6 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppNVar6);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    pNVar3 = local_18;
  }
  this_00 = *(Node **)(*(int *)(this + 0x10) + 0x118);
  if (this_00 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 4);
    pNVar5 = this_00;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar5);
    pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 8);
    pNVar5 = this_00;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar5);
  }
  Node::SetInput(this_00,0,pNVar3);
  if (pNVar3 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar3->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetOffsetAndZoom
// Address: 1004cc20   Size: 102 bytes
// Mangled: ?GetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UAGJPAUtagPOINT@@PAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::GetOffsetAndZoom(struct
   tagPOINT *,float *) */

long ImagingEngine::UIDisplayViewToCom::GetOffsetAndZoom
               (UIDisplayViewToCom *this,tagPOINT *param_2,float *param_3)

{
  int iVar1;
  LONG LVar2;
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)(*(int *)(this + 0x10) + 0x198);
  if (param_2 != (tagPOINT *)0x0) {
    LVar2 = *(LONG *)(iVar1 + 0x160);
    param_2->x = *(LONG *)(iVar1 + 0x15c);
    param_2->y = LVar2;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = *(float *)(iVar1 + 0x168);
  }
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetOffsetAndZoom
// Address: 1004cc90   Size: 228 bytes
// Mangled: ?SetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@PBM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::SetOffsetAndZoom(struct
   tagPOINT const *,float const *) */

long ImagingEngine::UIDisplayViewToCom::SetOffsetAndZoom
               (UIDisplayViewToCom *this,tagPOINT *param_2,float *param_3)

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
    FPUStateSaver::SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    UIDisplayView::RenderView::SetOffsetAndZoom
              (*(RenderView **)(*(int *)(this + 0x10) + 0x198),
               (PointT<ImagingEngine::IntegerTypes> *)param_2,param_3);
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::Paint
// Address: 1004cdc0   Size: 130 bytes
// Mangled: ?Paint@UIDisplayViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::Paint(void) */

long ImagingEngine::UIDisplayViewToCom::Paint(UIDisplayViewToCom *this)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = UIDisplayView::Paint(*(UIDisplayView **)(this + 0x10));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return bVar1 ^ 1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetUIInfoCollectionFromLastRender
// Address: 1004ce90   Size: 240 bytes
// Mangled: ?GetUIInfoCollectionFromLastRender@UIDisplayViewToCom@ImagingEngine@@UAGJPAPAUIUIInfoCollection@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::UIDisplayViewToCom::GetUIInfoCollectionFromLastRender(struct
   API::IUIInfoCollection * *) */

long ImagingEngine::UIDisplayViewToCom::GetUIInfoCollectionFromLastRender
               (UIDisplayViewToCom *this,IUIInfoCollection **param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_14 = (IUIInfoCollection *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(this + 0x10) + 0xe4);
  local_8 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_aef204f9_87fa_4ec6_80b4_dac1e2d58671;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  local_8._0_1_ = 2;
  *param_2 = local_14;
  if (local_14 != (IUIInfoCollection *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  if (local_14 != (IUIInfoCollection *)0x0) {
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
// ImagingEngine::UIDisplayViewToCom::GetColorManagementEnabled
// Address: 1004cf90   Size: 222 bytes
// Mangled: ?GetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::GetColorManagementEnabled(int
   *) */

long ImagingEngine::UIDisplayViewToCom::GetColorManagementEnabled
               (UIDisplayViewToCom *this,int *param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 4;
  pCVar2 = *(CNodeVariable **)(**(int **)(this + 0x10) + 0x30);
  ppiVar4 = &local_18;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(ppiVar4);
  piVar3 = local_18;
  local_18 = (int *)0x0;
  bVar1 = *(byte *)(piVar3 + 8);
  pCVar2 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(piVar3);
  *param_2 = (uint)bVar1;
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetColorManagementEnabled
// Address: 1004d0c0   Size: 202 bytes
// Mangled: ?SetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::SetColorManagementEnabled(int)
    */

long ImagingEngine::UIDisplayViewToCom::SetColorManagementEnabled
               (UIDisplayViewToCom *this,int param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (Effect *)0x0;
  local_8 = 4;
  pCVar1 = *(CNodeVariable **)(**(int **)(this + 0x10) + 0x30);
  ppEVar3 = &local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(ppEVar3);
  pEVar2 = local_18;
  local_8 = CONCAT31(local_8._1_3_,2);
  if ((bool)*(char *)&local_18[2].vftable != (param_2 != 0)) {
    *(bool *)&local_18[2].vftable = param_2 != 0;
    Effect::EffectChanged(local_18);
  }
  pCVar1 = pEVar2->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pEVar2);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::UpdateColorManagement
// Address: 1004d1d0   Size: 124 bytes
// Mangled: ?UpdateColorManagement@UIDisplayViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIDisplayViewToCom::UpdateColorManagement(void) */

long ImagingEngine::UIDisplayViewToCom::UpdateColorManagement(UIDisplayViewToCom *this)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  UIDisplayView::UpdateColorManagement(*(UIDisplayView **)(this + 0x10));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 1004d9b0   Size: 8 bytes
// Mangled: ??_EUIDisplayViewToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::UIDisplayViewToCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::UIDisplayViewToCom::_vector_deleting_destructor__adjustor_4__
          (UIDisplayViewToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

