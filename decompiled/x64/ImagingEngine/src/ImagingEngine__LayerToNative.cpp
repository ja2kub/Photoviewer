// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::LayerToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::LayerToNative::`vector_deleting_destructor'
// Address: 180074660   Size: 43 bytes
// Mangled: ??_ELayerToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::LayerToNative::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::LayerToNative::_vector_deleting_destructor_(LayerToNative *this,uint param_1)

{
  this->vftable = (LayerToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::LayerToNative::Advise
// Address: 18007e260   Size: 16 bytes
// Mangled: ?Advise@LayerToNative@ImagingEngine@@UEAA_NPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::LayerToNative::Advise(struct API::ILayerEventReceiver
   * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::LayerToNative::Advise(LayerToNative *this,ILayerEventReceiver *param_1)

{
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine::LayerToNative::CreateDefaultBlendNode
// Address: 18007e280   Size: 55 bytes
// Mangled: ?CreateDefaultBlendNode@LayerToNative@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::LayerToNative::CreateDefaultBlendNode(void) __ptr64
    */

void __thiscall ImagingEngine::LayerToNative::CreateDefaultBlendNode(LayerToNative *this)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar1 = (**(code **)(*plVar2 + 0x40))(plVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::LayerToNative::GetBlendNode
// Address: 18007e2d0   Size: 119 bytes
// Mangled: ?GetBlendNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::LayerToNative::GetBlendNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::LayerToNative::GetBlendNode(LayerToNative *this)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine::LayerToNative::GetInputNode
// Address: 18007e360   Size: 119 bytes
// Mangled: ?GetInputNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::LayerToNative::GetInputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::LayerToNative::GetInputNode(LayerToNative *this)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar2 = (**(code **)(*plVar3 + 0x18))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine::LayerToNative::GetMaskNode
// Address: 18007e3f0   Size: 119 bytes
// Mangled: ?GetMaskNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::LayerToNative::GetMaskNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::LayerToNative::GetMaskNode(LayerToNative *this)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar2 = (**(code **)(*plVar3 + 0x48))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine::LayerToNative::GetMaskTransformEffect
// Address: 18007e480   Size: 130 bytes
// Mangled: ?GetMaskTransformEffect@LayerToNative@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine::TransformEffect * __ptr64 __cdecl
   ImagingEngine::LayerToNative::GetMaskTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall
ImagingEngine::LayerToNative::GetMaskTransformEffect(LayerToNative *this)

{
  TransformEffect *pTVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 local_res8;
  TransformEffect *local_res10 [3];
  
  local_res8 = 0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,&local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res10[0] = (TransformEffect *)0x0;
  ToNative<API::ITransformEffect,ImagingEngine::TransformEffect>
            ((CComPtr<API::ITransformEffect> *)&local_res8,local_res10);
  pTVar1 = local_res10[0];
  if (local_res10[0] != (TransformEffect *)0x0) {
    (*local_res10[0]->vftable->_o__purecall_0x10)(local_res10[0]);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  return pTVar1;
}

// ==========================================================================
// ImagingEngine::LayerToNative::GetOutputNode
// Address: 18007e510   Size: 119 bytes
// Mangled: ?GetOutputNode@LayerToNative@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::LayerToNative::GetOutputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::LayerToNative::GetOutputNode(LayerToNative *this)

{
  Node *pNVar1;
  int iVar2;
  longlong *plVar3;
  Node *local_res8;
  INode *local_res10 [3];
  
  local_res10[0] = (INode *)0x0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res8 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(local_res10[0],&local_res8);
  pNVar1 = local_res8;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine::LayerToNative::GetTransformEffect
// Address: 18007e5a0   Size: 130 bytes
// Mangled: ?GetTransformEffect@LayerToNative@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class ImagingEngine::TransformEffect * __ptr64 __cdecl
   ImagingEngine::LayerToNative::GetTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall ImagingEngine::LayerToNative::GetTransformEffect(LayerToNative *this)

{
  TransformEffect *pTVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 local_res8;
  TransformEffect *local_res10 [3];
  
  local_res8 = 0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar2 = (**(code **)(*plVar3 + 0x60))(plVar3,&local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res10[0] = (TransformEffect *)0x0;
  ToNative<API::ITransformEffect,ImagingEngine::TransformEffect>
            ((CComPtr<API::ITransformEffect> *)&local_res8,local_res10);
  pTVar1 = local_res10[0];
  if (local_res10[0] != (TransformEffect *)0x0) {
    (*local_res10[0]->vftable->_o__purecall_0x10)(local_res10[0]);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  return pTVar1;
}

// ==========================================================================
// ImagingEngine::LayerToNative::IsVisible
// Address: 18007e630   Size: 73 bytes
// Mangled: ?IsVisible@LayerToNative@ImagingEngine@@UEBA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::LayerToNative::IsVisible(void)const __ptr64 */

bool __thiscall ImagingEngine::LayerToNative::IsVisible(LayerToNative *this)

{
  int iVar1;
  longlong *plVar2;
  int local_res8 [8];
  
  local_res8[0] = 0;
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar1 = (**(code **)(*plVar2 + 0x68))(plVar2,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return local_res8[0] != 0;
}

// ==========================================================================
// ImagingEngine::LayerToNative::SetBlendNode
// Address: 18007e690   Size: 101 bytes
// Mangled: ?SetBlendNode@LayerToNative@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::LayerToNative::SetBlendNode(class ImagingEngine::Node
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine::LayerToNative::SetBlendNode(LayerToNative *this,Node *param_1)

{
  int iVar1;
  longlong *plVar2;
  INode *local_res8 [4];
  
  local_res8[0] = (INode *)0x0;
  ToCom<ImagingEngine::Node,API::INode>(param_1,local_res8);
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x98)(this);
  iVar1 = (**(code **)(*plVar2 + 0x38))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::LayerToNative::SetInputNode
// Address: 18007e710   Size: 101 bytes
// Mangled: ?SetInputNode@LayerToNative@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::LayerToNative::SetInputNode(class ImagingEngine::Node
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine::LayerToNative::SetInputNode(LayerToNative *this,Node *param_1)

{
  int iVar1;
  longlong *plVar2;
  INode *local_res8 [4];
  
  local_res8[0] = (INode *)0x0;
  ToCom<ImagingEngine::Node,API::INode>(param_1,local_res8);
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x98)(this);
  iVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::LayerToNative::SetMaskNode
// Address: 18007e790   Size: 101 bytes
// Mangled: ?SetMaskNode@LayerToNative@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::LayerToNative::SetMaskNode(class ImagingEngine::Node
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine::LayerToNative::SetMaskNode(LayerToNative *this,Node *param_1)

{
  int iVar1;
  longlong *plVar2;
  INode *local_res8 [4];
  
  local_res8[0] = (INode *)0x0;
  ToCom<ImagingEngine::Node,API::INode>(param_1,local_res8);
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x98)(this);
  iVar1 = (**(code **)(*plVar2 + 0x50))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::LayerToNative::SetVisible
// Address: 18007e810   Size: 63 bytes
// Mangled: ?SetVisible@LayerToNative@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::LayerToNative::SetVisible(bool) __ptr64 */

void __thiscall ImagingEngine::LayerToNative::SetVisible(LayerToNative *this,bool param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x98)();
  iVar1 = (**(code **)(*plVar2 + 0x70))(plVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

