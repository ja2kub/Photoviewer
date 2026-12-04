// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::~NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>
// Address: 180079ca4   Size: 107 bytes
// Mangled: ??1?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__RedEyeLayer,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__RedEyeLayer,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase__dtor_NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase___vftable__for__API__IEffectEventReceiver__;
  self->field_0xc0 = &ImagingEngine_NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase___vftable_;
  if (self->field_0xd0 != 0) {
    plVar1 = (longlong *)(self->field_0xd0 + 0x10);
    (**(code **)(*plVar1 + 0x88))(plVar1,1);
  }
  self->field_0xc0 = &Base__RefCountBase___vftable_;
  RedEyeLayer__dtor_RedEyeLayer((RedEyeLayer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{192}
// Address: 180079df0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OMA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeLayer,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_192
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase___vector_deleting_destructor__adjustor_192__
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *)((char *)self - 192), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 180079e80   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeLayer,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase__dtor_NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xd8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::AddRef
// Address: 180079f80   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeLayer,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0xc8 + 1;
  *(ulong *)&self->field_0xc8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::NativeQueryInterface
// Address: 18007a9e0   Size: 162 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class ImagingEngine__RedEyeLayer,class
   Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_h958bb2a8____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_h958bb2a8____l2___thread_safe_static_guard_0__);
    if (Gh_h958bb2a8____l2___thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5ca8 = 0;
      _DAT_1801d5cb0 = 0;
      _DAT_1801d5cb8 = 0;
      _Init_thread_footer(&Gh_h958bb2a8____l2___thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_h958bb2a8____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::QueryInterface
// Address: 18007adb0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__RedEyeLayer,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_RedEyeLayerCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0xd0;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x50,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_RedEyeLayerCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_RedEyeLayerCom__AdaptToComObject__ImagingEngine_RedEyeLayerCom(this_00,(RedEyeLayer *)self);
    }
    self->field_0xd0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeLayer,Base__RefCountBase>::Release
// Address: 18007ae70   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VRedEyeLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeLayer,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_RedEyeLayer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0xc0);
  return uVar1;
}

