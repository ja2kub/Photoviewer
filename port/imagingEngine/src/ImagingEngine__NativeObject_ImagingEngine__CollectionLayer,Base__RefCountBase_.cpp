// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 100b7330   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CollectionLayer_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)(self[1].pad_0x0 + 0x10) + 1;
  *(ulong *)(self[1].pad_0x0 + 0x10) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100bdd30   Size: 138 bytes
// Mangled: ??_G?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CollectionLayer_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  uint unaff_EBX;
  PtrRef_ImagingEngine_ILayerNative *unaff_EDI;
  undefined4 uVar2;
  
  iVar1 = *(int *)(self[1].pad_0x0 + 0x14);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)(self[1].pad_0x0 + 0xc) = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x44);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)(self[1].pad_0x0 + 0xc) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &CollectionLayer__GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  if (*(int *)&self->field_0x50 != 0) {

    CallDestructors(unaff_EDI,unaff_EBX);
    o_free(*(undefined4 *)&self->field_0x50);
  }
  Layer__dtor_Layer((Layer *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x70);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100bdf90   Size: 210 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_CollectionLayer_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase *self,_GUID *param_2
               ,void **param_3)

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
  puVar3 = *(undefined4 **)(self[1].pad_0x0 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x1c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &LayerToCom___vftable_;
      puVar3[2] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &CollectionLayerCom__GhidraVftable_vftable_for_API__ICollectionLayer__;
      puVar3[1] = &CollectionLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
      puVar3[4] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &_vftable_;
      puVar3[1] = &_vftable_;
      puVar3[6] = self;
    }
    *(undefined4 **)(self[1].pad_0x0 + 0x14) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// NativeQueryInterface
// Address: 100be070   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_CollectionLayer_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  void *pvVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CollectionLayer__GetMapEntries_void___mapEntries;
  pNVar3 = (NativeMapEntry *)0x4;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pvVar2 = self->pad_0x0 + (int)ppNVar1[1];
      goto LAB_100be09d;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pvVar2 = (void *)0x0;
LAB_100be09d:
  *param_2 = pvVar2;
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_100
// Address: 100be690   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VCollectionLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CollectionLayer_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_100 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase___vector_deleting_destructor__adjustor_100__(NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase *)
                      (self[-2].pad_0x0 + 0x4c),param_1);
  return pvVar1;
}

