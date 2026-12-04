// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::`scalar_deleting_destructor'
// Address: 180004d40   Size: 54 bytes
// Mangled: ??_G?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EngineCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::EngineCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &EngineCom::_vftable__for__API__IEngine__;
  this->field_0x8 = &EngineCom::_vftable__for__API__IEngineTest__;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::AddRef`adjustor{8}'
// Address: 180005250   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EngineCom>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::AddRef_adjustor_8__
          (AdaptToComObject<ImagingEngine::EngineCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::EffectToCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::EffectToCom> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::QueryInterface
// Address: 180007c80   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EngineCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::EngineCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::EngineCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::EngineCom> *)this->field_0x20;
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
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::EngineCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::EngineCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::QueryInterface`adjustor{8}'
// Address: 180007d10   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::EngineCom>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::EngineCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::EngineCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::EngineCom> *)&this[-1].field_0x20,param_1,
                         param_2);
  return lVar1;
}

