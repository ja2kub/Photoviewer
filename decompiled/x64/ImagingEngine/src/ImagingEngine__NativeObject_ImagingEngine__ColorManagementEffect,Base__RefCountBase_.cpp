// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>
// Address: 1800921b8   Size: 96 bytes
// Mangled: ??1?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ColorManagementEffect__;
  this->field_0x1578 = &_vftable__for__Base__RefCountBase__;
  if (this->field_0x1588 != 0) {
    plVar1 = (longlong *)(this->field_0x1588 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0x1578 = &Base::RefCountBase::_vftable_;
  ColorManagementEffect::~ColorManagementEffect((ColorManagementEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{5496}'
// Address: 180092530   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBFHI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{5496}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_5496__
          (NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800925c0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1590);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::AddRef
// Address: 180092720   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x1580 + 1;
  *(ulong *)&this->field_0x1580 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::QueryInterface
// Address: 180094ae0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *this,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject<ImagingEngine::ColorManagementEffectToCom> *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x1588;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate::New(0x40,true);
    if (this_00 == (AdaptToComObject<ImagingEngine::ColorManagementEffectToCom> *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>::
               AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>
                         (this_00,(ColorManagementEffect *)this);
    }
    this->field_0x1588 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::Release
// Address: 180095010   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::ColorManagementEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x1578);
  return uVar1;
}

