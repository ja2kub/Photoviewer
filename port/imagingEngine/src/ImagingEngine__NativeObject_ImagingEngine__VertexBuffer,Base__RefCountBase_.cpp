// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100f1260   Size: 137 bytes
// Mangled: ??_G?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_VertexBuffer_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall
NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase *self,uint param_1)

{
  int *piVar1;
  CNodeVariable *this_00;
  void *pvVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(self[1].pad_0x0 + 4);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__VertexBuffer__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (piVar1 != (int *)0x0) {
    uVar3 = 1;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x10);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar3);
  }
  *(undefined ***)((int)&self->field_0x8 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &VertexBuffer___vftable_;
  pvVar2 = *(void **)&self->field_0x8;
  if (pvVar2 != (void *)0x0) {
    if (*(void **)((int)pvVar2 + 0x10) != (void *)0x0) {
      BasePrivate__Delete(*(void **)((int)pvVar2 + 0x10));
      *(undefined4 *)((int)pvVar2 + 0x10) = 0;
    }
    operator_delete(pvVar2,0x14);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100f1330   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_VertexBuffer_class_RefCountBase__QueryInterface(struct _GUID const &,void *
   *) */

long ImagingEngine__NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  Engine *pEVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)(self[1].pad_0x0 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &VertexBufferCom___vftable_;
      puVar3[1] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_VertexBufferCom___vftable_;
      puVar3[3] = self;
    }
    *(undefined4 **)(self[1].pad_0x0 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 100f1490   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_VertexBuffer_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase___vector_deleting_destructor__adjustor_12__(NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 4),param_1);
  return pvVar1;
}

