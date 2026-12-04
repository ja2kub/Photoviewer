// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ViewToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ViewToCom__GhidraQ_scalar_deleting_destructor
// Address: 100451b0   Size: 46 bytes
// Mangled: ??_GViewToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ViewToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ViewToCom___scalar_deleting_destructor_(ViewToCom *self,uint param_1)

{
  self->vftable = (ViewToCom_vtbl *)&_vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// ViewToCom__GetEffectGraph
// Address: 1004ff80   Size: 300 bytes
// Mangled: ?GetEffectGraph@ViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_GetEffectGraph(struct INode * *) */

long ImagingEngine_ViewToCom_GetEffectGraph(ViewToCom *self,INode **param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined *puVar3;
  INode **ppIVar4;
  INode *pIVar5;
  int **ppiVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  INode *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bee65;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 2;
  pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x10);
  ppiVar6 = &local_18;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(ppiVar6);
  local_1c = (INode *)0x0;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_18;
    ppIVar4 = &local_1c;
    puVar3 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar2 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2,puVar3,ppIVar4);
  }
  GhidraSub(&(local_8), 0, 1) = 3;
  *param_2 = local_1c;
  if (local_1c != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar5 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_1c != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar5 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar2 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ViewToCom__SetEffectGraph
// Address: 10050100   Size: 225 bytes
// Mangled: ?SetEffectGraph@ViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_SetEffectGraph(struct INode *) */

long ImagingEngine_ViewToCom_SetEffectGraph(ViewToCom *self,INode *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  int *piVar6;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101beead;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar2 = ((code)pCVar1)(param_2,puVar4,ppiVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    piVar3 = local_18;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x14);
  piVar6 = piVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar6);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ViewToCom__GetRenderQuality
// Address: 10050230   Size: 84 bytes
// Mangled: ?GetRenderQuality@ViewToCom@ImagingEngine@@UAGJPAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_GetRenderQuality(enum
   Mode *) */

long ImagingEngine_ViewToCom_GetRenderQuality(ViewToCom *self,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)&self->field_0x4 + 0xf8);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ViewToCom__SetRenderQuality
// Address: 10050290   Size: 183 bytes
// Mangled: ?SetRenderQuality@ViewToCom@ImagingEngine@@UAGJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_SetRenderQuality(enum
   Mode) */

long ImagingEngine_ViewToCom_SetRenderQuality(ViewToCom *self,Mode param_2)

{
  int *piVar1;
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101beedd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (2 < param_2) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)&self->field_0x4;
  if (piVar1[0x3e] != param_2) {
    piVar1[0x3e] = param_2;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ViewToCom__GetSoftwareRenderOnly
// Address: 10050390   Size: 68 bytes
// Mangled: ?GetSoftwareRenderOnly@ViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_GetSoftwareRenderOnly(void) */

long ImagingEngine_ViewToCom_GetSoftwareRenderOnly(ViewToCom *self)

{
  char cVar1;
  FPUStateSaver local_8 [4];
  
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  cVar1 = *(char *)(*(int *)&self->field_0x4 + 0xfc);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ViewToCom__SetSoftwareRenderOnly
// Address: 100503e0   Size: 147 bytes
// Mangled: ?SetSoftwareRenderOnly@ViewToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_SetSoftwareRenderOnly(int) */

long ImagingEngine_ViewToCom_SetSoftwareRenderOnly(ViewToCom *self,int param_2)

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
  puStack_c = &DAT_101bef0d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x24);
  uVar1 = (uint)(param_2 != 0);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(uVar1);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ViewToCom__GetBounds
// Address: 100504c0   Size: 163 bytes
// Mangled: ?GetBounds@ViewToCom@ImagingEngine@@UAGJW4BoundsType@API@@PAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_GetBounds(enum BoundsType,struct
   tagRECT *) */

long ImagingEngine_ViewToCom_GetBounds(BoundsType param_1,tagRECT *param_2)

