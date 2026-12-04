// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1005aad0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x20 + 4) - 1;
  *(ulong *)((int)&self->field_0x20 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x20;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 1005ab30   Size: 98 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&self->field_0x28;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)(self->pad_0x0 + 0xc) = &GhidraVftable_vftable_for_ImagingEngine__HitTest__;
  *(undefined ***)&self->field_0x20 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)&self->field_0x20 = &Base__RefCountBaseMultiThreaded___vftable_;
  ImageEffect__dtor_ImageEffect((ImageEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 1005ac70   Size: 300 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&self->field_0x28;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x2c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[3] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      puVar3[5] = &HitTestToCom___vftable_;
      puVar3[6] = -(uint)(self != (NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *)0x0
                         ) & (uint)(self->pad_0x0 + 0xc);
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &ImageEffectToCom__GhidraVftable_vftable_for_API__IImageEffect__;
      puVar3[1] = &ImageEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &ImageEffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[5] = &ImageEffectToCom__GhidraVftable_vftable_for_ImagingEngine__HitTestToCom__;
      puVar3[8] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &_vftable_;
      puVar3[1] = &AdaptToComObject_ImagingEngine_ImageEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &_vftable_;
      puVar3[5] = &_vftable_;
      puVar3[10] = self;
    }
    *(undefined4 **)&self->field_0x28 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// NativeQueryInterface
// Address: 1005adb0   Size: 72 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar1;
  void *pvVar2;
  NativeMapEntry *pNVar3;
  
  ppNVar1 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__ImageEffect__GetMapEntries_void___mapEntries;
  pNVar3 = (NativeMapEntry *)0x2;
  do {
    if (pNVar3 == (NativeMapEntry *)param_1) {
      pvVar2 = self->pad_0x0 + (int)ppNVar1[1];
      goto LAB_1005addd;
    }
    pNVar3 = ppNVar1[2];
    ppNVar1 = ppNVar1 + 2;
  } while (pNVar3 != (NativeMapEntry *)0x0);
  pvVar2 = (void *)0x0;
LAB_1005addd:
  *param_2 = pvVar2;
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__ReleaseGhidraQ_adjustor_12
// Address: 1005b210   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__ReleaseGhidraQ_adjustor_12 (void) */

ulong NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *)
                  (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_32
// Address: 1005b220   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_32
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_32__(NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__QueryInterfaceGhidraQ_adjustor_12
// Address: 1005b250   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__QueryInterfaceGhidraQ_adjustor_12 (struct _GUID
   const &,void * *) */

long NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *)
                         &param_1[-1].Data2,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__AddRefGhidraQ_adjustor_12
// Address: 1005b280   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__AddRefGhidraQ_adjustor_12 (void) */

ulong NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = NativeObject_ImagingEngine_CropEffect_Base_RefCountBase__AddRef
                    ((NativeObject_ImagingEngine_CropEffect_Base_RefCountBase *)
                     (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__NativeQueryInterfaceGhidraQ_adjustor_12
// Address: 1005b290   Size: 8 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WM@AEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __thiscall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__NativeQueryInterfaceGhidraQ_adjustor_12 (enum
   NativeInterfaceId,void * *) */

void NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__NativeQueryInterface_adjustor_12__(NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *)
             ((int)&self[-1].field_0x20 + 4),param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 1005b2d0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ImageEffect_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_12__(NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase *)
                      ((int)&self[-1].field_0x20 + 4),param_1);
  return pvVar1;
}

