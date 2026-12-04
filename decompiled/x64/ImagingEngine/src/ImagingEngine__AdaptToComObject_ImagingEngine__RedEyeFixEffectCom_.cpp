// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>
// Address: 180077588   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVRedEyeFixEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>(class ImagingEngine::RedEyeFixEffect * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::
AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>
          (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *this,RedEyeFixEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  EffectToCom::EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  this->field_0x28 = param_1;
  this->vftable =
       (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl *)&RedEyeFixEffectCom::_vftable_;
  *this_00 = &RedEyeFixEffectCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &RedEyeFixEffectCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x38 = param_1;
  this->vftable = (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl *)&_vftable_;
  *this_00 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180077720   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *)&this[-1].field_0x38,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::`scalar_deleting_destructor'
// Address: 180077750   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  RedEyeFixEffectCom::~RedEyeFixEffectCom((RedEyeFixEffectCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::QueryInterface
// Address: 180077c20   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *)this->field_0x38;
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
            `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeFixEffectCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__) {
          _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeFixEffectCom::GetMapEntries(void)'
                               ::__l2::_thread_safe_static_guard_0__);
          if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeFixEffectCom::GetMapEntries(void)'
              ::__l2::_thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4ab8 = 8;
            _DAT_1801d4ac0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d4ad0 = 0;
            uRam00000001801d4ad8 = 0;
            _DAT_1801d4ac8 = 0x10;
            _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeFixEffectCom::GetMapEntries(void)'
                                 ::__l2::_thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(this,(MapEntry *)
                                   &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::RedEyeFixEffectCom::GetMapEntries(void)'
                                    ::__l2::_mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::QueryInterface`adjustor{8}'
// Address: 180077d50   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *)&this[-1].field_0x38
                         ,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::QueryInterface`adjustor{16}'
// Address: 180077d60   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::RedEyeFixEffectCom>::QueryInterface`adjustor{16}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> *)&this[-1].field_0x30
                         ,param_1,param_2);
  return lVar1;
}

