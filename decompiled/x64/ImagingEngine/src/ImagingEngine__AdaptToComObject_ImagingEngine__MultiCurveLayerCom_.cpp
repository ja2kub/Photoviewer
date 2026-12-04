// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::AddRef
// Address: 18000d7c0   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MultiCurveLayerCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::AddRef
          (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x30 + 8))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18007b480   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MultiCurveLayerCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *)&this[-1].field_0x30,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::`vector_deleting_destructor'
// Address: 18007b4e0   Size: 73 bytes
// Mangled: ??_E?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MultiCurveLayerCom>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMultiCurveLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  MultiCurveLayerCom::~MultiCurveLayerCom((MultiCurveLayerCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::QueryInterface
// Address: 18007c0c0   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MultiCurveLayerCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *)this->field_0x30;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayerCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayerCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayerCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4bd8 = 0;
            _DAT_1801d4bc8 = 8;
            uRam00000001801d4bd0 = 0;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayerCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MultiCurveLayerCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::QueryInterface`adjustor{8}'
// Address: 18007c1e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MultiCurveLayerCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MultiCurveLayerCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MultiCurveLayerCom> *)&this[-1].field_0x30
                         ,param_1,param_2);
  return lVar1;
}

