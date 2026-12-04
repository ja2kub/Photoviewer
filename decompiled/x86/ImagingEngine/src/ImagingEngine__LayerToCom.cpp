// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::LayerToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::LayerToCom::`vector_deleting_destructor'
// Address: 100bbcf0   Size: 46 bytes
// Mangled: ??_ELayerToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::LayerToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::LayerToCom::_vector_deleting_destructor_(LayerToCom *this,uint param_1)

{
  this->vftable = (LayerToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetInputNode
// Address: 100c7ca0   Size: 225 bytes
// Mangled: ?SetInputNode@LayerToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::SetInputNode(struct API::INode *) */

long ImagingEngine::LayerToCom::SetInputNode(LayerToCom *this,INode *param_2)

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
  puStack_c = &DAT_101c2cbd;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppiVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar3 = local_18;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x14);
  piVar6 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar6);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetInputNode
// Address: 100c7dd0   Size: 252 bytes
// Mangled: ?GetInputNode@LayerToCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetInputNode(struct API::INode *
   *)const  */

long ImagingEngine::LayerToCom::GetInputNode(LayerToCom *this,INode **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  FPUStateSaver local_18 [4];
  INode *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2ce0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (INode *)0x0;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar3 = (undefined4 *)(*(code *)pCVar1)(uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5);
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
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetOutputNode
// Address: 100c7f00   Size: 259 bytes
// Mangled: ?GetOutputNode@LayerToCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetOutputNode(struct API::INode *
   *)const  */

long ImagingEngine::LayerToCom::GetOutputNode(LayerToCom *this,INode **param_2)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  INode **ppIVar4;
  INode *pIVar5;
  uint uStack_3c;
  FPUStateSaver local_1c [4];
  INode *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2d25;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (INode *)0x0;
  local_8 = 2;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x18);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar2 = (undefined4 *)(*(code *)pCVar1)();
  if (puVar2 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar2;
    ppIVar4 = &local_18;
    puVar3 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar2,puVar3,ppIVar4);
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
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetBlendNode
// Address: 100c8050   Size: 252 bytes
// Mangled: ?GetBlendNode@LayerToCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetBlendNode(struct API::INode *
   *)const  */

long ImagingEngine::LayerToCom::GetBlendNode(LayerToCom *this,INode **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  FPUStateSaver local_18 [4];
  INode *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2ce0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (INode *)0x0;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x1c);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar3 = (undefined4 *)(*(code *)pCVar1)(uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5);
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
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetBlendNode
// Address: 100c8160   Size: 225 bytes
// Mangled: ?SetBlendNode@LayerToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::SetBlendNode(struct API::INode *) */

long ImagingEngine::LayerToCom::SetBlendNode(LayerToCom *this,INode *param_2)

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
  puStack_c = &DAT_101c2d6d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppiVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar3 = local_18;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x20);
  piVar6 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar6);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::CreateDefaultBlendNode
// Address: 100c8290   Size: 136 bytes
// Mangled: ?CreateDefaultBlendNode@LayerToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::CreateDefaultBlendNode(void) */

long ImagingEngine::LayerToCom::CreateDefaultBlendNode(LayerToCom *this)

{
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2d9d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x24);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)();
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetMaskNode
// Address: 100c8360   Size: 252 bytes
// Mangled: ?GetMaskNode@LayerToCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetMaskNode(struct API::INode * *)const
    */

long ImagingEngine::LayerToCom::GetMaskNode(LayerToCom *this,INode **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  FPUStateSaver local_18 [4];
  INode *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2ce0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (INode *)0x0;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar3 = (undefined4 *)(*(code *)pCVar1)(uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5);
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
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetMaskNode
// Address: 100c8470   Size: 225 bytes
// Mangled: ?SetMaskNode@LayerToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::SetMaskNode(struct API::INode *) */

long ImagingEngine::LayerToCom::SetMaskNode(LayerToCom *this,INode *param_2)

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
  puStack_c = &DAT_101c2ddd;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  piVar3 = (int *)0x0;
  if (param_2 != (INode *)0x0) {
    local_18 = (int *)0x0;
    local_8 = 4;
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
    ppiVar5 = &local_18;
    puVar4 = &DAT_1001254c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(param_2,puVar4,ppiVar5);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar3 = local_18;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x2c);
  piVar6 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar6);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetMaskTransformEffect
