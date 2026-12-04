// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::AddRef
// Address: 18000f180   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x60 + 1;
  *(ulong *)&self->field_0x60 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::Release
// Address: 18000fea0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x58);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>
// Address: 1800664ec   Size: 141 bytes
// Mangled: ??0?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__ColorExposureEffect,class
   Base__RefCountBase>::NativeObject<class ImagingEngine__ColorExposureEffect,class
   Base__RefCountBase>(void) __ptr64 */

NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 =
       &ContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect___vftable_;
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x8 = 1;
  EffectT__ImagingEngine_CurveEffect__Create((CurveEffect **)&self->field_0x18);
  *(undefined ***)self->pad_0x0 = &ColorExposureEffect___vftable_;
  *(undefined1 *)&self->field_0x50 = 1;
  puVar1 = (undefined4 *)&self->field_0x38;
  lVar2 = 3;
  do {
    puVar1[1] = 0x3f800000;
    *puVar1 = 0x3f800000;
    puVar1[-5] = 0;
    puVar1[-6] = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase___vftable__for__ImagingEngine__ColorExposureEffect__;
  self->field_0x58 = &ImagingEngine_NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  self->field_0x68 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>
// Address: 180066580   Size: 97 bytes
// Mangled: ??1?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase___vftable__for__ImagingEngine__ColorExposureEffect__;
  self->field_0x58 = &ImagingEngine_NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x68 != 0) {
    plVar1 = (longlong *)(self->field_0x68 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x58 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &ColorExposureEffect___vftable_;
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{88}
// Address: 180066660   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_88 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_88__
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *)((char *)self - 88), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800666e0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorExposureEffect,Base__RefCountBase>::QueryInterface
// Address: 180066f40   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorExposureEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_ColorExposureEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_ColorExposureEffectCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x68;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_ColorExposureEffectCom__AdaptToComObject__ImagingEngine_ColorExposureEffectCom
                         (this_00,(ColorExposureEffect *)self);
    }
    self->field_0x68 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

