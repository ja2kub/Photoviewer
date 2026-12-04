// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LayerToNative
#include "../compat.h"

// ==========================================================================
// ImagingEngine__LayerToNative__GhidraQ_scalar_deleting_destructor
// Address: 100bcac0   Size: 38 bytes
// Mangled: ??_GLayerToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__LayerToNative__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__LayerToNative___scalar_deleting_destructor_(LayerToNative *self,uint param_1)

{
  self->vftable = (LayerToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,4);
  }
  return self;
}

// ==========================================================================
// GetInputNode
// Address: 100c8c20   Size: 238 bytes
// Mangled: ?GetInputNode@LayerToNative@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_LayerToNative_GetInputNode(void)const  */

Node * __thiscall ImagingEngine_LayerToNative_GetInputNode(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  Node *pNVar5;
  undefined4 *puVar6;
  Node **ppNVar7;
  Node *pNVar8;
  int **ppiVar9;
  Node *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2f5d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0xc);
  ppiVar9 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,ppiVar9);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  pNVar5 = (Node *)0x0;
  if (local_14 != (int *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    pCVar1 = *(CNodeVariable **)*local_14;
    ppNVar7 = &local_18;
    puVar6 = &DAT_1001254c;
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar4 = ((code)pCVar1)(piVar3,puVar6,ppNVar7);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    pNVar5 = local_18;
  }
  if (pNVar5 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar5->pad_0x0 + 8);
    pNVar8 = pNVar5;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar8);
  }
  local_8 = 5;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  ExceptionList = local_10;
  return pNVar5;
}

// ==========================================================================
// SetInputNode
// Address: 100c8d20   Size: 182 bytes
// Mangled: ?SetInputNode@LayerToNative@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_LayerToNative_SetInputNode(class
   Node *) */

void __thiscall ImagingEngine_LayerToNative_SetInputNode(LayerToNative *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (Node *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(param_1), 0x0, 8);
    ppiVar7 = &local_14;
    puVar6 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x10);
  piVar5 = local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,piVar5);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetOutputNode
// Address: 100c8de0   Size: 238 bytes
// Mangled: ?GetOutputNode@LayerToNative@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_LayerToNative_GetOutputNode(void)const  */

Node * __thiscall ImagingEngine_LayerToNative_GetOutputNode(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  Node *pNVar5;
  undefined4 *puVar6;
  Node **ppNVar7;
  Node *pNVar8;
  int **ppiVar9;
  Node *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2f5d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x14);
  ppiVar9 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,ppiVar9);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  pNVar5 = (Node *)0x0;
  if (local_14 != (int *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    pCVar1 = *(CNodeVariable **)*local_14;
    ppNVar7 = &local_18;
    puVar6 = &DAT_1001254c;
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar4 = ((code)pCVar1)(piVar3,puVar6,ppNVar7);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    pNVar5 = local_18;
  }
  if (pNVar5 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar5->pad_0x0 + 8);
    pNVar8 = pNVar5;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar8);
  }
  local_8 = 5;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  ExceptionList = local_10;
  return pNVar5;
}

// ==========================================================================
// GetBlendNode
// Address: 100c8ee0   Size: 238 bytes
// Mangled: ?GetBlendNode@LayerToNative@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_LayerToNative_GetBlendNode(void)const  */

Node * __thiscall ImagingEngine_LayerToNative_GetBlendNode(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  Node *pNVar5;
  undefined4 *puVar6;
  Node **ppNVar7;
  Node *pNVar8;
  int **ppiVar9;
  Node *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2f5d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x18);
  ppiVar9 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,ppiVar9);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  pNVar5 = (Node *)0x0;
  if (local_14 != (int *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    pCVar1 = *(CNodeVariable **)*local_14;
    ppNVar7 = &local_18;
    puVar6 = &DAT_1001254c;
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar4 = ((code)pCVar1)(piVar3,puVar6,ppNVar7);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    pNVar5 = local_18;
  }
  if (pNVar5 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar5->pad_0x0 + 8);
    pNVar8 = pNVar5;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar8);
  }
  local_8 = 5;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  ExceptionList = local_10;
  return pNVar5;
}

// ==========================================================================
// SetBlendNode
// Address: 100c8fe0   Size: 182 bytes
// Mangled: ?SetBlendNode@LayerToNative@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_LayerToNative_SetBlendNode(class
   Node *) */

void __thiscall ImagingEngine_LayerToNative_SetBlendNode(LayerToNative *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (Node *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(param_1), 0x0, 8);
    ppiVar7 = &local_14;
    puVar6 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x1c);
  piVar5 = local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,piVar5);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CreateDefaultBlendNode
// Address: 100c90a0   Size: 53 bytes
// Mangled: ?CreateDefaultBlendNode@LayerToNative@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_LayerToNative_CreateDefaultBlendNode(void) */

void __thiscall ImagingEngine_LayerToNative_CreateDefaultBlendNode(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar2 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x20);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return;
}

// ==========================================================================
// GetMaskNode
// Address: 100c90e0   Size: 238 bytes
// Mangled: ?GetMaskNode@LayerToNative@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_LayerToNative_GetMaskNode(void)const  */

