// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::~NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>
// Address: 18001114c   Size: 94 bytes
// Mangled: ??1?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase
          (NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x218 = &ImagingEngine_NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vftable_;
  AdaptToComObject__ImagingEngine_BufferViewToCom__Delete
            ((AdaptToComObject__class_ImagingEngine_BufferViewToCom *)self->field_0x228);
  self->field_0x218 = &Base__RefCountBase___vftable_;
  UIDisplayView__RenderView__dtor_RenderView((RenderView *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180011690   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vector_deleting_destructor__adjustor_16__
          (NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
          uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{536}
// Address: 1800116a0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_536 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vector_deleting_destructor__adjustor_536__
          (NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
          uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *)((char *)self - 536), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800117ac   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
          uint param_1)

{
  NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__dtor_NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x230);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::AddRef
// Address: 1800119e0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x220 + 1;
  *(ulong *)&self->field_0x220 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::QueryInterface
// Address: 1800139f0   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__QueryInterface(NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
              _GUID *param_1,void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_BufferViewToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x228;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x38,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_BufferViewToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_BufferViewToCom__AdaptToComObject__ImagingEngine_BufferViewToCom(this_00,(BufferView *)self);
    }
    self->field_0x228 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__UIDisplayView__RenderView,Base__RefCountBase>::Release
// Address: 180013b40   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__UIDisplayView__RenderView,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x218);
  return uVar1;
}

