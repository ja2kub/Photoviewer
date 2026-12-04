// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>
// Address: 18001d77c   Size: 141 bytes
// Mangled: ??0?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 = &ImageEffect::_vftable__for__ImagingEngine__Effect__;
  this->field_0x18 = &ImageEffect::_vftable__for__ImagingEngine__HitTest__;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,(IAtlStringMgr *)pCVar1);
  this->field_0x30 = 0;
  *(undefined1 *)&this->field_0x38 = 1;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x18 = &_vftable__for__ImagingEngine__HitTest__;
  this->field_0x40 = &_vftable_;
  this->field_0x50 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>
// Address: 18001d810   Size: 98 bytes
// Mangled: ??1?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x18 = &_vftable__for__ImagingEngine__HitTest__;
  this->field_0x40 = &_vftable_;
  if (this->field_0x50 != 0) {
    plVar1 = (longlong *)(this->field_0x50 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x40 = &Base::RefCountBase::_vftable_;
  ImageEffect::~ImageEffect((ImageEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{24}'
// Address: 18001d9e0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{24}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_24__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                      &this[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{64}'
// Address: 18001d9f0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{64}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_64__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18001daa0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::AddRef`adjustor{24}'
// Address: 18001dc50   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::AddRef_adjustor_24__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::AddRef
                    ((CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *)
                     &this[-1].field_0x40);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 18001ed80   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ImageEffect::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::NativeQueryInterface`adjustor{24}'
// Address: 18001edb0   Size: 9 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::NativeQueryInterface`adjustor{24}' (enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
NativeQueryInterface_adjustor_24__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)&this[-1].field_0x40,
             param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::QueryInterface
// Address: 18001eeb0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ImageEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x50;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x58,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ImageEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ImageEffectToCom>::
               AdaptToComObject<ImagingEngine::ImageEffectToCom>(this_00,(ImageEffect *)this);
    }
    this->field_0x50 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::QueryInterface`adjustor{24}'
// Address: 18001ef30   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::QueryInterface`adjustor{24}' (struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
QueryInterface_adjustor_24__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)
                         &this[-1].field_0x40,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::Release`adjustor{24}'
// Address: 18001efa0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageEffect,class Base::RefCountBase>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::Release_adjustor_24__
          (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::Release
                    ((NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *)
                     &this[-1].field_0x40);
  return uVar1;
}

