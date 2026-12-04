// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::Release
// Address: 18001ef90   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageBuffer,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x40);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>
// Address: 1800a0c48   Size: 77 bytes
// Mangled: ??0?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageBuffer,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::ImageBuffer,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &ImageBuffer::_vftable_;
  this->field_0x8 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x18);
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ImageBuffer__;
  this->field_0x40 = &_vftable__for__Base__RefCountBase__;
  this->field_0x50 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::~NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>
// Address: 1800a0c9c   Size: 80 bytes
// Mangled: ??1?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageBuffer,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ImageBuffer,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
~NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ImageBuffer__;
  this->field_0x40 = &_vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)this->field_0x50;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
  }
  this->field_0x40 = &Base::RefCountBase::_vftable_;
  ImageBuffer::~ImageBuffer((ImageBuffer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{64}'
// Address: 1800a0d70   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageBuffer,class Base::RefCountBase>::`vector deleting destructor'`adjustor{64}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_64__
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800a0dd0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageBuffer,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::QueryInterface
// Address: 1800a20b0   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageBuffer,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x50;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &ImageBufferCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::ImageBufferCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x50 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

