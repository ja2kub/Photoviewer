// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CollectionLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__CollectionLayerCom__SetInputNode
// Address: 180074150   Size: 9 bytes
// Mangled: ?SetInputNode@CollectionLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__SetInputNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__SetInputNode(CollectionLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetInputNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__UnadviseGhidraQ_adjustor{8}
// Address: 1800741c0   Size: 9 bytes
// Mangled: ?Unadvise@CollectionLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__CollectionLayerCom__UnadviseGhidraQ_adjustor{8}
   (struct API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__Unadvise_adjustor_8__
          (CollectionLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__Unadvise((UnsharpMaskLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__dtor_CollectionLayerCom
// Address: 18007443c   Size: 64 bytes
// Mangled: ??1CollectionLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CollectionLayerCom__dtor_CollectionLayerCom(void) __ptr64
    */

void __thiscall ImagingEngine__CollectionLayerCom__dtor_CollectionLayerCom(CollectionLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CollectionLayerCom___vftable__for__API__ICollectionLayer__;
  self->field_0x8 = &ImagingEngine_CollectionLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800744d0   Size: 9 bytes
// Mangled: ??_ECollectionLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CollectionLayerCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CollectionLayerCom___vector_deleting_destructor__adjustor_8__
          (CollectionLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__CollectionLayerCom___scalar_deleting_destructor_((CollectionLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom::GhidraQ_scalar_deleting_destructor
// Address: 18007461c   Size: 52 bytes
// Mangled: ??_GCollectionLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CollectionLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CollectionLayerCom___scalar_deleting_destructor_
          (CollectionLayerCom *self,uint param_1)

{
  CollectionLayerCom__dtor_CollectionLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__Add
// Address: 1800746a0   Size: 138 bytes
// Mangled: ?Add@CollectionLayerCom@ImagingEngine@@UEAAJPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__Add(struct API__ILayer * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__CollectionLayerCom__Add(CollectionLayerCom *self,ILayer *param_1)

{
  long lVar1;
  uint local_res10 [2];
  ILayerNative *local_res18 [2];
  
  if (param_1 == (ILayer *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ILayerNative *)0x0;
    ToNative__API_ILayer_ImagingEngine_ILayerNative(param_1,local_res18);
    CollectionLayer__Insert
              ((CollectionLayer *)self->field_0x20,
               *(uint *)&((CollectionLayer *)self->field_0x20)->field_0xa8,local_res18[0]);
    if (local_res18[0] != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 0x10))(local_res18[0]);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__Find
// Address: 180074ae0   Size: 153 bytes
// Mangled: ?Find@CollectionLayerCom@ImagingEngine@@UEBAJPEBUILayer@API@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__Find(struct API__ILayer const *
   __ptr64,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__Find(CollectionLayerCom *self,ILayer *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint local_res10 [2];
  ILayerNative *local_res20;
  
  if ((param_1 == (ILayer *)0x0) || (param_2 == (uint *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ILayerNative *)0x0;
    ToNative__API_ILayer_ImagingEngine_ILayerNative(param_1,&local_res20);
    uVar1 = CollectionLayer__Find((CollectionLayer *)self->field_0x20,local_res20);
    *param_2 = uVar1;
    if (local_res20 != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 0x10))(local_res20);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetCount
// Address: 180074ba0   Size: 88 bytes
// Mangled: ?GetCount@CollectionLayerCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__GetCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__CollectionLayerCom__GetCount(CollectionLayerCom *self,uint *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(undefined8 *)(self->field_0x20 + 0xa8);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetLayer
// Address: 180074c20   Size: 150 bytes
// Mangled: ?GetLayer@CollectionLayerCom@ImagingEngine@@UEAAJIPEAPEAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__GetLayer(unsigned int,struct
   API__ILayer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__GetLayer(CollectionLayerCom *self,uint param_1,ILayer **param_2)

{
  long lVar1;
  ILayerEventReceiver **ppIVar2;
  uint local_res18 [2];
  ILayer *local_res20;
  
  if (param_2 == (ILayer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    local_res20 = (ILayer *)0x0;
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)(self->field_0x20 + 0xa0),(ulonglong)param_1);
    ToCom__ImagingEngine_ILayerNative_API_ILayer((ILayerNative *)*ppIVar2,&local_res20);
    ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)&local_res20,param_2);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetPassThroughMode
// Address: 180074ce0   Size: 87 bytes
// Mangled: ?GetPassThroughMode@CollectionLayerCom@ImagingEngine@@UEAAJPEAW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__GetPassThroughMode(enum
   API__ICollectionLayer__PassThroughMode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__GetPassThroughMode
          (CollectionLayerCom *self,PassThroughMode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (PassThroughMode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(PassThroughMode *)(self->field_0x20 + 0xc0);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__Insert
// Address: 180074e20   Size: 146 bytes
// Mangled: ?Insert@CollectionLayerCom@ImagingEngine@@UEAAJIPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__Insert(unsigned int,struct
   API__ILayer * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__Insert(CollectionLayerCom *self,uint param_1,ILayer *param_2)

{
  long lVar1;
  uint local_res18 [2];
  ILayerNative *local_res20;
  
  if (param_2 == (ILayer *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    local_res20 = (ILayerNative *)0x0;
    ToNative__API_ILayer_ImagingEngine_ILayerNative(param_2,&local_res20);
    CollectionLayer__Insert((CollectionLayer *)self->field_0x20,param_1,local_res20);
    if (local_res20 != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 0x10))(local_res20);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__Remove
// Address: 180075220   Size: 148 bytes
// Mangled: ?Remove@CollectionLayerCom@ImagingEngine@@UEAAJPEBUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__Remove(struct API__ILayer const *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__CollectionLayerCom__Remove(CollectionLayerCom *self,ILayer *param_1)

{
  CollectionLayer *this_00;
  long lVar1;
  uint uVar2;
  uint local_res10 [2];
  ILayerNative *local_res18 [2];
  
  if (param_1 == (ILayer *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ILayerNative *)0x0;
    ToNative__API_ILayer_ImagingEngine_ILayerNative(param_1,local_res18);
    this_00 = (CollectionLayer *)self->field_0x20;
    uVar2 = CollectionLayer__Find(this_00,local_res18[0]);
    CollectionLayer__RemoveAt(this_00,uVar2);
    if (local_res18[0] != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 0x10))(local_res18[0]);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__RemoveAll
// Address: 1800752e0   Size: 99 bytes
// Mangled: ?RemoveAll@CollectionLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__RemoveAll(void) __ptr64 */

long __thiscall ImagingEngine__CollectionLayerCom__RemoveAll(CollectionLayerCom *self)

{
  longlong *plVar1;
  ulong in_EDX;
  int in_R8D;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)self->field_0x20;
  if (plVar1[0x15] != 0) {
    ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__SetCount((CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
                *)(plVar1 + 0x14),0,in_R8D);
    (**(code **)(*plVar1 + 0x98))(plVar1);
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__RemoveAt
// Address: 1800754c0   Size: 74 bytes
// Mangled: ?RemoveAt@CollectionLayerCom@ImagingEngine@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__RemoveAt(unsigned int) __ptr64 */

long __thiscall ImagingEngine__CollectionLayerCom__RemoveAt(CollectionLayerCom *self,uint param_1)

{
  uint local_res8 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,param_1);
  CollectionLayer__RemoveAt((CollectionLayer *)self->field_0x20,param_1);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__SetPassThroughMode
// Address: 180075700   Size: 108 bytes
// Mangled: ?SetPassThroughMode@CollectionLayerCom@ImagingEngine@@UEAAJW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CollectionLayerCom__SetPassThroughMode(enum
   API__ICollectionLayer__PassThroughMode) __ptr64 */

long __thiscall
ImagingEngine__CollectionLayerCom__SetPassThroughMode
          (CollectionLayerCom *self,PassThroughMode param_1)

{
  longlong *plVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 < 2) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    plVar1 = (longlong *)self->field_0x20;
    if (*(PassThroughMode *)(plVar1 + 0x18) != param_1) {
      *(PassThroughMode *)(plVar1 + 0x18) = param_1;
      (**(code **)(*plVar1 + 0x98))((void *)(plVar1));
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

