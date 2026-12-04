// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>
// Address: 180099324   Size: 168 bytes
// Mangled: ??0?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::MouseDragUIEffect,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::MouseDragUIEffect,class
   Base::RefCountBase>(void) __ptr64 */

NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this)

{
  Ptr<ImagingEngine::IUIElement> *this_00;
  int in_R8D;
  RectangleHandle *local_res10;
  
  MouseClickUIEffect::MouseClickUIEffect((MouseClickUIEffect *)this);
  *(undefined ***)this->pad_0x0 =
       &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &MouseDragUIEffect::_vftable__for__ImagingEngine__Effect__;
  *(undefined4 *)&this->field_0x10 = 0;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::SetCount((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)&this->field_0x28,1,in_R8D);
  local_res10 = (RectangleHandle *)0x0;
  RectangleHandle::Create(&local_res10);
  this_00 = (Ptr<ImagingEngine::IUIElement> *)
            ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)&this->field_0x28,0);
  Base::Ptr<ImagingEngine::IUIElement>::Attach(this_00,(IUIElement *)local_res10);
  *(undefined4 *)&this->field_0x110 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x108 = &_vftable_;
  this->field_0x118 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>
// Address: 1800993d4   Size: 128 bytes
// Mangled: ??1?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x108 = &_vftable_;
  if (this->field_0x118 != 0) {
    plVar1 = (longlong *)(this->field_0x118 + 0x18);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x108 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 =
       &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &MouseDragUIEffect::_vftable__for__ImagingEngine__Effect__;
  MouseClickUIEffect::~MouseClickUIEffect((MouseClickUIEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800994d0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)
                      &this[-1].field_0x118,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{264}'
// Address: 1800994e0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBAI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{264}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_264__
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)
                      this[-1].pad_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 180099594   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x120);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::AddRef`adjustor{8}'
// Address: 1800996c0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
AddRef_adjustor_8__(NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::AddRef
                    ((NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *)
                     &this[-1].field_0x118);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::QueryInterface
// Address: 18009a100   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x118;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x70,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
               AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>
                         (this_00,(MouseDragUIEffect *)this);
    }
    this->field_0x118 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::QueryInterface`adjustor{8}'
// Address: 18009a180   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::QueryInterface`adjustor{8}' (struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
QueryInterface_adjustor_8__
          (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)
                         &this[-1].field_0x118,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::Release`adjustor{8}'
// Address: 18009a1f0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseDragUIEffect,class Base::RefCountBase>::Release`adjustor{8}' (void) __ptr64
    */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
Release_adjustor_8__(NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::Release
                    ((NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> *)
                     &this[-1].field_0x118);
  return uVar1;
}

