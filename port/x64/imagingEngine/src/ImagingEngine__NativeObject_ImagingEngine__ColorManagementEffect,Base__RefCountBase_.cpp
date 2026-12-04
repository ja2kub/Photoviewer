// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>
// Address: 1800921b8   Size: 96 bytes
// Mangled: ??1?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase___vftable__for__ImagingEngine__ColorManagementEffect__;
  self->field_0x1578 = &ImagingEngine_NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x1588 != 0) {
    plVar1 = (longlong *)(self->field_0x1588 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x1578 = &Base__RefCountBase___vftable_;
  ColorManagementEffect__dtor_ColorManagementEffect((ColorManagementEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{5496}
// Address: 180092530   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBFHI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_5496 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_5496__
          (NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *)((char *)self - 5496), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800925c0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1590);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>::AddRef
// Address: 180092720   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x1580 + 1;
  *(ulong *)&self->field_0x1580 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>::QueryInterface
// Address: 180094ae0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_ColorManagementEffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x1588;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_ColorManagementEffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_ColorManagementEffectToCom__AdaptToComObject__ImagingEngine_ColorManagementEffectToCom
                         (this_00,(ColorManagementEffect *)self);
    }
    self->field_0x1588 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorManagementEffect,Base__RefCountBase>::Release
// Address: 180095010   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorManagementEffect,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_ColorManagementEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x1578);
  return uVar1;
}

