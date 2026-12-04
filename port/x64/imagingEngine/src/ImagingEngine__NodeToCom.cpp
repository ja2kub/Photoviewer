// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NodeToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__NodeToCom::GhidraQ_vector_deleting_destructor
// Address: 1800a8150   Size: 66 bytes
// Mangled: ??_ENodeToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NodeToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NodeToCom___vector_deleting_destructor_(NodeToCom *self,uint param_1)

{
  self->vftable = (NodeToCom_vtbl *)&ImagingEngine_NodeToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NodeToCom__Advise
// Address: 1800ab6f0   Size: 99 bytes
// Mangled: ?Advise@NodeToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__Advise(struct API__IEffectEventReceiver *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__Advise(NodeToCom *self,IEffectEventReceiver *param_1)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (IEffectEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = Node__Advise((Node *)self->field_0x8,param_1);
    uVar2 = ~-(uint)bVar1 & 0x86150007;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine__NodeToCom__GetBounds
// Address: 1800ab780   Size: 123 bytes
// Mangled: ?GetBounds@NodeToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__GetBounds(enum API__BoundsType,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NodeToCom__GetBounds(NodeToCom *self,BoundsType param_1,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  long lVar4;
  RectT__ImagingEngine_IntegerTypes *pRVar5;
  uint local_res18 [4];
  RectT__ImagingEngine_IntegerTypes local_20;
  
  if (param_2 == (tagRECT *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else if (param_1 < 2) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    try {
      pRVar5 = Node__GetBounds((Node *)self->field_0x8,&local_20,param_1);
      LVar1 = *(LONG *)(pRVar5->pad_0x0 + 4);
      LVar2 = *(LONG *)&pRVar5->field_0x8;
      LVar3 = *(LONG *)((longlong)&pRVar5->field_0x8 + 4);
      param_2->left = *(LONG *)pRVar5->pad_0x0;
      param_2->top = LVar1;
      param_2->right = LVar2;
      param_2->bottom = LVar3;
      lVar4 = 0;
    } catch (long hr) {
      lVar4 = hr;
    } catch (...) {
      lVar4 = -0x7fffbffb;
    }
    _controlfp(local_res18[0],0x308031f);
  }
  else {
    lVar4 = -0x7ff8ffa9;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NodeToCom__GetEffect
// Address: 1800ab820   Size: 157 bytes
// Mangled: ?GetEffect@NodeToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__GetEffect(struct API__IEffect * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__GetEffect(NodeToCom *self,IEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IEffect *local_res18;
  undefined8 local_res20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = 0;
    Base__PtrRef__ImagingEngine_IEffectNative__operator_assign
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20,
               *(IEffectNative **)(self->field_0x8 + 0x38));
    local_res18 = (IEffect *)0x0;
    ToCom__ImagingEngine_IEffectNative_API_IEffect
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20,&local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NodeToCom__GetInput
// Address: 1800ab8e0   Size: 188 bytes
// Mangled: ?GetInput@NodeToCom@ImagingEngine@@UEAAJIPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NodeToCom__GetInput(unsigned int,struct API__INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__GetInput(NodeToCom *self,uint param_1,INode **param_2)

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
    iVar1 = ((long (*)(NodeToCom *, uint *))(void *)self->vftable->GetInputCount)(self, local_res18);
    if (-1 < iVar1) {
      if (param_1 < local_res18[0]) {
        FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res20,uVar3);
        local_28[0] = (INode *)0x0;
        pNVar2 = Node__GetInput((Node *)self->field_0x8,param_1);
        ToCom__ImagingEngine_Node_API_INode(pNVar2,local_28);
        ATL__CComPtrBase__API_ILayer__CopyTo
                  ((CComPtrBase__API_ILayer *)local_28,(ILayer **)param_2);
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)local_28);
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
// ImagingEngine__NodeToCom__GetInputCount
// Address: 1800ab9c0   Size: 86 bytes
// Mangled: ?GetInputCount@NodeToCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__GetInputCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__NodeToCom__GetInputCount(NodeToCom *self,uint *param_1)

{
  long lVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    uVar2 = Node__GetInputCount((Node *)self->field_0x8);
    *param_1 = uVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NodeToCom__GetInstanceId
// Address: 1800aba40   Size: 82 bytes
// Mangled: ?GetInstanceId@NodeToCom@ImagingEngine@@UEAAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__GetInstanceId(void const * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__GetInstanceId(NodeToCom *self,void **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (void *)self->field_0x8;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NodeToCom__GetUIInfoEnabled
// Address: 1800abac0   Size: 88 bytes
// Mangled: ?GetUIInfoEnabled@NodeToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__GetUIInfoEnabled(int * __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__GetUIInfoEnabled(NodeToCom *self,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(self->field_0x8 + 0x130);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NodeToCom__SetInput
// Address: 1800abb40   Size: 161 bytes
// Mangled: ?SetInput@NodeToCom@ImagingEngine@@UEAAJIPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NodeToCom__SetInput(unsigned int,struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__SetInput(NodeToCom *self,uint param_1,INode *param_2)

{
  int iVar1;
  ulong uVar2;
  uint local_res8 [2];
  uint local_res20 [2];
  Node *local_28 [4];
  
  local_res8[0] = 0;
  uVar2 = (ulong)local_res8;
  iVar1 = ((long (*)(NodeToCom *, uint *))(void *)self->vftable->GetInputCount)(self, local_res8);
  if (-1 < iVar1) {
    if (param_1 < local_res8[0]) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res20,uVar2);
      local_28[0] = (Node *)0x0;
      ToNative__API_INode_ImagingEngine_Node(param_2,local_28);
      Node__SetInput((Node *)self->field_0x8,param_1,local_28[0]);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_28);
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
// ImagingEngine__NodeToCom__SetUIInfoEnabled
// Address: 1800abc10   Size: 77 bytes
// Mangled: ?SetUIInfoEnabled@NodeToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__SetUIInfoEnabled(int) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__SetUIInfoEnabled(NodeToCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  Node__SetUIInfoEnabled((Node *)self->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__NodeToCom__Unadvise
// Address: 1800abc80   Size: 99 bytes
// Mangled: ?Unadvise@NodeToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NodeToCom__Unadvise(struct API__IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine__NodeToCom__Unadvise(NodeToCom *self,IEffectEventReceiver *param_1)

{
  bool bVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (IEffectEventReceiver *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = ImagingEngine__Node__Unadvise((Node *)self->field_0x8,param_1);
    uVar2 = ~-(uint)bVar1 & 0x86150008;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

