// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__LayerToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__LayerToCom__LayerToCom
// Address: 1800735c8   Size: 41 bytes
// Mangled: ??0LayerToCom@ImagingEngine@@IEAA@PEAVLayer@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__LayerToCom__LayerToCom(class ImagingEngine__Layer * __ptr64)
   __ptr64 */

LayerToCom * __thiscall ImagingEngine__LayerToCom__LayerToCom(LayerToCom *self,Layer *param_1)

{
  self->field_0x8 = param_1;
  self->vftable = (LayerToCom_vtbl *)&ImagingEngine_LayerToCom___vftable_;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  return self;
}

// ==========================================================================
// ImagingEngine__LayerToCom::GhidraQ_scalar_deleting_destructor
// Address: 180073930   Size: 66 bytes
// Mangled: ??_GLayerToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__LayerToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__LayerToCom___scalar_deleting_destructor_(LayerToCom *self,uint param_1)

{
  self->vftable = (LayerToCom_vtbl *)&ImagingEngine_LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__LayerToCom__Advise
// Address: 18007d960   Size: 109 bytes
// Mangled: ?Advise@LayerToCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__Advise(struct API__ILayerEventReceiver *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__LayerToCom__Advise(LayerToCom *self,ILayerEventReceiver *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (ILayerEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x80))((longlong *)self->field_0x8,param_1);
    uVar2 = ~-(uint)(cVar1 != '\0') & 0x86150007;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine__LayerToCom__CreateDefaultBlendNode
// Address: 18007d9f0   Size: 68 bytes
// Mangled: ?CreateDefaultBlendNode@LayerToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__CreateDefaultBlendNode(void) __ptr64 */

long __thiscall ImagingEngine__LayerToCom__CreateDefaultBlendNode(LayerToCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  (**(code **)(*(longlong *)self->field_0x8 + 0x48))((void *)(self->field_0x8));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetBlendNode
// Address: 18007da60   Size: 134 bytes
// Mangled: ?GetBlendNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetBlendNode(struct API__INode * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__LayerToCom__GetBlendNode(LayerToCom *self,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)self->field_0x8 + 0x38))((void *)(self->field_0x8));
    ToCom__ImagingEngine_Node_API_INode(pNVar2,local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetInputNode
// Address: 18007db10   Size: 134 bytes
// Mangled: ?GetInputNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetInputNode(struct API__INode * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__LayerToCom__GetInputNode(LayerToCom *self,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)self->field_0x8 + 0x20))((void *)(self->field_0x8));
    ToCom__ImagingEngine_Node_API_INode(pNVar2,local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetMaskNode
// Address: 18007dbc0   Size: 134 bytes
// Mangled: ?GetMaskNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetMaskNode(struct API__INode * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine__LayerToCom__GetMaskNode(LayerToCom *self,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)self->field_0x8 + 0x50))((void *)(self->field_0x8));
    ToCom__ImagingEngine_Node_API_INode(pNVar2,local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetMaskTransformEffect
// Address: 18007dc70   Size: 135 bytes
// Mangled: ?GetMaskTransformEffect@LayerToCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetMaskTransformEffect(struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__LayerToCom__GetMaskTransformEffect(LayerToCom *self,ITransformEffect **param_1)

{
  long lVar1;
  TransformEffect *pTVar2;
  uint local_res10 [2];
  ITransformEffect *local_res18 [2];
  
  if (param_1 == (ITransformEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ITransformEffect *)0x0;
    pTVar2 = (TransformEffect *)(**(code **)(*(longlong *)self->field_0x8 + 0x60))((void *)(self->field_0x8));
    ToCom__ImagingEngine_TransformEffect_API_ITransformEffect(pTVar2,local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetOutputNode
// Address: 18007dd20   Size: 135 bytes
// Mangled: ?GetOutputNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetOutputNode(struct API__INode * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__LayerToCom__GetOutputNode(LayerToCom *self,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)self->field_0x8 + 0x30))((void *)(self->field_0x8));
    ToCom__ImagingEngine_Node_API_INode(pNVar2,local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetTransformEffect
// Address: 18007ddd0   Size: 135 bytes
// Mangled: ?GetTransformEffect@LayerToCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetTransformEffect(struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__LayerToCom__GetTransformEffect(LayerToCom *self,ITransformEffect **param_1)

{
  long lVar1;
  TransformEffect *pTVar2;
  uint local_res10 [2];
  ITransformEffect *local_res18 [2];
  
  if (param_1 == (ITransformEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ITransformEffect *)0x0;
    pTVar2 = (TransformEffect *)(**(code **)(*(longlong *)self->field_0x8 + 0x68))((void *)(self->field_0x8));
    ToCom__ImagingEngine_TransformEffect_API_ITransformEffect(pTVar2,local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__LayerToCom__GetVisible
// Address: 18007de80   Size: 96 bytes
// Mangled: ?GetVisible@LayerToCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__GetVisible(int * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__LayerToCom__GetVisible(LayerToCom *self,int *param_1)

{
  byte bVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x70))((void *)(self->field_0x8));
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__LayerToCom__SetBlendNode
// Address: 18007df10   Size: 115 bytes
// Mangled: ?SetBlendNode@LayerToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__SetBlendNode(struct API__INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__LayerToCom__SetBlendNode(LayerToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  (**(code **)(*(longlong *)self->field_0x8 + 0x40))((longlong *)self->field_0x8,local_res20);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__LayerToCom__SetInputNode
// Address: 18007dfb0   Size: 115 bytes
// Mangled: ?SetInputNode@LayerToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__SetInputNode(struct API__INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__LayerToCom__SetInputNode(LayerToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  (**(code **)(*(longlong *)self->field_0x8 + 0x28))((longlong *)self->field_0x8,local_res20);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__LayerToCom__SetMaskNode
// Address: 18007e050   Size: 115 bytes
// Mangled: ?SetMaskNode@LayerToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__SetMaskNode(struct API__INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__LayerToCom__SetMaskNode(LayerToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  (**(code **)(*(longlong *)self->field_0x8 + 0x58))((longlong *)self->field_0x8,local_res20);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__LayerToCom__SetVisible
// Address: 18007e0f0   Size: 84 bytes
// Mangled: ?SetVisible@LayerToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__SetVisible(int) __ptr64 */

long __thiscall ImagingEngine__LayerToCom__SetVisible(LayerToCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  (**(code **)(*(longlong *)self->field_0x8 + 0x78))((longlong *)self->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__LayerToCom__Unadvise
// Address: 18007e170   Size: 109 bytes
// Mangled: ?Unadvise@LayerToCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__LayerToCom__Unadvise(struct API__ILayerEventReceiver
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine__LayerToCom__Unadvise(LayerToCom *self,ILayerEventReceiver *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (ILayerEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x88))((longlong *)self->field_0x8,param_1);
    uVar2 = ~-(uint)(cVar1 != '\0') & 0x86150008;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

