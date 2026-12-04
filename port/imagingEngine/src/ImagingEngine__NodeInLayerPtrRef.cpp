// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NodeInLayerPtrRef
#include "../compat.h"

// ==========================================================================
// ImagingEngine__NodeInLayerPtrRef__dtor_NodeInLayerPtrRef
// Address: 100bb9d0   Size: 116 bytes
// Mangled: ??1NodeInLayerPtrRef@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__NodeInLayerPtrRef__dtor_NodeInLayerPtrRef(void) */

void __thiscall ImagingEngine__NodeInLayerPtrRef__dtor_NodeInLayerPtrRef(NodeInLayerPtrRef *self)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(Node **)self != (Node *)0x0) {
    Node__Unadvise(*(Node **)self,
                   (IEffectEventReceiver *)
                   (-(uint)(*(int *)(self + 4) != 0) & *(int *)(self + 4) + 4U));
  }
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
    *(undefined4 *)self = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__NodeInLayerPtrRef__operator_assign
// Address: 100c7000   Size: 253 bytes
// Mangled: ??4NodeInLayerPtrRef@ImagingEngine@@QAEAAV01@PAVNode@1@@Z
// ==========================================================================
/* public: class NodeInLayerPtrRef & __thiscall
   ImagingEngine_NodeInLayerPtrRef_operator(class Node *) */

NodeInLayerPtrRef * __thiscall
ImagingEngine_NodeInLayerPtrRef_operator(NodeInLayerPtrRef *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  Node *pNVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bda10;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pNVar5 = *(Node **)self;
  if (pNVar5 != param_1) {
    local_8 = 0;
    if (pNVar5 != (Node *)0x0) {
      Node__Unadvise(pNVar5,(IEffectEventReceiver *)
                            (-(uint)(*(int *)(self + 4) != 0) & *(int *)(self + 4) + 4U));
    }
    piVar4 = *(int **)self;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar4,uVar3);
      *(undefined4 *)self = 0;
    }
    local_8 = 0xffffffff;
    if (param_1 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(param_1), 0x0, 8) + 4);
      pNVar5 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pNVar5);
    }
    piVar4 = *(int **)self;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar4);
    }
    *(Node **)self = param_1;
    if ((param_1 != (Node *)0x0) &&
       (bVar2 = Node__Advise(param_1,(IEffectEventReceiver *)
                                     (-(uint)(*(int *)(self + 4) != 0) & *(int *)(self + 4) + 4U)),
       !bVar2)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// NodeInLayerPtrRef__Release
// Address: 100c7110   Size: 109 bytes
// Mangled: ?Release@NodeInLayerPtrRef@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine_NodeInLayerPtrRef_Release(void) */

void __thiscall ImagingEngine_NodeInLayerPtrRef_Release(NodeInLayerPtrRef *self)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(Node **)self != (Node *)0x0) {
    Node__Unadvise(*(Node **)self,
                   (IEffectEventReceiver *)
                   (-(uint)(*(int *)(self + 4) != 0) & *(int *)(self + 4) + 4U));
  }
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
    *(undefined4 *)self = 0;
  }
  ExceptionList = local_10;
  return;
}

