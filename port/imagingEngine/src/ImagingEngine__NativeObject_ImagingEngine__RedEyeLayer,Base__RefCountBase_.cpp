// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100c4090   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_RedEyeLayer_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x60 + 4) - 1;
  *(ulong *)((int)&self->field_0x60 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x60;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100c40d0   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_RedEyeLayer_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x60 + 4) + 1;
  *(ulong *)((int)&self->field_0x60 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100c40f0   Size: 98 bytes
// Mangled: ??_G?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RedEyeLayer_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall
NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&self->field_0x68;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x60 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 8) + 0x44);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)&self->field_0x60 = &Base__RefCountBaseMultiThreaded___vftable_;
  RedEyeLayer__dtor_RedEyeLayer((RedEyeLayer *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x6c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100c41d0   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_RedEyeLayer_class_RefCountBase__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *self,_GUID *param_2,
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
  puVar3 = *(undefined4 **)&self->field_0x68;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x28,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      EffectLayerCom__EffectLayerCom((EffectLayerCom *)(puVar3 + 1),(EffectLayer *)self);
      *puVar3 = &RedEyeLayerCom___vftable_;
      *(undefined ***)((EffectLayerCom *)(puVar3 + 1))->pad_0x0 =
           &RedEyeLayerCom__GhidraVftable_vftable_for_API__IEffectLayer__;
      puVar3[2] = &RedEyeLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
      puVar3[7] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_RedEyeLayerCom___vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &_vftable_;
      puVar3[9] = self;
    }
    *(undefined4 **)&self->field_0x68 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// NativeQueryInterface
// Address: 100c42b0   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_RedEyeLayer_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__RedEyeLayer__GetMapEntries_void__thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__RedEyeLayer__GetMapEntries_void__thread_safe_static_guard_0__),
     GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__RedEyeLayer__GetMapEntries_void__thread_safe_static_guard_0__ == -1)) {
    _DAT_101d43b0 = 0;
    DAT_101d43b4 = 0;
    DAT_101d43b8 = 0;
    __Init_thread_footer
              (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__RedEyeLayer__GetMapEntries_void__thread_safe_static_guard_0__);
  }
  ppNVar2 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__RedEyeLayer__GetMapEntries_void___mapEntries;
  pNVar1 = GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__RedEyeLayer__GetMapEntries_void___mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100c42f5:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(self);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = self->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100c42f5;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_96
// Address: 100c4680   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RedEyeLayer_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_96
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase___vector_deleting_destructor__adjustor_96__(NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

