// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>
// Address: 18005ea1c   Size: 128 bytes
// Mangled: ??1?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::CropUIEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::CropUIEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x118 = &_vftable_;
  if (this->field_0x128 != 0) {
    plVar1 = (longlong *)(this->field_0x128 + 0x10);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x118 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &CropUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &CropUIEffect::_vftable__for__ImagingEngine__Effect__;
  UIEffect::~UIEffect((UIEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005ebe0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{8}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                      &this[-1].field_0x128,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{280}'
// Address: 18005ebf0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{280}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_280__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18005eca8   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x130);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef
// Address: 18005edf0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x120 + 1;
  *(ulong *)&this->field_0x120 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef`adjustor{8}'
// Address: 18005ee10   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::AddRef_adjustor_8__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                 &this[-1].field_0x128);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 18005fee0   Size: 166 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class ImagingEngine::CropUIEffect,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffect::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffect::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffect::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d5c10 = 0;
      _DAT_1801d5c18 = 0;
      _DAT_1801d5c08 = 8;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffect::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffect::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::NativeQueryInterface`adjustor{8}'
// Address: 18005ff90   Size: 9 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::NativeQueryInterface`adjustor{8}' (enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
NativeQueryInterface_adjustor_8__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)&this[-1].field_0x128,
             param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::QueryInterface
// Address: 180060670   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::CropUIEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x128;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x58,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
               AdaptToComObject<ImagingEngine::CropUIEffectToCom>(this_00,(CropUIEffect *)this);
    }
    this->field_0x128 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::QueryInterface`adjustor{8}'
// Address: 1800606f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::QueryInterface`adjustor{8}' (struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
QueryInterface_adjustor_8__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                         &this[-1].field_0x128,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release
// Address: 180060710   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x118);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release`adjustor{8}'
// Address: 180060730   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VCropUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CropUIEffect,class Base::RefCountBase>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::Release_adjustor_8__
          (NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Release((NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> *)
                  &this[-1].field_0x128);
  return uVar1;
}

