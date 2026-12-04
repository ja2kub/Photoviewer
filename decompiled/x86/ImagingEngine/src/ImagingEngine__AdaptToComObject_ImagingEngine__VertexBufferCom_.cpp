// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::VertexBufferCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::VertexBufferCom>::`vector_deleting_destructor'
// Address: 100f12f0   Size: 46 bytes
// Mangled: ??_E?$AdaptToComObject@VVertexBufferCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::VertexBufferCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::VertexBufferCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::VertexBufferCom> *this,uint param_1)

{
  this->vftable =
       (AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl *)&VertexBufferCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::VertexBufferCom>::QueryInterface
// Address: 100f13e0   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VVertexBufferCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::VertexBufferCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::VertexBufferCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::VertexBufferCom> *this,_GUID *param_2,void **param_3
               )

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::VertexBufferCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10021138;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100f1430;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::VertexBufferCom> **)((int)&this->field_0x8 + 4);
  goto LAB_100f1458;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100f1430:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_100f1458;
    }
  }
  pAVar1 = this;
LAB_100f1458:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::VertexBufferCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

