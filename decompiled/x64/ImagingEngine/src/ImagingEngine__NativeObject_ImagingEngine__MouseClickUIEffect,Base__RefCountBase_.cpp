// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::~NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>
// Address: 180098628   Size: 107 bytes
// Mangled: ??1?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::~NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
~NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0xf8 = &_vftable_;
  if (this->field_0x108 != 0) {
    plVar1 = (longlong *)(this->field_0x108 + 0x10);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  this->field_0xf8 = &Base::RefCountBase::_vftable_;
  MouseClickUIEffect::~MouseClickUIEffect((MouseClickUIEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180098750   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                      &this[-1].field_0x108,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{248}'
// Address: 180098760   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OPI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{248}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_248__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 180098808   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x110);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::AddRef
// Address: 1800988c0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x100 + 1;
  *(ulong *)&this->field_0x100 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::AddRef`adjustor{8}'
// Address: 1800988e0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::AddRef`adjustor{8}' (void) __ptr64
    */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
AddRef_adjustor_8__(NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                 &this[-1].field_0x108);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::NativeQueryInterface
// Address: 180098c90   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
NativeQueryInterface
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::MouseClickUIEffect::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::NativeQueryInterface`adjustor{8}'
// Address: 180098cc0   Size: 9 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::NativeQueryInterface`adjustor{8}'
   (enum ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
NativeQueryInterface_adjustor_8__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,
          NativeInterfaceId param_1,void **param_2)

{
  NativeQueryInterface
            ((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
             &this[-1].field_0x108,param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::QueryInterface
// Address: 180098fa0   Size: 175 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  MouseClickUIEffectCom *this_00;
  
  this_00 = (MouseClickUIEffectCom *)this->field_0x108;
  if (this_00 == (MouseClickUIEffectCom *)0x0) {
    this_00 = BasePrivate::New(0x58,true);
    if (this_00 == (MouseClickUIEffectCom *)0x0) {
      this_00 = (MouseClickUIEffectCom *)0x0;
    }
    else {
      MouseClickUIEffectCom::MouseClickUIEffectCom(this_00,(MouseClickUIEffect *)this);
      *(undefined ***)this_00->pad_0x0 =
           &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
            _vftable__for__API__IMouseClickUIEffect__;
      this_00->field_0x8 =
           &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
            _vftable__for__ImagingEngine__UIEffectToCom__;
      this_00->field_0x10 =
           &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::_vftable__for__API__IEffect__;
      this_00->field_0x18 =
           &AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
            _vftable__for__API__IEffectState__;
      *(NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> **)this_00[1].pad_0x0 =
           this;
    }
    this->field_0x108 = this_00;
  }
  lVar1 = (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::QueryInterface`adjustor{8}'
// Address: 180099060   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::QueryInterface`adjustor{8}' (struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
QueryInterface_adjustor_8__
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                         &this[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::Release
// Address: 180099070   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0xf8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::Release`adjustor{8}'
// Address: 180099090   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::MouseClickUIEffect,class Base::RefCountBase>::Release`adjustor{8}' (void) __ptr64
    */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
Release_adjustor_8__(NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Release((NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> *)
                  &this[-1].field_0x108);
  return uVar1;
}

