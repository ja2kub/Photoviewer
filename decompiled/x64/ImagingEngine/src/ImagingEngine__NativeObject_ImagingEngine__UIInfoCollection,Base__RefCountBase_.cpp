// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::Release
// Address: 180018520   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::~NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>
// Address: 18001a318   Size: 91 bytes
// Mangled: ??1?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::
~NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__UIInfoCollection__;
  this->field_0x50 = &_vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)this->field_0x60;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,1);
  }
  this->field_0x50 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &UIInfoCollection::_vftable_;
  ATL::
  CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::RemoveAll((CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
               *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{80}'
// Address: 18001a380   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{80}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_80__
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18001a3e0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x68);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::QueryInterface
// Address: 18001ab30   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIInfoCollection,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x60;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &UIInfoCollectionToCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x60 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

