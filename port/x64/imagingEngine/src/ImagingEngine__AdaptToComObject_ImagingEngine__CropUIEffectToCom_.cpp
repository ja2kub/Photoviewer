// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::ReleaseGhidraQ_adjustor{8}
// Address: 18001ef60   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__Release_adjustor_8__
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_ImageEffectToCom__Release
                    ((AdaptToComObject__ImagingEngine_ImageEffectToCom *)&self[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::AdaptToComObject<ImagingEngine__CropUIEffectToCom>
// Address: 18005e7f4   Size: 153 bytes
// Mangled: ??0?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVCropUIEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::AdaptToComObject__class_ImagingEngine_CropUIEffectToCom(class
   ImagingEngine__CropUIEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_CropUIEffectToCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__AdaptToComObject__ImagingEngine_CropUIEffectToCom
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,CropUIEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  UIEffectToCom__UIEffectToCom((UIEffectToCom *)this_00,(UIEffect *)param_1);
  self->field_0x40 = param_1;
  *(undefined ***)self->pad_0x0 = &CropUIEffectToCom___vftable__for__API__ICropUIEffect__;
  *this_00 = &CropUIEffectToCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &CropUIEffectToCom___vftable__for__API__IEffect__;
  self->field_0x18 = &CropUIEffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x48);
  self->field_0x50 = param_1;
  *(undefined ***)self->pad_0x0 = &CropUIEffectToCom___vftable__for__API__ICropUIEffect__;
  *this_00 = &CropUIEffectToCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &CropUIEffectToCom___vftable__for__API__IEffect__;
  self->field_0x18 = &CropUIEffectToCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18005ebd0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::Gh_vector_deleting_destructorGh_adjustor_16 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom___vector_deleting_destructor__adjustor_16__
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_CropUIEffectToCom *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::GhidraQ_scalar_deleting_destructor
// Address: 18005ec40   Size: 95 bytes
// Mangled: ??_G?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_CropUIEffectToCom___vftable__for__API__ICropUIEffect__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_CropUIEffectToCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_CropUIEffectToCom___vftable__for__API__IEffect__;
  self->field_0x18 = &ImagingEngine_AdaptToComObject_ImagingEngine_CropUIEffectToCom___vftable__for__API__IEffectState__;
  CropUIEffectToCom__dtor_CropUIEffectToCom((CropUIEffectToCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::QueryInterface
// Address: 180060580   Size: 170 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  MapEntry *pMVar3;
  AdaptToComObject__ImagingEngine_CropUIEffectToCom *pAVar4;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar4 = (AdaptToComObject__ImagingEngine_CropUIEffectToCom *)self->field_0x50;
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
        pMVar3 = CropUIEffectToCom__GetMapEntries();
        pAVar4 = MapInterface(self,pMVar3,param_1);
      }
    }
    *param_2 = pAVar4;
    if (pAVar4 == (AdaptToComObject__ImagingEngine_CropUIEffectToCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180060640   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_CropUIEffectToCom *)&self[-1].field_0x50,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180060650   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_CropUIEffectToCom *)&self[-1].field_0x48,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__CropUIEffectToCom>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 180060660   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__CropUIEffectToCom>::QueryInterfaceGh_adjustor_24 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface_adjustor_24__
          (AdaptToComObject__ImagingEngine_CropUIEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_CropUIEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_CropUIEffectToCom *)&self[-1].field_0x40,
                         param_1,param_2);
  return lVar1;
}

