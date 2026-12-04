// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100bc610   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_EffectLayer_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x58 + 4) - 1;
  *(ulong *)((int)&self->field_0x58 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x58;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100bc650   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_EffectLayer_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x58 + 4) + 1;
  *(ulong *)((int)&self->field_0x58 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100bc670   Size: 98 bytes
// Mangled: ??_E?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_EffectLayer_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&self->field_0x60;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x58 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x44);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)&self->field_0x58 = &Base__RefCountBaseMultiThreaded___vftable_;
  EffectLayer__dtor_EffectLayer((EffectLayer *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,100);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100bc730   Size: 138 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_EffectLayer_class_RefCountBase__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  EffectLayerCom *this_01;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this_01 = *(EffectLayerCom **)&self->field_0x60;
  if (this_01 == (EffectLayerCom *)0x0) {
    this_01 = BasePrivate__New(0x1c,true);
    if (this_01 == (EffectLayerCom *)0x0) {
      this_01 = (EffectLayerCom *)0x0;
    }
    else {
      EffectLayerCom__EffectLayerCom(this_01,(EffectLayer *)self);
      *(undefined ***)this_01->pad_0x0 =
           &AdaptToComObject_ImagingEngine_EffectLayerCom__GhidraVftable_vftable_for_API__IEffectLayer__;
      *(undefined ***)(this_01->pad_0x0 + 4) =
           &_vftable_;
      *(NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase **)this_01[1].pad_0x0 = self;
    }
    *(EffectLayerCom **)&self->field_0x60 = this_01;
  }
  this_00 = (CNodeVariable *)**(undefined4 **)this_01->pad_0x0;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar2 = ((code)this_00)(this_01,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// NativeQueryInterface
// Address: 100bc7d0   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_EffectLayer_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  void *pvVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__EffectLayer__GetMapEntries_void__thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__EffectLayer__GetMapEntries_void__thread_safe_static_guard_0__),
     GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__EffectLayer__GetMapEntries_void__thread_safe_static_guard_0__ == -1)) {
    _DAT_101d4370 = 0;
    DAT_101d4374 = 0;
    DAT_101d4378 = 0;
    __Init_thread_footer
              (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__EffectLayer__GetMapEntries_void__thread_safe_static_guard_0__);
  }
  ppNVar2 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__EffectLayer__GetMapEntries_void___mapEntries;
  pNVar1 = GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__EffectLayer__GetMapEntries_void___mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pvVar3 = (void *)0x0;
LAB_100bc815:
      *param_2 = pvVar3;
      this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(self);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pvVar3 = self->pad_0x0 + (int)ppNVar2[1];
      goto LAB_100bc815;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_88
// Address: 100bca80   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VEffectLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_EffectLayer_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_88
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase___vector_deleting_destructor__adjustor_88__(NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

