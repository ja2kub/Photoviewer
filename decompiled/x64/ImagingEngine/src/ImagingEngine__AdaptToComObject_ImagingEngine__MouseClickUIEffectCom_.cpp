// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
// Address: 18001dbf0   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x50 + 8))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef`adjustor{8}'
// Address: 18001dc10   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef_adjustor_8__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)&this[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef`adjustor{24}'
// Address: 18005ede0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef_adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                 (this[-1].pad_0x20 + 0x20));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::Release`adjustor{24}'
// Address: 180060700   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::Release_adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release
                    ((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)(this[-1].pad_0x20 + 0x20)
                    );
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::`vector_deleting_destructor'`adjustor{16}'
// Address: 180098740   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::`vector deleting destructor'`adjustor{16}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
_vector_deleting_destructor__adjustor_16__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                      (this[-1].pad_0x20 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::`scalar_deleting_destructor'
// Address: 1800987a0   Size: 95 bytes
// Mangled: ??_G?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x8 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &_vftable__for__API__IEffect__;
  this->field_0x18 = &_vftable__for__API__IEffectState__;
  MouseClickUIEffectCom::~MouseClickUIEffectCom((MouseClickUIEffectCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface
// Address: 180098e40   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)this->field_0x50;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4ca8 = 0x10;
            _DAT_1801d4cb0 = &_GUID_7e4df741_4b02_4bca_9991_644ba38cf4cf;
            _DAT_1801d4cc0 = 0;
            uRam00000001801d4cc8 = 0;
            _DAT_1801d4cb8 = 8;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{8}'
// Address: 180098f70   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                         &this[-1].field_0x50,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{16}'
// Address: 180098f80   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{16}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                         (this[-1].pad_0x20 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{24}'
// Address: 180098f90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{24}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface_adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                         (this[-1].pad_0x20 + 0x20),param_1,param_2);
  return lVar1;
}

