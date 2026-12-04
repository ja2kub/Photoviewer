// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::AdaptToComObject<ImagingEngine__ImageEffectToCom>
// Address: 18001d688   Size: 193 bytes
// Mangled: ??0?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVImageEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::AdaptToComObject__class_ImagingEngine_ImageEffectToCom(class
   ImagingEngine__ImageEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_ImageEffectToCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__AdaptToComObject__ImagingEngine_ImageEffectToCom
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,ImageEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  self->field_0x28 = &HitTestToCom___vftable_;
  self->field_0x30 = -(ulonglong)(param_1 != (ImageEffect *)0x0) & (ulonglong)&param_1->field_0x18;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x38);
  self->field_0x40 = param_1;
  *(undefined ***)self->pad_0x0 = &ImageEffectToCom___vftable__for__API__IImageEffect__;
  *this_00 = &ImageEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImageEffectToCom___vftable__for__API__IEffectState__;
  self->field_0x28 = &ImageEffectToCom___vftable__for__ImagingEngine__HitTestToCom__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x48);
  self->field_0x50 = param_1;
  *(undefined ***)self->pad_0x0 = &ImageEffectToCom___vftable__for__API__IImageEffect__;
  *this_00 = &ImageEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImageEffectToCom___vftable__for__API__IEffectState__;
  self->field_0x28 = &ImageEffectToCom___vftable__for__ImagingEngine__HitTestToCom__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18001d9c0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_ImageEffectToCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 18001d9d0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::Gh_vector_deleting_destructorGh_adjustor_40 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom___vector_deleting_destructor__adjustor_40__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_ImageEffectToCom *)((char *)self - 40), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::GhidraQ_scalar_deleting_destructor
// Address: 18001da30   Size: 95 bytes
// Mangled: ??_G?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_ImageEffectToCom___vftable__for__API__IImageEffect__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_ImageEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_ImageEffectToCom___vftable__for__API__IEffectState__;
  self->field_0x28 = &ImagingEngine_AdaptToComObject_ImagingEngine_ImageEffectToCom___vftable__for__ImagingEngine__HitTestToCom__;
  ImageEffectToCom__dtor_ImageEffectToCom((ImageEffectToCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::AddRefGhidraQ_adjustor{16}
// Address: 18001dc20   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__AddRef_adjustor_16__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef
                    ((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)&self[-1].field_0x48)
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::AddRefGhidraQ_adjustor{40}
// Address: 18001dc30   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::AddRefGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__AddRef_adjustor_40__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef
                    ((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)&self[-1].field_0x30)
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::QueryInterface
// Address: 18001edc0   Size: 170 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  MapEntry *pMVar3;
  AdaptToComObject__ImagingEngine_ImageEffectToCom *pAVar4;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar4 = (AdaptToComObject__ImagingEngine_ImageEffectToCom *)self->field_0x50;
    }
    else {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar4 = self;
      }
      else {
        pMVar3 = ImageEffectToCom__GetMapEntries();
        pAVar4 = MapInterface(self,pMVar3,param_1);
      }
    }
    *param_2 = pAVar4;
    if (pAVar4 == (AdaptToComObject__ImagingEngine_ImageEffectToCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18001ee80   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_ImageEffectToCom *)&self[-1].field_0x50,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 18001ee90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_ImageEffectToCom *)&self[-1].field_0x48,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::QueryInterfaceGhidraQ_adjustor{40}
// Address: 18001eea0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::QueryInterfaceGh_adjustor_40 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface_adjustor_40__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_ImageEffectToCom *)&self[-1].field_0x30,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::Release
// Address: 18001ef40   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__Release
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x50 + 0x10))(self->field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::ReleaseGhidraQ_adjustor{16}
// Address: 18001ef70   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__Release_adjustor_16__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__Release((AdaptToComObject__ImagingEngine_ImageEffectToCom *)&self[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ImageEffectToCom>::ReleaseGhidraQ_adjustor{40}
// Address: 18001ef80   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ImageEffectToCom>::ReleaseGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__Release_adjustor_40__
          (AdaptToComObject__ImagingEngine_ImageEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ImageEffectToCom__Release((AdaptToComObject__ImagingEngine_ImageEffectToCom *)&self[-1].field_0x30);
  return uVar1;
}

