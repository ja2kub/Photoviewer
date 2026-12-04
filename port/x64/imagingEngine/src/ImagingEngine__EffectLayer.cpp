// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectLayer__EffectLayer
// Address: 1800734b8   Size: 53 bytes
// Mangled: ??0EffectLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__EffectLayer__EffectLayer(void) __ptr64 */

EffectLayer * __thiscall ImagingEngine__EffectLayer__EffectLayer(EffectLayer *self)

{
  Layer__Layer((Layer *)self);
  self->field_0x8 =
       &ImagingEngine_EffectLayer___vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EffectLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0xa0 = 0;
  self->field_0xa8 = self;
  return self;
}

// ==========================================================================
// ImagingEngine__EffectLayer__dtor_EffectLayer
// Address: 18007366c   Size: 55 bytes
// Mangled: ??1EffectLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__EffectLayer__dtor_EffectLayer(void) __ptr64 */

void __thiscall ImagingEngine__EffectLayer__dtor_EffectLayer(EffectLayer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EffectLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_EffectLayer___vftable__for__API__IEffectEventReceiver__;
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0xa0);
  Layer__dtor_Layer((Layer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__EffectLayer::GhidraQ_vector_deleting_destructor
// Address: 180073870   Size: 52 bytes
// Mangled: ??_EEffectLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__EffectLayer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__EffectLayer___vector_deleting_destructor_(EffectLayer *self,uint param_1)

{
  EffectLayer__dtor_EffectLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__EffectLayer__BuildGraph
// Address: 1800739c0   Size: 378 bytes
// Mangled: ?BuildGraph@EffectLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__EffectLayer__BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine__EffectLayer__BuildGraph(EffectLayer *self)

{
  undefined8 *this_00;
  TransformEffect *pTVar1;
  char cVar2;
  uint uVar3;
  Node *this_01;
  Node *pNVar4;
  Node **ppNVar5;
  Node *local_res8;
  TransformEffect *local_res10;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  Layer__BuildGraph((Layer *)self);
  cVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x70))(self);
  if (cVar2 != '\0') {
    pNVar4 = (Node *)0x0;
    local_res8 = (Node *)0x0;
    this_00 = &self->field_0x40;
    if ((Node *)self->field_0xa0 == (Node *)0x0) {
      NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)this_00);
    }
    else {
      uVar3 = Node__GetInputCount((Node *)self->field_0xa0);
      if (uVar3 == 0) {
        if (*this_00 == 0) {
          local_res10 = (TransformEffect *)0x0;
          TransformEffect__Create(&local_res10);
          pTVar1 = local_res10;
          Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res10,(Node **)this_00);
          if (pTVar1 != (TransformEffect *)0x0) {
            (*pTVar1->vftable->_o__purecall_0x10)(pTVar1);
          }
        }
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)&local_res8,(Shader *)*this_00);
        Node__SetInput((Node *)*this_00,0,(Node *)self->field_0xa0);
      }
      else {
        NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)this_00);
        Node__SetInput((Node *)self->field_0xa0,0,(Node *)self->field_0x10);
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)&local_res8,(Shader *)self->field_0xa0);
      }
      pNVar4 = local_res8;
    }
    if (((Node *)self->field_0x50 != (Node *)0x0) &&
       (uVar3 = Node__GetInputCount((Node *)self->field_0x50), uVar3 != 0)) {
      Node__SetInput((Node *)self->field_0x50,0,(Node *)self->field_0x10);
    }
    this_01 = (Node *)self->field_0x30;
    if (this_01 == (Node *)0x0) {
      ppNVar5 = &local_res8;
      if (self->field_0xa0 == 0) {
        ppNVar5 = (Node **)&self->field_0x10;
      }
      pNVar4 = *ppNVar5;
      this_01 = (Node *)self->field_0x20;
    }
    Node__SetInput(this_01,0,pNVar4);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__EffectLayer__Create
// Address: 180073b44   Size: 176 bytes
// Mangled: ?Create@EffectLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__EffectLayer__Create(class ImagingEngine__EffectLayer *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__EffectLayer__Create(EffectLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res10 [3];
  
  pCVar1 = BasePrivate__New(200,true);
  local_res10[0] = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    EffectLayer__EffectLayer((EffectLayer *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0xa8 + 0x10) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_EffectLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_EffectLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((longlong)pCVar1->pad_0xa8 + 8) =
         &NativeObject__ImagingEngine_EffectLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xa8 + 0x18) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res10,pCVar1);
  pCVar1 = local_res10[0];
  Layer__Initialize((Layer *)local_res10[0]);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res10,(VertexBuffer **)param_1);
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__EffectLayer__SetEffectNode
// Address: 180074070   Size: 50 bytes
// Mangled: ?SetEffectNode@EffectLayer@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__EffectLayer__SetEffectNode(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__EffectLayer__SetEffectNode(EffectLayer *self,Node *param_1)

{
  if ((Node *)self->field_0xa0 != param_1) {
    NodeInLayerPtrRef__operator_assign((NodeInLayerPtrRef *)&self->field_0xa0,param_1);
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
  }
  return;
}

