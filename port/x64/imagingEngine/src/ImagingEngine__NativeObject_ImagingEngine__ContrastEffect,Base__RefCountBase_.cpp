// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>::NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>
// Address: 18005a038   Size: 129 bytes
// Mangled: ??0?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__ContrastEffect,class
   Base__RefCountBase>::NativeObject<class ImagingEngine__ContrastEffect,class
   Base__RefCountBase>(void) __ptr64 */

NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *self)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 =
       &ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect___vftable_;
  self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x8 = 1;
  EffectT__ImagingEngine_CurveEffect__Create((CurveEffect **)&self->field_0x18);
  *(undefined ***)self->pad_0x0 = &ContrastEffect___vftable_;
  lVar1 = 0;
  puVar2 = (undefined4 *)&self->field_0x20;
  do {
    *puVar2 = 0;
    self->pad_0x28[lVar1 + 8] = 0;
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (lVar1 < 4);
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase___vftable__for__ImagingEngine__ContrastEffect__;
  self->field_0x38 = &ImagingEngine_NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  self->field_0x48 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>
// Address: 18005a0c0   Size: 97 bytes
// Mangled: ??1?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__ContrastEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__ContrastEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase___vftable__for__ImagingEngine__ContrastEffect__;
  self->field_0x38 = &ImagingEngine_NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x48 != 0) {
    plVar1 = (longlong *)(self->field_0x48 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x38 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &ContrastEffect___vftable_;
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{56}
// Address: 18005a1a0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ContrastEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_56 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_56__
          (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *)((char *)self - 56), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 18005a260   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ContrastEffect,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ContrastEffect,Base__RefCountBase>::QueryInterface
// Address: 18005ad00   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VContrastEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ContrastEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_ContrastEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_ContrastEffectCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x48;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_ContrastEffectCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_ContrastEffectCom__AdaptToComObject__ImagingEngine_ContrastEffectCom(this_00,(ContrastEffect *)self);
    }
    self->field_0x48 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

