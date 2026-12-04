// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::NativeObject<ImagingEngine__BufferView,Base__RefCountBase>
// Address: 18000d240   Size: 84 bytes
// Mangled: ??0?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__BufferView,class
   Base__RefCountBase>::NativeObject__class_ImagingEngine_BufferView_class_Base_RefCountBase(void)
   __ptr64 */

NativeObject__ImagingEngine_BufferView_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase__NativeObject__ImagingEngine_BufferView_Base_RefCountBase
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self)

{
  BufferView__BufferView((BufferView *)self);
  *(undefined4 *)&self->field_0x1b0 = 0;
  self->field_0x1b8 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x1a8 = &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable_;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::~NativeObject<ImagingEngine__BufferView,Base__RefCountBase>
// Address: 18000d368   Size: 126 bytes
// Mangled: ??1?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__BufferView,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__BufferView,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_BufferView_Base_RefCountBase
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self)

{
  *(undefined ***)self->pad_0x0 = &BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x1a8 = &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable_;
  AdaptToComObject__ImagingEngine_BufferViewToCom__Delete
            ((AdaptToComObject__class_ImagingEngine_BufferViewToCom *)self->field_0x1b8);
  self->field_0x1a8 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18000d500   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferView,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_16
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase___vector_deleting_destructor__adjustor_16__
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_BufferView_Base_RefCountBase *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{424}
// Address: 18000d510   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBKI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferView,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_424
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase___vector_deleting_destructor__adjustor_424__
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_BufferView_Base_RefCountBase *)((char *)self - 424), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 18000d620   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferView,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_BufferView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_BufferView_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1c0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::AddRef
// Address: 18000d800   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferView,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x1b0 + 1;
  *(ulong *)&self->field_0x1b0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::QueryInterface
// Address: 18000e0b0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__BufferView,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_BufferViewToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x1b8;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x38,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_BufferViewToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_BufferViewToCom__AdaptToComObject__ImagingEngine_BufferViewToCom(this_00,(BufferView *)self);
    }
    self->field_0x1b8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__BufferView,Base__RefCountBase>::Release
// Address: 18000e170   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__BufferView,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_BufferView_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x1a8);
  return uVar1;
}

