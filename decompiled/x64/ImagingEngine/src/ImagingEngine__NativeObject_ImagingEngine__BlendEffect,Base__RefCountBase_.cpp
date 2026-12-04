// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>
// Address: 1800549e4   Size: 96 bytes
// Mangled: ??1?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::BlendEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::BlendEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__BlendEffect__;
  this->field_0xa8 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0xb8 != 0) {
    plVar1 = (longlong *)(this->field_0xb8 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0xa8 = &Base::RefCountBase::_vftable_;
  BlendEffect::~BlendEffect((BlendEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{168}'
// Address: 180054c40   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OKI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BlendEffect,class Base::RefCountBase>::`vector deleting destructor'`adjustor{168}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_168__
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 180054cd0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BlendEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xc0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::AddRef
// Address: 180054f70   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BlendEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0xb0 + 1;
  *(ulong *)&this->field_0xb0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::QueryInterface
// Address: 180056950   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::BlendEffect,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::BlendEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xb8;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::BlendEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::BlendEffectToCom>::
               AdaptToComObject<ImagingEngine::BlendEffectToCom>(this_00,(BlendEffect *)this);
    }
    this->field_0xb8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::Release
// Address: 1800569d0   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VBlendEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BlendEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0xa8);
  return uVar1;
}

