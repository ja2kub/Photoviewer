// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CollectionLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__CollectionLayer__dtor_CollectionLayer
// Address: 1800743fc   Size: 55 bytes
// Mangled: ??1CollectionLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CollectionLayer__dtor_CollectionLayer(void) __ptr64 */

void __thiscall ImagingEngine__CollectionLayer__dtor_CollectionLayer(CollectionLayer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CollectionLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_CollectionLayer___vftable__for__API__IEffectEventReceiver__;
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__dtor_CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
            ((CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
              *)&self->field_0xa0);
  Layer__dtor_Layer((Layer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__CollectionLayer::GhidraQ_scalar_deleting_destructor
// Address: 1800745e0   Size: 52 bytes
// Mangled: ??_GCollectionLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CollectionLayer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CollectionLayer___scalar_deleting_destructor_(CollectionLayer *self,uint param_1)

{
  CollectionLayer__dtor_CollectionLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CollectionLayer__BuildGraph
// Address: 180074750   Size: 268 bytes
// Mangled: ?BuildGraph@CollectionLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__CollectionLayer__BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine__CollectionLayer__BuildGraph(CollectionLayer *self)

{
  undefined8 *this_00;
  char cVar1;
  ILayerEventReceiver **ppIVar2;
  Node *pNVar3;
  Node *pNVar4;
  undefined8 uVar5;
  int iVar6;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  iVar6 = (int)self->field_0xa8;
  if ((iVar6 == 0) ||
     (cVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x70))(self), cVar1 == '\0')) {
    Node__SetInput((Node *)self->field_0x20,0,(Node *)self->field_0x10);
    Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
    return;
  }
  Layer__BuildGraph((Layer *)self);
  this_00 = &self->field_0xa0;
  if (*(int *)&self->field_0xc0 == 0) {
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)this_00,0);
    uVar5 = self->field_0x10;
  }
  else {
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)this_00,0);
    uVar5 = 0;
  }
  (**(code **)(*(longlong *)*ppIVar2 + 0x28))(*ppIVar2,uVar5);
  pNVar4 = (Node *)self->field_0x40;
  ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,(ulonglong)(iVar6 - 1));
  pNVar3 = (Node *)(**(code **)(*(longlong *)*ppIVar2 + 0x30))((void *)(*ppIVar2));
  Node__SetInput(pNVar4,0,pNVar3);
  pNVar4 = (Node *)self->field_0x30;
  if (pNVar4 == (Node *)0x0) {
    pNVar4 = (Node *)self->field_0x20;
  }
  Node__SetInput(pNVar4,0,(Node *)self->field_0x40);
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__CollectionLayer__Create
// Address: 1800748e0   Size: 305 bytes
// Mangled: ?Create@CollectionLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__CollectionLayer__Create(class
   ImagingEngine__CollectionLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__CollectionLayer__Create(CollectionLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  CollectionLayer *local_res10;
  
  pCVar1 = BasePrivate__New(0xe0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    Layer__Layer((Layer *)pCVar1);
    pCVar1->field_0x8 =
         &ImagingEngine_CollectionLayer___vftable__for__API__IEffectEventReceiver__;
    pCVar1->field_0xa0 = 0;
    *(undefined8 *)pCVar1->pad_0xa8 = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 8) = 0;
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x10) = 0;
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x18) = 1;
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x28) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_CollectionLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_CollectionLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x20) =
         &NativeObject__ImagingEngine_CollectionLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x30) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res10,pCVar1);
  Layer__Initialize((Layer *)local_res10);
  local_res8 = (ColorManagementEffect *)0x0;
  TransformEffect__Create((TransformEffect **)&local_res8);
  pCVar1 = local_res8;
  Layer__CreateNodeInLayer
            ((Layer *)local_res10,(IEffectNative *)local_res8,(Node **)&local_res10->field_0x40);
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  *param_1 = local_res10;
  if (local_res10 != (CollectionLayer *)0x0) {
    (**(code **)(*(longlong *)local_res10->pad_0x0 + 8))(local_res10);
    (**(code **)(*(longlong *)local_res10->pad_0x0 + 0x10))(local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__CollectionLayer__Find
// Address: 180074a18   Size: 176 bytes
// Mangled: ?Find@CollectionLayer@ImagingEngine@@QEBAIPEBUILayerNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned int __cdecl ImagingEngine__CollectionLayer__Find(struct
   ImagingEngine__ILayerNative const * __ptr64)const __ptr64 */

uint __thiscall ImagingEngine__CollectionLayer__Find(CollectionLayer *self,ILayerNative *param_1)

{
  undefined8 uVar1;
  ILayerEventReceiver **ppIVar2;
  uint uVar3;
  ILayer *local_res8;
  ILayer *local_res10;
  
  local_res10 = (ILayer *)0x0;
  if (param_1 != (ILayerNative *)0x0) {
    (*(code *)**(undefined8 **)param_1)
              (param_1,&_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059,&local_res10);
  }
  uVar1 = self->field_0xa8;
  uVar3 = 0;
  while( true ) {
    if ((uint)uVar1 <= uVar3) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafbfd);
    }
    local_res8 = (ILayer *)0x0;
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0xa0,(ulonglong)uVar3);
    ToCom__ImagingEngine_ILayerNative_API_ILayer((ILayerNative *)*ppIVar2,&local_res8);
    if (local_res10 == local_res8) break;
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res8);
    uVar3 = uVar3 + 1;
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res10);
  return uVar3;
}

