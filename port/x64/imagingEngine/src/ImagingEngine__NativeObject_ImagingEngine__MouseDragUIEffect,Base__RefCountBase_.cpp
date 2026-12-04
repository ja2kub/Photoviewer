// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>
// Address: 180099324   Size: 168 bytes
// Mangled: ??0?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__MouseDragUIEffect,class
   Base__RefCountBase>::NativeObject<class ImagingEngine__MouseDragUIEffect,class
   Base__RefCountBase>(void) __ptr64 */

NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self)

{
  Ptr__ImagingEngine_IUIElement *this_00;
  int in_R8D;
  RectangleHandle *local_res10;
  
  MouseClickUIEffect__MouseClickUIEffect((MouseClickUIEffect *)self);
  *(undefined ***)self->pad_0x0 =
       &MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &MouseDragUIEffect___vftable__for__ImagingEngine__Effect__;
  *(undefined4 *)&self->field_0x10 = 0;
  ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__SetCount((CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
              *)&self->field_0x28,1,in_R8D);
  local_res10 = (RectangleHandle *)0x0;
  RectangleHandle__Create(&local_res10);
  this_00 = (Ptr__ImagingEngine_IUIElement *)
            ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0x28,0);
  Base__Ptr__ImagingEngine_IUIElement__Attach(this_00,(IUIElement *)local_res10);
  *(undefined4 *)&self->field_0x110 = 0;
  *(undefined ***)self->pad_0x0 = &MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &MouseDragUIEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x108 = &ImagingEngine_NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vftable_;
  self->field_0x118 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>
// Address: 1800993d4   Size: 128 bytes
// Mangled: ??1?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &MouseDragUIEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x108 = &ImagingEngine_NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vftable_;
  if (self->field_0x118 != 0) {
    plVar1 = (longlong *)(self->field_0x118 + 0x18);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x108 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 =
       &MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &MouseDragUIEffect___vftable__for__ImagingEngine__Effect__;
  MouseClickUIEffect__dtor_MouseClickUIEffect((MouseClickUIEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800994d0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_8__
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{264}
// Address: 1800994e0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBAI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_264 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_264__
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)((char *)self - 264), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 180099594   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x120);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::AddRefGhidraQ_adjustor{8}
// Address: 1800996c0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__AddRef_adjustor_8__(NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = NativeObject__ImagingEngine_MultiCurveLayer_Base_RefCountBase__AddRef
                    ((NativeObject__ImagingEngine_MultiCurveLayer_Base_RefCountBase *)
                     &self[-1].field_0x118);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::QueryInterface
// Address: 18009a100   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x118;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x70,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom
                         (this_00,(MouseDragUIEffect *)self);
    }
    self->field_0x118 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18009a180   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::QueryInterfaceGh_adjustor_8 (struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__QueryInterface_adjustor_8__
          (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__QueryInterface((NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)
                         &self[-1].field_0x118,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseDragUIEffect,Base__RefCountBase>::ReleaseGhidraQ_adjustor{8}
// Address: 18009a1f0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseDragUIEffect,class Base__RefCountBase>::ReleaseGh_adjustor_8 (void) __ptr64
    */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__Release_adjustor_8__(NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = NativeObject__ImagingEngine_MultiCurveLayer_Base_RefCountBase__Release
                    ((NativeObject__ImagingEngine_MultiCurveLayer_Base_RefCountBase *)
                     &self[-1].field_0x118);
  return uVar1;
}

