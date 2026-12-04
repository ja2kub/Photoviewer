// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>::~NativeObject<ImagingEngine__Histogram,Base__RefCountBase>
// Address: 18000bbf8   Size: 89 bytes
// Mangled: ??1?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__Histogram,class
   Base__RefCountBase>::NativeObject__class_ImagingEngine_Histogram_class_Base_RefCountBase__dtor_NativeObject__class_ImagingEngine_Histogram_class_Base_RefCountBase(void)
   __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase__dtor_NativeObject__ImagingEngine_Histogram_Base_RefCountBase
          (NativeObject__ImagingEngine_Histogram_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_Histogram_Base_RefCountBase___vftable__for__ImagingEngine__Histogram__;
  self->field_0xa0 = &ImagingEngine_NativeObject_ImagingEngine_Histogram_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)self->field_0xb0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,1);
  }
  self->field_0xa0 = &Base__RefCountBase___vftable_;
  Histogram__dtor_Histogram((Histogram *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{160}
// Address: 18000bd30   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OKA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Histogram,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_160
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase___vector_deleting_destructor__adjustor_160__
          (NativeObject__ImagingEngine_Histogram_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_Histogram_Base_RefCountBase *)((char *)self - 160), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 18000bde0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Histogram,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_Histogram_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_Histogram_Base_RefCountBase__dtor_NativeObject__ImagingEngine_Histogram_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>::AddRef
// Address: 18000bf20   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Histogram,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_Histogram_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0xa8 + 1;
  *(ulong *)&self->field_0xa8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>::QueryInterface
// Address: 18000cec0   Size: 154 bytes
// Mangled: ?QueryInterface@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__Histogram,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_Histogram_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0xb0;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &HistogramToCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_HistogramToCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0xb0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Histogram,Base__RefCountBase>::Release
// Address: 18000cf90   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Histogram,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Histogram_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_Histogram_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0xa0);
  return uVar1;
}

