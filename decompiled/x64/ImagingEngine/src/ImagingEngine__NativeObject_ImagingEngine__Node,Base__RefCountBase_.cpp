// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::NativeQueryInterface
// Address: 1800078d0   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::NativeQueryInterface
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,NativeInterfaceId param_1,
          void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(this,(NativeMapEntry *)
                                   &`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)this->pad_0x0 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::NativeObject<ImagingEngine::Node,Base::RefCountBase>
// Address: 1800a7a6c   Size: 73 bytes
// Mangled: ??0?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::NativeObject<class ImagingEngine::Node,class Base::RefCountBase>(void)
   __ptr64 */

NativeObject<ImagingEngine::Node,Base::RefCountBase> * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::
NativeObject<ImagingEngine::Node,Base::RefCountBase>
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this)

{
  Node::Node((Node *)this);
  *(undefined4 *)&this->field_0x1f0 = 0;
  this->field_0x1f8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 = &_vftable__for__API__IEffectEventReceiver__;
  this->field_0x1e8 = &_vftable_;
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::~NativeObject<ImagingEngine::Node,Base::RefCountBase>
// Address: 1800a7d78   Size: 100 bytes
// Mangled: ??1?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::~NativeObject<class ImagingEngine::Node,class Base::RefCountBase>(void)
   __ptr64 */

void __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::
~NativeObject<ImagingEngine::Node,Base::RefCountBase>
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this)

{
  longlong *plVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 = &_vftable__for__API__IEffectEventReceiver__;
  this->field_0x1e8 = &_vftable_;
  plVar1 = (longlong *)this->field_0x1f8;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,1);
  }
  this->field_0x1e8 = &Base::RefCountBase::_vftable_;
  Node::~Node((Node *)this);
  return;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{488}'
// Address: 1800a7fe0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBOI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Node,class Base::RefCountBase>::`vector deleting destructor'`adjustor{488}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_488__
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::Node,Base::RefCountBase> *)
                      (this[-1].pad_0x10 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1800a8090   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NativeObject<class
   ImagingEngine::Node,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,uint param_1)

{
  ~NativeObject<ImagingEngine::Node,Base::RefCountBase>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x200);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::AddRef
// Address: 1800a8270   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::AddRef
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x1f0 + 1;
  *(ulong *)&this->field_0x1f0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::QueryInterface
// Address: 1800a9c70   Size: 154 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::QueryInterface
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x1f8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate::New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &NodeToCom::_vftable_;
      puVar2[1] = this;
      EngineRefCounter::EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject<ImagingEngine::NodeToCom>::_vftable_;
      puVar2[3] = this;
    }
    this->field_0x1f8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::Release
// Address: 1800a9d10   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::NativeObject<class ImagingEngine::Node,class
   Base::RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::NativeObject<ImagingEngine::Node,Base::RefCountBase>::Release
          (NativeObject<ImagingEngine::Node,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x1e8);
  return uVar1;
}

