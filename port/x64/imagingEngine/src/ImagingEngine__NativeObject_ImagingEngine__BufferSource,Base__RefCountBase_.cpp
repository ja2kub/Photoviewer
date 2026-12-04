// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__BufferSource,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferSource,Base__RefCountBase>::~NativeObject<ImagingEngine__BufferSource,Base__RefCountBase>
// Address: 1800aa9a8   Size: 83 bytes
// Mangled: ??1?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__BufferSource,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__BufferSource,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferSource_Base_RefCountBase__dtor_NativeObject__ImagingEngine_BufferSource_Base_RefCountBase
          (NativeObject__ImagingEngine_BufferSource_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_BufferSource_Base_RefCountBase___vftable__for__ImagingEngine__BufferSource__;
  self->field_0x20 = &ImagingEngine_NativeObject_ImagingEngine_BufferSource_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)self->field_0x30;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x48))(plVar1,1);
  }
  self->field_0x20 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &BufferSource___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferSource,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{32}
// Address: 1800aaa10   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferSource,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_32
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferSource_Base_RefCountBase___vector_deleting_destructor__adjustor_32__
          (NativeObject__ImagingEngine_BufferSource_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_BufferSource_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_BufferSource_Base_RefCountBase *)((char *)self - 32), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferSource,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800aaa70   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferSource,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferSource_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_BufferSource_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_BufferSource_Base_RefCountBase__dtor_NativeObject__ImagingEngine_BufferSource_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferSource,Base__RefCountBase>::QueryInterface
// Address: 1800ab510   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBufferSource@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__BufferSource,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferSource_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_BufferSource_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x30;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &BufferSourceToCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_BufferSourceToCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x30 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

