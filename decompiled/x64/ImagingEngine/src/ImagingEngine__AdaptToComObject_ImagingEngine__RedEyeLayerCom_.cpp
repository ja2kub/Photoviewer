// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AdaptToComObject<ImagingEngine::RedEyeLayerCom>
// Address: 180079b20   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVRedEyeLayer@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::AdaptToComObject<class ImagingEngine::RedEyeLayerCom>(class
   ImagingEngine::RedEyeLayer * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::RedEyeLayerCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::
AdaptToComObject<ImagingEngine::RedEyeLayerCom>
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this,RedEyeLayer *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  EffectLayerCom::EffectLayerCom((EffectLayerCom *)this_00,(EffectLayer *)param_1);
  this->field_0x38 = param_1;
  this->vftable = (AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl *)&RedEyeLayerCom::_vftable_
  ;
  *this_00 = &RedEyeLayerCom::_vftable__for__API__IEffectLayer__;
  this->field_0x10 = &RedEyeLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x40);
  this->field_0x48 = param_1;
  this->vftable = (AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl *)&_vftable_;
  *this_00 = &_vftable__for__API__IEffectLayer__;
  this->field_0x10 = &_vftable__for__ImagingEngine__LayerToCom__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::`vector_deleting_destructor'`adjustor{16}'
// Address: 180079de0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::`vector deleting destructor'`adjustor{16}' (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::
_vector_deleting_destructor__adjustor_16__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x40,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::`scalar_deleting_destructor'
// Address: 180079e20   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffectLayer__;
  this->field_0x10 = &_vftable__for__ImagingEngine__LayerToCom__;
  RedEyeLayerCom::~RedEyeLayerCom((RedEyeLayerCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AddRef
// Address: 180079f40   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AddRef
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x48 + 8))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AddRef`adjustor{8}'
// Address: 180079f60   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AddRef_adjustor_8__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AddRef`adjustor{16}'
// Address: 180079f70   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::AddRef_adjustor_16__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x40);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::QueryInterface
// Address: 18007ac60   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::RedEyeLayerCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)this->field_0x48;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayerCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayerCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayerCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4b88 = 8;
            _DAT_1801d4b90 = &_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
            _DAT_1801d4ba0 = 0;
            uRam00000001801d4ba8 = 0;
            _DAT_1801d4b98 = 0x10;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayerCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeLayerCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::QueryInterface`adjustor{8}'
// Address: 18007ad90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x48,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::QueryInterface`adjustor{16}'
// Address: 18007ada0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x40,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::Release
// Address: 18007ae30   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::Release
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x48 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::Release`adjustor{8}'
// Address: 18007ae50   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::Release_adjustor_8__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::Release`adjustor{16}'
// Address: 18007ae60   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeLayerCom>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeLayerCom>::Release_adjustor_16__
          (AdaptToComObject<ImagingEngine::RedEyeLayerCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::RedEyeLayerCom> *)&this[-1].field_0x40);
  return uVar1;
}

