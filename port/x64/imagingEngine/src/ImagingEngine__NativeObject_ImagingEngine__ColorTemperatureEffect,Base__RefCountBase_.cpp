// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>::NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>
// Address: 18005bffc   Size: 123 bytes
// Mangled: ??0?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__ColorTemperatureEffect,class
   Base__RefCountBase>::NativeObject<class ImagingEngine__ColorTemperatureEffect,class
   Base__RefCountBase>(void) __ptr64 */

NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 =
       &ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect___vftable_;
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x8 = 1;
  ColorExposureEffect__Create((ColorExposureEffect **)&self->field_0x18);
  *(undefined4 *)&self->field_0x20 = 0x45cb2000;
  *(undefined4 *)((longlong)&self->field_0x20 + 4) = 0x45cb2000;
  *(undefined4 *)&self->field_0x28 = 0x3ca3d70a;
  *(undefined4 *)((longlong)&self->field_0x28 + 4) = 0x3ca3d70a;
  self->field_0x30 = 0;
  *(undefined1 *)&self->field_0x38 = 1;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vftable__for__ImagingEngine__ColorTemperatureEffect__;
  self->field_0x40 = &ImagingEngine_NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  self->field_0x50 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>
// Address: 18005c080   Size: 87 bytes
// Mangled: ??1?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorTemperatureEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__ColorTemperatureEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vftable__for__ImagingEngine__ColorTemperatureEffect__;
  self->field_0x40 = &ImagingEngine_NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x50 != 0) {
    plVar1 = (longlong *)(self->field_0x50 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x40 = &Base__RefCountBase___vftable_;
  ColorTemperatureEffect__dtor_ColorTemperatureEffect((ColorTemperatureEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 18005c190   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorTemperatureEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_64__
          (NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self,uint param_1
          )

{
  return ImagingEngine__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *)((char *)self - 64), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 18005c210   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorTemperatureEffect,class Base__RefCountBase>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self,uint param_1
          )

{
  NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorTemperatureEffect,Base__RefCountBase>::QueryInterface
// Address: 18005cee0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorTemperatureEffect,class Base__RefCountBase>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__QueryInterface(NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self,
              _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_ColorTemperatureEffectCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x50;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_ColorTemperatureEffectCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_ColorTemperatureEffectCom__AdaptToComObject__ImagingEngine_ColorTemperatureEffectCom
                         (this_00,(ColorTemperatureEffect *)self);
    }
    self->field_0x50 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

