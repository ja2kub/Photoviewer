// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__SaveView,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SaveView,Base__RefCountBase>::~NativeObject<ImagingEngine__SaveView,Base__RefCountBase>
// Address: 18000eefc   Size: 94 bytes
// Mangled: ??1?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__SaveView,class
   Base__RefCountBase>::NativeObject__class_ImagingEngine_SaveView_class_Base_RefCountBase__dtor_NativeObject__class_ImagingEngine_SaveView_class_Base_RefCountBase(void)
   __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_SaveView_Base_RefCountBase
          (NativeObject__ImagingEngine_SaveView_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
  self->field_0x8 = &ImagingEngine_NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x58 = &ImagingEngine_NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vftable_;
  plVar1 = (longlong *)self->field_0x68;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x98))(plVar1,1);
  }
  self->field_0x58 = &Base__RefCountBase___vftable_;
  SaveView__dtor_SaveView((SaveView *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SaveView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18000f030   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SaveView,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_8
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor__adjustor_8__
          (NativeObject__ImagingEngine_SaveView_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_SaveView_Base_RefCountBase *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SaveView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{88}
// Address: 18000f040   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SaveView,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_88
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor__adjustor_88__
          (NativeObject__ImagingEngine_SaveView_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_SaveView_Base_RefCountBase *)((char *)self - 88), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SaveView,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 18000f0ac   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SaveView,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_SaveView_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_SaveView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_SaveView_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SaveView,Base__RefCountBase>::QueryInterface
// Address: 18000fe00   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__SaveView,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_SaveView_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_SaveView_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x68;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &SaveViewToCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_SaveViewToCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x68 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

