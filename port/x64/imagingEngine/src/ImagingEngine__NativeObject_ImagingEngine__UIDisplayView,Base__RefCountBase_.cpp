// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::~NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>
// Address: 1800111b0   Size: 115 bytes
// Mangled: ??1?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__UIDisplayView,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__UIDisplayView,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
  self->field_0x8 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x248 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___vftable_;
  if (self->field_0x258 != 0) {
    plVar1 = (longlong *)(self->field_0x258 + 8);
    (**(code **)(*plVar1 + 0x78))(plVar1,1);
  }
  self->field_0x248 = &Base__RefCountBase___vftable_;
  UIDisplayView__dtor_UIDisplayView((UIDisplayView *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 1800116c0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor__adjustor_16__
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{584}
// Address: 1800116d0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_584 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor__adjustor_584__
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *)((char *)self - 584), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 1800117e8   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x260);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::AddRef
// Address: 180011a00   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x250 + 1;
  *(ulong *)&self->field_0x250 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::QueryInterface
// Address: 180013a70   Size: 200 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__UIDisplayView,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  ViewToCom *this_00;
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x258;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x38,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      this_00 = (ViewToCom *)(puVar2 + 1);
      ViewToCom__ViewToCom(this_00,(View *)self);
      *puVar2 = &UIDisplayViewToCom___vftable__for__API__IDisplayView__;
      this_00->vftable =
           (ViewToCom_vtbl *)&UIDisplayViewToCom___vftable__for__ImagingEngine__ViewToCom__;
      puVar2[4] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 5));
      *puVar2 = &UIDisplayViewToCom___vftable__for__API__IDisplayView__;
      this_00->vftable =
           (ViewToCom_vtbl *)
           &UIDisplayViewToCom___vftable__for__ImagingEngine__ViewToCom__;
      puVar2[6] = self;
    }
    self->field_0x258 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView,Base__RefCountBase>::Release
// Address: 180013b60   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x248);
  return uVar1;
}

