// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_ShaderCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ShaderCom__GhidraQ_vector_deleting_destructor
// Address: 100f4bb0   Size: 46 bytes
// Mangled: ??_E?$AdaptToComObject@VShaderCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_ShaderCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_ShaderCom___vector_deleting_destructor_
          (AdaptToComObject_ImagingEngine_ShaderCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject_ImagingEngine_ShaderCom_vtbl *)&ShaderCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100f4ca0   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VShaderCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall AdaptToComObject_class_ShaderCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ShaderCom__QueryInterface
               (AdaptToComObject_ImagingEngine_ShaderCom *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_ShaderCom *pAVar1;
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
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100f4cf0;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_ShaderCom **)((int)&self->field_0x8 + 4);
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
  pAVar1 = self;
LAB_100f4d18:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_ShaderCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

