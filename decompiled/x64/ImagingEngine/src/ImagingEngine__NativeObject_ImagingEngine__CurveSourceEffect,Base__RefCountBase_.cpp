// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 1800078a0   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
NativeQueryInterface
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::ColorFillEffect::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::AddRef
// Address: 18005b370   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x28 + 1;
  *(ulong *)&this->field_0x28 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>
// Address: 18007b2e4   Size: 73 bytes
// Mangled: ??1?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__CurveSourceEffect__;
  this->field_0x20 = &_vftable__for__Base__RefCountBase__;
  AdaptToComObject<ImagingEngine::EffectToCom>::Delete
            ((AdaptToComObject<class_ImagingEngine::EffectToCom> *)this->field_0x30);
  this->field_0x20 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &CurveSourceEffect::_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{32}'
// Address: 18007b4a0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{32}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_32__
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18007b570   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

