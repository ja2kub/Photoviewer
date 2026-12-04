// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MultiCurveLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__MultiCurveLayer__MultiCurveLayer
// Address: 18007b0e0   Size: 428 bytes
// Mangled: ??0MultiCurveLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine__MultiCurveLayer__MultiCurveLayer(void) __ptr64 */

MultiCurveLayer * __thiscall ImagingEngine__MultiCurveLayer__MultiCurveLayer(MultiCurveLayer *self)

{
  ExposureEffect *pEVar1;
  ColorTemperatureEffect *pCVar2;
  ContrastEffect *pCVar3;
  CurveSourceEffect *pCVar4;
  ApplyCurveEffect *pAVar5;
  MultiCurveLayer *pMVar6;
  ExposureEffect *local_res10;
  ColorTemperatureEffect *local_res18;
  ContrastEffect *local_res20;
  CurveSourceEffect *local_58;
  ApplyCurveEffect *local_50 [2];
  
  pMVar6 = self;
  EffectLayer__EffectLayer((EffectLayer *)self);
  *(undefined ***)pMVar6->pad_0x0 = &ImagingEngine_MultiCurveLayer___vftable__for__ImagingEngine__ILayerNative__;
  pMVar6->field_0x8 =
       &ImagingEngine_MultiCurveLayer___vftable__for__API__IEffectEventReceiver__;
  pMVar6->field_0xb0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xb8 = pMVar6;
  pMVar6->field_0xc0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xc8 = pMVar6;
  pMVar6->field_0xd0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xd8 = pMVar6;
  pMVar6->field_0xe0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xe8 = pMVar6;
  pMVar6->field_0xf0 = 0;
  pMVar6->field_0xf8 = 0;
  pMVar6->field_0x100 = 0;
  local_res10 = (ExposureEffect *)0x0;
  ExposureEffect__Create(&local_res10);
  pEVar1 = local_res10;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res10,(Node **)&pMVar6->field_0xb0);
  local_res18 = (ColorTemperatureEffect *)0x0;
  ColorTemperatureEffect__Create(&local_res18);
  pCVar2 = local_res18;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res18,(Node **)&pMVar6->field_0xc0);
  local_res20 = (ContrastEffect *)0x0;
  ContrastEffect__Create(&local_res20);
  pCVar3 = local_res20;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res20,(Node **)&pMVar6->field_0xd0);
  local_58 = (CurveSourceEffect *)0x0;
  EffectT__ImagingEngine_CurveSourceEffect__Create(&local_58);
  pCVar4 = local_58;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_58,(Node **)&pMVar6->field_0xe0);
  local_50[0] = (ApplyCurveEffect *)0x0;
  EffectT__ImagingEngine_ApplyCurveEffect__Create(local_50);
  pAVar5 = local_50[0];
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_50[0],(Node **)&self->field_0xa0);
  Layer__Initialize((Layer *)self);
  if (pAVar5 != (ApplyCurveEffect *)0x0) {
    (*pAVar5->vftable->_o__purecall_0x10)(pAVar5);
  }
  if (pCVar4 != (CurveSourceEffect *)0x0) {
    (*pCVar4->vftable->_o__purecall_0x10)(pCVar4);
  }
  if (pCVar3 != (ContrastEffect *)0x0) {
    (*pCVar3->vftable->_o__purecall_0x10)(pCVar3);
  }
  if (pCVar2 != (ColorTemperatureEffect *)0x0) {
    (*pCVar2->vftable->_o__purecall_0x10)(pCVar2);
  }
  if (pEVar1 != (ExposureEffect *)0x0) {
    (*pEVar1->vftable->_o__purecall_0x10)(pEVar1);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayer__dtor_MultiCurveLayer
// Address: 18007b3a8   Size: 127 bytes
// Mangled: ??1MultiCurveLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MultiCurveLayer__dtor_MultiCurveLayer(void) __ptr64 */

void __thiscall ImagingEngine__MultiCurveLayer__dtor_MultiCurveLayer(MultiCurveLayer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_MultiCurveLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_MultiCurveLayer___vftable__for__API__IEffectEventReceiver__;
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)&self->field_0x100);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0xf8);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0xf0);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0xe0);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0xd0);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0xc0);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0xb0);
  EffectLayer__dtor_EffectLayer((EffectLayer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayer::GhidraQ_vector_deleting_destructor
// Address: 18007b690   Size: 52 bytes
// Mangled: ??_EMultiCurveLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MultiCurveLayer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MultiCurveLayer___vector_deleting_destructor_(MultiCurveLayer *self,uint param_1)

{
  MultiCurveLayer__dtor_MultiCurveLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x108);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayer__BuildGraph
// Address: 18007b890   Size: 156 bytes
// Mangled: ?BuildGraph@MultiCurveLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__MultiCurveLayer__BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine__MultiCurveLayer__BuildGraph(MultiCurveLayer *self)

{
  char cVar1;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  EffectLayer__BuildGraph((EffectLayer *)self);
  cVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x70))(self);
  if (cVar1 != '\0') {
    Node__SetInput((Node *)self->field_0xa0,1,(Node *)self->field_0xd0);
    Node__SetInput((Node *)self->field_0xd0,0,(Node *)self->field_0xc0);
    Node__SetInput((Node *)self->field_0xc0,0,(Node *)self->field_0xb0);
    Node__SetInput((Node *)self->field_0xb0,0,(Node *)self->field_0xe0);
  }
  Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayer__Create
// Address: 18007baec   Size: 174 bytes
// Mangled: ?Create@MultiCurveLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__MultiCurveLayer__Create(class
   ImagingEngine__MultiCurveLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__MultiCurveLayer__Create(MultiCurveLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0x120,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__MultiCurveLayer__MultiCurveLayer((MultiCurveLayer *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0xf8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_MultiCurveLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_MultiCurveLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((longlong)pCVar1->pad_0xf8 + 0x10) =
         &NativeObject__ImagingEngine_MultiCurveLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xf8 + 0x20) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (MultiCurveLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayer__PrepareColorTemperatureAnalysis
// Address: 18007be98   Size: 257 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayer@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__MultiCurveLayer__PrepareColorTemperatureAnalysis(void)
   __ptr64 */

void __thiscall
ImagingEngine__MultiCurveLayer__PrepareColorTemperatureAnalysis(MultiCurveLayer *self)

{
  undefined8 *this_00;
  undefined8 *this_01;
  longlong *plVar1;
  longlong lVar2;
  Node *pNVar3;
  Node *local_res8;
  Node *local_res10;
  
  this_00 = &self->field_0xf8;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)this_00);
  this_01 = &self->field_0x100;
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)this_01);
  pNVar3 = (Node *)(**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self);
  AutoNeutralPointExtractor__Create(pNVar3,(AutoNeutralPointExtractor **)this_00);
  plVar1 = *(longlong **)(self->field_0xb0 + 0x38);
  (**(code **)(*plVar1 + 0x28))(plVar1,this_01);
  (**(code **)(*(longlong *)*this_01 + 0x30))
            ((longlong *)*this_01,*(undefined8 *)(self->field_0xb0 + 0x38));
  lVar2 = *this_00;
  local_res10 = (Node *)0x0;
  Node__Create((IEffectNative *)*this_01,&local_res10);
  local_res8 = (Node *)0x0;
  (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x20))(*(void **)((lVar2 + 0x10)));
  pNVar3 = Node__GetInput(local_res8,0);
  Node__SetInput(local_res10,0,pNVar3);
  Node__SetInput(local_res8,0,local_res10);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  return;
}

