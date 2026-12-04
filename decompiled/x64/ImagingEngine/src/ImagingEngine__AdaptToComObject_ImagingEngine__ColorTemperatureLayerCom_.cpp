// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::AddRef`adjustor{8}'
// Address: 18000d7e0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorTemperatureLayerCom>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::AddRef_adjustor_8__
          (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *)&this[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::Release
// Address: 18000e130   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorTemperatureLayerCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::Release
          (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x30 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180078120   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorTemperatureLayerCom>::`vector deleting destructor'`adjustor{8}' (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *)
                      &this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::`vector_deleting_destructor'
// Address: 180078160   Size: 73 bytes
// Mangled: ??_E?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorTemperatureLayerCom>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::
_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IColorTemperatureLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  ColorTemperatureLayerCom::~ColorTemperatureLayerCom((ColorTemperatureLayerCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::QueryInterface
// Address: 180078630   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorTemperatureLayerCom>::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *)this->field_0x30;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorTemperatureLayerCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorTemperatureLayerCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorTemperatureLayerCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4b08 = 0;
            _DAT_1801d4af8 = 8;
            uRam00000001801d4b00 = 0;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorTemperatureLayerCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::ColorTemperatureLayerCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))(this);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::QueryInterface`adjustor{8}'
// Address: 180078750   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ColorTemperatureLayerCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::
QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *)
                         &this[-1].field_0x30,param_1,param_2);
  return lVar1;
}

