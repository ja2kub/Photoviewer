// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AdaptToComObject<ImagingEngine::ImageEffectToCom>
// Address: 18001d688   Size: 193 bytes
// Mangled: ??0?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVImageEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::AdaptToComObject<class ImagingEngine::ImageEffectToCom>(class
   ImagingEngine::ImageEffect * __ptr64) __ptr64 */

AdaptToComObject<ImagingEngine::ImageEffectToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::
AdaptToComObject<ImagingEngine::ImageEffectToCom>
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,ImageEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x8;
  EffectToCom::EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  this->field_0x28 = &HitTestToCom::_vftable_;
  this->field_0x30 = -(ulonglong)(param_1 != (ImageEffect *)0x0) & (ulonglong)&param_1->field_0x18;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x38);
  this->field_0x40 = param_1;
  *(undefined ***)this->pad_0x0 = &ImageEffectToCom::_vftable__for__API__IImageEffect__;
  *this_00 = &ImageEffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &ImageEffectToCom::_vftable__for__API__IEffectState__;
  this->field_0x28 = &ImageEffectToCom::_vftable__for__ImagingEngine__HitTestToCom__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x48);
  this->field_0x50 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IImageEffect__;
  *this_00 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  this->field_0x28 = &_vftable__for__ImagingEngine__HitTestToCom__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18001d9c0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x50,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::`vector_deleting_destructor'`adjustor{40}'
// Address: 18001d9d0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::`vector deleting destructor'`adjustor{40}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::
_vector_deleting_destructor__adjustor_40__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x30,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::`scalar_deleting_destructor'
// Address: 18001da30   Size: 95 bytes
// Mangled: ??_G?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IImageEffect__;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  this->field_0x28 = &_vftable__for__ImagingEngine__HitTestToCom__;
  ImageEffectToCom::~ImageEffectToCom((ImageEffectToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AddRef`adjustor{16}'
// Address: 18001dc20   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AddRef_adjustor_16__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)&this[-1].field_0x48)
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AddRef`adjustor{40}'
// Address: 18001dc30   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::AddRef`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AddRef_adjustor_40__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)&this[-1].field_0x30)
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface
// Address: 18001edc0   Size: 170 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  MapEntry *pMVar3;
  AdaptToComObject<ImagingEngine::ImageEffectToCom> *pAVar4;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar4 = (AdaptToComObject<ImagingEngine::ImageEffectToCom> *)this->field_0x50;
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
        pMVar3 = ImageEffectToCom::GetMapEntries();
        pAVar4 = MapInterface(this,pMVar3,param_1);
      }
    }
    *param_2 = pAVar4;
    if (pAVar4 == (AdaptToComObject<ImagingEngine::ImageEffectToCom> *)0x0) {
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
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{8}'
// Address: 18001ee80   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface_adjustor_8__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x50,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{16}'
// Address: 18001ee90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface_adjustor_16__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x48,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{40}'
// Address: 18001eea0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{40}' (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface_adjustor_40__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x30,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release
// Address: 18001ef40   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x50 + 0x10))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release`adjustor{16}'
// Address: 18001ef70   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release_adjustor_16__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release`adjustor{40}'
// Address: 18001ef80   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::Release`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release_adjustor_40__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this)

{
  ulong uVar1;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)&this[-1].field_0x30);
  return uVar1;
}

