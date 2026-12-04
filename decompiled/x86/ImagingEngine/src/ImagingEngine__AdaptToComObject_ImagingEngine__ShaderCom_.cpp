// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ShaderCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ShaderCom>::`vector_deleting_destructor'
// Address: 100f4bb0   Size: 46 bytes
// Mangled: ??_E?$AdaptToComObject@VShaderCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ShaderCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ShaderCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ShaderCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::ShaderCom>_vtbl *)&ShaderCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ShaderCom>::QueryInterface
// Address: 100f4ca0   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VShaderCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ShaderCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ShaderCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::ShaderCom> *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::ShaderCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10021158;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100f4cf0;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::ShaderCom> **)((int)&this->field_0x8 + 4);
  goto LAB_100f4d18;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100f4cf0:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_100f4d18;
    }
  }
  pAVar1 = this;
LAB_100f4d18:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::ShaderCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

