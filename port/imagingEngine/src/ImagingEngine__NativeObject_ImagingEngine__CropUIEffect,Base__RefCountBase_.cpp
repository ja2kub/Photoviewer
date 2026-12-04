// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100a6a20   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0xd0 + 4) - 1;
  *(ulong *)((int)&self->field_0xd0 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0xd0;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100a6a70   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0xd0 + 4) + 1;
  *(ulong *)((int)&self->field_0xd0 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100a6a90   Size: 138 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&self->field_0xd8;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)&self->field_0xd0 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 8) + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)(self->pad_0x0 + 4) = &UIEffect__GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)&self->field_0xd0 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &UIEffect__GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)&self->field_0x10 = &UIElementCollection___vftable_;
  ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement((CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)((int)&self->field_0x10 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xdc);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100a6c80   Size: 220 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__QueryInterface(struct _GUID const &,void *
   *) */

long ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&self->field_0xd8;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x2c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      UIEffectToCom__UIEffectToCom((UIEffectToCom *)(puVar3 + 1),(UIEffect *)self);
      *puVar3 = &CropUIEffectToCom__GhidraVftable_vftable_for_API__ICropUIEffect__;
      ((UIEffectToCom *)(puVar3 + 1))->vftable =
           (UIEffectToCom_vtbl *)&CropUIEffectToCom__GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
      puVar3[2] = &CropUIEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[3] = &CropUIEffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[8] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &_vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &AdaptToComObject_ImagingEngine_CropUIEffectToCom__GhidraVftable_vftable_for_API__IEffect__
      ;
      puVar3[3] = &_vftable_;
      puVar3[10] = self;
    }
    *(undefined4 **)&self->field_0xd8 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// NativeQueryInterface
// Address: 100a6d70   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CropUIEffect__GetMapEntries_void__thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CropUIEffect__GetMapEntries_void__thread_safe_static_guard_0__),
     GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CropUIEffect__GetMapEntries_void__thread_safe_static_guard_0__ == -1)) {
    DAT_101d4360 = 4;
    DAT_101d4364 = 0;
    _DAT_101d4368 = 0;
    __Init_thread_footer
              (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CropUIEffect__GetMapEntries_void__thread_safe_static_guard_0__);
  }
  ppNVar2 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CropUIEffect__GetMapEntries_void___mapEntries;
  pNVar1 = GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__CropUIEffect__GetMapEntries_void___mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100a6db5:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(self);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = self->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100a6db5;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__AddRefGhidraQ_adjustor_4
// Address: 100a7020   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__AddRefGhidraQ_adjustor_4 (void) */

ulong NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a7090   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_4__(NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *)
                      ((int)&self[-1].field_0xd8 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__ReleaseGhidraQ_adjustor_4
// Address: 100a70c0   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__ReleaseGhidraQ_adjustor_4 (void) */

ulong NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__QueryInterfaceGhidraQ_adjustor_4
// Address: 100a7180   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID
   const &,void * *) */

long NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__NativeQueryInterfaceGhidraQ_adjustor_4
// Address: 100a71f0   Size: 8 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __thiscall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__NativeQueryInterfaceGhidraQ_adjustor_4 (enum
   NativeInterfaceId,void * *) */

void NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__NativeQueryInterface_adjustor_4__(NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *)
             ((int)&self[-1].field_0xd8 + 4),param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_208
// Address: 100a7270   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ONA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CropUIEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_208 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_208__(NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase *)
                      &self[-1].field_0x10,param_1);
  return pvVar1;
}

