// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::~NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
// Address: 18000460c   Size: 92 bytes
// Mangled: ??1?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::Engine,class
   Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::~NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine> >(void)
   __ptr64 */

void __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
~NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Engine__;
  this->field_0xb0 = &_vftable__for__Base__RefCountBaseSingleton<ImagingEngine::Engine>__;
  plVar1 = (longlong *)this->field_0xc0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0xa0))(plVar1,1);
  }
  this->field_0xb0 = &Base::RefCountBase::_vftable_;
  Engine::~Engine((Engine *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::`vector_deleting_destructor'`adjustor{176}'
// Address: 180004c50   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@OLA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::`vector
   deleting destructor'`adjustor{176}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
_vector_deleting_destructor__adjustor_176__
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
                       *)(this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::`scalar_deleting_destructor'
// Address: 180004e40   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this,uint param_1)

{
  ~NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::AddRef
// Address: 180005290   Size: 16 bytes
// Mangled: ?AddRef@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine>
   >::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::AddRef
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0xb8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::QueryInterface
// Address: 180007dc0   Size: 139 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::Engine,class
   Base::RefCountBaseSingleton<class ImagingEngine::Engine> >::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::
QueryInterface(NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
               *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  EngineCom *this_00;
  
  this_00 = (EngineCom *)this->field_0xc0;
  if (this_00 == (EngineCom *)0x0) {
    this_00 = BasePrivate::New(0x28,true);
    if (this_00 == (EngineCom *)0x0) {
      this_00 = (EngineCom *)0x0;
    }
    else {
      EngineCom::EngineCom(this_00,(Engine *)this);
      *(undefined ***)this_00->pad_0x0 =
           &AdaptToComObject<ImagingEngine::EngineCom>::_vftable__for__API__IEngine__;
      this_00->field_0x8 =
           &AdaptToComObject<ImagingEngine::EngineCom>::_vftable__for__API__IEngineTest__;
      this_00[1].field_0x8 = this;
    }
    this->field_0xc0 = this_00;
  }
  lVar1 = (*(code *)**(undefined8 **)this_00->pad_0x0)();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::Release
// Address: 180008090   Size: 101 bytes
// Mangled: ?Release@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Engine,class Base::RefCountBaseSingleton<class ImagingEngine::Engine>
   >::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::
NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>::Release
          (NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>
           *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  bool in_R8B;
  CCritSecLock local_18;
  
  LOCK();
  puVar1 = &this->field_0xb8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if (uVar3 == 0) {
    ATL::CCritSecLock::CCritSecLock
              (&local_18,
               (_RTL_CRITICAL_SECTION *)
               &Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton,in_R8B);
    if (*(int *)&this->field_0xb8 == 0) {
      (**(code **)this->field_0xb0)(&this->field_0xb0,iVar2);
      Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton = (Engine *)0x0;
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  }
  return uVar3;
}

