// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Layer
#include "../types.h"

// ==========================================================================
// ImagingEngine__Layer__GetInputNode
// Address: 18001d110   Size: 5 bytes
// Mangled: ?GetInputNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__Layer__GetInputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__Layer__GetInputNode(Layer *self)

{
  return (Node *)self->field_0x10;
}

// ==========================================================================
// ImagingEngine__Layer__Layer
// Address: 180073550   Size: 110 bytes
// Mangled: ??0Layer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__Layer__Layer(void) __ptr64 */

Layer * __thiscall ImagingEngine__Layer__Layer(Layer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Layer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_Layer___vftable__for__API__IEffectEventReceiver__;
  self->field_0x10 = 0;
  self->field_0x18 = self;
  self->field_0x20 = 0;
  self->field_0x28 = self;
  self->field_0x30 = 0;
  self->field_0x38 = self;
  self->field_0x40 = 0;
  self->field_0x48 = self;
  self->field_0x50 = 0;
  self->field_0x58 = self;
  self->field_0x60 = 0;
  self->field_0x68 = self;
  *(undefined1 *)&self->field_0x70 = 1;
  *(undefined2 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__Layer__dtor_Layer
// Address: 1800736f4   Size: 98 bytes
// Mangled: ??1Layer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__Layer__dtor_Layer(void) __ptr64 */

void __thiscall ImagingEngine__Layer__dtor_Layer(Layer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Layer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_Layer___vftable__for__API__IEffectEventReceiver__;
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x80);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0x60);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0x50);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0x40);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0x30);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0x20);
  NodeInLayerPtrRef__dtor_NodeInLayerPtrRef((NodeInLayerPtrRef *)&self->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine__Layer::GhidraQ_vector_deleting_destructor
// Address: 1800738f0   Size: 52 bytes
// Mangled: ??_ELayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Layer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Layer___vector_deleting_destructor_(Layer *self,uint param_1)

{
  Layer__dtor_Layer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Layer__IsVisible
// Address: 180073da0   Size: 4 bytes
// Mangled: ?IsVisible@Layer@ImagingEngine@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__Layer__IsVisible(void)const __ptr64 */

bool __thiscall ImagingEngine__Layer__IsVisible(Layer *self)

{
  return (bool)*(undefined1 *)&self->field_0x70;
}

// ==========================================================================
// ImagingEngine__Layer__Advise
// Address: 18007d180   Size: 125 bytes
// Mangled: ?Advise@Layer@ImagingEngine@@UEAA_NPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__Layer__Advise(struct API__ILayerEventReceiver *
   __ptr64) __ptr64 */

bool __thiscall ImagingEngine__Layer__Advise(Layer *self,ILayerEventReceiver *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar5 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                    ((AdviseImpl__ImagingEngine_INodeEventReceiver *)&self->field_0x78,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (iVar5 < 0) {
    uVar1 = self->field_0x88;
    if ((ulonglong)self->field_0x90 <= uVar1) {
      bVar3 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                            *)&self->field_0x80,uVar1 + 1);
      if (!bVar3) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
    }
    bVar3 = true;
    *(ILayerEventReceiver **)(self->field_0x80 + uVar1 * 8) = param_1;
    self->field_0x88 = self->field_0x88 + 1;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine__Layer__BuildGraph
// Address: 18007d210   Size: 396 bytes
// Mangled: ?BuildGraph@Layer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__Layer__BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine__Layer__BuildGraph(Layer *self)

{
  undefined8 *this_00;
  BlendEffect *pBVar1;
  uint uVar2;
  Node *this_01;
  undefined8 *puVar3;
  Node *pNVar4;
  BlendEffect *local_res8;
  
  Engine__SuspendViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  if (*(char *)&self->field_0x70 == '\0') {
    Node__SetInput((Node *)self->field_0x20,0,(Node *)self->field_0x10);
    Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  }
  else {
    this_00 = &self->field_0x60;
    if ((Node *)self->field_0x50 == (Node *)0x0) {
      NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)this_00);
    }
    else {
      uVar2 = Node__GetInputCount((Node *)self->field_0x50);
      if (uVar2 == 0) {
        if (*this_00 == 0) {
          local_res8 = (BlendEffect *)0x0;
          TransformEffect__Create((TransformEffect **)&local_res8);
          pBVar1 = local_res8;
          CreateNodeInLayer(self,(IEffectNative *)local_res8,(Node **)this_00);
          if (pBVar1 != (BlendEffect *)0x0) {
            (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
          }
        }
      }
      else {
        NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)this_00);
      }
      puVar3 = &self->field_0x30;
      if (*puVar3 == 0) {
        local_res8 = (BlendEffect *)0x0;
        BlendEffect__Create(&local_res8);
        pBVar1 = local_res8;
        BlendEffect__SetAlphaMode(local_res8,1);
        NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)puVar3);
        CreateNodeInLayer(self,(IEffectNative *)pBVar1,(Node **)puVar3);
        if (pBVar1 != (BlendEffect *)0x0) {
          (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
        }
      }
    }
    puVar3 = &self->field_0x30;
    this_01 = (Node *)self->field_0x20;
    uVar2 = 0;
    pNVar4 = (Node *)0x0;
    if ((Node *)*puVar3 != (Node *)0x0) {
      Node__SetInput(this_01,0,(Node *)*puVar3);
      Node__SetInput((Node *)*puVar3,0,(Node *)0x0);
      Node__SetInput((Node *)*puVar3,1,(Node *)self->field_0x10);
      pNVar4 = (Node *)self->field_0x50;
      if ((Node *)*this_00 != (Node *)0x0) {
        Node__SetInput((Node *)*this_00,0,pNVar4);
        pNVar4 = (Node *)*this_00;
      }
      this_01 = (Node *)*puVar3;
      uVar2 = 2;
    }
    Node__SetInput(this_01,uVar2,pNVar4);
    Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__CreateDefaultBlendNode