{
  CNodeVariable *self;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *in_stack_0000000c;
  undefined1 *puVar6;
  tagRECT *ptVar7;
  uint uStack_54;
  FPUStateSaver local_30 [4];
  tagRECT *local_2c;
  undefined1 local_28 [16];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bef3d;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(local_28 + 0x24);
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_2c = param_2;
  local_18 = uStack_54;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_54;
    lVar4 = FUN_1005058f();
    return lVar4;
  }
  FPUStateSaver_SaveState(local_30);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  self = *(CNodeVariable **)(**(int **)(param_1 + 4) + 0x28);
  puVar6 = local_28;
  ptVar7 = local_2c;
  D3DXShader_CNodeVariable_Print(self);
  puVar5 = (undefined4 *)((code)self)(puVar6,ptVar7);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *in_stack_0000000c = *puVar5;
  in_stack_0000000c[1] = uVar1;
  in_stack_0000000c[2] = uVar2;
  in_stack_0000000c[3] = uVar3;
  FPUStateSaver__dtor_FPUStateSaver(local_30);
  lVar4 = FUN_1005058f();
  return lVar4;
}

// ==========================================================================
// ViewToCom__SetRenderFormatPreferences
// Address: 100505c0   Size: 263 bytes
// Mangled: ?SetRenderFormatPreferences@ViewToCom@ImagingEngine@@UAGJPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_SetRenderFormatPreferences(struct
   RenderFormatPreferences const *) */

long ImagingEngine_ViewToCom_SetRenderFormatPreferences
               (ViewToCom *self,RenderFormatPreferences *param_2)

{
  int iVar1;
  CNodeVariable *this_00;
  ulong in_ECX;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bef7d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (RenderFormatPreferences *)0x0) {
    return -0x7fffbffd;
  }
  iVar1 = *(int *)param_2;
  if (((((((iVar1 == 3) || (iVar1 == 0)) || (iVar1 == 1)) || (iVar1 == 2)) &&
       (((iVar1 = *(int *)(param_2 + 4), iVar1 == 3 || (iVar1 == 0)) ||
        ((iVar1 == 1 || (iVar1 == 2)))))) &&
      (((iVar1 = *(int *)(param_2 + 8), iVar1 == 3 || (iVar1 == 0)) ||
       ((iVar1 == 1 || (iVar1 == 2)))))) &&
     ((((iVar1 = *(int *)(param_2 + 0xc), iVar1 == 3 || (iVar1 == 0)) || (iVar1 == 1)) ||
      (iVar1 == 2)))) {
    ExceptionList = &local_10;
    FPUStateSaver_FPUStateSaver(local_18,in_ECX);
    local_8 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x20);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(param_2);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ViewToCom__GetRenderFormatPreferences
// Address: 10050710   Size: 170 bytes
// Mangled: ?GetRenderFormatPreferences@ViewToCom@ImagingEngine@@UAGJPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_GetRenderFormatPreferences(struct
   RenderFormatPreferences *) */

long ImagingEngine_ViewToCom_GetRenderFormatPreferences
               (ViewToCom *self,RenderFormatPreferences *param_2)

{
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101befad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (RenderFormatPreferences *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x1c);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ViewToCom__GetBackgroundGraph
// Address: 10050800   Size: 284 bytes
// Mangled: ?GetBackgroundGraph@ViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_GetBackgroundGraph(struct INode *
   *) */

