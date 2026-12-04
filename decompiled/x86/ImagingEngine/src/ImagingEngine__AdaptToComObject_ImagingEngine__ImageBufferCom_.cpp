// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ImageBufferCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageBufferCom>::`vector_deleting_destructor'
// Address: 100f0dc0   Size: 46 bytes
// Mangled: ??_E?$AdaptToComObject@VImageBufferCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageBufferCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageBufferCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ImageBufferCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl *)&ImageBufferCom::_vftable_
  ;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageBufferCom>::QueryInterface
// Address: 100f0eb0   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageBufferCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageBufferCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ImageBufferCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::ImageBufferCom> *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::ImageBufferCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_100210f8;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100f0f00;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::ImageBufferCom> **)((int)&this->field_0x8 + 4);
  goto LAB_100f0f28;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100f0f00:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_100f0f28;
    }
  }
  pAVar1 = this;
LAB_100f0f28:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::ImageBufferCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

