// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>::AddRef
// Address: 10040c50   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VSystemImageReaderCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SystemImageReaderCom>::AddRef(void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>::AddRef
                (AdaptToComObject<ImagingEngine::SystemImageReaderCom> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>::`vector_deleting_destructor'
// Address: 100f5d20   Size: 46 bytes
// Mangled: ??_E?$AdaptToComObject@VSystemImageReaderCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SystemImageReaderCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::SystemImageReaderCom> *this,uint param_1)

{
  this->vftable =
       (AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl *)
       &SystemImageWriterCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>::QueryInterface
// Address: 100f5e10   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VSystemImageReaderCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SystemImageReaderCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::SystemImageReaderCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::SystemImageReaderCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::SystemImageReaderCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10021168;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100f5e60;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::SystemImageReaderCom> **)((int)&this->field_0x8 + 4);
  goto LAB_100f5e88;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100f5e60:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_100f5e88;
    }
  }
  pAVar1 = this;
LAB_100f5e88:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::SystemImageReaderCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