// Address: 18007d3b0   Size: 130 bytes
// Mangled: ?CreateDefaultBlendNode@Layer@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__Layer__CreateDefaultBlendNode(void) __ptr64 */

void __thiscall ImagingEngine__Layer__CreateDefaultBlendNode(Layer *self)

{
  BlendEffect *pBVar1;
  BlendEffect *local_res8;
  
  local_res8 = (BlendEffect *)0x0;
  BlendEffect__Create(&local_res8);
  pBVar1 = local_res8;
  BlendEffect__SetAlphaMode(local_res8,1);
  NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)&self->field_0x30);
  CreateNodeInLayer(self,(IEffectNative *)pBVar1,(Node **)&self->field_0x30);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
  if (pBVar1 != (BlendEffect *)0x0) {
    (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__CreateNodeInLayer
// Address: 18007d43c   Size: 51 bytes
// Mangled: ?CreateNodeInLayer@Layer@ImagingEngine@@QEAAXPEAUIEffectNative@2@PEAPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Layer__CreateNodeInLayer(struct ImagingEngine__IEffectNative
   * __ptr64,class ImagingEngine__Node * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Layer__CreateNodeInLayer(Layer *self,IEffectNative *param_1,Node **param_2)

{
  Node__Create(param_1,param_2);
  RegisterNode(self,*param_2);
  return;
}

// ==========================================================================
// ImagingEngine__Layer__EffectChanged
// Address: 18007d480   Size: 234 bytes
// Mangled: ?EffectChanged@Layer@ImagingEngine@@UEAAXPEBUIEffect@API@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__Layer__EffectChanged(struct API__IEffect const *
   __ptr64,long * __ptr64) __ptr64 */

void __thiscall ImagingEngine__Layer__EffectChanged(Layer *self,IEffect *param_1,long *param_2)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_res20;
  BroadcastWrapper local_38;
  
  if (param_2 != (long *)0x0) {
    if (param_1 == (IEffect *)0x0) {
      *param_2 = -0x7fffbffd;
    }
    else {
      local_res20 = 0;
      puVar3 = &self[-1].field_0x98;
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,&_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059,&local_res20);
      }
      *(undefined8 **)local_38.pad_0x0 = &self->field_0x70;
      local_38.pad_0x0[8] = *(undefined1 *)&self->field_0x70;
      uVar1 = self->field_0x80;
      local_38.field_0x18 = 0;
      *(undefined1 *)&self->field_0x70 = 1;
      uVar4 = 0;
      local_38.field_0x10 = uVar1;
      while (uVar4 < uVar1) {
        uVar5 = uVar4 + 1;
        local_38.field_0x18 = uVar5;
        ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                *)&self->field_0x78,uVar4);
        uVar4 = uVar5;
        if (*ppIVar2 != (ILayerEventReceiver *)0x0) {
          (*(code *)**(undefined8 **)(*ppIVar2))(*ppIVar2, local_res20);
        }
      }
      AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper(&local_38);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__GetBlendNode
