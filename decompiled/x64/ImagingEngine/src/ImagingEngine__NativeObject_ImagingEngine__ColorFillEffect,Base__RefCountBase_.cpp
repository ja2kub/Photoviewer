// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>
// Address: 180096660   Size: 87 bytes
// Mangled: ??1?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ColorFillEffect,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ColorFillEffect,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorFillEffect__;
  this->field_0x48 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x58 != 0) {
    plVar1 = (longlong *)(this->field_0x58 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x48 = &Base::RefCountBase::_vftable_;
  ColorFillEffect::~ColorFillEffect((ColorFillEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{72}'
// Address: 180096760   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorFillEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{72}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_72__
          (NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 1800967e0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorFillEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::AddRef
// Address: 1800968a0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorFillEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x50 + 1;
  *(ulong *)&this->field_0x50 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::QueryInterface
// Address: 180096e90   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorFillEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x58;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::
               AdaptToComObject<ImagingEngine::ColorFillEffectToCom>
                         (this_00,(ColorFillEffect *)this);
    }
    this->field_0x58 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::Release
// Address: 180096f10   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorFillEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x48);
  return uVar1;
}

