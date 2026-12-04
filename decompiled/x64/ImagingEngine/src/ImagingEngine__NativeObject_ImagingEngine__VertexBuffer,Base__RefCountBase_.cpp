// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::Release
// Address: 18005dab0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::VertexBuffer,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x18);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::~NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>
// Address: 1800a214c   Size: 102 bytes
// Mangled: ??1?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::VertexBuffer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::VertexBuffer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
~NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>
          (NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> *this)

{
  uint in_EDX;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__VertexBuffer__;
  this->field_0x18 = &_vftable__for__Base__RefCountBase__;
  if ((longlong *)this->field_0x28 != (longlong *)0x0) {
    in_EDX = 1;
    (**(code **)(*(longlong *)this->field_0x28 + 0x20))();
  }
  this->field_0x18 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &VertexBuffer::_vftable_;
  if ((DXVertexBuffer *)this->field_0x10 != (DXVertexBuffer *)0x0) {
    DXVertexBuffer::_scalar_deleting_destructor_((DXVertexBuffer *)this->field_0x10,in_EDX);
    this->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{24}'
// Address: 1800a21c0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::VertexBuffer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{24}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_24__
          (NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800a2220   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::VertexBuffer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::QueryInterface
// Address: 1800a2430   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::VertexBuffer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x28;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &VertexBufferCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::VertexBufferCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x28 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