// Address: 18007d5b0   Size: 5 bytes
// Mangled: ?GetBlendNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__Layer__GetBlendNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__Layer__GetBlendNode(Layer *self)

{
  return (Node *)self->field_0x30;
}

// ==========================================================================
// ImagingEngine__Layer__GetMaskNode
// Address: 18007d5c0   Size: 5 bytes
// Mangled: ?GetMaskNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__Layer__GetMaskNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__Layer__GetMaskNode(Layer *self)

{
  return (Node *)self->field_0x50;
}

// ==========================================================================
// ImagingEngine__Layer__GetMaskTransformEffect
// Address: 18007d5d0   Size: 16 bytes
// Mangled: ?GetMaskTransformEffect@Layer@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine__TransformEffect * __ptr64 __cdecl
   ImagingEngine__Layer__GetMaskTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall ImagingEngine__Layer__GetMaskTransformEffect(Layer *self)

{
  TransformEffect *pTVar1;
  
  pTVar1 = (TransformEffect *)0x0;
  if (self->field_0x60 != 0) {
    pTVar1 = *(TransformEffect **)(self->field_0x60 + 0x38);
  }
  return pTVar1;
}

// ==========================================================================
// ImagingEngine__Layer__GetOutputNode
// Address: 18007d5f0   Size: 5 bytes
// Mangled: ?GetOutputNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__Layer__GetOutputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__Layer__GetOutputNode(Layer *self)

{
  return (Node *)self->field_0x20;
}

// ==========================================================================
// ImagingEngine__Layer__GetTransformEffect
// Address: 18007d600   Size: 16 bytes
// Mangled: ?GetTransformEffect@Layer@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine__TransformEffect * __ptr64 __cdecl
   ImagingEngine__Layer__GetTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall ImagingEngine__Layer__GetTransformEffect(Layer *self)

{
  TransformEffect *pTVar1;
  
  pTVar1 = (TransformEffect *)0x0;
  if (self->field_0x40 != 0) {
    pTVar1 = *(TransformEffect **)(self->field_0x40 + 0x38);
  }
  return pTVar1;
}

// ==========================================================================
// ImagingEngine__Layer__Initialize
// Address: 18007d618   Size: 99 bytes
// Mangled: ?Initialize@Layer@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__Layer__Initialize(void) __ptr64 */

void __thiscall ImagingEngine__Layer__Initialize(Layer *self)

