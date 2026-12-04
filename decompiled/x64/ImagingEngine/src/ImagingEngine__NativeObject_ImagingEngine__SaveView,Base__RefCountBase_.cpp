// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::~NativeObject<ImagingEngine::SaveView,Base::RefCountBase>
// Address: 18000eefc   Size: 94 bytes
// Mangled: ??1?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::SaveView,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::SaveView,class Base::RefCountBase>(void)
   __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
~NativeObject<ImagingEngine::SaveView,Base::RefCountBase>
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x58 = &_vftable_;
  plVar1 = (longlong *)this->field_0x68;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x98))(plVar1,1);
  }
  this->field_0x58 = &Base::RefCountBase::_vftable_;
  SaveView::~SaveView((SaveView *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18000f030   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{8}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *)
                      &this[-1].field_0x68,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{88}'
// Address: 18000f040   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{88}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_88__
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 18000f0ac   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::SaveView,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::SaveView,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::QueryInterface
// Address: 18000fe00   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::SaveView,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::SaveView,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x68;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &SaveViewToCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::SaveViewToCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x68 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

