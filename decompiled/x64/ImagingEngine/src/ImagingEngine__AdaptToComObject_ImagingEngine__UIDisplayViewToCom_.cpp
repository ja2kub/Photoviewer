// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::Release`adjustor{8}'
// Address: 18000e150   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VUIDisplayViewToCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::UIDisplayViewToCom>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::Release_adjustor_8__
          (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>::Release
                    ((AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> *)
                     &this[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180011670   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VUIDisplayViewToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::UIDisplayViewToCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *)&this[-1].field_0x30,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::`scalar_deleting_destructor'
// Address: 180011720   Size: 73 bytes
// Mangled: ??_G?$AdaptToComObject@VUIDisplayViewToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::UIDisplayViewToCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IDisplayView__;
  this->field_0x8 = &_vftable__for__ImagingEngine__ViewToCom__;
  UIDisplayViewToCom::~UIDisplayViewToCom((UIDisplayViewToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::QueryInterface
// Address: 1800138c0   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VUIDisplayViewToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::UIDisplayViewToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *)this->field_0x30;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::UIDisplayViewToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::UIDisplayViewToCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::UIDisplayViewToCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4698 = 0;
            _DAT_1801d4688 = 8;
            uRam00000001801d4690 = 0;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::UIDisplayViewToCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::UIDisplayViewToCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::QueryInterface`adjustor{8}'
// Address: 1800139e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VUIDisplayViewToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::UIDisplayViewToCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *)&this[-1].field_0x30
                         ,param_1,param_2);
  return lVar1;
}

