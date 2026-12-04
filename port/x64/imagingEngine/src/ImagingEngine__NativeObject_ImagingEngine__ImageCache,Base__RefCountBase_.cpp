// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>::AddRef
// Address: 18000d7f0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageCache,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageCache_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_ImageCache_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x40 + 1;
  *(ulong *)&self->field_0x40 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>::~NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>
// Address: 1800a655c   Size: 80 bytes
// Mangled: ??1?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__ImageCache,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__ImageCache,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageCache_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ImageCache_Base_RefCountBase
          (NativeObject__ImagingEngine_ImageCache_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ImageCache_Base_RefCountBase___vftable__for__ImagingEngine__ImageCache__;
  self->field_0x38 = &ImagingEngine_NativeObject_ImagingEngine_ImageCache_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)self->field_0x48;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,1);
  }
  self->field_0x38 = &Base__RefCountBase___vftable_;
  ImageCache__dtor_ImageCache((ImageCache *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{56}
// Address: 1800a6630   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageCache,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_56
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageCache_Base_RefCountBase___vector_deleting_destructor__adjustor_56__
          (NativeObject__ImagingEngine_ImageCache_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ImageCache_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_ImageCache_Base_RefCountBase *)((char *)self - 56), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 1800a6690   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ImageCache,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageCache_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_ImageCache_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_ImageCache_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ImageCache_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ImageCache,Base__RefCountBase>::QueryInterface
// Address: 1800a6e90   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VImageCache@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__ImageCache,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ImageCache_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_ImageCache_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x48;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &ImageCacheCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_ImageCacheCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x48 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

