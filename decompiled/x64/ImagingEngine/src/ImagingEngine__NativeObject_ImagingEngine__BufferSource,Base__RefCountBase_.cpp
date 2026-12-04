// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::~NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>
// Address: 1800aa9a8   Size: 83 bytes
// Mangled: ??1?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::BufferSource,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::BufferSource,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
~NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>
          (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__BufferSource__;
  this->field_0x20 = &_vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)this->field_0x30;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x48))(plVar1,1);
  }
  this->field_0x20 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &BufferSource::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{32}'
// Address: 1800aaa10   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferSource,class Base::RefCountBase>::`vector deleting destructor'`adjustor{32}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_32__
          (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800aaa70   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferSource,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::QueryInterface
// Address: 1800ab510   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::BufferSource,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x30;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &BufferSourceToCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::BufferSourceToCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x30 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

