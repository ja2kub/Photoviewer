// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UnsharpMaskLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__dtor_UnsharpMaskLayer
// Address: 18007c3c8   Size: 175 bytes
// Mangled: ??1UnsharpMaskLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__UnsharpMaskLayer__dtor_UnsharpMaskLayer(void) __ptr64 */

void __thiscall ImagingEngine__UnsharpMaskLayer__dtor_UnsharpMaskLayer(UnsharpMaskLayer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UnsharpMaskLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_UnsharpMaskLayer___vftable__for__API__IEffectEventReceiver__;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0xc8);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0xc0);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0xb8);
  if ((longlong *)self->field_0xb0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xb0 + 0x10))(self->field_0xb0);
    self->field_0xb0 = 0;
  }
  if ((longlong *)self->field_0xa8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xa8 + 0x10))(self->field_0xa8);
    self->field_0xa8 = 0;
  }
  if ((longlong *)self->field_0xa0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xa0 + 0x10))(self->field_0xa0);
    self->field_0xa0 = 0;
  }
  Layer__dtor_Layer((Layer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer::GhidraQ_vector_deleting_destructor
// Address: 18007c5a0   Size: 52 bytes
// Mangled: ??_EUnsharpMaskLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UnsharpMaskLayer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UnsharpMaskLayer___vector_deleting_destructor_(UnsharpMaskLayer *self,uint param_1)

{
  UnsharpMaskLayer__dtor_UnsharpMaskLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xd0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__BuildGraph
// Address: 18007c640   Size: 313 bytes
// Mangled: ?BuildGraph@UnsharpMaskLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__UnsharpMaskLayer__BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine__UnsharpMaskLayer__BuildGraph(UnsharpMaskLayer *self)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  Node *pNVar4;
  Node *pNVar5;
  undefined8 local_res8;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  Layer__BuildGraph((Layer *)self);
  cVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x70))(self);
  if (cVar1 != '\0') {
    local_res8 = 0;
    bVar2 = IsPassthrough(self);
    if (bVar2) {
      pNVar5 = (Node *)self->field_0x20;
      pNVar4 = (Node *)(**(code **)(*(longlong *)self->pad_0x0 + 0x20))((void *)(self->pad_0x0));
    }
    else {
      Node__SetInput((Node *)self->field_0xc8,1,(Node *)self->field_0xb8);
      pNVar5 = (Node *)self->field_0xc8;
      pNVar4 = (Node *)(**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self);
      Node__SetInput(pNVar5,0,pNVar4);
      Node__SetInput((Node *)self->field_0xb8,0,(Node *)self->field_0xc0);
      pNVar5 = (Node *)self->field_0xc0;
      pNVar4 = (Node *)(**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self);
      Node__SetInput(pNVar5,0,pNVar4);
      if ((Node *)self->field_0x50 != (Node *)0x0) {
        uVar3 = Node__GetInputCount((Node *)self->field_0x50);
        if (uVar3 != 0) {
          Node__SetInput((Node *)self->field_0x50,0,(Node *)self->field_0x10);
        }
      }
      pNVar5 = (Node *)self->field_0x30;
      pNVar4 = (Node *)self->field_0xc8;
      if (pNVar5 == (Node *)0x0) {
        pNVar5 = (Node *)self->field_0x20;
      }
    }
    Node__SetInput(pNVar5,0,pNVar4);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__Create
// Address: 18007c780   Size: 245 bytes
// Mangled: ?Create@UnsharpMaskLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__UnsharpMaskLayer__Create(class
   ImagingEngine__UnsharpMaskLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__UnsharpMaskLayer__Create(UnsharpMaskLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0xe8,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    Layer__Layer((Layer *)pCVar1);
    pCVar1->field_0x8 =
         &ImagingEngine_UnsharpMaskLayer___vftable__for__API__IEffectEventReceiver__;
    pCVar1->field_0xa0 = 0;
    *(undefined8 *)pCVar1->pad_0xa8 = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 8) = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x10) = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x18) = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x20) = 0;
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x30) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_UnsharpMaskLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_UnsharpMaskLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x28) =
         &NativeObject__ImagingEngine_UnsharpMaskLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x38) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  ImagingEngine__UnsharpMaskLayer__Initialize((UnsharpMaskLayer *)local_res8);
  *param_1 = (UnsharpMaskLayer *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__Initialize
// Address: 18007ca00   Size: 145 bytes
// Mangled: ?Initialize@UnsharpMaskLayer@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__UnsharpMaskLayer__Initialize(void) __ptr64 */

void __thiscall ImagingEngine__UnsharpMaskLayer__Initialize(UnsharpMaskLayer *self)

{
  undefined8 *puVar1;
  
  GaussianBlurEffect__Create((GaussianBlurEffect **)&self->field_0xa0);
  Layer__CreateNodeInLayer
            ((Layer *)self,(IEffectNative *)self->field_0xa0,(Node **)&self->field_0xb8);
  puVar1 = &self->field_0xa8;
  ChannelMixerEffect__Create((ChannelMixerEffect **)puVar1);
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)*puVar1,(Node **)&self->field_0xc0);
  RedEyeFixEffect__SetMatrix((RedEyeFixEffect *)*puVar1,(Matrix *)&DAT_1801d5f10);
  UnsharpMaskMiscEffect__Create((UnsharpMaskMiscEffect **)&self->field_0xb0);
  Layer__CreateNodeInLayer
            ((Layer *)self,(IEffectNative *)self->field_0xb0,(Node **)&self->field_0xc8);
  Layer__Initialize((Layer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__IsPassthrough
// Address: 18007ca98   Size: 47 bytes
// Mangled: ?IsPassthrough@UnsharpMaskLayer@ImagingEngine@@IEAA_NXZ
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__UnsharpMaskLayer__IsPassthrough(void) __ptr64 */

bool __thiscall ImagingEngine__UnsharpMaskLayer__IsPassthrough(UnsharpMaskLayer *self)

{
  if ((*(float *)(self->field_0xa0 + 0x18) == 0.0) || (*(float *)(self->field_0xb0 + 0x18) == 0.0))
  {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__SetAmount
// Address: 18007cd94   Size: 116 bytes
// Mangled: ?SetAmount@UnsharpMaskLayer@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UnsharpMaskLayer__SetAmount(float) __ptr64 */

void __thiscall ImagingEngine__UnsharpMaskLayer__SetAmount(UnsharpMaskLayer *self,float param_1)

{
  bool bVar1;
  bool bVar2;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  bVar1 = IsPassthrough(self);
  GaussianBlurEffect__SetRadius((GaussianBlurEffect *)self->field_0xb0,param_1);
  bVar2 = IsPassthrough(self);
  if (bVar2 != bVar1) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))((void *)(self->pad_0x0));
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__SetRadius
// Address: 18007ce90   Size: 116 bytes
// Mangled: ?SetRadius@UnsharpMaskLayer@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UnsharpMaskLayer__SetRadius(float) __ptr64 */

void __thiscall ImagingEngine__UnsharpMaskLayer__SetRadius(UnsharpMaskLayer *self,float param_1)

{
  bool bVar1;
  bool bVar2;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  bVar1 = IsPassthrough(self);
  GaussianBlurEffect__SetRadius((GaussianBlurEffect *)self->field_0xa0,param_1);
  bVar2 = IsPassthrough(self);
  if (bVar2 != bVar1) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))((void *)(self->pad_0x0));
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayer__SetThreshold
// Address: 18007cf90   Size: 116 bytes
// Mangled: ?SetThreshold@UnsharpMaskLayer@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UnsharpMaskLayer__SetThreshold(float) __ptr64 */

void __thiscall ImagingEngine__UnsharpMaskLayer__SetThreshold(UnsharpMaskLayer *self,float param_1)

{
  bool bVar1;
  bool bVar2;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  bVar1 = IsPassthrough(self);
  UnsharpMaskMiscEffect__SetThreshold((UnsharpMaskMiscEffect *)self->field_0xb0,param_1);
  bVar2 = IsPassthrough(self);
  if (bVar2 != bVar1) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))((void *)(self->pad_0x0));
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

