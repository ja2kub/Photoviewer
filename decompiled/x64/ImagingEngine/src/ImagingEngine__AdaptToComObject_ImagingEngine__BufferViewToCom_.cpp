// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::AdaptToComObject<ImagingEngine::BufferViewToCom>
// Address: 18000d1cc   Size: 109 bytes
// Mangled: ??0?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVBufferView@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::AdaptToComObject<class ImagingEngine::BufferViewToCom>(class
   ImagingEngine::BufferView * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::BufferViewToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::
AdaptToComObject<ImagingEngine::BufferViewToCom>
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,BufferView *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  ViewToCom::ViewToCom((ViewToCom *)this_00,(View *)param_1);
  this->field_0x20 = param_1;
  *(undefined ***)this->pad_0x0 = &BufferViewToCom::_vftable__for__API__IBufferView__;
  *this_00 = &BufferViewToCom::_vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x30 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IBufferView__;
  *this_00 = &_vftable__for__ImagingEngine__ViewToCom__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18000d4d0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::`vector deleting destructor'`adjustor{8}' (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::BufferViewToCom> *)&this[-1].field_0x30,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::`scalar_deleting_destructor'
// Address: 18000d550   Size: 73 bytes
// Mangled: ??_G?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IBufferView__;
  this->field_0x8 = &_vftable__for__ImagingEngine__ViewToCom__;
  BufferViewToCom::~BufferViewToCom((BufferViewToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::Delete
// Address: 18000d984   Size: 35 bytes
// Mangled: ?Delete@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@SAXPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::Delete(class ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom> * __ptr64) */

void __cdecl
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::Delete
          (AdaptToComObject<class_ImagingEngine::BufferViewToCom> *param_1)

{
  if (param_1 != (AdaptToComObject<class_ImagingEngine::BufferViewToCom> *)0x0) {
    (**(code **)(*(longlong *)(param_1 + 8) + 0x78))(param_1 + 8,1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface
// Address: 18000df80   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::BufferViewToCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::BufferViewToCom> *)this->field_0x30;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4668 = 0;
            _DAT_1801d4658 = 8;
            uRam00000001801d4660 = 0;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::BufferViewToCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface`adjustor{8}'
// Address: 18000e0a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::BufferViewToCom> *)&this[-1].field_0x30,
                         param_1,param_2);
  return lVar1;
}

