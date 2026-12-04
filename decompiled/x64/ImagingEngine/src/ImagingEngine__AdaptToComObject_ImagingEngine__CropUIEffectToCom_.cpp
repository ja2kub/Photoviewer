// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release`adjustor{8}'
// Address: 18001ef60   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release_adjustor_8__
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release
                    ((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AdaptToComObject<ImagingEngine::CropUIEffectToCom>
// Address: 18005e7f4   Size: 153 bytes
// Mangled: ??0?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVCropUIEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::AdaptToComObject<class ImagingEngine::CropUIEffectToCom>(class
   ImagingEngine::CropUIEffect * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::CropUIEffectToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
AdaptToComObject<ImagingEngine::CropUIEffectToCom>
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,CropUIEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  UIEffectToCom::UIEffectToCom((UIEffectToCom *)this_00,(UIEffect *)param_1);
  this->field_0x40 = param_1;
  *(undefined ***)this->pad_0x0 = &CropUIEffectToCom::_vftable__for__API__ICropUIEffect__;
  *this_00 = &CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &CropUIEffectToCom::_vftable__for__API__IEffect__;
  this->field_0x18 = &CropUIEffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x48);
  this->field_0x50 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__ICropUIEffect__;
  *this_00 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &_vftable__for__API__IEffect__;
  this->field_0x18 = &_vftable__for__API__IEffectState__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::`vector_deleting_destructor'`adjustor{16}'
// Address: 18005ebd0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::`vector deleting destructor'`adjustor{16}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
_vector_deleting_destructor__adjustor_16__
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)&this[-1].field_0x48,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::`scalar_deleting_destructor'
// Address: 18005ec40   Size: 95 bytes
// Mangled: ??_G?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__ICropUIEffect__;
  this->field_0x8 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &_vftable__for__API__IEffect__;
  this->field_0x18 = &_vftable__for__API__IEffectState__;
  CropUIEffectToCom::~CropUIEffectToCom((CropUIEffectToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface
// Address: 180060580   Size: 170 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  MapEntry *pMVar3;
  AdaptToComObject<ImagingEngine::CropUIEffectToCom> *pAVar4;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar4 = (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)this->field_0x50;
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
        pMVar3 = CropUIEffectToCom::GetMapEntries();
        pAVar4 = MapInterface(this,pMVar3,param_1);
      }
    }
    *param_2 = pAVar4;
    if (pAVar4 == (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{8}'
// Address: 180060640   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)&this[-1].field_0x50,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{16}'
// Address: 180060650   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{16}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)&this[-1].field_0x48,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{24}'
// Address: 180060660   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{24}' (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface_adjustor_24__
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)&this[-1].field_0x40,
                         param_1,param_2);
  return lVar1;
}

