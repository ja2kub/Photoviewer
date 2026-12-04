// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>
// Address: 180062518   Size: 87 bytes
// Mangled: ??1?$NativeObject@VChannelMixerEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ChannelMixerEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::ChannelMixerEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ChannelMixerEffect__;
  this->field_0x60 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x70 != 0) {
    plVar1 = (longlong *)(this->field_0x70 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x60 = &Base::RefCountBase::_vftable_;
  ChannelMixerEffect::~ChannelMixerEffect((ChannelMixerEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{96}'
// Address: 180062630   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VChannelMixerEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ChannelMixerEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{96}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_96__
          (NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 1800626b0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VChannelMixerEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ChannelMixerEffect,class Base::RefCountBase>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x78);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::QueryInterface
// Address: 180062ce0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VChannelMixerEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ChannelMixerEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ChannelMixerEffectCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x70;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ChannelMixerEffectCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>::
               AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>
                         (this_00,(ChannelMixerEffect *)this);
    }
    this->field_0x70 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

