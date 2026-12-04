// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>
// Address: 18005ea1c   Size: 128 bytes
// Mangled: ??1?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__CropUIEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__CropUIEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &CropUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &CropUIEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x118 = &ImagingEngine_NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase___vftable_;
  if (self->field_0x128 != 0) {
    plVar1 = (longlong *)(self->field_0x128 + 0x10);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x118 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &CropUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &CropUIEffect___vftable__for__ImagingEngine__Effect__;
  UIEffect__dtor_UIEffect((UIEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005ebe0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_8
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_8__
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{280}
// Address: 18005ebf0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_280 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_280__
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *)((char *)self - 280), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 18005eca8   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x130);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::AddRef
// Address: 18005edf0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x120 + 1;
  *(ulong *)&self->field_0x120 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::AddRefGhidraQ_adjustor{8}
// Address: 18005ee10   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__AddRef_adjustor_8__
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__AddRef((NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *)
                 &self[-1].field_0x128);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::NativeQueryInterface
// Address: 18005fee0   Size: 166 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class ImagingEngine__CropUIEffect,class
   Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_h6652ddef____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_h6652ddef____l2___thread_safe_static_guard_0__);
    if (Gh_h6652ddef____l2___thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5c10 = 0;
      _DAT_1801d5c18 = 0;
      _DAT_1801d5c08 = 8;
      _Init_thread_footer(&Gh_h6652ddef____l2___thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_h6652ddef____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::NativeQueryInterfaceGhidraQ_adjustor{8}
// Address: 18005ff90   Size: 9 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::NativeQueryInterfaceGh_adjustor_8 (enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__NativeQueryInterface_adjustor_8__
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__NativeQueryInterface
            ((NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *)&self[-1].field_0x128,
             param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::QueryInterface
// Address: 180060670   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__CropUIEffect,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_CropUIEffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x128;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x58,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_CropUIEffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_CropUIEffectToCom__AdaptToComObject__ImagingEngine_CropUIEffectToCom(this_00,(CropUIEffect *)self);
    }
    self->field_0x128 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 1800606f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::QueryInterfaceGh_adjustor_8 (struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__QueryInterface_adjustor_8__
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__QueryInterface((NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *)
                         &self[-1].field_0x128,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::Release
// Address: 180060710   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x118);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CropUIEffect,Base__RefCountBase>::ReleaseGhidraQ_adjustor{8}
// Address: 180060730   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CropUIEffect,class Base__RefCountBase>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__Release_adjustor_8__
          (NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase__Release((NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase *)
                  &self[-1].field_0x128);
  return uVar1;
}

