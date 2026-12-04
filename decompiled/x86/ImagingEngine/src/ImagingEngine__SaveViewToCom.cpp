// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SaveViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetCreateThumbnail
// Address: 1003bbc0   Size: 65 bytes
// Mangled: ?SetCreateThumbnail@SaveViewToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetCreateThumbnail(int) */

long ImagingEngine::SaveViewToCom::SetCreateThumbnail(SaveViewToCom *this,int param_2)

{
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *(bool *)(*(int *)&this->field_0x4 + 0x18) = param_2 != 0;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::`vector_deleting_destructor'
// Address: 100471e0   Size: 46 bytes
// Mangled: ??_ESaveViewToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::SaveViewToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::SaveViewToCom::_vector_deleting_destructor_(SaveViewToCom *this,uint param_1)

{
  this->vftable = (SaveViewToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::Save
// Address: 10048b60   Size: 193 bytes
// Mangled: ?Save@SaveViewToCom@ImagingEngine@@UAGJPAUIWICBitmapFrameEncode@@ABU_GUID@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::Save(struct IWICBitmapFrameEncode
   *,struct _GUID const &,int *) */

long ImagingEngine::SaveViewToCom::Save
               (SaveViewToCom *this,IWICBitmapFrameEncode *param_2,_GUID *param_3,int *param_4)

{
  bool *pbVar1;
  uint uStack_40;
  FPUStateSaver local_1c [7];
  bool local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be26d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (IWICBitmapFrameEncode *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  pbVar1 = &local_15;
  if (param_4 == (int *)0x0) {
    pbVar1 = (bool *)0x0;
  }
  local_15 = false;
  SaveView::Save(*(SaveView **)&this->field_0x4,param_2,param_3,pbVar1);
  if (param_4 != (int *)0x0) {
    *param_4 = (uint)(local_15 != false);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetCreateThumbnail
// Address: 10048c70   Size: 82 bytes
// Mangled: ?GetCreateThumbnail@SaveViewToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetCreateThumbnail(int *) */

long ImagingEngine::SaveViewToCom::GetCreateThumbnail(SaveViewToCom *this,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)&this->field_0x4 + 0x18);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetProgressCallback
// Address: 10048cd0   Size: 217 bytes
// Mangled: ?SetProgressCallback@SaveViewToCom@ImagingEngine@@UAGJPAUIProgressCallback@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetProgressCallback(struct
   API::IProgressCallback *) */

long ImagingEngine::SaveViewToCom::SetProgressCallback
               (SaveViewToCom *this,IProgressCallback *param_2)

{
  int iVar1;
  CNodeVariable *pCVar2;
  IProgressCallback *pIVar3;
  IProgressCallbackNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  int *piVar4;
  int *piVar5;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be2a5;
  local_10 = ExceptionList;
  pIVar3 = (IProgressCallback *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 3;
  ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(pIVar3,unaff_EDI);
  piVar5 = local_18;
  iVar1 = *(int *)&this->field_0x4;
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*local_18 + 4);
    piVar4 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
  }
  piVar4 = *(int **)(iVar1 + 0x14);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
  }
  *(int **)(iVar1 + 0x14) = piVar5;
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*local_18 + 8);
    piVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar5);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetEffectGraph
// Address: 10048df0   Size: 303 bytes
// Mangled: ?GetEffectGraph@SaveViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetEffectGraph(struct API::INode *
   *) */

long ImagingEngine::SaveViewToCom::GetEffectGraph(SaveViewToCom *this,INode **param_2)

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
  puStack_c = &DAT_101be2e5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 2;
  pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x4 + 0xc) + 0x10);
  ppiVar6 = &local_18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(ppiVar6);
  local_1c = (INode *)0x0;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_18;
    ppIVar4 = &local_1c;
    puVar3 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 3;
  *param_2 = local_1c;
  if (local_1c != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar5 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_1c != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar5 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar2 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetEffectGraph
// Address: 10048f70   Size: 213 bytes
// Mangled: ?SetEffectGraph@SaveViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetEffectGraph(struct API::INode *)
    */

long ImagingEngine::SaveViewToCom::SetEffectGraph(SaveViewToCom *this,INode *param_2)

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
  puStack_c = &DAT_101be32d;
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
    ppNVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppNVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    pNVar3 = local_18;
  }
  SaveView::SetEffectGraph(*(SaveView **)&this->field_0x4,pNVar3);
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
// ImagingEngine::SaveViewToCom::GetRenderQuality
// Address: 10049090   Size: 87 bytes
// Mangled: ?GetRenderQuality@SaveViewToCom@ImagingEngine@@UAGJPAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetRenderQuality(enum
   API::RenderQuality::Mode *) */

long ImagingEngine::SaveViewToCom::GetRenderQuality(SaveViewToCom *this,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)(*(int *)&this->field_0x4 + 0xc) + 0xf8);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetRenderQuality
// Address: 100490f0   Size: 226 bytes
// Mangled: ?SetRenderQuality@SaveViewToCom@ImagingEngine@@UAGJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetRenderQuality(enum
   API::RenderQuality::Mode) */

long ImagingEngine::SaveViewToCom::SetRenderQuality(SaveViewToCom *this,Mode param_2)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  uint uStack_3c;
  FPUStateSaver local_1c [4];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be35d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (2 < param_2) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  local_18 = *(int *)&this->field_0x4;
  piVar1 = *(int **)(local_18 + 0xc);
  if (piVar1[0x3e] != param_2) {
    piVar1[0x3e] = param_2;
    pCVar2 = *(CNodeVariable **)(*piVar1 + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)();
  }
  piVar1 = *(int **)(local_18 + 0x10);
  if (piVar1[0x3e] != param_2) {
    piVar1[0x3e] = param_2;
    pCVar2 = *(CNodeVariable **)(*piVar1 + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)();
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetSoftwareRenderOnly
// Address: 10049220   Size: 71 bytes
// Mangled: ?GetSoftwareRenderOnly@SaveViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetSoftwareRenderOnly(void) */

long ImagingEngine::SaveViewToCom::GetSoftwareRenderOnly(SaveViewToCom *this)

{
  char cVar1;
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  cVar1 = *(char *)(*(int *)(*(int *)&this->field_0x4 + 0xc) + 0xfc);
  FPUStateSaver::~FPUStateSaver(local_8);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetSoftwareRenderOnly
// Address: 10049270   Size: 173 bytes
// Mangled: ?SetSoftwareRenderOnly@SaveViewToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetSoftwareRenderOnly(int) */

long ImagingEngine::SaveViewToCom::SetSoftwareRenderOnly(SaveViewToCom *this,int param_2)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  uint uStack_3c;
  FPUStateSaver local_1c [4];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be38d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  local_18 = CONCAT31(local_18._1_3_,param_2 != 0);
  iVar1 = *(int *)&this->field_0x4;
  pCVar2 = *(CNodeVariable **)(**(int **)(iVar1 + 0xc) + 0x24);
  uVar3 = local_18;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar3);
  pCVar2 = *(CNodeVariable **)(**(int **)(iVar1 + 0x10) + 0x24);
  uVar3 = local_18;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar3);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetBounds
// Address: 10049370   Size: 167 bytes
// Mangled: ?GetBounds@SaveViewToCom@ImagingEngine@@UAGJW4BoundsType@API@@PAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetBounds(enum
   API::BoundsType,struct tagRECT *) */

long ImagingEngine::SaveViewToCom::GetBounds(BoundsType param_1,tagRECT *param_2)

{
  CNodeVariable *this;
  long lVar1;
  undefined4 *in_stack_0000000c;
  undefined4 *puVar2;
  tagRECT *ptVar3;
  uint uStack_54;
  FPUStateSaver local_30 [4];
  tagRECT *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be3bd;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(local_30 + 0x2c);
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_2c = param_2;
  local_18 = uStack_54;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_54;
    lVar1 = FUN_10049443();
    return lVar1;
  }
  FPUStateSaver::SaveState(local_30);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this = *(CNodeVariable **)(**(int **)(*(int *)(param_1 + 4) + 0xc) + 0x28);
  puVar2 = &local_28;
  ptVar3 = local_2c;
  D3DXShader::CNodeVariable::Print(this);
  (*(code *)this)(puVar2,ptVar3);
  *in_stack_0000000c = local_28;
  in_stack_0000000c[1] = uStack_24;
  in_stack_0000000c[2] = uStack_20;
  in_stack_0000000c[3] = uStack_1c;
  FPUStateSaver::~FPUStateSaver(local_30);
  lVar1 = FUN_10049443();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetRenderFormatPreferences
// Address: 10049470   Size: 251 bytes
// Mangled: ?SetRenderFormatPreferences@SaveViewToCom@ImagingEngine@@UAGJPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const *) */

long ImagingEngine::SaveViewToCom::SetRenderFormatPreferences
               (SaveViewToCom *this,RenderFormatPreferences *param_2)

{
  int iVar1;
  ulong in_ECX;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be3fd;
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
    FPUStateSaver::FPUStateSaver(local_18,in_ECX);
    local_8 = 1;
    SaveView::SetRenderFormatPreferences(*(SaveView **)&this->field_0x4,param_2);
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetRenderFormatPreferences
// Address: 100495c0   Size: 173 bytes
// Mangled: ?GetRenderFormatPreferences@SaveViewToCom@ImagingEngine@@UAGJPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences *) */

long ImagingEngine::SaveViewToCom::GetRenderFormatPreferences
               (SaveViewToCom *this,RenderFormatPreferences *param_2)

{
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be42d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (RenderFormatPreferences *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x4 + 0xc) + 0x1c);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetBackgroundGraph
// Address: 100496c0   Size: 287 bytes
// Mangled: ?GetBackgroundGraph@SaveViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::GetBackgroundGraph(struct API::INode
   * *) */

long ImagingEngine::SaveViewToCom::GetBackgroundGraph(SaveViewToCom *this,INode **param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  piVar7 = *(int **)(*(int *)(*(int *)&this->field_0x4 + 0xc) + 0x11c);
  if (piVar7 == (int *)0x0) {
    local_14 = (INode *)0x0;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
    piVar3 = piVar7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,uVar2);
    local_14 = (INode *)0x0;
    pCVar1 = *(CNodeVariable **)*piVar7;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    piVar3 = piVar7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetBackgroundGraph
// Address: 100497f0   Size: 213 bytes
// Mangled: ?SetBackgroundGraph@SaveViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::SetBackgroundGraph(struct API::INode
   *) */

long ImagingEngine::SaveViewToCom::SetBackgroundGraph(SaveViewToCom *this,INode *param_2)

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
  puStack_c = &DAT_101be49d;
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
    ppNVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppNVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    pNVar3 = local_18;
  }
  SaveView::SetBackgroundGraph(*(SaveView **)&this->field_0x4,pNVar3);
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
// ImagingEngine::SaveViewToCom::HitTest
// Address: 10049910   Size: 383 bytes
// Mangled: ?HitTest@SaveViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SaveViewToCom::HitTest(struct tagPOINT const
   *,float,struct API::IEffect * *,struct API::EffectInfo *) */

long ImagingEngine::SaveViewToCom::HitTest
               (SaveViewToCom *this,tagPOINT *param_2,float param_3,IEffect **param_4,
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
  puStack_c = &DAT_101be4dd;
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
      local_1c = (undefined4 *)0x0;
      local_18 = (int *)0x0;
      local_8 = 4;
      local_2c = param_2->x;
      local_28 = param_2->y;
      pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x4 + 0xc) + 0x2c);
      ppuVar7 = &local_1c;
      pLVar6 = &local_2c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar6,param_3,ppuVar7,param_5);
      local_8._0_1_ = 5;
      if (local_1c != (undefined4 *)0x0) {
        pCVar1 = *(CNodeVariable **)*local_1c;
        ppiVar4 = &local_18;
        puVar3 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
        puVar2 = local_1c;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(puVar2,puVar3,ppiVar4);
      }
      ATL::CComPtrBase<API::IEffect>::CopyTo((CComPtrBase<API::IEffect> *)&local_18,param_4);
      local_8 = CONCAT31(local_8._1_3_,6);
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

