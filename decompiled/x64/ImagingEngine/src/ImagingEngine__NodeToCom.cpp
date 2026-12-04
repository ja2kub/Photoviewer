// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NodeToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::NodeToCom::`vector_deleting_destructor'
// Address: 1800a8150   Size: 66 bytes
// Mangled: ??_ENodeToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NodeToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NodeToCom::_vector_deleting_destructor_(NodeToCom *this,uint param_1)

{
  this->vftable = (NodeToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NodeToCom::Advise
// Address: 1800ab6f0   Size: 99 bytes
// Mangled: ?Advise@NodeToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::Advise(struct API::IEffectEventReceiver *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::Advise(NodeToCom *this,IEffectEventReceiver *param_1)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (IEffectEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = Node::Advise((Node *)this->field_0x8,param_1);
    uVar2 = ~-(uint)bVar1 & 0x86150007;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetBounds
// Address: 1800ab780   Size: 123 bytes
// Mangled: ?GetBounds@NodeToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::GetBounds(enum API::BoundsType,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NodeToCom::GetBounds(NodeToCom *this,BoundsType param_1,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  long lVar4;
  RectT<ImagingEngine::IntegerTypes> *pRVar5;
  uint local_res18 [4];
  RectT<ImagingEngine::IntegerTypes> local_20;
  
  if (param_2 == (tagRECT *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else if (param_1 < 2) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    pRVar5 = Node::GetBounds((Node *)this->field_0x8,&local_20,param_1);
    LVar1 = *(LONG *)(pRVar5->pad_0x0 + 4);
    LVar2 = *(LONG *)&pRVar5->field_0x8;
    LVar3 = *(LONG *)((longlong)&pRVar5->field_0x8 + 4);
    param_2->left = *(LONG *)pRVar5->pad_0x0;
    param_2->top = LVar1;
    param_2->right = LVar2;
    param_2->bottom = LVar3;
    _controlfp(local_res18[0],0x308031f);
    lVar4 = 0;
  }
  else {
    lVar4 = -0x7ff8ffa9;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetEffect
// Address: 1800ab820   Size: 157 bytes
// Mangled: ?GetEffect@NodeToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::GetEffect(struct API::IEffect * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::GetEffect(NodeToCom *this,IEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IEffect *local_res18;
  undefined8 local_res20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = 0;
    Base::PtrRef<ImagingEngine::IEffectNative>::operator=
              ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20,
               *(IEffectNative **)(this->field_0x8 + 0x38));
    local_res18 = (IEffect *)0x0;
    ToCom<ImagingEngine::IEffectNative,API::IEffect>
              ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20,&local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    Base::PtrRef<ImagingEngine::IEffectNative>::Release
              ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetInput
// Address: 1800ab8e0   Size: 188 bytes
// Mangled: ?GetInput@NodeToCom@ImagingEngine@@UEAAJIPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NodeToCom::GetInput(unsigned int,struct API::INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::GetInput(NodeToCom *this,uint param_1,INode **param_2)

{
  int iVar1;
  Node *pNVar2;
  ulong uVar3;
  uint local_res18 [2];
  uint local_res20 [2];
  INode *local_28 [4];
  
  if (param_2 == (INode **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    local_res18[0] = 0;
    uVar3 = (ulong)local_res18;
    iVar1 = (*this->vftable->GetInputCount)();
    if (-1 < iVar1) {
      if (param_1 < local_res18[0]) {
        FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res20,uVar3);
        local_28[0] = (INode *)0x0;
        pNVar2 = Node::GetInput((Node *)this->field_0x8,param_1);
        ToCom<ImagingEngine::Node,API::INode>(pNVar2,local_28);
        ATL::CComPtrBase<API::ILayer>::CopyTo
                  ((CComPtrBase<API::ILayer> *)local_28,(ILayer **)param_2);
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)local_28);
        _controlfp(local_res20[0],0x308031f);
        iVar1 = 0;
      }
      else {
        iVar1 = -0x7ff8ffa9;
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetInputCount
// Address: 1800ab9c0   Size: 86 bytes
// Mangled: ?GetInputCount@NodeToCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::GetInputCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::NodeToCom::GetInputCount(NodeToCom *this,uint *param_1)

{
  long lVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    uVar2 = Node::GetInputCount((Node *)this->field_0x8);
    *param_1 = uVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetInstanceId
// Address: 1800aba40   Size: 82 bytes
// Mangled: ?GetInstanceId@NodeToCom@ImagingEngine@@UEAAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::GetInstanceId(void const * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::GetInstanceId(NodeToCom *this,void **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (void *)this->field_0x8;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetUIInfoEnabled
// Address: 1800abac0   Size: 88 bytes
// Mangled: ?GetUIInfoEnabled@NodeToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::GetUIInfoEnabled(int * __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::GetUIInfoEnabled(NodeToCom *this,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(this->field_0x8 + 0x130);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NodeToCom::SetInput
// Address: 1800abb40   Size: 161 bytes
// Mangled: ?SetInput@NodeToCom@ImagingEngine@@UEAAJIPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::NodeToCom::SetInput(unsigned int,struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::SetInput(NodeToCom *this,uint param_1,INode *param_2)

{
  int iVar1;
  ulong uVar2;
  uint local_res8 [2];
  uint local_res20 [2];
  Node *local_28 [4];
  
  local_res8[0] = 0;
  uVar2 = (ulong)local_res8;
  iVar1 = (*this->vftable->GetInputCount)();
  if (-1 < iVar1) {
    if (param_1 < local_res8[0]) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res20,uVar2);
      local_28[0] = (Node *)0x0;
      ToNative<API::INode,ImagingEngine::Node>(param_2,local_28);
      Node::SetInput((Node *)this->field_0x8,param_1,local_28[0]);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_28);
      _controlfp(local_res20[0],0x308031f);
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}

// ==========================================================================
// ImagingEngine::NodeToCom::SetUIInfoEnabled
// Address: 1800abc10   Size: 77 bytes
// Mangled: ?SetUIInfoEnabled@NodeToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::SetUIInfoEnabled(int) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::SetUIInfoEnabled(NodeToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  Node::SetUIInfoEnabled((Node *)this->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::NodeToCom::Unadvise
// Address: 1800abc80   Size: 99 bytes
// Mangled: ?Unadvise@NodeToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NodeToCom::Unadvise(struct API::IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine::NodeToCom::Unadvise(NodeToCom *this,IEffectEventReceiver *param_1)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (IEffectEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = Node::Unadvise((Node *)this->field_0x8,param_1);
    uVar2 = ~-(uint)bVar1 & 0x86150008;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