{
  NoOpEffect *pNVar1;
  NoOpEffect *local_res8;
  
  local_res8 = (NoOpEffect *)0x0;
  NoOpEffect__Create(&local_res8);
  pNVar1 = local_res8;
  CreateNodeInLayer(self,(IEffectNative *)local_res8,(Node **)&self->field_0x20);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
  if (pNVar1 != (NoOpEffect *)0x0) {
    (**(code **)(*(longlong *)pNVar1 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__RegisterNode
// Address: 18007d684   Size: 49 bytes
// Mangled: ?RegisterNode@Layer@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Layer__RegisterNode(class ImagingEngine__Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__Layer__RegisterNode(Layer *self,Node *param_1)

{
  bool bVar1;
  
  bVar1 = Node__Advise(param_1,(IEffectEventReceiver *)
                               (-(ulonglong)(self != (Layer *)0x0) & (ulonglong)&self->field_0x8));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__SetBlendNode
// Address: 18007d760   Size: 151 bytes
// Mangled: ?SetBlendNode@Layer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__Layer__SetBlendNode(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Layer__SetBlendNode(Layer *self,Node *param_1)

{
  uint uVar1;
  Node *pNVar2;
  
  if (param_1 == (Node *)0x0) {
LAB_18007d7d5:
    if ((Node *)self->field_0x30 != param_1) {
      NodeInLayerPtrRef__operator_assign((NodeInLayerPtrRef *)&self->field_0x30,param_1);
      (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
    }
    return;
  }
  uVar1 = Node__GetInputCount(param_1);
  if (uVar1 < 3) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafbff);
  }
  pNVar2 = Node__GetInput(param_1,0);
  if (pNVar2 == (Node *)0x0) {
    pNVar2 = Node__GetInput(param_1,1);
    if (pNVar2 == (Node *)0x0) {
      pNVar2 = Node__GetInput(param_1,2);
      if (pNVar2 == (Node *)0x0) goto LAB_18007d7d5;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafbfe);
}

// ==========================================================================
// ImagingEngine__Layer__SetInputNode
// Address: 18007d810   Size: 47 bytes
// Mangled: ?SetInputNode@Layer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__Layer__SetInputNode(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Layer__SetInputNode(Layer *self,Node *param_1)

{
  if ((Node *)self->field_0x10 != param_1) {
    NodeInLayerPtrRef__operator_assign((NodeInLayerPtrRef *)&self->field_0x10,param_1);
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__SetMaskNode
// Address: 18007d850   Size: 47 bytes
// Mangled: ?SetMaskNode@Layer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__Layer__SetMaskNode(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Layer__SetMaskNode(Layer *self,Node *param_1)

{
  if ((Node *)self->field_0x50 != param_1) {
    NodeInLayerPtrRef__operator_assign((NodeInLayerPtrRef *)&self->field_0x50,param_1);
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__SetVisible
// Address: 18007d890   Size: 32 bytes
// Mangled: ?SetVisible@Layer@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__Layer__SetVisible(bool) __ptr64 */

void __thiscall ImagingEngine__Layer__SetVisible(Layer *self,bool param_1)

{
  if ((bool)*(char *)&self->field_0x70 != param_1) {
    *(bool *)&self->field_0x70 = param_1;
    (**(code **)(*(longlong *)self->pad_0x0 + 0x98))((void *)(self->pad_0x0));
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__UnRegisterNode
// Address: 18007d8b8   Size: 24 bytes
// Mangled: ?UnRegisterNode@Layer@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Layer__UnRegisterNode(class ImagingEngine__Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__Layer__UnRegisterNode(Layer *self,Node *param_1)

{
  ImagingEngine__Node__Unadvise(param_1,(IEffectEventReceiver *)
                         (-(ulonglong)(self != (Layer *)0x0) & (ulonglong)&self->field_0x8));
  return;
}

// ==========================================================================
// ImagingEngine__Layer__Unadvise
// Address: 18007d8e0   Size: 73 bytes
// Mangled: ?Unadvise@Layer@ImagingEngine@@UEAA_NPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__Layer__Unadvise(struct API__ILayerEventReceiver *
   __ptr64) __ptr64 */

bool __thiscall ImagingEngine__Layer__Unadvise(Layer *self,ILayerEventReceiver *param_1)

{
  int iVar1;
  ILayerEventReceiver **ppIVar2;
  bool bVar3;
  __uint64 in_R8;
  
  iVar1 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                    ((AdviseImpl__ImagingEngine_INodeEventReceiver *)&self->field_0x78,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (-1 < iVar1) {
    if (*(char *)&self->field_0x78 == '\0') {
      ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__RemoveAt((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                  *)&self->field_0x80,(longlong)iVar1,in_R8);
    }
    else {
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x80,(longlong)iVar1);
      *ppIVar2 = (ILayerEventReceiver *)0x0;
      *(undefined1 *)((longlong)&self->field_0x78 + 1) = 1;
    }
    bVar3 = true;
  }
  return bVar3;
}

