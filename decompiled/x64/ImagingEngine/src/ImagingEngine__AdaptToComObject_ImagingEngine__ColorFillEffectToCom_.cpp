// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::Release
// Address: 180007ff0   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::Release
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x38 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>
// Address: 1800965d4   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVColorFillEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>(class ImagingEngine::ColorFillEffect * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::ColorFillEffectToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::
AdaptToComObject<ImagingEngine::ColorFillEffectToCom>
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this,ColorFillEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  EffectToCom::EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  this->field_0x28 = param_1;
  this->vftable =
       (AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl *)
       &ColorFillEffectToCom::_vftable_;
  *this_00 = &ColorFillEffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &ColorFillEffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x38 = param_1;
  this->vftable = (AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl *)&_vftable_;
  *this_00 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180096750   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *)&this[-1].field_0x38,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::`scalar_deleting_destructor'
// Address: 180096780   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  ColorFillEffectToCom::~ColorFillEffectToCom((ColorFillEffectToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::QueryInterface
// Address: 180096d40   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *)this->field_0x38;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorFillEffectToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorFillEffectToCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorFillEffectToCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4c68 = 8;
            _DAT_1801d4c70 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d4c80 = 0;
            uRam00000001801d4c88 = 0;
            _DAT_1801d4c78 = 0x10;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorFillEffectToCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorFillEffectToCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::QueryInterface`adjustor{8}'
// Address: 180096e70   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *)
                         &this[-1].field_0x38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::QueryInterface`adjustor{16}'
// Address: 180096e80   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorFillEffectToCom>::QueryInterface`adjustor{16}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorFillEffectToCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ColorFillEffectToCom> *)
                         &this[-1].field_0x30,param_1,param_2);
  return lVar1;
}

