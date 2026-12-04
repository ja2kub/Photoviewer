// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>
// Address: 180016ccc   Size: 72 bytes
// Mangled: ??1?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::BridgeEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::BridgeEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__BridgeEffect__;
  this->field_0xc8 = &_vftable__for__Base__RefCountBase__;
  AdaptToComObject<ImagingEngine::EffectToCom>::Delete
            ((AdaptToComObject<class_ImagingEngine::EffectToCom> *)this->field_0xd8);
  this->field_0xc8 = &Base::RefCountBase::_vftable_;
  BridgeEffect::~BridgeEffect((BridgeEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{200}'
// Address: 180016da0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OMI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{200}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_200__
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 180016e60   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xe0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::AddRef
// Address: 180017060   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BridgeEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0xd0 + 1;
  *(ulong *)&this->field_0xd0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::QueryInterface
// Address: 180017840   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::BridgeEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::EffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xd8;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x28,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::EffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::EffectToCom>::
               AdaptToComObject<ImagingEngine::EffectToCom>(this_00,(Effect *)this);
    }
    this->field_0xd8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

