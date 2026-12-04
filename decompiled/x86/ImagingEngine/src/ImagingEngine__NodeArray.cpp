// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NodeArray
#include "../types.h"

// ==========================================================================
// ImagingEngine::NodeArray::operator[]
// Address: 100fd7f0   Size: 34 bytes
// Mangled: ??ANodeArray@ImagingEngine@@UBEPAVNode@1@I@Z
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __thiscall
   ImagingEngine::NodeArray::operator[](unsigned int)const  */

Node * __thiscall ImagingEngine::NodeArray::operator[](NodeArray *this,uint param_1)

{
  NodeArray *extraout_ECX;
  uint extraout_EDX;
  
  if (*(uint *)&this->field_0x8 <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
    param_1 = extraout_EDX;
  }
  return *(Node **)(*(int *)&this->field_0x4 + param_1 * 4);
}

// ==========================================================================
// ImagingEngine::NodeArray::`scalar_deleting_destructor'
// Address: 100fd820   Size: 55 bytes
// Mangled: ??_GNodeArray@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::NodeArray::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NodeArray::_scalar_deleting_destructor_(NodeArray *this,uint param_1)

{
  this->vftable = (NodeArray_vtbl *)&_vftable_;
  if (*(int *)&this->field_0x4 != 0) {
    o_free(*(int *)&this->field_0x4);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NodeArray::~NodeArray
// Address: 100fd860   Size: 22 bytes
// Mangled: ??1NodeArray@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine::NodeArray::~NodeArray(void) */

void __thiscall ImagingEngine::NodeArray::~NodeArray(NodeArray *this)

{
  this->vftable = (NodeArray_vtbl *)&_vftable_;
  if (*(int *)&this->field_0x4 != 0) {
    o_free(*(int *)&this->field_0x4);
  }
  return;
}

// ==========================================================================
// ImagingEngine::NodeArray::AddNode
// Address: 100fd880   Size: 342 bytes
// Mangled: ?AddNode@NodeArray@ImagingEngine@@AAEXPAVNode@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::NodeArray::AddNode(class ImagingEngine::Node *) */

void __thiscall ImagingEngine::NodeArray::AddNode(NodeArray *this,Node *param_1)

{
  undefined1 *puVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  uint uVar5;
  uint extraout_EDX;
  uint unaff_ESI;
  uint uVar6;
  void *unaff_EDI;
  uint local_c;
  int local_8;
  
  if (param_1 == (Node *)0x0) {
    return;
  }
  uVar6 = *(uint *)&this->field_0x8;
  puVar1 = &this->field_0x4;
  uVar5 = 0;
  if (uVar6 != 0) {
    do {
      if (*(uint *)&this->field_0x8 <= uVar5) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        uVar4 = extraout_ECX;
        uVar5 = extraout_EDX;
        goto LAB_100fd90c;
      }
      if (*(Node **)(*(int *)puVar1 + uVar5 * 4) == param_1) {
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  local_c = *(uint *)&this->field_0x8;
  uVar5 = *(uint *)((int)&this->field_0x8 + 4);
  if ((local_c < uVar5) || (uVar6 = local_c + 1, uVar6 <= uVar5)) goto LAB_100fd966;
  uVar4 = *(uint *)&this->field_0x10;
  if (*(int *)puVar1 == 0) {
    if (uVar6 < uVar4) {
      uVar6 = uVar4;
    }
    iVar3 = o_calloc(uVar6,4);
    *(int *)puVar1 = iVar3;
    if (iVar3 == 0) {
LAB_100fd938:
      ATL::BaseAtlThrow(-0x7ff8fff2);
      goto LAB_100fd943;
    }
  }
  else {
LAB_100fd90c:
    if (uVar4 == 0) {
      uVar4 = uVar5 >> 1;
      if (uVar5 >> 1 < uVar6 - uVar5) {
        uVar4 = uVar6 - uVar5;
      }
    }
    if (uVar6 < uVar5 + uVar4) {
      uVar6 = uVar5 + uVar4;
    }
    local_8 = o_calloc(uVar6,4);
    if (local_8 == 0) goto LAB_100fd938;
LAB_100fd943:
    ATL::Checked::memmove_s(*(void **)puVar1,*(int *)&this->field_0x8 << 2,unaff_EDI,unaff_ESI);
    o_free(*(undefined4 *)puVar1);
    *(int *)puVar1 = local_8;
  }
  *(uint *)((int)&this->field_0x8 + 4) = uVar6;
LAB_100fd966:
  *(Node **)(*(int *)puVar1 + local_c * 4) = param_1;
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  pCVar2 = *(CNodeVariable **)(**(int **)&param_1->field_0x20 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar3 = (*(code *)pCVar2)();
  if (iVar3 != 0) {
    uVar6 = 0;
    do {
      if (*(uint *)&param_1->field_0x28 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
      AddNode(this,*(Node **)(*(int *)((int)&param_1->field_0x20 + 4) + uVar6 * 4));
      uVar6 = uVar6 + 1;
      pCVar2 = *(CNodeVariable **)(**(int **)&param_1->field_0x20 + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar2);
      uVar5 = (*(code *)pCVar2)();
    } while (uVar6 < uVar5);
  }
  return;
}

