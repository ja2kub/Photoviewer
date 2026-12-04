// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__UnsharpMaskMiscEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UnsharpMaskMiscEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__UnsharpMaskMiscEffect,Base__RefCountBase>
// Address: 1800b0558   Size: 63 bytes
// Mangled: ??1?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UnsharpMaskMiscEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__UnsharpMaskMiscEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___vftable__for__ImagingEngine__UnsharpMaskMiscEffect__;
  self->field_0x28 = &ImagingEngine_NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  AdaptToComObject__ImagingEngine_EffectToCom__Delete
            ((AdaptToComObject__class_ImagingEngine_EffectToCom *)self->field_0x38);
  self->field_0x28 = &Base__RefCountBase___vftable_;
  UnsharpMaskMiscEffect__dtor_UnsharpMaskMiscEffect((UnsharpMaskMiscEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UnsharpMaskMiscEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 1800b05f0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UnsharpMaskMiscEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_40__
          (NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *)((char *)self - 40), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UnsharpMaskMiscEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800b0600   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UnsharpMaskMiscEffect,class Base__RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UnsharpMaskMiscEffect,Base__RefCountBase>::QueryInterface
// Address: 1800b0cc0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUnsharpMaskMiscEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UnsharpMaskMiscEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_EffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x38;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x28,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_EffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_EffectToCom__AdaptToComObject__ImagingEngine_EffectToCom(this_00,(Effect *)self);
    }
    self->field_0x38 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

