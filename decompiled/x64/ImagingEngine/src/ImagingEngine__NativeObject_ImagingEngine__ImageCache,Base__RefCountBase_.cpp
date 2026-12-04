// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::AddRef
// Address: 18000d7f0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageCache,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x40 + 1;
  *(ulong *)&this->field_0x40 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::~NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>
// Address: 1800a655c   Size: 80 bytes
// Mangled: ??1?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageCache,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::ImageCache,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
~NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>
          (NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ImageCache__;
  this->field_0x38 = &_vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)this->field_0x48;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,1);
  }
  this->field_0x38 = &Base::RefCountBase::_vftable_;
  ImageCache::~ImageCache((ImageCache *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{56}'
// Address: 1800a6630   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageCache,class Base::RefCountBase>::`vector deleting destructor'`adjustor{56}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_56__
          (NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 1800a6690   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ImageCache,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::QueryInterface
// Address: 1800a6e90   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::ImageCache,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x48;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &ImageCacheCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::ImageCacheCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x48 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

