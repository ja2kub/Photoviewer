// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_Node
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_ImagingEngine_Node__operator_assign
// Address: 10050fa0   Size: 66 bytes
// Mangled: ??4?$PtrRef@VNode@ImagingEngine@@@Base@@QAEAAV01@PAVNode@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base__PtrRef<class Node> & __thiscall Base_PtrRef_class_Node____operator_assign(class Node *) */

PtrRef_class_ImagingEngine_Node * __thiscall
Base__PtrRef_ImagingEngine_Node____operator_assign(PtrRef_ImagingEngine_Node *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  int *piVar3;
  
  if (param_1 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(param_1), 0x0, 8) + 4);
    pNVar2 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar2);
  }
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  *(Node **)self = param_1;
  return (PtrRef_class_ImagingEngine_Node *)self;
}

