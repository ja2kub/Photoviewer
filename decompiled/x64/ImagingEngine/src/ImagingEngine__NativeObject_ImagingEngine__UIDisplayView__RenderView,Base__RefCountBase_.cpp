// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::~NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>
// Address: 18001114c   Size: 94 bytes
// Mangled: ??1?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
~NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x218 = &_vftable_;
  AdaptToComObject<ImagingEngine::BufferViewToCom>::Delete
            ((AdaptToComObject<class_ImagingEngine::BufferViewToCom> *)this->field_0x228);
  this->field_0x218 = &Base::RefCountBase::_vftable_;
  UIDisplayView::RenderView::~RenderView((RenderView *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{16}'
// Address: 180011690   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_16__
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *)
                      &this[-1].field_0x220,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{536}'
// Address: 1800116a0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{536}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_536__
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *)
                      this[-1].pad_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800117ac   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
          uint param_1)

{
  ~NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x230);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::AddRef
// Address: 1800119e0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x220 + 1;
  *(ulong *)&this->field_0x220 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::QueryInterface
// Address: 1800139f0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
QueryInterface(NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
              _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::BufferViewToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x228;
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
    this->field_0x228 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::Release
// Address: 180013b40   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x218);
  return uVar1;
}

