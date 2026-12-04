// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__View
#include "../types.h"

// ==========================================================================
// ImagingEngine__View__View
// Address: 180014828   Size: 494 bytes
// Mangled: ??0View@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__View__View(void) __ptr64 */

View * __thiscall ImagingEngine__View__View(View *self)

{
  undefined8 *puVar1;
  ImagingDevice *pIVar2;
  
  *(undefined ***)self->pad_0x0 = &SaveView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 = &INodeEventReceiver___vftable_;
  MultiThreadedObject__MultiThreadedObject((MultiThreadedObject *)&self->field_0x10);
  *(undefined ***)self->pad_0x0 = &SaveView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_View___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_View___vftable__for__ImagingEngine__MultiThreadedObject__;
  *(undefined4 *)&self->field_0x20 =
       *(undefined4 *)
        ((longlong)&Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x10 + 4
        );
  self->field_0x28 = &EffectGraphCopier___vftable_;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined2 *)&self->field_0x68 = 0;
  self->field_0x70 = self;
  ViewContext__ViewContext((ViewContext *)&self->field_0x78);
  *(undefined1 *)&self->field_0x128 = 0;
  *(undefined4 *)&self->field_0x130 = 0;
  self->field_0x138 = 0;
  *(undefined4 *)&self->field_0x140 = 0;
  *(undefined4 *)&self->field_0x148 = 0;
  *(undefined1 *)((longlong)&self->field_0x148 + 4) = 0;
  *(undefined4 *)&self->field_0x160 = 0;
  *(undefined2 *)((longlong)&self->field_0x160 + 4) = 1;
  self->field_0x168 = 0;
  self->field_0x170 = 0;
  self->field_0x178 = 0;
  self->field_0x180 = 0;
  *(undefined1 *)((longlong)&self->field_0x188 + 4) = 0;
  puVar1 = &self->field_0x190;
  *puVar1 = 0;
  pIVar2 = Engine__GetDevice(*(uint *)&self->field_0x20);
  *(undefined4 *)&self->field_0x188 = *(undefined4 *)(*(longlong *)pIVar2->pad_0x0 + 0x10);
  *(undefined4 *)&self->field_0x150 = 0;
  *(undefined4 *)((longlong)&self->field_0x150 + 4) = 1;
  self->field_0x158 = 2;
  Quadrilateral__SetQuadrilateralEmpty((Quadrilateral *)&self->field_0x78);
  self->field_0x98 = 0;
  memset(&self->field_0xa0,0,0x40);
  *(undefined4 *)((longlong)&self->field_0xd8 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0xc8 = 0x3f800000;
  *(undefined4 *)((longlong)&self->field_0xb0 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0xa0 = 0x3f800000;
  memset(&self->field_0xe0,0,0x40);
  *(undefined4 *)((longlong)&self->field_0x118 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x108 = 0x3f800000;
  *(undefined4 *)((longlong)&self->field_0xf0 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0xe0 = 0x3f800000;
  self->field_0x120 = 0;
  UIInfoCollection__Create((UIInfoCollection **)puVar1);
  self->field_0x120 = *puVar1;
  return self;
}

// ==========================================================================
// ImagingEngine__View__dtor_View
// Address: 180014b14   Size: 148 bytes
// Mangled: ??1View@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__View__dtor_View(void) __ptr64 */

void __thiscall ImagingEngine__View__dtor_View(View *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_View___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_View___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_View___vftable__for__ImagingEngine__MultiThreadedObject__;
  Engine__RemoveFromSuspendedViewList
            (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton,self);
  ATL__CComPtrBase__ImagingEngine_UIInfoCollection__dtor_CComPtrBase__ImagingEngine_UIInfoCollection
            ((CComPtrBase__ImagingEngine_UIInfoCollection *)&self->field_0x190);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x180);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x178);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x170);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x168);
  EffectGraphCopier__dtor_EffectGraphCopier((EffectGraphCopier *)&self->field_0x28);
  MultiThreadedObject__dtor_MultiThreadedObject((MultiThreadedObject *)&self->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine__View::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180014bf0   Size: 9 bytes
// Mangled: ??_EView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__View::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__View___vector_deleting_destructor__adjustor_16__(View *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__View___scalar_deleting_destructor_((View *)&self[-1].field_0x190,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__View::GhidraQ_scalar_deleting_destructor
// Address: 180014c3c   Size: 52 bytes
// Mangled: ??_GView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__View::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__View___scalar_deleting_destructor_(View *self,uint param_1)

{
  View__dtor_View(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1a0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__View__BuildCompositeGraph
// Address: 180014cd0   Size: 88 bytes
// Mangled: ?BuildCompositeGraph@View@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__View__BuildCompositeGraph(void) __ptr64 */

void __thiscall ImagingEngine__View__BuildCompositeGraph(View *self)

{
  Node *pNVar1;
  
  pNVar1 = (Node *)self->field_0x168;
  if ((Node *)self->field_0x178 != (Node *)0x0) {
    Node__SetInput((Node *)self->field_0x178,0,pNVar1);
    pNVar1 = (Node *)self->field_0x178;
  }
  if ((Node *)self->field_0x180 != (Node *)0x0) {
    Node__SetInput((Node *)self->field_0x180,0,pNVar1);
    pNVar1 = (Node *)self->field_0x180;
  }
  EffectGraphCopier__SetGraph((EffectGraphCopier *)&self->field_0x28,pNVar1);
  return;
}

// ==========================================================================
// ImagingEngine__View__CheckCrossRenderCaches
// Address: 180014d30   Size: 40 bytes
// Mangled: ?CheckCrossRenderCaches@View@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine__View__CheckCrossRenderCaches(void) __ptr64 */

void __thiscall ImagingEngine__View__CheckCrossRenderCaches(View *self)

{
  if (*(char *)((longlong)&self->field_0x160 + 5) != '\0') {
    Node__DiscardAllCrossRenderCaches((INodeArray *)&self->field_0x28);
    *(undefined1 *)((longlong)&self->field_0x160 + 5) = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__CreateBlendNode
// Address: 180014eac   Size: 68 bytes
// Mangled: ?CreateBlendNode@View@ImagingEngine@@KAXPEAPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__View__CreateBlendNode(class ImagingEngine__Node *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__View__CreateBlendNode(Node **param_1)

{
  BlendEffect *pBVar1;
  BlendEffect *local_res10 [3];
  
  local_res10[0] = (BlendEffect *)0x0;
  BlendEffect__Create(local_res10);
  pBVar1 = local_res10[0];
  Node__Create((IEffectNative *)local_res10[0],param_1);
  if (pBVar1 != (BlendEffect *)0x0) {
    (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__EffectChanged
// Address: 180014f00   Size: 39 bytes
// Mangled: ?EffectChanged@View@ImagingEngine@@UEAAXPEBVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__View__EffectChanged(class ImagingEngine__Node const *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__View__EffectChanged(View *self,Node *param_1)

{
  View *pView = (View *)((char *)self - 8);
  EffectGraphCopier__EffectChanged((EffectGraphCopier *)&self->field_0x20,param_1);
  (**(code **)(*(longlong *)pView->pad_0x0 + 0x78))(pView);
  return;
}

// ==========================================================================
// ImagingEngine__View__GetBounds
// Address: 180015000   Size: 94 bytes
// Mangled: ?GetBounds@View@ImagingEngine@@UEAA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__View__GetBounds(enum API__BoundsType) __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__View__GetBounds
          (View *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,BoundsType param_1)

{
  undefined8 uVar1;
  RectT__ImagingEngine_IntegerTypes *pRVar2;
  undefined1 auStack_48[32];
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  if ((Node *)self->field_0x168 == (Node *)0x0) {
    GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
    local_28.field_0x8 = 0;
    pRVar2 = &local_28;
  }
  else {
    pRVar2 = Node__GetBounds((Node *)self->field_0x168,&local_28,param_1);
  }
  uVar1 = pRVar2->field_0x8;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = *(undefined8 *)pRVar2->pad_0x0;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__View__GetColorManagementEffect
// Address: 180015120   Size: 26 bytes
// Mangled: ?GetColorManagementEffect@View@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__View__GetColorManagementEffect(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__View__GetColorManagementEffect(View *self,IEffectNative **param_1)

{
  if (self->field_0x180 == 0) {
    *param_1 = (IEffectNative *)0x0;
    return;
  }
  Base__PtrRef__ImagingEngine_IEffectNative__CopyTo
            ((PtrRef__ImagingEngine_IEffectNative *)(self->field_0x180 + 0x38),param_1);
  return;
}

// ==========================================================================
// ImagingEngine__View__GetEffectGraph
// Address: 180015150   Size: 12 bytes
// Mangled: ?GetEffectGraph@View@ImagingEngine@@UEBAXPEAPEAVNode@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__View__GetEffectGraph(class ImagingEngine__Node *
   __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__View__GetEffectGraph(View *self,Node **param_1)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&self->field_0x168,(VertexBuffer **)param_1);
  return;
}

// ==========================================================================
// ImagingEngine__View__GetRenderFormatPreferences
// Address: 180015240   Size: 12 bytes
// Mangled: ?GetRenderFormatPreferences@View@ImagingEngine@@UEBAXPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__View__GetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__View__GetRenderFormatPreferences(View *self,RenderFormatPreferences *param_1)

{
  undefined8 uVar1;
  
  uVar1 = self->field_0x158;
  *(undefined8 *)param_1 = self->field_0x150;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__View__GraphChanged
// Address: 180015500   Size: 20 bytes
// Mangled: ?GraphChanged@View@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__View__GraphChanged(void) __ptr64 */

void __thiscall ImagingEngine__View__GraphChanged(View *self)

{
  View *pView = (View *)((char *)self - 8);
  *(undefined1 *)((longlong)&self->field_0x60 + 1) = 1;
  (**(code **)(*(longlong *)pView->pad_0x0 + 0x78))(pView);
  return;
}

// ==========================================================================
// ImagingEngine__View__HandleDeviceChange
// Address: 180015520   Size: 170 bytes
// Mangled: ?HandleDeviceChange@View@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__View__HandleDeviceChange(void) __ptr64 */

void __thiscall ImagingEngine__View__HandleDeviceChange(View *self)

{
  NodeMap *pNVar1;
  ImagingDevice *pIVar2;
  ulonglong uVar3;
  __uint64 _Var4;
  AutoNodeThreadControl local_18;
  
  AutoNodeThreadControl__AutoNodeThreadControl
            (&local_18,(Node *)self->field_0x38,(INodeArray *)&self->field_0x28);
  *(undefined4 *)&self->field_0x40 = *(undefined4 *)&self->field_0x20;
  _Var4 = 0;
  if (*(int *)&self->field_0x50 != 0) {
    uVar3 = (ulonglong)*(uint *)&self->field_0x50;
    do {
      pNVar1 = ATL__CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap__operator_index((CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap
                             *)&self->field_0x48,_Var4);
      Node__Reset((Node *)pNVar1->field_0x8,*(uint *)&self->field_0x40);
      _Var4 = _Var4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  Node__BuildGraph((Node *)self->field_0x38,(INodeArray *)&self->field_0x28);
  pIVar2 = Engine__GetDevice(*(uint *)&self->field_0x20);
  (**(code **)(*(longlong *)pIVar2->field_0x8 + 0x28))(pIVar2->field_0x8);
  AutoNodeThreadControl__dtor_AutoNodeThreadControl(&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__View__HitTest
// Address: 1800155e0   Size: 490 bytes
// Mangled: ?HitTest@View@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@MPEAPEAUIEffectNative@2@PEAUEffectInfo@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__View__HitTest(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,struct ImagingEngine__IEffectNative * __ptr64
   * __ptr64,struct ImagingEngine__EffectInfo * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__View__HitTest
          (View *self,PointT__ImagingEngine_IntegerTypes *param_1,float param_2,
          IEffectNative **param_3,EffectInfo *param_4)

{
  RectT__ImagingEngine_IntegerTypes *pRVar1;
  undefined8 *puVar2;
  Node *pNVar3;
  undefined1 auStackY_1b8[32];
  longlong local_188;
  Node *local_180;
  EffectGraphCopier local_178;
  RectT__ImagingEngine_IntegerTypes local_128;
  Quadrilateral local_118;
  ViewContext local_f8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1b8;
  GhidraSub((void *)&(local_f8.pad_0x0), 0, 8) = self->field_0x78;
  GhidraSub((void *)&(local_f8.pad_0x0), 8, 8) = self->field_0x80;
  GhidraSub((void *)&(local_f8.pad_0x0), 16, 8) = self->field_0x88;
  GhidraSub((void *)&(local_f8.pad_0x0), 24, 8) = self->field_0x90;
  GhidraSub((void *)&(local_f8.pad_0x0), 32, 8) = self->field_0x98;
  local_f8.field_0x28 = self->field_0xa0;
  GhidraSub((void *)&(local_f8.pad_0x30), 0, 8) = self->field_0xa8;
  GhidraSub((void *)&(local_f8.pad_0x30), 8, 8) = self->field_0xb0;
  GhidraSub((void *)&(local_f8.pad_0x30), 16, 8) = self->field_0xb8;
  GhidraSub((void *)&(local_f8.pad_0x30), 24, 8) = self->field_0xc0;
  GhidraSub((void *)&(local_f8.pad_0x30), 32, 8) = self->field_0xc8;
  GhidraSub((void *)&(local_f8.pad_0x30), 40, 8) = self->field_0xd0;
  GhidraSub((void *)&(local_f8.pad_0x30), 48, 8) = self->field_0xd8;
  local_f8.field_0x68 = self->field_0xe0;
  local_88 = self->field_0xe8;
  uStack_80 = self->field_0xf0;
  local_78 = self->field_0xf8;
  uStack_70 = self->field_0x100;
  local_68 = self->field_0x108;
  uStack_60 = self->field_0x110;
  local_58 = self->field_0x118;
  uStack_50 = self->field_0x120;
  local_188 = 0x100000001;
  pRVar1 = (RectT__ImagingEngine_IntegerTypes *)
           RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                     (&local_128,(tagPOINT *)param_1,(tagSIZE *)&local_188);
  puVar2 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_118,pRVar1);
  GhidraSub((void *)&(local_f8.pad_0x0), 0, 8) = *puVar2;
  GhidraSub((void *)&(local_f8.pad_0x0), 8, 8) = puVar2[1];
  GhidraSub((void *)&(local_f8.pad_0x0), 16, 8) = puVar2[2];
  GhidraSub((void *)&(local_f8.pad_0x0), 24, 8) = puVar2[3];
  local_178.vftable = (EffectGraphCopier_vtbl *)&EffectGraphCopier___vftable_;
  local_178.field_0x8 = 0;
  local_178.field_0x10 = (Node *)0x0;
  GhidraSub((void *)&(local_178.field_0x18), 0, 4) = 0;
  local_178.field_0x20 = 0;
  local_178.field_0x28 = 0;
  local_178.field_0x30 = 0;
  GhidraSub((void *)&(local_178.pad_0x38), 0, 4) = 0;
  GhidraSub((void *)&(local_178.field_0x40), 0, 2) = 0;
  local_178.field_0x48 = 0;
  EffectGraphCopier__SetGraph(&local_178,(Node *)self->field_0x168);
  EffectGraphCopier__CopyGraph(&local_178);
  local_180 = (Node *)0x0;
  Node__HitTest(local_178.field_0x10,(INodeArray *)&local_178,&local_f8,param_2,&local_180,param_4);
  if (local_180 != (Node *)0x0) {
    local_188 = 0;
    pNVar3 = EffectGraphCopier__FindDocumentNode(&local_178,local_180);
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)&local_188,(Shader *)pNVar3);
    Base__PtrRef__ImagingEngine_IEffectNative__CopyTo
              ((PtrRef__ImagingEngine_IEffectNative *)(local_188 + 0x38),param_3);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_188);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_180);
  EffectGraphCopier__dtor_EffectGraphCopier(&local_178);
  return;
}

// ==========================================================================
// ImagingEngine__View__Initialize
// Address: 18001592c   Size: 164 bytes
// Mangled: ?Initialize@View@ImagingEngine@@IEAAXPEAVNode@2@PEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__View__Initialize(class ImagingEngine__Node *
   __ptr64,struct API__ColorF const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__View__Initialize(View *self,Node *param_1,ColorF *param_2)

{
  ColorFillEffect *pCVar1;
  Node *local_res8;
  ColorFillEffect *local_res18 [2];
  
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x168,(Shader *)param_1);
  if (param_2 == (ColorF *)0x0) {
    BuildCompositeGraph(self);
  }
  else {
    local_res18[0] = (ColorFillEffect *)0x0;
    ColorFillEffect__Create(local_res18);
    pCVar1 = local_res18[0];
    ColorFillEffect__SetFillColor(local_res18[0],param_2);
    local_res8 = (Node *)0x0;
    Node__Create((IEffectNative *)pCVar1,&local_res8);
    ImagingEngine__View__SetBackgroundGraph(self,local_res8);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
    if (pCVar1 != (ColorFillEffect *)0x0) {
      (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
    }
  }
  (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self);
  return;
}

// ==========================================================================
// ImagingEngine__View__InternalEndFrame
// Address: 1800159d8   Size: 234 bytes
// Mangled: ?InternalEndFrame@View@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__View__InternalEndFrame(void) __ptr64 */

void __thiscall ImagingEngine__View__InternalEndFrame(View *self)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  CrossRenderCacheEntry *pCVar4;
  int iVar5;
  __uint64 _Var6;
  __uint64 in_R8;
  uint uVar7;
  IEffectNative *local_res8;
  
  puVar1 = &self->field_0x28;
  uVar2 = (**(code **)*puVar1)(puVar1);
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      lVar3 = (**(code **)(*puVar1 + 8))(puVar1,uVar7);
      iVar5 = *(int *)(lVar3 + 0x20) + -1;
      if (-1 < iVar5) {
        _Var6 = (__uint64)iVar5;
        do {
          pCVar4 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                 *)(lVar3 + 0x18),_Var6);
          if (*(char *)&pCVar4[1].field_0x38 == '\0') {
            ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__RemoveAt((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                        *)(lVar3 + 0x18),_Var6,in_R8);
          }
          _Var6 = _Var6 - 1;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_res8 = (IEffectNative *)0x0;
      lVar3 = (**(code **)(*puVar1 + 8))(puVar1,uVar7);
      Base__PtrRef__ImagingEngine_IEffectNative__CopyTo
                ((PtrRef__ImagingEngine_IEffectNative *)(lVar3 + 0x38),&local_res8);
      (**(code **)(*(longlong *)local_res8 + 0x80))(local_res8);
      Base__PtrRef__ImagingEngine_IEffectNative__Release
                ((PtrRef__ImagingEngine_IEffectNative *)&local_res8);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__IsFormatSupportedInHardware
// Address: 180015acc   Size: 58 bytes
// Mangled: ?IsFormatSupportedInHardware@View@ImagingEngine@@AEAA_NPEBVDevice@2@W4RenderFormat@IView@API@@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine__View__IsFormatSupportedInHardware(class
   ImagingEngine__Device const * __ptr64,enum API__IView__RenderFormat) __ptr64 */

bool __thiscall
ImagingEngine__View__IsFormatSupportedInHardware(View *self,Device *param_1,RenderFormat param_2)

{
  bool bVar1;
  PixelFormat PVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_2 != 3) {
    PVar2 = RenderFormatToBufferPixelFormat(param_2);
    bVar1 = Device__IsFormatSupportedInHardware(param_1,PVar2);
    if (bVar1) {
      bVar3 = true;
    }
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine__View__Render
// Address: 180015d00   Size: 247 bytes
// Mangled: ?Render@View@ImagingEngine@@IEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PEAPEAVImageBuffer@2@PEAUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__View__Render(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PreferredBufferLocation,class ImagingEngine__ImageBuffer * __ptr64 *
   __ptr64,struct ImagingEngine__SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__View__Render
          (View *self,RectT__ImagingEngine_IntegerTypes *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4,SourceContext *param_5)

{
  ViewCallback *this_00;
  bool bVar1;
  PreferredBufferLocation PVar2;
  ViewCallback *local_50;
  undefined8 local_48;
  SaveValue__bool local_30;
  
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_1);
  if ((!bVar1) && (self->field_0x38 != 0)) {
    local_48 = (undefined8)((longlong)&self->field_0x148 + 4);
    GhidraSub((void *)&(local_30.field_0x8), 0, 1) = *(char *)local_48;
    local_50 = (ViewCallback *)0x0;
    PVar2 = 1;
    if (*(char *)local_48 == '\0') {
      PVar2 = param_3;
    }
    GhidraArrFill((void *)&(local_30.pad_0x0), local_48, 8);
    ViewCallback__Create
              (*(uint *)&self->field_0x20,param_1,param_2,PVar2,self->field_0x170 != 0,&local_50);
    this_00 = local_50;
    ImagingEngine__View__RenderToCallback(self,param_1,1,(IViewCallbackNative *)local_50,true);
    ViewCallback__GetResults(this_00,param_4,param_5);
    if (this_00 != (ViewCallback *)0x0) {
      (*this_00->vftable->_o__purecall_0x10)(this_00);
    }
    Base__SaveValue__bool__dtor_SaveValue__bool(&local_30);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__RenderTiles
// Address: 180015e18   Size: 386 bytes
// Mangled: ?RenderTiles@View@ImagingEngine@@AEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAUIViewCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__View__RenderTiles(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__IViewCallbackNative * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__View__RenderTiles
          (View *self,RectT__ImagingEngine_IntegerTypes *param_1,IViewCallbackNative *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStackY_b8[32];
  ImageBuffer *local_78;
  RectT__ImagingEngine_IntegerTypes local_70;
  Quadrilateral local_60;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_b8;
  iVar2 = *(int *)((longlong)
                   &Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x58 + 4
                  );
  {
    int *r70 = (int *)&local_70;
    int *rp1 = (int *)param_1;
    r70[1] = rp1[1];
    r70[0] = rp1[0];
    iVar6 = rp1[3];
    if (r70[1] < iVar6) {
      iVar5 = rp1[2];
      do {
        r70[3] = r70[1] + iVar2;
        r70[2] = r70[0] + iVar2;
        if (iVar6 < r70[3]) {
          r70[3] = iVar6;
        }
        if (r70[0] < iVar5) {
          puVar1 = &self->field_0x128;
          do {
            if (iVar5 < r70[2]) {
              r70[2] = iVar5;
            }
            puVar4 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_60,&local_70);
            uVar3 = puVar4[1];
            self->field_0x78 = *puVar4;
            self->field_0x80 = uVar3;
            uVar3 = puVar4[3];
            self->field_0x88 = puVar4[2];
            self->field_0x90 = uVar3;
            *(undefined1 *)puVar1 = 0;
            *(undefined4 *)&self->field_0x130 = 0;
            self->field_0x138 = 0;
            *(undefined4 *)&self->field_0x140 = 0;
            local_78 = (ImageBuffer *)0x0;
            Node__Render((Node *)self->field_0x38,(INodeArray *)&self->field_0x28,
                         (ViewContext *)&self->field_0x78,(SourceContext *)puVar1,
                         *(PixelFormat *)&self->field_0x198,*(Mode *)&self->field_0x148,
                         *(bool *)((longlong)&self->field_0x148 + 4),&local_78);
            (**(code **)(*(longlong *)param_2 + 0x28))(param_2,local_78,&local_70,puVar1);
            RectT__ImagingEngine_IntegerTypes__MoveToX(&local_70,r70[2]);
            Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                      ((PtrRef__SoftwareD3DDevice9 *)&local_78);
            iVar5 = rp1[2];
          } while (r70[0] < iVar5);
        }
        r70[0] = rp1[0];
        iVar6 = rp1[3];
        r70[1] = r70[3];
      } while (r70[3] < iVar6);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__RenderToCallback
// Address: 180015fa4   Size: 599 bytes
// Mangled: ?RenderToCallback@View@ImagingEngine@@IEAAXQEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@HPEAUIViewCallbackNative@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180016148) */
/* protected: void __cdecl ImagingEngine__View__RenderToCallback(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64 const,int,struct ImagingEngine__IViewCallbackNative
   * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__View__RenderToCallback
          (View *self,RectT__ImagingEngine_IntegerTypes *param_1,int param_2,
          IViewCallbackNative *param_3,bool param_4)

{
  undefined8 *puVar1;
  undefined8 auVar2;
  RenderFormat *pRVar3;
  Device *pDVar4;
  bool bVar5;
  PixelFormat PVar6;
  ImagingDevice *pIVar7;
  View *this_00;
  RenderFormat RVar8;
  int iVar9;
  RenderFormat local_98 [2];
  Node *local_90;
  SaveValue__bool local_88;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 *local_70;
  undefined8 local_68;
  RenderFormat *local_60;
  AutoNodeThreadControl local_48;
  
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_90,
             (ColorManagementEffect *)self->field_0x38);
  if (local_90 == (Node *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafefe);
  }
  AutoNodeThreadControl__AutoNodeThreadControl(&local_48,local_90,(INodeArray *)&self->field_0x28);
  puVar1 = &self->field_0x160;
  local_70 = puVar1;
  if ((*(int *)puVar1 == 0) || (*(char *)((longlong)&self->field_0x160 + 4) != '\0')) {
    struct { uint flags; uint pad4; code *fn; int adj; uint flag2; } ctrlPre = {
      2, 0, (code *)&ImagingEngine__Node__PreRenderIterator, 0, (uint)GhidraSub((void *)&(local_48.field_0x8), 4, 4)
    };
    local_98[0] = 0;
    Node__UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
              (local_90,(TakeControlIterationControl *)&ctrlPre,local_98);
  }
  auVar2 = (undefined8)((longlong)&self->field_0x148 + 4);
  local_88.field_0x8 = (code *)CONCAT71(GhidraSub((void *)&(local_88.field_0x8), 1, 7),*(char *)auVar2);
  pRVar3 = (RenderFormat *)((longlong)&self->field_0x158 + 4);
  RVar8 = *pRVar3;
  local_98[0] = RVar8;
  GhidraArrFill((void *)&(local_88.pad_0x0), auVar2, 8);
  local_68 = auVar2;
  local_60 = pRVar3;
  if (*(char *)auVar2 != '\0') goto LAB_1800160e9;
  this_00 = (View *)(ulonglong)*(uint *)&self->field_0x20;
  pIVar7 = Engine__GetDevice(*(uint *)&self->field_0x20);
  pDVar4 = *(Device **)pIVar7->pad_0x0;
  if (*(char *)&pDVar4->field_0x68 == '\0') {
    bVar5 = ImagingEngine__View__IsFormatSupportedInHardware(this_00,pDVar4,*(RenderFormat *)&self->field_0x150);
    if (bVar5) {
      RVar8 = *(RenderFormat *)&self->field_0x150;
    }
    else {
      bVar5 = ImagingEngine__View__IsFormatSupportedInHardware
                        (this_00,pDVar4,*(RenderFormat *)((longlong)&self->field_0x150 + 4));
      if (bVar5) {
        RVar8 = *(RenderFormat *)((longlong)&self->field_0x150 + 4);
      }
      else {
        bVar5 = ImagingEngine__View__IsFormatSupportedInHardware(this_00,pDVar4,*(RenderFormat *)&self->field_0x158);
        if (!bVar5) goto LAB_1800160e5;
        RVar8 = *(RenderFormat *)&self->field_0x158;
      }
    }
    local_98[0] = RVar8;
  }
  else {
LAB_1800160e5:
    *(char *)auVar2 = '\x01';
  }
LAB_1800160e9:
  if ((param_4) && (bVar5 = ImagingEngine__View__ResetDeviceIfLost(self), !bVar5)) {
    *(char *)auVar2 = '\x01';
  }
  if (*(char *)auVar2 != '\0') {
    RVar8 = *pRVar3;
    if (RVar8 == 1) {
      RVar8 = 2;
      local_98[0] = 2;
    }
    else {
      local_98[0] = RVar8;
      if (RVar8 == 3) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafefc);
      }
    }
  }
  CheckCrossRenderCaches(self);
  PVar6 = RenderFormatToBufferPixelFormat(RVar8);
  *(PixelFormat *)&self->field_0x198 = PVar6;
  for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
    RenderTiles(self,param_1 + iVar9,param_3);
  }
  if (*(int *)puVar1 == 0) {
    InternalEndFrame(self);
  }
  *(undefined1 *)((longlong)&self->field_0x160 + 4) = 0;
  CheckCrossRenderCaches(self);
  Base__SaveValue__bool__dtor_SaveValue__bool(&local_88);
  AutoNodeThreadControl__dtor_AutoNodeThreadControl(&local_48);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_90);
  return;
}

// ==========================================================================
// ImagingEngine__View__ResetDeviceIfLost
// Address: 180016284   Size: 108 bytes
// Mangled: ?ResetDeviceIfLost@View@ImagingEngine@@IEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: bool __cdecl ImagingEngine__View__ResetDeviceIfLost(void) __ptr64 */

bool __thiscall ImagingEngine__View__ResetDeviceIfLost(View *self)

{
  char *pcVar1;
  int iVar2;
  ImagingDevice *pIVar3;
  bool local_res8 [8];
  
  local_res8[0] = false;
  Engine__ResetDeviceIfLost(local_res8);
  pIVar3 = Engine__GetDevice(*(uint *)&self->field_0x20);
  pcVar1 = (char *)((longlong)&self->field_0x188 + 4);
  iVar2 = *(int *)(*(longlong *)pIVar3->pad_0x0 + 0x10);
  if ((*(int *)&self->field_0x188 != iVar2) || ((bool)*pcVar1 != local_res8[0])) {
    *pcVar1 = local_res8[0];
    *(int *)&self->field_0x188 = iVar2;
    (**(code **)(*(longlong *)self->pad_0x0 + 0x88))(self);
  }
  return *pcVar1 == '\0';
}

// ==========================================================================
// ImagingEngine__View__SetBackgroundGraph
// Address: 180016378   Size: 146 bytes
// Mangled: ?SetBackgroundGraph@View@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__View__SetBackgroundGraph(class ImagingEngine__Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__View__SetBackgroundGraph(View *self,Node *param_1)

{
  undefined8 *this_00;
  undefined8 *this_01;
  
  this_00 = &self->field_0x170;
  if ((Node *)*this_00 != param_1) {
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)this_00,(Shader *)param_1);
    this_01 = &self->field_0x178;
    if (*this_00 == 0) {
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)this_01);
    }
    else {
      if (*this_01 == 0) {
        CreateBlendNode((Node **)this_01);
      }
      Node__SetInput((Node *)*this_01,1,param_1);
    }
    BuildCompositeGraph(self);
    (**(code **)(self->field_0x8 + 8))(&self->field_0x8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__SetColorManagementEffect
// Address: 1800164b0   Size: 91 bytes
// Mangled: ?SetColorManagementEffect@View@ImagingEngine@@UEAAXPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__View__SetColorManagementEffect(struct
   ImagingEngine__IEffectNative * __ptr64) __ptr64 */

void __thiscall ImagingEngine__View__SetColorManagementEffect(View *self,IEffectNative *param_1)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x180);
  if (param_1 != (IEffectNative *)0x0) {
    Node__Create(param_1,(Node **)&self->field_0x180);
  }
  BuildCompositeGraph(self);
  (**(code **)(self->field_0x8 + 8))(&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__View__SetDevice
// Address: 180016514   Size: 48 bytes
// Mangled: ?SetDevice@View@ImagingEngine@@IEAA_NI@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__View__SetDevice(unsigned int) __ptr64 */

bool __thiscall ImagingEngine__View__SetDevice(View *self,uint param_1)

{
  ImagingDevice *pIVar1;
  bool bVar2;
  
  bVar2 = *(uint *)&self->field_0x20 == param_1;
  if (!bVar2) {
    *(uint *)&self->field_0x20 = param_1;
    pIVar1 = Engine__GetDevice(param_1);
    *(int *)&self->field_0x188 = *(int *)(*(longlong *)pIVar1->pad_0x0 + 0x10) + -1;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__View__SetEffectGraph
// Address: 180016550   Size: 56 bytes
// Mangled: ?SetEffectGraph@View@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__View__SetEffectGraph(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__View__SetEffectGraph(View *self,Node *param_1)

{
  if ((Node *)self->field_0x168 != param_1) {
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)&self->field_0x168,(Shader *)param_1);
    BuildCompositeGraph(self);
    (**(code **)(self->field_0x8 + 8))(&self->field_0x8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__SetRenderFormatPreferences
// Address: 180016630   Size: 63 bytes
// Mangled: ?SetRenderFormatPreferences@View@ImagingEngine@@UEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__View__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__View__SetRenderFormatPreferences(View *self,RenderFormatPreferences *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar5 = self->field_0x150 - *(longlong *)param_1;
  if (lVar5 == 0) {
    lVar5 = self->field_0x158 - *(longlong *)(param_1 + 8);
  }
  if (lVar5 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    pcVar1 = *(code **)(*(longlong *)self->pad_0x0 + 0x80);
    *(undefined4 *)&self->field_0x150 = *(undefined4 *)param_1;
    *(undefined4 *)((longlong)&self->field_0x150 + 4) = uVar2;
    *(undefined4 *)&self->field_0x158 = uVar3;
    *(undefined4 *)((longlong)&self->field_0x158 + 4) = uVar4;
    (*pcVar1)(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__SetRenderQuality
// Address: 1800167a0   Size: 38 bytes
// Mangled: ?SetRenderQuality@View@ImagingEngine@@QEAAXW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__View__SetRenderQuality(enum API__RenderQuality__Mode) __ptr64
    */

void __thiscall ImagingEngine__View__SetRenderQuality(View *self,Mode param_1)

{
  if (*(Mode *)&self->field_0x148 != param_1) {
    *(Mode *)&self->field_0x148 = param_1;
    (**(code **)(*(longlong *)self->pad_0x0 + 0x80))(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__SetSoftwareRenderOnly
// Address: 180016850   Size: 38 bytes
// Mangled: ?SetSoftwareRenderOnly@View@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__View__SetSoftwareRenderOnly(bool) __ptr64 */

void __thiscall ImagingEngine__View__SetSoftwareRenderOnly(View *self,bool param_1)

{
  longlong lVar1;
  
  if ((bool)*(char *)((longlong)&self->field_0x148 + 4) != param_1) {
    lVar1 = *(longlong *)self->pad_0x0;
    *(bool *)((longlong)&self->field_0x148 + 4) = param_1;
    (**(code **)(lVar1 + 0x80))(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__View__UpdateViewGraph
// Address: 180016a30   Size: 9 bytes
// Mangled: ?UpdateViewGraph@View@ImagingEngine@@UEAA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__View__UpdateViewGraph(void) __ptr64 */

bool __thiscall ImagingEngine__View__UpdateViewGraph(View *self)

{
  bool bVar1;
  
  bVar1 = EffectGraphCopier__CopyGraph((EffectGraphCopier *)&self->field_0x28);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__View__ViewStateChanged
// Address: 180016a40   Size: 19 bytes
// Mangled: ?ViewStateChanged@View@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__View__ViewStateChanged(void) __ptr64 */

void __thiscall ImagingEngine__View__ViewStateChanged(View *self)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)self->pad_0x0;
  *(undefined1 *)((longlong)&self->field_0x160 + 5) = 1;
  (**(code **)(lVar1 + 0x78))(self);
  return;
}

