// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::LayerToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::LayerToCom::LayerToCom
// Address: 1800735c8   Size: 41 bytes
// Mangled: ??0LayerToCom@ImagingEngine@@IEAA@PEAVLayer@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::LayerToCom::LayerToCom(class ImagingEngine::Layer * __ptr64)
   __ptr64 */

LayerToCom * __thiscall ImagingEngine::LayerToCom::LayerToCom(LayerToCom *this,Layer *param_1)

{
  this->field_0x8 = param_1;
  this->vftable = (LayerToCom_vtbl *)&_vftable_;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  return this;
}

// ==========================================================================
// ImagingEngine::LayerToCom::`scalar_deleting_destructor'
// Address: 180073930   Size: 66 bytes
// Mangled: ??_GLayerToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::LayerToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::LayerToCom::_scalar_deleting_destructor_(LayerToCom *this,uint param_1)

{
  this->vftable = (LayerToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::LayerToCom::Advise
// Address: 18007d960   Size: 109 bytes
// Mangled: ?Advise@LayerToCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::Advise(struct API::ILayerEventReceiver *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::LayerToCom::Advise(LayerToCom *this,ILayerEventReceiver *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (ILayerEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x80))((longlong *)this->field_0x8,param_1);
    uVar2 = ~-(uint)(cVar1 != '\0') & 0x86150007;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::LayerToCom::CreateDefaultBlendNode
// Address: 18007d9f0   Size: 68 bytes
// Mangled: ?CreateDefaultBlendNode@LayerToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::CreateDefaultBlendNode(void) __ptr64 */

long __thiscall ImagingEngine::LayerToCom::CreateDefaultBlendNode(LayerToCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  (**(code **)(*(longlong *)this->field_0x8 + 0x48))();
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetBlendNode
// Address: 18007da60   Size: 134 bytes
// Mangled: ?GetBlendNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetBlendNode(struct API::INode * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::LayerToCom::GetBlendNode(LayerToCom *this,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)this->field_0x8 + 0x38))();
    ToCom<ImagingEngine::Node,API::INode>(pNVar2,local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetInputNode
// Address: 18007db10   Size: 134 bytes
// Mangled: ?GetInputNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetInputNode(struct API::INode * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::LayerToCom::GetInputNode(LayerToCom *this,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)this->field_0x8 + 0x20))();
    ToCom<ImagingEngine::Node,API::INode>(pNVar2,local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetMaskNode
// Address: 18007dbc0   Size: 134 bytes
// Mangled: ?GetMaskNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetMaskNode(struct API::INode * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine::LayerToCom::GetMaskNode(LayerToCom *this,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)this->field_0x8 + 0x50))();
    ToCom<ImagingEngine::Node,API::INode>(pNVar2,local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetMaskTransformEffect
// Address: 18007dc70   Size: 135 bytes
// Mangled: ?GetMaskTransformEffect@LayerToCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetMaskTransformEffect(struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::LayerToCom::GetMaskTransformEffect(LayerToCom *this,ITransformEffect **param_1)

{
  long lVar1;
  TransformEffect *pTVar2;
  uint local_res10 [2];
  ITransformEffect *local_res18 [2];
  
  if (param_1 == (ITransformEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ITransformEffect *)0x0;
    pTVar2 = (TransformEffect *)(**(code **)(*(longlong *)this->field_0x8 + 0x60))();
    ToCom<ImagingEngine::TransformEffect,API::ITransformEffect>(pTVar2,local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetOutputNode
// Address: 18007dd20   Size: 135 bytes
// Mangled: ?GetOutputNode@LayerToCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetOutputNode(struct API::INode * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::LayerToCom::GetOutputNode(LayerToCom *this,INode **param_1)

{
  long lVar1;
  Node *pNVar2;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    pNVar2 = (Node *)(**(code **)(*(longlong *)this->field_0x8 + 0x30))();
    ToCom<ImagingEngine::Node,API::INode>(pNVar2,local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetTransformEffect
// Address: 18007ddd0   Size: 135 bytes
// Mangled: ?GetTransformEffect@LayerToCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetTransformEffect(struct
   API::ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::LayerToCom::GetTransformEffect(LayerToCom *this,ITransformEffect **param_1)

{
  long lVar1;
  TransformEffect *pTVar2;
  uint local_res10 [2];
  ITransformEffect *local_res18 [2];
  
  if (param_1 == (ITransformEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ITransformEffect *)0x0;
    pTVar2 = (TransformEffect *)(**(code **)(*(longlong *)this->field_0x8 + 0x68))();
    ToCom<ImagingEngine::TransformEffect,API::ITransformEffect>(pTVar2,local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::LayerToCom::GetVisible
// Address: 18007de80   Size: 96 bytes
// Mangled: ?GetVisible@LayerToCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::GetVisible(int * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::LayerToCom::GetVisible(LayerToCom *this,int *param_1)

{
  byte bVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x70))();
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetBlendNode
// Address: 18007df10   Size: 115 bytes
// Mangled: ?SetBlendNode@LayerToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::SetBlendNode(struct API::INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::LayerToCom::SetBlendNode(LayerToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  (**(code **)(*(longlong *)this->field_0x8 + 0x40))((longlong *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetInputNode
// Address: 18007dfb0   Size: 115 bytes
// Mangled: ?SetInputNode@LayerToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::SetInputNode(struct API::INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::LayerToCom::SetInputNode(LayerToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  (**(code **)(*(longlong *)this->field_0x8 + 0x28))((longlong *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetMaskNode
// Address: 18007e050   Size: 115 bytes
// Mangled: ?SetMaskNode@LayerToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::SetMaskNode(struct API::INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::LayerToCom::SetMaskNode(LayerToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  (**(code **)(*(longlong *)this->field_0x8 + 0x58))((longlong *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::SetVisible
// Address: 18007e0f0   Size: 84 bytes
// Mangled: ?SetVisible@LayerToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::SetVisible(int) __ptr64 */

long __thiscall ImagingEngine::LayerToCom::SetVisible(LayerToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  (**(code **)(*(longlong *)this->field_0x8 + 0x78))((longlong *)this->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::LayerToCom::Unadvise
// Address: 18007e170   Size: 109 bytes
// Mangled: ?Unadvise@LayerToCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::LayerToCom::Unadvise(struct API::ILayerEventReceiver
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine::LayerToCom::Unadvise(LayerToCom *this,ILayerEventReceiver *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (ILayerEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x88))((longlong *)this->field_0x8,param_1);
    uVar2 = ~-(uint)(cVar1 != '\0') & 0x86150008;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

