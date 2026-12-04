// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NodeToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__NodeToCom__GhidraQ_scalar_deleting_destructor
// Address: 100f7480   Size: 46 bytes
// Mangled: ??_GNodeToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__NodeToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__NodeToCom___scalar_deleting_destructor_(NodeToCom *self,uint param_1)

{
  self->vftable = (NodeToCom_vtbl *)&_vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// GetInputCount
// Address: 100fc930   Size: 173 bytes
// Mangled: ?GetInputCount@NodeToCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_GetInputCount(unsigned int *) */

long ImagingEngine_NodeToCom_GetInputCount(NodeToCom *self,uint *param_2)

{
  CNodeVariable *this_00;
  uint uVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c581d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(*(int *)&self->field_0x4 + 0x20) + 0x10);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)();
  *param_2 = uVar1;
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetInput
// Address: 100fca30   Size: 306 bytes
// Mangled: ?GetInput@NodeToCom@ImagingEngine@@UAGJIPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_GetInput(unsigned int,struct INode
   * *) */

long ImagingEngine_NodeToCom_GetInput(NodeToCom *self,uint param_2,INode **param_3)

{
  CNodeVariable *pCVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *piVar6;
  NodeToCom *pNVar7;
  uint *puVar8;
  uint uStack_40;
  uint local_20;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5855;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  pCVar1 = self->vftable->GetInputCount;
  puVar8 = &local_20;
  ExceptionList = &local_10;
  pNVar7 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar2 = ((code)pCVar1)(pNVar7,puVar8);
  if (-1 < lVar2) {
    if (local_20 <= param_2) {
      ExceptionList = local_10;
      return -0x7ff8ffa9;
    }
    FPUStateSaver_SaveState(local_1c);
    _control87(0x8001f,0x8031f);
    local_18 = (int *)0x0;
    local_8 = 2;
    if (*(uint *)(*(int *)&self->field_0x4 + 0x28) <= param_2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)&self->field_0x4 + 0x24) + param_2 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      pCVar1 = *(CNodeVariable **)*puVar3;
      ppiVar5 = &local_18;
      puVar4 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(puVar3,puVar4,ppiVar5);
    }
    ATL__CComPtrBase_API_IEffect__CopyTo
              ((CComPtrBase_API_IEffect *)&local_18,(IEffect **)param_3);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    if (local_18 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_18 + 8);
      piVar6 = local_18;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar6);
    }
    FPUStateSaver__dtor_FPUStateSaver(local_1c);
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// SetInput
// Address: 100fcbb0   Size: 248 bytes
// Mangled: ?SetInput@NodeToCom@ImagingEngine@@UAGJIPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_SetInput(unsigned int,struct INode
   *) */

long ImagingEngine_NodeToCom_SetInput(NodeToCom *self,uint param_2,INode *param_3)

{
  CNodeVariable *pCVar1;
  long lVar2;
  Node *pNVar3;
  NodeToCom *pNVar4;
  Node **ppNVar5;
  uint uStack_40;
  Node *local_20;
  FPUStateSaver local_1c [4];
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5895;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  pCVar1 = self->vftable->GetInputCount;
  ppNVar5 = &local_20;
  pNVar4 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar2 = ((code)pCVar1)();
  if (lVar2 < 0) {
    ExceptionList = local_10;
    return lVar2;
  }
  if (local_20 <= param_2) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (Node *)0x0;
  local_8 = 2;
  ToNative_INode_Node((INode *)pNVar4,ppNVar5);
  pNVar3 = local_18;
  Node__SetInput(*(Node **)&self->field_0x4,param_2,local_18);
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
// GetEffect
// Address: 100fcce0   Size: 288 bytes
// Mangled: ?GetEffect@NodeToCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_GetEffect(struct IEffect * *) */

long ImagingEngine_NodeToCom_GetEffect(NodeToCom *self,IEffect **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  IEffect **ppIVar5;
  IEffect *pIVar6;
  int *piVar7;
  FPUStateSaver local_18 [4];
  IEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c58c0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  piVar7 = *(int **)(*(int *)&self->field_0x4 + 0x20);
  local_8 = 2;
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
    piVar3 = piVar7;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,uVar2);
  }
  local_14 = (IEffect *)0x0;
  GhidraSub(&(local_8), 0, 1) = 3;
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*piVar7;
    ppIVar5 = &local_14;
    puVar4 = (undefined1*)&__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    piVar3 = piVar7;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  GhidraSub(&(local_8), 0, 1) = 4;
  *param_2 = local_14;
  if (local_14 != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  GhidraSub(&(local_8), 0, 1) = 5;
  if (local_14 != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar7);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetBounds
// Address: 100fce10   Size: 204 bytes
// Mangled: ?GetBounds@NodeToCom@ImagingEngine@@UAGJW4BoundsType@API@@PAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_GetBounds(enum BoundsType,struct
   tagRECT *) */

