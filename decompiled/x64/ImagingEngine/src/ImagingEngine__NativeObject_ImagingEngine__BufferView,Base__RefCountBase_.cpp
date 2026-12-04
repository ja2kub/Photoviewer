// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>
// Address: 18000d240   Size: 84 bytes
// Mangled: ??0?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::BufferView,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::BufferView,class Base::RefCountBase>(void)
   __ptr64 */

NativeObject<ImagingEngine::BufferView,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
NativeObject<ImagingEngine::BufferView,Base::RefCountBase>
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this)

{
  BufferView::BufferView((BufferView *)this);
  *(undefined4 *)&this->field_0x1b0 = 0;
  this->field_0x1b8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x1a8 = &_vftable_;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::~NativeObject<ImagingEngine::BufferView,Base::RefCountBase>
// Address: 18000d368   Size: 126 bytes
// Mangled: ??1?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::BufferView,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::BufferView,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
~NativeObject<ImagingEngine::BufferView,Base::RefCountBase>
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x1a8 = &_vftable_;
  AdaptToComObject<ImagingEngine::BufferViewToCom>::Delete
            ((AdaptToComObject<class_ImagingEngine::BufferViewToCom> *)this->field_0x1b8);
  this->field_0x1a8 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &BufferView::_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &BufferView::_vftable__for__ImagingEngine__MultiThreadedObject__;
  View::~View((View *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{16}'
// Address: 18000d500   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{16}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_16__
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *)
                      &this[-1].field_0x1b0,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{424}'
// Address: 18000d510   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBKI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{424}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_424__
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *)
                      this[-1].pad_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 18000d620   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::BufferView,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1c0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::AddRef
// Address: 18000d800   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x1b0 + 1;
  *(ulong *)&this->field_0x1b0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::QueryInterface
// Address: 18000e0b0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::BufferView,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::BufferViewToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x1b8;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x38,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::BufferViewToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::BufferViewToCom>::
               AdaptToComObject<ImagingEngine::BufferViewToCom>(this_00,(BufferView *)this);
    }
    this->field_0x1b8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::Release
// Address: 18000e170   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x1a8);
  return uVar1;
}

