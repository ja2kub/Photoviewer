// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_EngineCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_EngineCom__GhidraQ_vector_deleting_destructor
// Address: 1003c6b0   Size: 45 bytes
// Mangled: ??_E?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_EngineCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_EngineCom___vector_deleting_destructor_
          (AdaptToComObject_ImagingEngine_EngineCom *self,uint param_1)

{
  *(undefined ***)self = &EngineCom__GhidraVftable_vftable_for_API__IEngine__;
  *(undefined ***)(self + 4) = &EngineCom__GhidraVftable_vftable_for_API__IEngineTest__;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}

// ==========================================================================
// AdaptToComObject_ImagingEngine_EngineCom__Release
// Address: 1003cc80   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_EngineCom__Release(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_EngineCom__Release
                (AdaptToComObject_ImagingEngine_EngineCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(self + 0x10);
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 1003ccb0   Size: 163 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall AdaptToComObject_class_EngineCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_EngineCom__QueryInterface
               (AdaptToComObject_ImagingEngine_EngineCom *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_EngineCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  _GUID *unaff_EBX;
  MapEntry *unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001254c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_1003cd00;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_EngineCom **)(self + 0x10);
  goto LAB_1003cd28;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_1003cd00:
    if (p_Var2->Data1 != *puVar3) {
      pAVar1 = MapInterface(param_2,unaff_ESI,unaff_EBX);
      goto LAB_1003cd28;
    }
  }
  pAVar1 = self;
LAB_1003cd28:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_EngineCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)self + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_EngineCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 1003eb40   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_EngineCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_EngineCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_EngineCom *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

