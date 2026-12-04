// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100c5b30   Size: 124 bytes
// Mangled: ??_G?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ApplyCurveEffect_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ApplyCurveEffect__;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int **)&self->field_0x18 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x18 + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar2);
  }
  *(undefined ***)&self->field_0x10 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &ApplyCurveEffect___vftable_;
  piVar3 = *(int **)(self->pad_0x0 + 0xc);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)(self->pad_0x0 + 0xc) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100c5f60   Size: 120 bytes
// Mangled: ?QueryInterface@?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_ApplyCurveEffect_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase *self,
               _GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  AdaptToComObject_ImagingEngine_EffectToCom *this_01;
  undefined4 *puVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)&self->field_0x18;
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate__New(0x14,true);
    if (this_01 == (AdaptToComObject_ImagingEngine_EffectToCom *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject_ImagingEngine_EffectToCom__AdaptToComObject_ImagingEngine_EffectToCom(this_01,(Effect *)self);
    }
    *(undefined4 **)&self->field_0x18 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar3 = ((code)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_16
// Address: 100c6040   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VApplyCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ApplyCurveEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_16 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_16__(NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase *)
                      &self[-1].field_0x10,param_1);
  return pvVar1;
}

