// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
// Address: 180017e78   Size: 63 bytes
// Mangled: ??1?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__DisplayColorManagementEffect__;
  this->field_0x50 = &_vftable__for__Base__RefCountBase__;
  AdaptToComObject<ImagingEngine::EffectToCom>::Delete
            ((AdaptToComObject<class_ImagingEngine::EffectToCom> *)this->field_0x60);
  this->field_0x50 = &Base::RefCountBase::_vftable_;
  DisplayColorManagementEffect::~DisplayColorManagementEffect((DisplayColorManagementEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{80}'
// Address: 180017f80   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{80}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_80__
          (NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>
                       *)(this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 180017f90   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this,
          uint param_1)

{
  ~NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x68);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::AddRef
// Address: 180018010   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x58 + 1;
  *(ulong *)&this->field_0x58 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::QueryInterface
// Address: 1800184a0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::DisplayColorManagementEffect,class Base::RefCountBase>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
QueryInterface(NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> *this,
              _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::EffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x60;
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
    this->field_0x60 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