long ImagingEngine_ViewToCom_GetBackgroundGraph(ViewToCom *self,INode **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  int *piVar7;
  FPUStateSaver local_18 [4];
  INode *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be450;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  piVar7 = *(int **)(*(int *)&self->field_0x4 + 0x11c);
  if (piVar7 == (int *)0x0) {
    local_14 = (INode *)0x0;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
    piVar3 = piVar7;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,uVar2);
    local_14 = (INode *)0x0;
    pCVar1 = *(CNodeVariable **)*piVar7;
    ppIVar5 = &local_14;
    puVar4 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar3 = piVar7;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  *param_2 = local_14;
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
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
// ViewToCom__SetBackgroundGraph
// Address: 10050930   Size: 213 bytes
// Mangled: ?SetBackgroundGraph@ViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_SetBackgroundGraph(struct INode *)
    */

long ImagingEngine_ViewToCom_SetBackgroundGraph(ViewToCom *self,INode *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  Node *pNVar3;
  undefined4 *puVar4;
  Node **ppNVar5;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101befed;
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
    ppNVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar2 = ((code)pCVar1)(param_2,puVar4,ppNVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    pNVar3 = local_18;
  }
  View__SetBackgroundGraph(*(View **)&self->field_0x4,pNVar3);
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
// ViewToCom__HitTest
// Address: 10050a50   Size: 382 bytes
// Mangled: ?HitTest@ViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ViewToCom_HitTest(struct tagPOINT const
   *,float,struct IEffect * *,struct EffectInfo *) */

long ImagingEngine_ViewToCom_HitTest
               (ViewToCom *self,tagPOINT *param_2,float param_3,IEffect **param_4,
               EffectInfo *param_5)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int **ppiVar4;
  int *piVar5;
  LONG *pLVar6;
  undefined4 **ppuVar7;
  uint uStack_48;
  LONG local_2c;
  LONG local_28;
  FPUStateSaver local_20 [4];
  undefined4 *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf02d;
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
      local_1c = (undefined4 *)0x0;
      local_18 = (int *)0x0;
      local_8 = 4;
      pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x2c);
      local_2c = param_2->x;
      local_28 = param_2->y;
      ppuVar7 = &local_1c;
      pLVar6 = &local_2c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pLVar6,param_3,ppuVar7,param_5);
      GhidraSub(&(local_8), 0, 1) = 5;
      if (local_1c != (undefined4 *)0x0) {
        pCVar1 = *(CNodeVariable **)*local_1c;
        ppiVar4 = &local_18;
        puVar3 = (undefined1*)&__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
        puVar2 = local_1c;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(puVar2,puVar3,ppiVar4);
      }
      ATL__CComPtrBase_API_IEffect__CopyTo((CComPtrBase_API_IEffect *)&local_18,param_4);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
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
// ViewToCom__SetRenderMode
// Address: 10050c20   Size: 91 bytes
// Mangled: ?SetRenderMode@ViewToCom@ImagingEngine@@QAGJW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: long __stdcall ImagingEngine_ViewToCom_SetRenderMode(enum RenderMode)
    */

long ImagingEngine_ViewToCom_SetRenderMode(RenderMode param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  FPUStateSaver local_8 [4];
  
  if ((in_EDX == 0) || (in_EDX == 1)) {
    FPUStateSaver_SaveState(local_8);
    _control87(0x8001f,0x8031f);
    iVar1 = *(int *)(in_ECX + 4);
    *(int *)(iVar1 + 0x110) = in_EDX;
    *(undefined1 *)(iVar1 + 0x114) = 1;
    FPUStateSaver__dtor_FPUStateSaver(local_8);
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ViewToCom__GetRenderMode
// Address: 10050c90   Size: 81 bytes
// Mangled: ?GetRenderMode@ViewToCom@ImagingEngine@@QAGJPAW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: long __stdcall ImagingEngine_ViewToCom_GetRenderMode(enum RenderMode
   *) */

long ImagingEngine_ViewToCom_GetRenderMode(RenderMode *param_1)

{
  int in_ECX;
  undefined4 *in_EDX;
  FPUStateSaver local_8 [4];
  
  if (in_EDX == (undefined4 *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *in_EDX = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x110);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ViewToCom__ResetFrame
// Address: 10050cf0   Size: 148 bytes
// Mangled: ?ResetFrame@ViewToCom@ImagingEngine@@QAGJXZ
// ==========================================================================
/* public: long __stdcall ImagingEngine_ViewToCom_ResetFrame(void) */

long ImagingEngine_ViewToCom_ResetFrame(void)

{
  View *self;
  int in_ECX;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf05d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  self = *(View **)(in_ECX + 4);
  if (*(int *)&self->field_0x110 != 1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafafd);
  }
  *(undefined1 *)((int)&self->field_0x110 + 4) = 1;
  View__InternalEndFrame(self);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