// Address: 100c85a0   Size: 259 bytes
// Mangled: ?GetMaskTransformEffect@LayerToCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetMaskTransformEffect(struct
   API::ITransformEffect * *)const  */

long ImagingEngine::LayerToCom::GetMaskTransformEffect(LayerToCom *this,ITransformEffect **param_2)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  ITransformEffect **ppIVar4;
  ITransformEffect *pIVar5;
  uint uStack_3c;
  FPUStateSaver local_1c [4];
  ITransformEffect *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2e15;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ITransformEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ITransformEffect *)0x0;
  local_8 = 2;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x30);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar2 = (undefined4 *)(*(code *)pCVar1)();
  if (puVar2 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar2;
    ppIVar4 = &local_18;
    puVar3 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 3;
  *param_2 = local_18;
  if (local_18 != (ITransformEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ITransformEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetTransformEffect
// Address: 100c86f0   Size: 259 bytes
// Mangled: ?GetTransformEffect@LayerToCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetTransformEffect(struct
   API::ITransformEffect * *)const  */

long ImagingEngine::LayerToCom::GetTransformEffect(LayerToCom *this,ITransformEffect **param_2)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  ITransformEffect **ppIVar4;
  ITransformEffect *pIVar5;
  uint uStack_3c;
  FPUStateSaver local_1c [4];
  ITransformEffect *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2e55;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ITransformEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ITransformEffect *)0x0;
  local_8 = 2;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x34);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar2 = (undefined4 *)(*(code *)pCVar1)();
  if (puVar2 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar2;
    ppIVar4 = &local_18;
    puVar3 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 3;
  *param_2 = local_18;
  if (local_18 != (ITransformEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ITransformEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetVisible
// Address: 100c8840   Size: 173 bytes
// Mangled: ?GetVisible@LayerToCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::GetVisible(int *)const  */

long ImagingEngine::LayerToCom::GetVisible(LayerToCom *this,int *param_2)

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
  puStack_c = &DAT_101c2e8d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)();
  *param_2 = uVar1 & 0xff;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetVisible
// Address: 100c8940   Size: 147 bytes
// Mangled: ?SetVisible@LayerToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::SetVisible(int) */

long ImagingEngine::LayerToCom::SetVisible(LayerToCom *this,int param_2)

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
  puStack_c = &DAT_101c2ebd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x3c);
  uVar1 = (uint)(param_2 != 0);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(uVar1);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::Advise
// Address: 100c8a20   Size: 181 bytes
// Mangled: ?Advise@LayerToCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::Advise(struct API::ILayerEventReceiver
   *) */

long ImagingEngine::LayerToCom::Advise(LayerToCom *this,ILayerEventReceiver *param_2)

{
  CNodeVariable *this_00;
  char cVar1;
  long lVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2eed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ILayerEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x40);
  D3DXShader::CNodeVariable::Print(this_00);
  cVar1 = (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  lVar2 = -0x79eafff9;
  if (cVar1 != '\0') {
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine::LayerToCom::Unadvise
// Address: 100c8b20   Size: 181 bytes
// Mangled: ?Unadvise@LayerToCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::LayerToCom::Unadvise(struct
   API::ILayerEventReceiver *) */

long ImagingEngine::LayerToCom::Unadvise(LayerToCom *this,ILayerEventReceiver *param_2)

{
  CNodeVariable *this_00;
  char cVar1;
  long lVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2f1d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ILayerEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x44);
  D3DXShader::CNodeVariable::Print(this_00);
  cVar1 = (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  lVar2 = -0x79eafff8;
  if (cVar1 != '\0') {
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

