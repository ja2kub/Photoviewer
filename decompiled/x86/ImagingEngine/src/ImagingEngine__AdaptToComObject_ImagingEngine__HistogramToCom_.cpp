// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::HistogramToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::HistogramToCom>::`vector_deleting_destructor'
// Address: 10040ac0   Size: 46 bytes
// Mangled: ??_E?$AdaptToComObject@VHistogramToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::HistogramToCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::HistogramToCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::HistogramToCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl *)&HistogramToCom::_vftable_
  ;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::HistogramToCom>::QueryInterface
// Address: 10040cb0   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VHistogramToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::HistogramToCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::HistogramToCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::HistogramToCom> *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::HistogramToCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001262c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_10040d00;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::HistogramToCom> **)((int)&this->field_0x8 + 4);
  goto LAB_10040d28;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_10040d00:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_10040d28;
    }
  }
  pAVar1 = this;
LAB_10040d28:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::HistogramToCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

