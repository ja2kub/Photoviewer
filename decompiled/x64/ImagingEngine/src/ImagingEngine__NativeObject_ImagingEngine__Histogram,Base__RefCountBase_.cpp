// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::~NativeObject<ImagingEngine::Histogram,Base::RefCountBase>
// Address: 18000bbf8   Size: 89 bytes
// Mangled: ??1?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::Histogram,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::Histogram,class Base::RefCountBase>(void)
   __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::
~NativeObject<ImagingEngine::Histogram,Base::RefCountBase>
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Histogram__;
  this->field_0xa0 = &_vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)this->field_0xb0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,1);
  }
  this->field_0xa0 = &Base::RefCountBase::_vftable_;
  Histogram::~Histogram((Histogram *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{160}'
// Address: 18000bd30   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OKA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::`vector deleting destructor'`adjustor{160}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_160__
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18000bde0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::Histogram,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::AddRef
// Address: 18000bf20   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0xa8 + 1;
  *(ulong *)&this->field_0xa8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::QueryInterface
// Address: 18000cec0   Size: 154 bytes
// Mangled: ?QueryInterface@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::Histogram,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0xb0;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &HistogramToCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::HistogramToCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0xb0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::Release
// Address: 18000cf90   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0xa0);
  return uVar1;
}