Node * __thiscall ImagingEngine_LayerToNative_GetMaskNode(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  Node *pNVar5;
  undefined4 *puVar6;
  Node **ppNVar7;
  Node *pNVar8;
  int **ppiVar9;
  Node *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2f5d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x24);
  ppiVar9 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,ppiVar9);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  pNVar5 = (Node *)0x0;
  if (local_14 != (int *)0x0) {
    local_18 = (Node *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    pCVar1 = *(CNodeVariable **)*local_14;
    ppNVar7 = &local_18;
    puVar6 = &DAT_1001254c;
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar4 = ((code)pCVar1)(piVar3,puVar6,ppNVar7);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    pNVar5 = local_18;
  }
  if (pNVar5 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar5->pad_0x0 + 8);
    pNVar8 = pNVar5;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar8);
  }
  local_8 = 5;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar3 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  ExceptionList = local_10;
  return pNVar5;
}

// ==========================================================================
// SetMaskNode
// Address: 100c91e0   Size: 182 bytes
// Mangled: ?SetMaskNode@LayerToNative@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_LayerToNative_SetMaskNode(class
   Node *) */

void __thiscall ImagingEngine_LayerToNative_SetMaskNode(LayerToNative *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (Node *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(param_1), 0x0, 8);
    ppiVar7 = &local_14;
    puVar6 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x28);
  piVar5 = local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,piVar5);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetMaskTransformEffect
// Address: 100c92a0   Size: 199 bytes
// Mangled: ?GetMaskTransformEffect@LayerToNative@ImagingEngine@@UBEPAVTransformEffect@2@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c9326) */
/* public: virtual class TransformEffect * __thiscall
   ImagingEngine_LayerToNative_GetMaskTransformEffect(void)const  */

TransformEffect * __thiscall
ImagingEngine_LayerToNative_GetMaskTransformEffect(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CComPtr_API_ITransformEffect *pCVar3;
  int iVar4;
  TransformEffect *pTVar5;
  TransformEffect **ppTVar6;
  TransformEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2f95;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (TransformEffect *)0x0;
  local_8 = 0;
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  pCVar3 = (CComPtr_API_ITransformEffect *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0x2c);
  ppTVar6 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  ToNative_ITransformEffect_TransformEffect(pCVar3,ppTVar6);
  local_8 = 2;
  if (local_14 != (TransformEffect *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pTVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pTVar5);
  }
  ExceptionList = local_10;
  return (TransformEffect *)0x0;
}

// ==========================================================================
// GetTransformEffect
// Address: 100c9370   Size: 199 bytes
// Mangled: ?GetTransformEffect@LayerToNative@ImagingEngine@@UBEPAVTransformEffect@2@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c93f6) */
/* public: virtual class TransformEffect * __thiscall
   ImagingEngine_LayerToNative_GetTransformEffect(void)const  */

TransformEffect * __thiscall ImagingEngine_LayerToNative_GetTransformEffect(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CComPtr_API_ITransformEffect *pCVar3;
  int iVar4;
  TransformEffect *pTVar5;
  TransformEffect **ppTVar6;
  TransformEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2f95;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (TransformEffect *)0x0;
  local_8 = 0;
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  pCVar3 = (CComPtr_API_ITransformEffect *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0x30);
  ppTVar6 = &local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  ToNative_ITransformEffect_TransformEffect(pCVar3,ppTVar6);
  local_8 = 2;
  if (local_14 != (TransformEffect *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pTVar5 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pTVar5);
  }
  ExceptionList = local_10;
  return (TransformEffect *)0x0;
}

// ==========================================================================
// IsVisible
// Address: 100c9440   Size: 71 bytes
// Mangled: ?IsVisible@LayerToNative@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_LayerToNative_IsVisible(void)const  */

bool __thiscall ImagingEngine_LayerToNative_IsVisible(LayerToNative *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  LayerToNative **ppLVar4;
  LayerToNative *local_8;
  
  pCVar1 = self->vftable->__o__purecall_0x4c;
  local_8 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar2 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x34);
  ppLVar4 = &local_8;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar2,ppLVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return local_8 != (LayerToNative *)0x0;
}

// ==========================================================================
// SetVisible
// Address: 100c9490   Size: 64 bytes
// Mangled: ?SetVisible@LayerToNative@ImagingEngine@@UAEX_N@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_LayerToNative_SetVisible(bool) */

void __thiscall ImagingEngine_LayerToNative_SetVisible(LayerToNative *self,bool param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  pCVar1 = self->vftable->__o__purecall_0x4c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar2 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x38);
  uVar4 = (uint)param_1;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar2,uVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return;
}

// ==========================================================================
// Unadvise
// Address: 100c94e0   Size: 11 bytes
// Mangled: ?Unadvise@LayerToNative@ImagingEngine@@UAE_NPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_LayerToNative_Unadvise(struct
   ILayerEventReceiver *) */

bool __thiscall
ImagingEngine_LayerToNative_Unadvise(LayerToNative *self,ILayerEventReceiver *param_1)

{
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

