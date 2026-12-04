// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NodeInLayerPtrRef
#include "../types.h"

// ==========================================================================
// ImagingEngine::NodeInLayerPtrRef::~NodeInLayerPtrRef
// Address: 100bb9d0   Size: 116 bytes
// Mangled: ??1NodeInLayerPtrRef@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::NodeInLayerPtrRef::~NodeInLayerPtrRef(void) */

void __thiscall ImagingEngine::NodeInLayerPtrRef::~NodeInLayerPtrRef(NodeInLayerPtrRef *this)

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
  if (*(Node **)this != (Node *)0x0) {
    Node::Unadvise(*(Node **)this,
                   (IEffectEventReceiver *)
                   (-(uint)(*(int *)(this + 4) != 0) & *(int *)(this + 4) + 4U));
  }
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::NodeInLayerPtrRef::operator=
// Address: 100c7000   Size: 253 bytes
// Mangled: ??4NodeInLayerPtrRef@ImagingEngine@@QAEAAV01@PAVNode@1@@Z
// ==========================================================================
/* public: class ImagingEngine::NodeInLayerPtrRef & __thiscall
   ImagingEngine::NodeInLayerPtrRef::operator=(class ImagingEngine::Node *) */

NodeInLayerPtrRef * __thiscall
ImagingEngine::NodeInLayerPtrRef::operator=(NodeInLayerPtrRef *this,Node *param_1)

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
  pNVar5 = *(Node **)this;
  if (pNVar5 != param_1) {
    local_8 = 0;
    if (pNVar5 != (Node *)0x0) {
      Node::Unadvise(pNVar5,(IEffectEventReceiver *)
                            (-(uint)(*(int *)(this + 4) != 0) & *(int *)(this + 4) + 4U));
    }
    piVar4 = *(int **)this;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar4,uVar3);
      *(undefined4 *)this = 0;
    }
    local_8 = 0xffffffff;
    if (param_1 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)param_1->pad_0x0 + 4);
      pNVar5 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar5);
    }
    piVar4 = *(int **)this;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar4);
    }
    *(Node **)this = param_1;
    if ((param_1 != (Node *)0x0) &&
       (bVar2 = Node::Advise(param_1,(IEffectEventReceiver *)
                                     (-(uint)(*(int *)(this + 4) != 0) & *(int *)(this + 4) + 4U)),
       !bVar2)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::NodeInLayerPtrRef::Release
// Address: 100c7110   Size: 109 bytes
// Mangled: ?Release@NodeInLayerPtrRef@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::NodeInLayerPtrRef::Release(void) */

void __thiscall ImagingEngine::NodeInLayerPtrRef::Release(NodeInLayerPtrRef *this)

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
  if (*(Node **)this != (Node *)0x0) {
    Node::Unadvise(*(Node **)this,
                   (IEffectEventReceiver *)
                   (-(uint)(*(int *)(this + 4) != 0) & *(int *)(this + 4) + 4U));
  }
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

