// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>
// Address: 18006f0bc   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VGaussianBlurEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVGaussianBlurEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>(class ImagingEngine::GaussianBlurEffect * __ptr64)
   __ptr64 */

AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>
          (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this,
          GaussianBlurEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  EffectToCom::EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  this->field_0x28 = param_1;
  this->vftable =
       (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl *)
       &GaussianBlurEffectToCom::_vftable_;
  *this_00 = &GaussianBlurEffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &GaussianBlurEffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x38 = param_1;
  this->vftable = (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl *)&_vftable_;
  *this_00 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18006f2b0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VGaussianBlurEffectToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *)
                      &this[-1].field_0x38,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::`scalar_deleting_destructor'
// Address: 18006f2f0   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VGaussianBlurEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  GaussianBlurEffectToCom::~GaussianBlurEffectToCom((GaussianBlurEffectToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::QueryInterface
// Address: 18006fd60   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VGaussianBlurEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *)this->field_0x38;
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
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 4) <
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::GaussianBlurEffectToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::GaussianBlurEffectToCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::GaussianBlurEffectToCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d49d8 = 8;
            _DAT_1801d49e0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d49f0 = 0;
            uRam00000001801d49f8 = 0;
            _DAT_1801d49e8 = 0x10;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::GaussianBlurEffectToCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::GaussianBlurEffectToCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (*this->vftable->AddRef)(this);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::QueryInterface`adjustor{8}'
// Address: 18006fe90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VGaussianBlurEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *)
                         &this[-1].field_0x38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::QueryInterface`adjustor{16}'
// Address: 18006fea0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VGaussianBlurEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::GaussianBlurEffectToCom>::QueryInterface`adjustor{16}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>::
QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> *)
                         &this[-1].field_0x30,param_1,param_2);
  return lVar1;
}