// ==========================================================================
// ImagingEngine__CollectionLayer__Insert
// Address: 180074d5c   Size: 160 bytes
// Mangled: ?Insert@CollectionLayer@ImagingEngine@@QEAAXIPEAUILayerNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CollectionLayer__Insert(unsigned int,struct
   ImagingEngine__ILayerNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CollectionLayer__Insert(CollectionLayer *self,uint param_1,ILayerNative *param_2)

{
  uint uVar1;
  PtrRef__ImagingEngine_ILayerNative *pPVar2;
  __uint64 in_R9;
  longlong *local_res8;
  
  uVar1 = (uint)self->field_0xa8;
  if (uVar1 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (param_2 == (ILayerNative *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (9999 < uVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafc00);
  }
  pPVar2 = (PtrRef__ImagingEngine_ILayerNative *)
           Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                     ((PtrRef__ImagingEngine_IProgressCallbackNative *)&local_res8,param_2);
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__InsertAt((CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
              *)&self->field_0xa0,(ulonglong)param_1,pPVar2,in_R9);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x10))(local_res8);
  }
  RewireLayer(self,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__CollectionLayer__RemoveAt
// Address: 180075404   Size: 175 bytes
// Mangled: ?RemoveAt@CollectionLayer@ImagingEngine@@QEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CollectionLayer__RemoveAt(unsigned int) __ptr64 */

void __thiscall ImagingEngine__CollectionLayer__RemoveAt(CollectionLayer *self,uint param_1)

{
  ILayerEventReceiver *pIVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 in_R8;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0xa0,(ulonglong)param_1);
  pIVar1 = *ppIVar2;
  if (pIVar1 != (ILayerEventReceiver *)0x0) {
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
  }
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__RemoveAt((CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
              *)&self->field_0xa0,(ulonglong)param_1,in_R8);
  RewireLayer(self,param_1);
  (**(code **)(*(longlong *)pIVar1 + 0x28))(pIVar1,0);
  if (pIVar1 != (ILayerEventReceiver *)0x0) {
    (**(code **)(*(longlong *)pIVar1 + 0x10))(pIVar1);
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__CollectionLayer__RewireLayer
// Address: 18007552c   Size: 275 bytes
// Mangled: ?RewireLayer@CollectionLayer@ImagingEngine@@AEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__CollectionLayer__RewireLayer(unsigned int) __ptr64 */

void __thiscall ImagingEngine__CollectionLayer__RewireLayer(CollectionLayer *self,uint param_1)

{
  undefined8 *this_00;
  ILayerEventReceiver *pIVar1;
  code *pcVar2;
  ILayerEventReceiver **ppIVar3;
  undefined8 uVar4;
  uint uVar5;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  uVar5 = (uint)self->field_0xa8;
  if (param_1 < uVar5) {
    this_00 = &self->field_0xa0;
    if (param_1 != 0) {
      ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)this_00,(ulonglong)param_1);
      pIVar1 = *ppIVar3;
      pcVar2 = *(code **)(*(longlong *)pIVar1 + 0x28);
      ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)this_00,(ulonglong)(param_1 - 1));
      uVar4 = (**(code **)(*(longlong *)*ppIVar3 + 0x30))((void *)(*ppIVar3));
      (*pcVar2)(pIVar1,uVar4);
    }
    if (param_1 < uVar5 - 1) {
      ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)this_00,(ulonglong)(param_1 + 1));
      pIVar1 = *ppIVar3;
      pcVar2 = *(code **)(*(longlong *)pIVar1 + 0x28);
      ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)this_00,(ulonglong)param_1);
      uVar4 = (**(code **)(*(longlong *)*ppIVar3 + 0x30))((void *)(*ppIVar3));
      (*pcVar2)(pIVar1,uVar4);
    }
  }
  if ((param_1 == 0) || (uVar5 - 1 <= param_1)) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

