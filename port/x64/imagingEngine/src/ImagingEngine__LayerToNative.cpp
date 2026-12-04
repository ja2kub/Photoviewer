// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__LayerToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine__LayerToNative::GhidraQ_vector_deleting_destructor
// Address: 180074660   Size: 43 bytes
// Mangled: ??_ELayerToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__LayerToNative::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__LayerToNative___vector_deleting_destructor_(LayerToNative *self,uint param_1)

{
  self->vftable = (LayerToNative_vtbl *)&ImagingEngine_LayerToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__LayerToNative__Advise
// Address: 18007e260   Size: 16 bytes
// Mangled: ?Advise@LayerToNative@ImagingEngine@@UEAA_NPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__LayerToNative__Advise(struct API__ILayerEventReceiver
   * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__LayerToNative__Advise(LayerToNative *self,ILayerEventReceiver *param_1)

{
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine__LayerToNative__CreateDefaultBlendNode
// Address: 18007e280   Size: 55 bytes
// Mangled: ?CreateDefaultBlendNode@LayerToNative@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__LayerToNative__CreateDefaultBlendNode(void) __ptr64
    */

void __thiscall ImagingEngine__LayerToNative__CreateDefaultBlendNode(LayerToNative *self)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar1 = (**(code **)(*plVar2 + 0x40))(plVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__LayerToNative__GetBlendNode
// Address: 18007e2d0   Size: 119 bytes
// Mangled: ?GetBlendNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__LayerToNative__GetBlendNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__LayerToNative__GetBlendNode(LayerToNative *self)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine__LayerToNative__GetInputNode
// Address: 18007e360   Size: 119 bytes
// Mangled: ?GetInputNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__LayerToNative__GetInputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__LayerToNative__GetInputNode(LayerToNative *self)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar2 = (**(code **)(*plVar3 + 0x18))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine__LayerToNative__GetMaskNode
// Address: 18007e3f0   Size: 119 bytes
// Mangled: ?GetMaskNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__LayerToNative__GetMaskNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__LayerToNative__GetMaskNode(LayerToNative *self)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar2 = (**(code **)(*plVar3 + 0x48))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine__LayerToNative__GetMaskTransformEffect
// Address: 18007e480   Size: 130 bytes
// Mangled: ?GetMaskTransformEffect@LayerToNative@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine__TransformEffect * __ptr64 __cdecl
   ImagingEngine__LayerToNative__GetMaskTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall
ImagingEngine__LayerToNative__GetMaskTransformEffect(LayerToNative *self)

{
  TransformEffect *pTVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 local_res8;
  TransformEffect *local_res10 [3];
  
  local_res8 = 0;
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,&local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res10[0] = (TransformEffect *)0x0;
  ToNative__API_ITransformEffect_ImagingEngine_TransformEffect
            ((CComPtr__API_ITransformEffect *)&local_res8,local_res10);
  pTVar1 = local_res10[0];
  if (local_res10[0] != (TransformEffect *)0x0) {
    (*local_res10[0]->vftable->_o__purecall_0x10)(local_res10[0]);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  return pTVar1;
}

// ==========================================================================
// ImagingEngine__LayerToNative__GetOutputNode
// Address: 18007e510   Size: 119 bytes
// Mangled: ?GetOutputNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__LayerToNative__GetOutputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__LayerToNative__GetOutputNode(LayerToNative *self)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine__LayerToNative__GetTransformEffect
// Address: 18007e5a0   Size: 130 bytes
// Mangled: ?GetTransformEffect@LayerToNative@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine__TransformEffect * __ptr64 __cdecl
   ImagingEngine__LayerToNative__GetTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall ImagingEngine__LayerToNative__GetTransformEffect(LayerToNative *self)

{
  TransformEffect *pTVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 local_res8;
  TransformEffect *local_res10 [3];
  
  local_res8 = 0;
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar2 = (**(code **)(*plVar3 + 0x60))(plVar3,&local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res10[0] = (TransformEffect *)0x0;
  ToNative__API_ITransformEffect_ImagingEngine_TransformEffect
            ((CComPtr__API_ITransformEffect *)&local_res8,local_res10);
  pTVar1 = local_res10[0];
  if (local_res10[0] != (TransformEffect *)0x0) {
    (*local_res10[0]->vftable->_o__purecall_0x10)(local_res10[0]);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  return pTVar1;
}

// ==========================================================================
// ImagingEngine__LayerToNative__IsVisible
// Address: 18007e630   Size: 73 bytes
// Mangled: ?IsVisible@LayerToNative@ImagingEngine@@UEBA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__LayerToNative__IsVisible(void)const __ptr64 */

bool __thiscall ImagingEngine__LayerToNative__IsVisible(LayerToNative *self)

{
  int iVar1;
  longlong *plVar2;
  int local_res8 [8];
  
  local_res8[0] = 0;
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar1 = (**(code **)(*plVar2 + 0x68))(plVar2,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return local_res8[0] != 0;
}

// ==========================================================================
// ImagingEngine__LayerToNative__SetBlendNode
// Address: 18007e690   Size: 101 bytes
// Mangled: ?SetBlendNode@LayerToNative@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__LayerToNative__SetBlendNode(class ImagingEngine__Node
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine__LayerToNative__SetBlendNode(LayerToNative *self,Node *param_1)

{
  int iVar1;
  longlong *plVar2;
  INode *local_res8 [4];
  
  local_res8[0] = (INode *)0x0;
  ToCom__ImagingEngine_Node_API_INode(param_1,local_res8);
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar1 = (**(code **)(*plVar2 + 0x38))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__LayerToNative__SetInputNode
// Address: 18007e710   Size: 101 bytes
// Mangled: ?SetInputNode@LayerToNative@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__LayerToNative__SetInputNode(class ImagingEngine__Node
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine__LayerToNative__SetInputNode(LayerToNative *self,Node *param_1)

{
  int iVar1;
  longlong *plVar2;
  INode *local_res8 [4];
  
  local_res8[0] = (INode *)0x0;
  ToCom__ImagingEngine_Node_API_INode(param_1,local_res8);
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__LayerToNative__SetMaskNode
// Address: 18007e790   Size: 101 bytes
// Mangled: ?SetMaskNode@LayerToNative@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__LayerToNative__SetMaskNode(class ImagingEngine__Node
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine__LayerToNative__SetMaskNode(LayerToNative *self,Node *param_1)

{
  int iVar1;
  longlong *plVar2;
  INode *local_res8 [4];
  
  local_res8[0] = (INode *)0x0;
  ToCom__ImagingEngine_Node_API_INode(param_1,local_res8);
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar1 = (**(code **)(*plVar2 + 0x50))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__LayerToNative__SetVisible
// Address: 18007e810   Size: 63 bytes
// Mangled: ?SetVisible@LayerToNative@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__LayerToNative__SetVisible(bool) __ptr64 */

void __thiscall ImagingEngine__LayerToNative__SetVisible(LayerToNative *self,bool param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x98)(self);
  iVar1 = (**(code **)(*plVar2 + 0x70))(plVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

