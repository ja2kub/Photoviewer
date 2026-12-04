// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>
// Address: 18009926c   Size: 175 bytes
// Mangled: ??0?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVMouseDragUIEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>(class ImagingEngine::MouseDragUIEffect * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,MouseDragUIEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  MouseClickUIEffectCom::MouseClickUIEffectCom
            ((MouseClickUIEffectCom *)this_00,(MouseClickUIEffect *)param_1);
  this->field_0x58 = param_1;
  this->vftable =
       (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl *)
       &MouseDragUIEffectCom::_vftable_;
  *this_00 = &MouseDragUIEffectCom::_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x10 = &MouseDragUIEffectCom::_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x18 = &MouseDragUIEffectCom::_vftable__for__API__IEffect__;
  this->field_0x20 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x60);
  this->field_0x68 = param_1;
  this->vftable = (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl *)&_vftable_;
  *this_00 = &_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x10 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x18 = &_vftable__for__API__IEffect__;
  this->field_0x20 = &_vftable__for__API__IEffectState__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::`vector_deleting_destructor'`adjustor{24}'
// Address: 1800994c0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::`vector deleting destructor'`adjustor{24}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
_vector_deleting_destructor__adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x58,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::`scalar_deleting_destructor'
// Address: 180099520   Size: 106 bytes
// Mangled: ??_G?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,uint param_1)

{
  this->vftable = (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x10 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x18 = &_vftable__for__API__IEffect__;
  this->field_0x20 = &_vftable__for__API__IEffectState__;
  MouseDragUIEffectCom::~MouseDragUIEffectCom((MouseDragUIEffectCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef
// Address: 180099660   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x68 + 8))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{8}'
// Address: 180099680   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_8__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{16}'
// Address: 180099690   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_16__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{24}'
// Address: 1800996a0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{32}'
// Address: 1800996b0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_32__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(this[-1].pad_0x28 + 0x28)
                );
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface
// Address: 18009a000   Size: 170 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  longlong lVar2;
  MapEntry *pMVar3;
  AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *pAVar4;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar4 = (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)this->field_0x68;
    }
    else {
      lVar2._0_4_ = param_1->Data1;
      lVar2._4_2_ = param_1->Data2;
      lVar2._6_2_ = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar4 = this;
      }
      else {
        pMVar3 = MouseDragUIEffectCom::GetMapEntries();
        pAVar4 = MapInterface(this,pMVar3,param_1);
      }
    }
    *param_2 = pAVar4;
    if (pAVar4 == (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{8}'
// Address: 18009a0c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{8}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                         &this[-1].field_0x68,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{16}'
// Address: 18009a0d0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{16}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                         &this[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{24}'
// Address: 18009a0e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{24}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface_adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                         &this[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{32}'
// Address: 18009a0f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{32}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface_adjustor_32__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                         (this[-1].pad_0x28 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release
// Address: 18009a190   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{8}'
// Address: 18009a1b0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_8__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{16}'
// Address: 18009a1c0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_16__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{24}'
// Address: 18009a1d0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_24__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{32}'
// Address: 18009a1e0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_32__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                  (this[-1].pad_0x28 + 0x28));
  return uVar1;
}

