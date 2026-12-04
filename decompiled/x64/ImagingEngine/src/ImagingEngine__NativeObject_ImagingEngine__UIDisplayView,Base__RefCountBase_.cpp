// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::~NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>
// Address: 1800111b0   Size: 115 bytes
// Mangled: ??1?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::UIDisplayView,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::UIDisplayView,class
   Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
~NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x248 = &_vftable_;
  if (this->field_0x258 != 0) {
    plVar1 = (longlong *)(this->field_0x258 + 8);
    (**(code **)(*plVar1 + 0x78))(plVar1,1);
  }
  this->field_0x248 = &Base::RefCountBase::_vftable_;
  UIDisplayView::~UIDisplayView((UIDisplayView *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{16}'
// Address: 1800116c0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_16__
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *)
                      &this[-1].field_0x250,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{584}'
// Address: 1800116d0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{584}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_584__
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *)
                      this[-1].pad_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 1800117e8   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x260);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::AddRef
// Address: 180011a00   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x250 + 1;
  *(ulong *)&this->field_0x250 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::QueryInterface
// Address: 180013a70   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::UIDisplayView,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  ViewToCom *this_00;
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x258;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x38,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      this_00 = (ViewToCom *)(puVar2 + 1);
      ViewToCom::ViewToCom(this_00,(View *)this);
      *puVar2 = &UIDisplayViewToCom::_vftable__for__API__IDisplayView__;
      this_00->vftable =
           (ViewToCom_vtbl *)&UIDisplayViewToCom::_vftable__for__ImagingEngine__ViewToCom__;
      puVar2[4] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 5));
      *puVar2 = &AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::
                 _vftable__for__API__IDisplayView__;
      this_00->vftable =
           (ViewToCom_vtbl *)
           &AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::
            _vftable__for__ImagingEngine__ViewToCom__;
      puVar2[6] = this;
    }
    this->field_0x258 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::Release
// Address: 180013b60   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x248);
  return uVar1;
}

