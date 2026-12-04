// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::AdaptToNativeObject<ImagingEngine::EffectToNative>
// Address: 180003cf8   Size: 68 bytes
// Mangled: ??0?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@QEAA@PEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::EffectToNative>::AdaptToNativeObject<class ImagingEngine::EffectToNative>(struct
   API::IEffect * __ptr64) __ptr64 */

AdaptToNativeObject<ImagingEngine::EffectToNative> * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::
AdaptToNativeObject<ImagingEngine::EffectToNative>
          (AdaptToNativeObject<ImagingEngine::EffectToNative> *this,IEffect *param_1)

{
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__EffectToNative__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  this->field_0x18 = param_1;
  if (param_1 != (IEffect *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::~AdaptToNativeObject<ImagingEngine::EffectToNative>
// Address: 180004450   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::EffectToNative>::~AdaptToNativeObject<class ImagingEngine::EffectToNative>(void)
   __ptr64 */

void __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::
~AdaptToNativeObject<ImagingEngine::EffectToNative>
          (AdaptToNativeObject<ImagingEngine::EffectToNative> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__EffectToNative__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x18);
  this->field_0x8 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &EffectToNative::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180004c10   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::EffectToNative>::`vector deleting destructor'`adjustor{8}' (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject<ImagingEngine::EffectToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToNativeObject<ImagingEngine::EffectToNative> *)&this[-1].field_0x18,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::`vector_deleting_destructor'
// Address: 180004d80   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::EffectToNative>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::EffectToNative>::_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::EffectToNative> *this,uint param_1)

{
  ~AdaptToNativeObject<ImagingEngine::EffectToNative>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

