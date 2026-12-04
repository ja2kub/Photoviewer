// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::AddRef
// Address: 180005230   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::AddRef
          (AdaptToComObject<ImagingEngine::EffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x20 + 8))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::Release
// Address: 180008030   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::Release
          (AdaptToComObject<ImagingEngine::EffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x20 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::Release`adjustor{8}'
// Address: 180008050   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::Release_adjustor_8__
          (AdaptToComObject<ImagingEngine::EffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::EffectToCom> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::AdaptToComObject<ImagingEngine::EffectToCom>
// Address: 180016b7c   Size: 60 bytes
// Mangled: ??0?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::AdaptToComObject<class ImagingEngine::EffectToCom>(class
   ImagingEngine::Effect * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::EffectToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::
AdaptToComObject<ImagingEngine::EffectToCom>
          (AdaptToComObject<ImagingEngine::EffectToCom> *this,Effect *param_1)

{
  EffectToCom::EffectToCom((EffectToCom *)this,param_1);
  this->field_0x20 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEffect__;
  this->field_0x8 = &_vftable__for__API__IEffectState__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::`vector_deleting_destructor'
// Address: 180016dc0   Size: 77 bytes
// Mangled: ??_E?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::EffectToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::Delete
// Address: 180017498   Size: 34 bytes
// Mangled: ?Delete@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@SAXPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::Delete(class ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom> * __ptr64) */

void __cdecl
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::Delete
          (AdaptToComObject<class_ImagingEngine::EffectToCom> *param_1)

{
  if (param_1 != (AdaptToComObject<class_ImagingEngine::EffectToCom> *)0x0) {
    (**(code **)(*(longlong *)param_1 + 0x80))(param_1,1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::QueryInterface
// Address: 1800177a0   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::EffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::EffectToCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::EffectToCom> *)this->field_0x20;
    }
    else {
      lVar2._0_4_ = param_1->Data1;
      lVar2._4_2_ = param_1->Data2;
      lVar2._6_2_ = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar3 = this;
      }
      else {
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::EffectToCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::EffectToCom> *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))();
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::QueryInterface`adjustor{8}'
// Address: 180017830   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EffectToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::EffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::EffectToCom> *)&this[-1].field_0x20,
                         param_1,param_2);
  return lVar1;
}