long ImagingEngine_NodeToCom_GetBounds(NodeToCom *self,BoundsType param_2,tagRECT *param_3)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  RectT_ImagingEngine_IntegerTypes *pRVar4;
  uint uStack_4c;
  RectT_ImagingEngine_IntegerTypes local_3c [2];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c58fd;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if (param_3 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  if ((param_2 == 0) || (param_2 == 1)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    pRVar4 = Node__GetBounds(*(Node **)&self->field_0x4,local_3c,param_2);
    LVar1 = *(LONG *)(pRVar4->pad_0x0 + 4);
    LVar2 = *(LONG *)&pRVar4->field_0x8;
    LVar3 = *(LONG *)((int)&pRVar4->field_0x8 + 4);
    param_3->left = *(LONG *)pRVar4->pad_0x0;
    param_3->top = LVar1;
    param_3->right = LVar2;
    param_3->bottom = LVar3;
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// Advise
// Address: 100fcf30   Size: 170 bytes
// Mangled: ?Advise@NodeToCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_Advise(struct IEffectEventReceiver
   *) */

long ImagingEngine_NodeToCom_Advise(NodeToCom *self,IEffectEventReceiver *param_2)

{
  bool bVar1;
  long lVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c592d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (IEffectEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = Node__Advise(*(Node **)&self->field_0x4,param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  lVar2 = -0x79eafff9;
  if (bVar1) {
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// Unadvise
// Address: 100fd020   Size: 170 bytes
// Mangled: ?Unadvise@NodeToCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_Unadvise(struct
   IEffectEventReceiver *) */

long ImagingEngine_NodeToCom_Unadvise(NodeToCom *self,IEffectEventReceiver *param_2)

{
  bool bVar1;
  long lVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c595d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (IEffectEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = Node__Unadvise(*(Node **)&self->field_0x4,param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  lVar2 = -0x79eafff8;
  if (bVar1) {
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// GetInstanceId
// Address: 100fd110   Size: 78 bytes
// Mangled: ?GetInstanceId@NodeToCom@ImagingEngine@@UAGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_GetInstanceId(void const * *) */

long ImagingEngine_NodeToCom_GetInstanceId(NodeToCom *self,void **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(void **)&self->field_0x4;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// SetUIInfoEnabled
// Address: 100fd170   Size: 161 bytes
// Mangled: ?SetUIInfoEnabled@NodeToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_SetUIInfoEnabled(int) */

long ImagingEngine_NodeToCom_SetUIInfoEnabled(NodeToCom *self,int param_2)

{
  Node *this_00;
  Node *pNVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c598d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Node **)&self->field_0x4;
  if ((bool)*(char *)((int)&this_00->field_0xe8 + 4) != (param_2 != 0)) {
    *(bool *)((int)&this_00->field_0xe8 + 4) = param_2 != 0;
    pNVar1 = this_00;
    if (param_2 == 0) {
      pNVar1 = (Node *)0x0;
    }
    *(Node **)&this_00->field_0xf0 = pNVar1;
    Node__BroadcastNodeChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetUIInfoEnabled
// Address: 100fd260   Size: 85 bytes
// Mangled: ?GetUIInfoEnabled@NodeToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NodeToCom_GetUIInfoEnabled(int *) */

long ImagingEngine_NodeToCom_GetUIInfoEnabled(NodeToCom *self,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)&self->field_0x4 + 0xec);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

