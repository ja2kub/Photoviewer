// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::NativeQueryInterface
// Address: 1800078d0   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class ImagingEngine__Node,class
   Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self,NativeInterfaceId param_1,
          void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_h5e646442____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::NativeObject<ImagingEngine__Node,Base__RefCountBase>
// Address: 1800a7a6c   Size: 73 bytes
// Mangled: ??0?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__NativeObject<class ImagingEngine__Node,class
   Base__RefCountBase>::NativeObject__class_ImagingEngine_Node_class_Base_RefCountBase(void)
   __ptr64 */

NativeObject__ImagingEngine_Node_Base_RefCountBase * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase__NativeObject__ImagingEngine_Node_Base_RefCountBase
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self)

{
  Node__Node((Node *)self);
  *(undefined4 *)&self->field_0x1f0 = 0;
  self->field_0x1f8 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_Node_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
  self->field_0x8 = &ImagingEngine_NativeObject_ImagingEngine_Node_Base_RefCountBase___vftable__for__API__IEffectEventReceiver__;
  self->field_0x1e8 = &ImagingEngine_NativeObject_ImagingEngine_Node_Base_RefCountBase___vftable_;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::~NativeObject<ImagingEngine__Node,Base__RefCountBase>
// Address: 1800a7d78   Size: 100 bytes
// Mangled: ??1?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__Node,class
   Base__RefCountBase>::NativeObject__class_ImagingEngine_Node_class_Base_RefCountBase__dtor_NativeObject__class_ImagingEngine_Node_class_Base_RefCountBase(void)
   __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase__dtor_NativeObject__ImagingEngine_Node_Base_RefCountBase
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_Node_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
  self->field_0x8 = &ImagingEngine_NativeObject_ImagingEngine_Node_Base_RefCountBase___vftable__for__API__IEffectEventReceiver__;
  self->field_0x1e8 = &ImagingEngine_NativeObject_ImagingEngine_Node_Base_RefCountBase___vftable_;
  plVar1 = (longlong *)self->field_0x1f8;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,1);
  }
  self->field_0x1e8 = &Base__RefCountBase___vftable_;
  Node__dtor_Node((Node *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{488}
// Address: 1800a7fe0   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBOI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Node,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_488
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase___vector_deleting_destructor__adjustor_488__
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_Node_Base_RefCountBase *)((char *)self - 488), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800a8090   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Node,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_Node_Base_RefCountBase__dtor_NativeObject__ImagingEngine_Node_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x200);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::AddRef
// Address: 1800a8270   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class ImagingEngine__Node,class
   Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x1f0 + 1;
  *(ulong *)&self->field_0x1f0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::QueryInterface
// Address: 1800a9c70   Size: 154 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__Node,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x1f8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &NodeToCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_NodeToCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x1f8 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Node,Base__RefCountBase>::Release
// Address: 1800a9d10   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class ImagingEngine__Node,class
   Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Node_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_Node_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x1e8);
  return uVar1;
}

