// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// NativeQueryInterface
// Address: 1003df30   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_UnsharpMaskMiscEffect_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__NativeQueryInterface(NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  void *pvVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__ColorExposureEffect__GetMapEntries_void___mapEntries;
  pNVar3 = (NativeMapEntry *)0x2;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pvVar2 = self->pad_0x0 + (int)ppNVar1[1];
      goto LAB_1003df5d;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pvVar2 = (void *)0x0;
LAB_1003df5d:
  *param_2 = pvVar2;
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 10100aa0   Size: 124 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UnsharpMaskMiscEffect_class_RefCountBase__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__UnsharpMaskMiscEffect__;
  *(undefined ***)&self->field_0x18 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int **)&self->field_0x20 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x20 + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar2);
  }
  *(undefined ***)&self->field_0x18 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &UnsharpMaskMiscEffect___vftable_;
  piVar3 = *(int **)(self->pad_0x0 + 0x14);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)(self->pad_0x0 + 0x14) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10100b30   Size: 120 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_UnsharpMaskMiscEffect_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,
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
  puVar2 = *(undefined4 **)&self->field_0x20;
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate__New(0x14,true);
    if (this_01 == (AdaptToComObject_ImagingEngine_EffectToCom *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject_ImagingEngine_EffectToCom__AdaptToComObject_ImagingEngine_EffectToCom(this_01,(Effect *)self);
    }
    *(undefined4 **)&self->field_0x20 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar3 = ((code)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_24
// Address: 10102fc0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UnsharpMaskMiscEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_24 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_24__(NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

