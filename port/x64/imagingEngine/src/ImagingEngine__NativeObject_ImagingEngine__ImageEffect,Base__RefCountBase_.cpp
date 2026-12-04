// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>
// Address: 18001d77c   Size: 141 bytes
// Mangled: ??0?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__ImageEffect,class
   Base__RefCountBase>::NativeObject<class ImagingEngine__ImageEffect,class
   Base__RefCountBase>(void) __ptr64 */

NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &ImageEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x18 = &ImageEffect___vftable__for__ImagingEngine__HitTest__;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x20,(IAtlStringMgr *)pCVar1);
  self->field_0x30 = 0;
  *(undefined1 *)&self->field_0x38 = 1;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined ***)self->pad_0x0 = &ImageEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x18 = &ImageEffect___vftable__for__ImagingEngine__HitTest__;
  self->field_0x40 = &ImagingEngine_NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vftable_;
  self->field_0x50 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>
// Address: 18001d810   Size: 98 bytes
// Mangled: ??1?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__ImageEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__ImageEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vftable__for__ImagingEngine__Effect__;
  self->field_0x18 = &ImagingEngine_NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vftable__for__ImagingEngine__HitTest__;
  self->field_0x40 = &ImagingEngine_NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase___vftable_;
  if (self->field_0x50 != 0) {
    plVar1 = (longlong *)(self->field_0x50 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x40 = &Base__RefCountBase___vftable_;
  ImageEffect__dtor_ImageEffect((ImageEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 18001d9e0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_24
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_24__
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *)((char *)self - 24), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 18001d9f0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_64
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_64__
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *)((char *)self - 64), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 18001daa0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::AddRefGhidraQ_adjustor{24}
// Address: 18001dc50   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__AddRef_adjustor_24__
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = CallbackObject__ImagingEngine_AutoNeutralPointExtractor__AddRef
                    ((CallbackObject__ImagingEngine_AutoNeutralPointExtractor *)
                     &self[-1].field_0x40);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::NativeQueryInterface
// Address: 18001ed80   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class ImagingEngine__ImageEffect,class
   Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_hfe992303____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::NativeQueryInterfaceGhidraQ_adjustor{24}
// Address: 18001edb0   Size: 9 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::NativeQueryInterfaceGh_adjustor_24 (enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__NativeQueryInterface_adjustor_24__
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__NativeQueryInterface
            ((NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *)&self[-1].field_0x40,
             param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::QueryInterface
// Address: 18001eeb0   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__ImageEffect,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_ImageEffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x50;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x58,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_ImageEffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_ImageEffectToCom__AdaptToComObject__ImagingEngine_ImageEffectToCom(this_00,(ImageEffect *)self);
    }
    self->field_0x50 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 18001ef30   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::QueryInterfaceGh_adjustor_24 (struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__QueryInterface_adjustor_24__
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__QueryInterface((NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *)
                         &self[-1].field_0x40,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageEffect,Base__RefCountBase>::ReleaseGhidraQ_adjustor{24}
// Address: 18001efa0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VImageEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageEffect,class Base__RefCountBase>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase__Release_adjustor_24__
          (NativeObject__ImagingEngine_ImageEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase__Release
                    ((NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *)
                     &self[-1].field_0x40);
  return uVar1;
}

