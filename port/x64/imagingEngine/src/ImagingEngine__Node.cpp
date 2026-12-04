// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Node
#include "../types.h"

// ==========================================================================
// ImagingEngine__Node__ThreadGuardianTakeControl
// Address: 180007590   Size: 3 bytes
// Mangled: ?ThreadGuardianTakeControl@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine__Node__ThreadGuardianTakeControl(void) __ptr64 */

bool __thiscall ImagingEngine__Node__ThreadGuardianTakeControl(Node *self)

{
  return true;
}

// ==========================================================================
// ImagingEngine__Node__UncheckedIterate<ImagingEngine__Node__TakeControlIterationControl>
// Address: 1800a7654   Size: 166 bytes
// Mangled: ??$UncheckedIterate@UTakeControlIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AEAA_NPEAUTakeControlIterationControl@01@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ImagingEngine__Node__UncheckedIterate<struct
   ImagingEngine__Node__TakeControlIterationControl>(struct
   ImagingEngine__Node__TakeControlIterationControl * __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__Node__UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
          (Node *self,TakeControlIterationControl *param_1,uint *param_2)

{
  ulong uVar1;
  bool bVar2;
  undefined1 uVar3;
  ThreadIndex TVar4;
  ILayerEventReceiver **ppIVar5;
  ulonglong uVar6;
  
  bVar2 = IterationFlags__IsVisited
                    ((IterationFlags *)((longlong)&self->field_0x1d0 + 4),*(ulong *)param_1);
  if (bVar2) {
    uVar3 = 1;
  }
  else {
    for (uVar6 = 0; uVar6 < (ulonglong)self->field_0x48; uVar6 = (ulonglong)((int)uVar6 + 1)) {
      ppIVar5 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x40,uVar6);
      if (((Node *)*ppIVar5 != (Node *)0x0) &&
         (bVar2 = UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
                            ((Node *)*ppIVar5,param_1,param_2), !bVar2)) {
        return false;
      }
    }
    uVar3 = (**(code **)(param_1 + 8))(self->pad_0x0 + *(int *)(param_1 + 0x10));
    uVar1 = *(ulong *)param_1;
    TVar4 = IterationFlags__GetThreadIndex(uVar1);
    *(uint *)(self->pad_0x1d8 + (longlong)(int)TVar4 * 4 + -4) =
         *(uint *)(self->pad_0x1d8 + (longlong)(int)TVar4 * 4 + -4) | uVar1;
  }
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine__Node__UncheckedIterate<ImagingEngine__Node__HitTestIterationControl>
// Address: 1800a7704   Size: 429 bytes
// Mangled: ??$UncheckedIterate@UHitTestIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AEAA_NPEAUHitTestIterationControl@01@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__Node__UncheckedIterate<struct
   ImagingEngine__Node__HitTestIterationControl>(struct ImagingEngine__Node__HitTestIterationControl
   * __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__Node__UncheckedIterate__ImagingEngine_Node_HitTestIterationControl
          (Node *self,HitTestIterationControl *param_1,uint *param_2)

{
  undefined8 auVar1;
  ulong uVar2;
  Node *this_00;
  undefined8 *puVar3;
  char cVar4;
  ThreadIndex TVar5;
  ILayerEventReceiver **ppIVar6;
  ulonglong uVar7;
  undefined1 auStack_148[48];
  char local_118 [8];
  SaveValue__ImagingEngine_ViewContext_const_ptr64 local_110;
  alignas(16) undefined8 vcBuf[22];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_148;
  local_118[0] = '\x01';
  auVar1 = (undefined8)((longlong)param_1 + 0x18);
  cVar4 = (**(code **)(param_1 + 8))
                    (self->pad_0x0 + *(int *)(param_1 + 0x10),local_118,*(longlong *)auVar1,param_1)
  ;
  if ((cVar4 != '\0') && (local_118[0] != '\0')) {
    for (uVar7 = 0; uVar7 < (ulonglong)self->field_0x48; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
      ppIVar6 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x40,uVar7);
      this_00 = (Node *)*ppIVar6;
      if (this_00 != (Node *)0x0) {
        cVar4 = (**(code **)(*(longlong *)self->field_0x38 + 0x50))
                          ((longlong *)self->field_0x38,uVar7);
        if (cVar4 == '\0') {
          cVar4 = UncheckedIterate__ImagingEngine_Node_HitTestIterationControl
                            (this_00,param_1,param_2);
        }
        else {
          puVar3 = *(undefined8 **)auVar1;
          memcpy(vcBuf, puVar3, sizeof(vcBuf));
          ImagingEngine__Node__ModifyContext(self,(uint)uVar7,(ViewContext *)vcBuf);
          local_110.field_0x8 = *(longlong *)auVar1;
          *(ViewContext **)auVar1 = (ViewContext *)vcBuf;
          GhidraArrFill((void *)&(local_110.pad_0x0), auVar1, 8);
          cVar4 = UncheckedIterate__ImagingEngine_Node_HitTestIterationControl
                            (this_00,param_1,param_2);
          Base__SaveValue__ImagingEngine_ViewContext_const_ptr64__dtor_SaveValue__ImagingEngine_ViewContext_const_ptr64(&local_110);
        }
        if ((bool)cVar4 == false) {
          return false;
        }
      }
    }
  }
  uVar2 = *(ulong *)param_1;
  TVar5 = IterationFlags__GetThreadIndex(uVar2);
  *(uint *)(self->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) =
       *(uint *)(self->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) | uVar2;
  return (bool)cVar4;
}

// ==========================================================================
// ImagingEngine__Node__UncheckedIterate<ImagingEngine__Node__SetRenderCountsIterationControl>
// Address: 1800a78b8   Size: 426 bytes
// Mangled: ??$UncheckedIterate@USetRenderCountsIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AEAA_NPEAUSetRenderCountsIterationControl@01@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__Node__UncheckedIterate<struct
   ImagingEngine__Node__SetRenderCountsIterationControl>(struct
   ImagingEngine__Node__SetRenderCountsIterationControl * __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__Node__UncheckedIterate__ImagingEngine_Node_SetRenderCountsIterationControl
          (Node *self,SetRenderCountsIterationControl *param_1,uint *param_2)

{
  undefined8 auVar1;
  ulong uVar2;
  Node *this_00;
  undefined8 *puVar3;
  char cVar4;
  ThreadIndex TVar5;
  ILayerEventReceiver **ppIVar6;
  ulonglong uVar7;
  undefined1 auStack_138[32];
  char local_118 [8];
  SaveValue__ImagingEngine_ViewContext_const_ptr64 local_110;
  alignas(16) undefined8 vcBuf[22];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_138;
  local_118[0] = '\x01';
  auVar1 = (undefined8)((longlong)param_1 + 0x18);
  cVar4 = (**(code **)(param_1 + 8))
                    (self->pad_0x0 + *(int *)(param_1 + 0x10),local_118,*(longlong *)auVar1);
  if ((cVar4 != '\0') && (local_118[0] != '\0')) {
    for (uVar7 = 0; uVar7 < (ulonglong)self->field_0x48; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
      ppIVar6 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x40,uVar7);
      this_00 = (Node *)*ppIVar6;
      if (this_00 != (Node *)0x0) {
        cVar4 = (**(code **)(*(longlong *)self->field_0x38 + 0x50))
                          ((longlong *)self->field_0x38,uVar7);
        if (cVar4 == '\0') {
          cVar4 = UncheckedIterate__ImagingEngine_Node_SetRenderCountsIterationControl
                            (this_00,param_1,param_2);
        }
        else {
          puVar3 = *(undefined8 **)auVar1;
          memcpy(vcBuf, puVar3, sizeof(vcBuf));
          ImagingEngine__Node__ModifyContext(self,(uint)uVar7,(ViewContext *)vcBuf);
          local_110.field_0x8 = *(longlong *)auVar1;
          *(ViewContext **)auVar1 = (ViewContext *)vcBuf;
          GhidraArrFill((void *)&(local_110.pad_0x0), auVar1, 8);
          cVar4 = UncheckedIterate__ImagingEngine_Node_SetRenderCountsIterationControl
                            (this_00,param_1,param_2);
          Base__SaveValue__ImagingEngine_ViewContext_const_ptr64__dtor_SaveValue__ImagingEngine_ViewContext_const_ptr64(&local_110);
        }
        if ((bool)cVar4 == false) {
          return false;
        }
      }
    }
  }
  uVar2 = *(ulong *)param_1;
  TVar5 = IterationFlags__GetThreadIndex(uVar2);
  *(uint *)(self->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) =
       *(uint *)(self->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) | uVar2;
  return (bool)cVar4;
}

// ==========================================================================
// ImagingEngine__Node__Node
// Address: 1800a7b10   Size: 405 bytes
// Mangled: ??0Node@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__Node__Node(void) __ptr64 */

Node * __thiscall ImagingEngine__Node__Node(Node *self)

{
  RectT__ImagingEngine_IntegerTypes local_18;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Node___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_Node___vftable__for__API__IEffectEventReceiver__;
  *(undefined4 *)&self->field_0x10 = 0xffffffff;
  *(undefined1 *)((longlong)&self->field_0x10 + 4) = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  _vector_constructor_iterator_(&self->field_0x70,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  *(undefined1 *)&self->field_0x90 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  ImagingEngine__Transform__Transform((Transform *)&self->field_0xb0);
  *(undefined2 *)&self->field_0xf8 = 0;
  _vector_constructor_iterator_
            ((void *)((longlong)&self->field_0xf8 + 4),8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  *(undefined2 *)(self->pad_0x100 + 0x2e) = 0;
  *(undefined1 *)&self->field_0x130 = 0;
  self->field_0x138 = 0;
  *(undefined2 *)&self->field_0x140 = 0;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  self->field_0x158 = 0;
  *(undefined4 *)&self->field_0x160 = 0;
  *(undefined2 *)&self->field_0x168 = 0;
  self->field_0x170 = 0;
  self->field_0x178 = 0;
  self->field_0x180 = 0;
  *(undefined4 *)&self->field_0x188 = 0;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)0x0, 8);
  local_18.field_0x8 = 0;
  ImagingEngine__Quadrilateral__Quadrilateral((Quadrilateral *)((longlong)&self->field_0x190 + 4),&local_18);
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)0x0, 8);
  local_18.field_0x8 = 0;
  ImagingEngine__Quadrilateral__Quadrilateral((Quadrilateral *)((longlong)&self->field_0x1b0 + 4),&local_18);
  *(undefined8 *)((longlong)&self->field_0x1d0 + 4) = 0;
  self->field_0x1e0 = 0;
  BufferSource__Create(self,(BufferSource **)&self->field_0x60);
  return self;
}

// ==========================================================================
// ImagingEngine__Node__dtor_Node
// Address: 1800a7e54   Size: 181 bytes
// Mangled: ??1Node@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__Node__dtor_Node(void) __ptr64 */

void __thiscall ImagingEngine__Node__dtor_Node(Node *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Node___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_Node___vftable__for__API__IEffectEventReceiver__;
  (**(code **)(*(longlong *)self->field_0x38 + 0x40))((longlong *)self->field_0x38,0);
  if ((longlong *)self->field_0x1e0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1e0 + 0x10))(self->field_0x1e0);
    self->field_0x1e0 = 0;
  }
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x170);
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x148);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x68);
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x10))(self->field_0x60);
    self->field_0x60 = 0;
  }
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__dtor_CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
            ((CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
              *)&self->field_0x40);
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)&self->field_0x38);
  ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__dtor_CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
            ((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
              *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__Node::GhidraQ_scalar_deleting_destructor
// Address: 1800a8110   Size: 52 bytes
// Mangled: ??_GNode@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Node::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Node___scalar_deleting_destructor_(Node *self,uint param_1)

{
  Node__dtor_Node(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1e8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Node__Advise
// Address: 1800a8288   Size: 128 bytes
// Mangled: ?Advise@Node@ImagingEngine@@QEAA_NPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Node__Advise(struct API__IEffectEventReceiver * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine__Node__Advise(Node *self,IEffectEventReceiver *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar5 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                    ((AdviseImpl__ImagingEngine_INodeEventReceiver *)&self->field_0x140,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (iVar5 < 0) {
    uVar1 = self->field_0x150;
    if ((ulonglong)self->field_0x158 <= uVar1) {
      bVar3 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                            *)&self->field_0x148,uVar1 + 1);
      if (!bVar3) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
    }
    bVar3 = true;
    *(IEffectEventReceiver **)(self->field_0x148 + uVar1 * 8) = param_1;
    self->field_0x150 = self->field_0x150 + 1;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine__Node__BuildGraph
// Address: 1800a8310   Size: 84 bytes
// Mangled: ?BuildGraph@Node@ImagingEngine@@QEAAXPEBUINodeArray@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Node__BuildGraph(struct ImagingEngine__INodeArray const *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Node__BuildGraph(Node *self,INodeArray *param_1)

{
  uint local_res18 [4];
  struct {
    undefined4 flags;
    undefined4 pad4;
    code *fn;
    int adj;
    undefined4 flag2;
  } ctrl;
  
  IterationFlags__ClearFlags(param_1,0);
  local_res18[0] = 0;
  ctrl.flags = 1;
  ctrl.pad4 = 0;
  ctrl.fn = (code *)&ImagingEngine__Node__BuildGraphIterator;
  ctrl.adj = 0;
  ctrl.flag2 = 1;
  UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
            (self,(TakeControlIterationControl *)&ctrl,local_res18);
  return;
}

// ==========================================================================
// ImagingEngine__Node__BuildGraphIterator
// Address: 1800a8370   Size: 212 bytes
// Mangled: ?BuildGraphIterator@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ImagingEngine__Node__BuildGraphIterator(void) __ptr64 */

bool __thiscall ImagingEngine__Node__BuildGraphIterator(Node *self)

{
  undefined8 *puVar1;
  uint uVar2;
  PtrRef__ImagingEngine_ImageBuffer *pPVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  longlong local_res8;
  
  puVar1 = &self->field_0x190;
  *(undefined4 *)puVar1 = 0xff;
  uVar2 = ImagingEngine__Node__GetInputCount(self);
  if (uVar2 != 0) {
    _Var5 = 0;
    uVar4 = (ulonglong)uVar2;
    do {
      pPVar3 = (PtrRef__ImagingEngine_ImageBuffer *)
               ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                             *)&self->field_0x40,_Var5);
      Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                ((PtrRef__ImagingEngine_Node *)&local_res8,pPVar3);
      if (local_res8 != 0) {
        *(uint *)puVar1 = *(uint *)puVar1 & *(uint *)(local_res8 + 400);
      }
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
      _Var5 = _Var5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  (**(code **)(*(longlong *)self->field_0x38 + 0x60))((longlong *)self->field_0x38,puVar1);
  (**(code **)(*(longlong *)self->field_0x38 + 0x38))
            ((longlong *)self->field_0x38,self->field_0x60,0,
             (undefined1 *)((longlong)&self->field_0x190 + 4));
  (**(code **)(*(longlong *)self->field_0x38 + 0x38))
            ((longlong *)self->field_0x38,self->field_0x60,1,
             (undefined1 *)((longlong)&self->field_0x1b0 + 4));
  return true;
}

// ==========================================================================
// ImagingEngine__Node__Clone
// Address: 1800a8548   Size: 174 bytes
// Mangled: ?Clone@Node@ImagingEngine@@QEBAXIPEAPEAV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Node__Clone(unsigned int,class ImagingEngine__Node * __ptr64
   * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__Node__Clone(Node *self,uint param_1,Node **param_2)

{
  NativeObject__ImagingEngine_Node_Base_RefCountBase *this_00;
  ColorManagementEffect *pCVar1;
  NativeObject__ImagingEngine_Node_Base_RefCountBase *local_res8;
  IEffectNative *local_res18 [2];
  
  local_res18[0] = (IEffectNative *)0x0;
  ImagingEngine__CloneEffect((IEffectNative *)self->field_0x38,local_res18);
  local_res8 = BasePrivate__New(0x200,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res8 != (NativeObject__ImagingEngine_Node_Base_RefCountBase *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_Node_Base_RefCountBase__NativeObject__ImagingEngine_Node_Base_RefCountBase(local_res8);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  this_00 = local_res8;
  SetEffect((Node *)local_res8,local_res18[0]);
  InitializeShader((Node *)this_00,param_1);
  CopyNode((Node *)this_00,self);
  local_res8 = (NativeObject__ImagingEngine_Node_Base_RefCountBase *)0x0;
  *param_2 = (Node *)this_00;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine__Node__CopyNode
// Address: 1800a8670   Size: 92 bytes
// Mangled: ?CopyNode@Node@ImagingEngine@@QEAAXPEBV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Node__CopyNode(class ImagingEngine__Node const * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__Node__CopyNode(Node *self,Node *param_1)

{
  (**(code **)(*(longlong *)self->field_0x38 + 0x30))
            ((longlong *)self->field_0x38,param_1->field_0x38);
  self->pad_0x100[0x2f] = param_1->pad_0x100[0x2f];
  *(undefined1 *)&self->field_0x130 = *(undefined1 *)&param_1->field_0x130;
  self->field_0x138 = param_1->field_0x138;
  self->pad_0x100[0x2c] = 1;
  return;
}

// ==========================================================================
// ImagingEngine__Node__Create
// Address: 1800a86d4   Size: 117 bytes
// Mangled: ?Create@Node@ImagingEngine@@SAXPEAUIEffectNative@2@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__Node__Create(struct ImagingEngine__IEffectNative *
   __ptr64,class ImagingEngine__Node * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__Node__Create(IEffectNative *param_1,Node **param_2)

{
  ColorManagementEffect *pCVar1;
  NativeObject__ImagingEngine_Node_Base_RefCountBase *local_res18 [2];
  
  local_res18[0] = BasePrivate__New(0x200,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res18[0] != (NativeObject__ImagingEngine_Node_Base_RefCountBase *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_Node_Base_RefCountBase__NativeObject__ImagingEngine_Node_Base_RefCountBase(local_res18[0]);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res18,pCVar1);
  SetEffect((Node *)local_res18[0],param_1);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res18,(VertexBuffer **)param_2);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine__Node__DiscardAllCrossRenderCaches
// Address: 1800a8750   Size: 89 bytes
// Mangled: ?DiscardAllCrossRenderCaches@Node@ImagingEngine@@SAXPEBUINodeArray@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__Node__DiscardAllCrossRenderCaches(struct
   ImagingEngine__INodeArray const * __ptr64) */

void __cdecl ImagingEngine__Node__DiscardAllCrossRenderCaches(INodeArray *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int in_R8D;
  
  uVar1 = (*(code *)**(undefined8 **)param_1)(param_1);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      lVar2 = (**(code **)(*(longlong *)param_1 + 8))(param_1, uVar3);
      ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                  *)(lVar2 + 0x18),0,-1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Node__EffectChanged
// Address: 1800a87b0   Size: 349 bytes
// Mangled: ?EffectChanged@Node@ImagingEngine@@UEAAXPEBUIEffect@API@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x0001800a887c) */
/* public: virtual void __cdecl ImagingEngine__Node__EffectChanged(struct API__IEffect const *
   __ptr64,long * __ptr64) __ptr64 */

void __thiscall ImagingEngine__Node__EffectChanged(Node *self,IEffect *param_1,long *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  ILayerEventReceiver **ppIVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  INodeEventReceiver *local_68;
  IEffectNative *local_60 [3];
  BroadcastWrapper bw;
  
  if (param_2 != (long *)0x0) {
    if (param_1 == (IEffect *)0x0) {
      *param_2 = -0x7fffbffd;
    }
    else {
      local_60[0] = (IEffectNative *)0x0;
      ToNative__API_IEffect_ImagingEngine_IEffectNative(param_1,local_60);
      self->pad_0x100[0x24] = 1;
      *(undefined8 **)bw.pad_0x0 = &self->field_0x138;
      bw.pad_0x0[8] = *(undefined1 *)&self->field_0x138;
      uVar1 = self->field_0x148;
      bw.field_0x18 = 0;
      *(undefined1 *)&self->field_0x138 = 1;
      uVar4 = 0;
      bw.field_0x10 = uVar1;
      while (uVar4 < uVar1) {
        uVar5 = uVar4 + 1;
        bw.field_0x18 = uVar5;
        ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                *)&self->field_0x140,uVar4);
        uVar4 = uVar5;
        if (*ppIVar3 != (ILayerEventReceiver *)0x0) {
          (*(code *)**(undefined8 **)(*ppIVar3))(*ppIVar3, param_1, param_2);
        }
      }
      AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper(&bw);
      *(undefined8 **)bw.pad_0x0 = &self->field_0x160;
      bw.pad_0x0[8] = *(undefined1 *)&self->field_0x160;
      bw.field_0x10 = self->field_0x170;
      bw.field_0x18 = 0;
      *(undefined1 *)&self->field_0x160 = 1;
      local_68 = (INodeEventReceiver *)0x0;
      while (bVar2 = AdviseImpl__ImagingEngine_INodeEventReceiver__BroadcastWrapper__GetNextNotify
                               (&bw,&local_68), bVar2) {
        (**(code **)*(undefined8 **)local_68)(local_68, (Node *)((char *)self - 8));
      }
      AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper(&bw);
      if (local_60[0] != (IEffectNative *)0x0) {
        (**(code **)(*(longlong *)local_60[0] + 0x10))(local_60[0]);
      }
      *param_2 = 0;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Node__GetBounds
// Address: 1800a8924   Size: 198 bytes
// Mangled: ?GetBounds@Node@ImagingEngine@@QEAA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__Node__GetBounds(enum API__BoundsType) __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__Node__GetBounds
          (Node *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,BoundsType param_1)

{
  alignas(8) unsigned char local_na_buf[0x28];
  NodeArray *pNa = (NodeArray *)local_na_buf;
  Quadrilateral local_40;
  
  memset(local_na_buf, 0, sizeof(local_na_buf));
  pNa->vftable = (NodeArray_vtbl *)&ImagingEngine_NodeArray___vftable_;
  ImagingEngine__NodeArray__AddNode(pNa,self);
  ImagingEngine__Node__BuildGraph(self,(INodeArray *)pNa);
  _vector_constructor_iterator_(&local_40,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  ImagingEngine__Node__GetCachedBounds(self,param_1,&local_40);
  ImagingEngine__Quadrilateral__GetBoundingRect(&local_40,__return_storage_ptr__);
  ImagingEngine__NodeArray__dtor_NodeArray(pNa);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Node__GetCachedBounds
// Address: 1800a89f4   Size: 53 bytes
// Mangled: ?GetCachedBounds@Node@ImagingEngine@@QEBAXW4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Node__GetCachedBounds(enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__Node__GetCachedBounds(Node *self,BoundsType param_1,Quadrilateral *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    uVar1 = *(undefined8 *)(self->pad_0x198 + 4);
    *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)((longlong)&self->field_0x190 + 4);
    param_2->field_0x8 = uVar1;
    uVar2 = *(undefined4 *)(self->pad_0x198 + 0xc);
    uVar3 = *(undefined4 *)&self->field_0x1a8;
    uVar4 = *(undefined4 *)((longlong)&self->field_0x1a8 + 4);
    uVar5 = *(undefined4 *)&self->field_0x1b0;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    uVar1 = *(undefined8 *)(self->pad_0x1b8 + 4);
    *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)((longlong)&self->field_0x1b0 + 4);
    param_2->field_0x8 = uVar1;
    uVar2 = *(undefined4 *)(self->pad_0x1b8 + 0xc);
    uVar3 = *(undefined4 *)&self->field_0x1c8;
    uVar4 = *(undefined4 *)((longlong)&self->field_0x1c8 + 4);
    uVar5 = *(undefined4 *)&self->field_0x1d0;
  }
  *(undefined4 *)&param_2->field_0x10 = uVar2;
  *(undefined4 *)((longlong)&param_2->field_0x10 + 4) = uVar3;
  *(undefined4 *)&param_2->field_0x18 = uVar4;
  *(undefined4 *)((longlong)&param_2->field_0x18 + 4) = uVar5;
  return;
}

// ==========================================================================
// ImagingEngine__Node__GetCrossRenderCache
// Address: 1800a8a30   Size: 1360 bytes
// Mangled: ?GetCrossRenderCache@Node@ImagingEngine@@AEAAPEAUCrossRenderCacheEntry@12@AEBUQuadrilateral@2@AEBVTransform@2@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* private: struct ImagingEngine__Node__CrossRenderCacheEntry * __ptr64 __cdecl
   ImagingEngine__Node__GetCrossRenderCache(struct ImagingEngine__Quadrilateral const &
   __ptr64,class ImagingEngine__Transform const & __ptr64,bool) __ptr64 */

CrossRenderCacheEntry * __thiscall
ImagingEngine__Node__GetCrossRenderCache
          (Node *self,Quadrilateral *param_1,Transform *param_2,bool param_3)

{
  undefined8 *this_00;
  ImageCache *this_01;
  Shader *pSVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  int iVar11;
  BOOL BVar12;
  CrossRenderCacheEntry *pCVar13;
  uint *puVar14;
  CrossRenderCacheEntry *pCVar15;
  CrossRenderCacheEntry *pCVar16;
  tagRECT *__return_storage_ptr__;
  RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor *pRVar17;
  RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor *pRVar18;
  int iVar19;
  uint uVar20;
  __uint64 _Var21;
  ImageBuffer **ppIVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_1c8[32];
  bool local_1a8;
  uint local_1a4;
  Transform *local_1a0;
  undefined1 local_198[24];
  ulonglong local_180;
  ulonglong local_178;
  undefined4 local_170;
  ImageBuffer *local_168;
  undefined8 local_160;
  Region local_158;
  RECT local_148;
  tagRECT local_138;
  CrossRenderCacheEntry local_128;
  ulonglong local_98;
  
  local_98 = __security_cookie ^ (ulonglong)auStack_1c8;
  pCVar16 = (CrossRenderCacheEntry *)0x0;
  if (self->field_0x20 != 0) {
    iVar19 = *(int *)&self->field_0x20;
    local_1a8 = param_3;
    local_1a0 = param_2;
    while (iVar19 = iVar19 + -1, -1 < iVar19) {
      pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                              *)&self->field_0x18,(longlong)iVar19);
      bVar10 = ImagingEngine__Quadrilateral__Contains((Quadrilateral *)&pCVar13->field_0x8,param_1);
      if (bVar10) {
        _Var21 = 0x40;
        iVar11 = memcmp(&pCVar13->field_0x48,local_1a0,0x40);
        if (iVar11 == 0) {
          ImageCache__Lock(*(ImageCache **)pCVar13->pad_0x0);
          *(undefined1 *)((longlong)&pCVar13[1].field_0x38 + 1) = 1;
          this_01 = *(ImageCache **)pCVar13->pad_0x0;
          if ((this_01->field_0x20 != 0) || (this_01->field_0x28 != 0)) {
            if (!param_3) {
              ImageCache__Unlock(this_01);
            }
            return pCVar13;
          }
          ImageCache__Unlock(this_01);
          *(undefined1 *)((longlong)&pCVar13[1].field_0x38 + 1) = 0;
          ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__RemoveAt((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                      *)&self->field_0x18,(longlong)iVar19,_Var21);
        }
      }
    }
    if (param_3) {
      __return_storage_ptr__ = &local_138;
      Quadrilateral__GetBoundingRect
                (param_1,(RectT__ImagingEngine_IntegerTypes *)__return_storage_ptr__);
      bVar10 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                         ((RectT__ImagingEngine_IntegerTypes *)&local_138);
      if ((!bVar10) &&
         (bVar10 = Quadrilateral__IsRectangleInternal
                             (param_1,(RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor
                                       *)__return_storage_ptr__), bVar10)) {
        struct { uint *m_pData; ulonglong m_nSize; ulonglong m_nMaxSize; int m_nGrowBy; } idxArr = {};
        uVar24 = 0;
        uVar23 = 0;
        ImagingEngine__Region__Region(&local_158,(RectT__ImagingEngine_IntegerTypes *)&local_138);
        uVar20 = 0;
        if (self->field_0x20 != 0) {
          pRVar18 = (RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor *)0x0;
          do {
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)&self->field_0x18,(__uint64)pRVar18);
            iVar19 = memcmp(&pCVar13->field_0x48,local_1a0,0x40);
            if (iVar19 == 0) {
              pRVar17 = pRVar18;
              pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                      *)&self->field_0x18,(__uint64)pRVar18);
              bVar10 = Quadrilateral__IsRectangleInternal
                                 ((Quadrilateral *)&pCVar13->field_0x8,pRVar17);
              if (bVar10) {
                pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                        *)&self->field_0x18,(__uint64)pRVar18);
                GhidraSub((void *)&(local_148), 0, 8) = *(undefined1 (*) [8])(*(longlong *)pCVar13->pad_0x0 + 0xc);
                GhidraSub((void *)&(local_148), 8, 8) = *(undefined8 *)(*(longlong *)pCVar13->pad_0x0 + 0x14);
                BVar12 = RectInRegion(local_158.field_0x8,&local_148);
                if (BVar12 != 0) {
                  uVar25 = uVar24;
                  if (uVar23 <= uVar24) {
                    bVar10 = ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
                                         *)&idxArr,uVar24 + 1);
                    if (!bVar10) {
                      ATL__BaseAtlThrow(-0x7ff8fff2);
                      goto LAB_1800a8def;
                    }
                    uVar23 = idxArr.m_nMaxSize;
                    uVar25 = idxArr.m_nSize;
                  }
                  idxArr.m_pData[uVar24] = uVar20;
                  uVar24 = uVar25 + 1;
                  idxArr.m_nSize = uVar24;
                  RegionHandle__Subtract
                            ((RegionHandle *)&local_158,
                             (RectT__ImagingEngine_IntegerTypes *)&local_148);
                }
              }
            }
            uVar20 = uVar20 + 1;
            pRVar18 = (RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor *)
                      (ulonglong)uVar20;
          } while (pRVar18 < (RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor *)
                             self->field_0x20);
        }
        bVar10 = RegionHandle__IsEmpty((RegionHandle *)&local_158);
        if (bVar10 && uVar24 > 0) {
          this_00 = &self->field_0x18;
          puVar14 = &idxArr.m_pData[0];
          pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                  *)this_00,(ulonglong)*puVar14);
          GhidraSub((void *)&(local_198), 0, 8) = *(undefined1 (*) [8])(*(longlong *)pCVar13->pad_0x0 + 0xc);
          GhidraSub((void *)&(local_198), 8, 8) = *(undefined8 *)(*(longlong *)pCVar13->pad_0x0 + 0x14);
          _Var21 = 1;
          if (1 < uVar24) {
            do {
              puVar14 = &idxArr.m_pData[_Var21];
              pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                      *)this_00,(ulonglong)*puVar14);
              GhidraSub((void *)&(local_148), 0, 8) = *(undefined1 (*) [8])(*(longlong *)pCVar13->pad_0x0 + 0xc);
              GhidraSub((void *)&(local_148), 8, 8) = *(undefined8 *)(*(longlong *)pCVar13->pad_0x0 + 0x14);
              ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union
                        ((RectT__ImagingEngine_IntegerTypes *)local_198,&local_148);
              _Var21 = (__uint64)((int)_Var21 + 1);
            } while (_Var21 < uVar24);
          }
          ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                    ((RectT__ImagingEngine_IntegerTypes *)local_198,&local_138);
          bVar10 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                             ((RectT__ImagingEngine_IntegerTypes *)local_198);
          if (!bVar10) {
            local_148.left = 0;
            local_148.top = 0;
            puVar14 = &idxArr.m_pData[0];
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)&self->field_0x18,(ulonglong)*puVar14);
            ppIVar22 = (ImageBuffer **)&local_148;
            ImagingEngine__ImageBuffer__Create(*(uint *)&self->field_0x10,
                                (RectT__ImagingEngine_IntegerTypes *)local_198,
                                *(PixelFormat *)(*(longlong *)pCVar13->pad_0x0 + 0x1c),ppIVar22);
            uVar6 = GhidraSub((void *)&(local_148), 0, 8);
            for (local_1a4 = 0; _Var21 = (__uint64)local_1a4, _Var21 < uVar24;
                local_1a4 = local_1a4 + 1) {
              puVar14 = &idxArr.m_pData[_Var21];
              pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                      *)this_00,(ulonglong)*puVar14);
              Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                        ((PtrRef__ImagingEngine_Node *)local_198,
                         (PtrRef__ImagingEngine_ImageBuffer *)pCVar13);
              uVar2 = GhidraSub((void *)&(local_198), 0, 8);
              local_160 = 0;
              ImageCache__Lock((ImageCache *)GhidraSub((void *)&(local_198), 0, 8));
              Base__PtrRef__ImagingEngine_Shader__operator_assign
                        ((PtrRef__ImagingEngine_Shader *)&local_160,(Shader *)uVar2);
              if ((*(longlong *)(uVar2 + 0x20) == 0) && (*(longlong *)(uVar2 + 0x28) == 0)) {
                AutoImageCacheLock__dtor_AutoImageCacheLock((AutoImageCacheLock *)&local_160);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)local_198);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)&local_148);
                Region__dtor_Region(&local_158);
                ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&idxArr);
                return (CrossRenderCacheEntry *)0x0;
              }
              local_168 = (ImageBuffer *)0x0;
              ImagingEngine__ImageBuffer__Create((ImageCache *)uVar2,&local_168);
              ppIVar22 = (ImageBuffer **)0x0;
              ImageBuffer__PartialCopy
                        ((ImageBuffer *)uVar6,local_168,(RectT__ImagingEngine_IntegerTypes *)0x0,0)
              ;
              Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                        ((PtrRef__SoftwareD3DDevice9 *)&local_168);
              AutoImageCacheLock__dtor_AutoImageCacheLock((AutoImageCacheLock *)&local_160);
              Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                        ((PtrRef__SoftwareD3DDevice9 *)local_198);
            }
            CrossRenderCacheEntry__CrossRenderCacheEntry(&local_128);
            ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__InsertAt((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                        *)this_00,0,&local_128,1);
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)&self->field_0x18,0);
            *(undefined1 *)&pCVar13[1].field_0x38 = 0;
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)&self->field_0x18,0);
            *(undefined1 *)((longlong)&pCVar13[1].field_0x38 + 1) = 0;
            uVar2 = *(undefined8 *)param_1->pad_0x0;
            uVar3 = param_1->field_0x8;
            uVar4 = param_1->field_0x10;
            uVar5 = param_1->field_0x18;
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)&self->field_0x18,0);
            pCVar13->field_0x8 = uVar2;
            *(undefined8 *)pCVar13->pad_0x10 = uVar3;
            *(undefined8 *)(pCVar13->pad_0x10 + 8) = uVar4;
            *(undefined8 *)(pCVar13->pad_0x10 + 0x10) = uVar5;
            pSVar1 = *(Shader **)(uVar6 + 8);
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)this_00,0);
            Base__PtrRef__ImagingEngine_Shader__operator_assign
                      ((PtrRef__ImagingEngine_Shader *)pCVar13,pSVar1);
            uVar6 = *(undefined8 *)local_1a0->pad_0x0;
            uVar2 = local_1a0->field_0x8;
            uVar3 = local_1a0->field_0x10;
            uVar4 = local_1a0->field_0x18;
            uVar5 = local_1a0->field_0x20;
            uVar7 = local_1a0->field_0x28;
            uVar8 = local_1a0->field_0x30;
            uVar9 = local_1a0->field_0x38;
            pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                    *)&self->field_0x18,0);
            pCVar13->field_0x48 = uVar6;
            *(undefined8 *)pCVar13[1].pad_0x0 = uVar2;
            pCVar13[1].field_0x8 = uVar3;
            *(undefined8 *)pCVar13[1].pad_0x10 = uVar4;
            *(undefined8 *)(pCVar13[1].pad_0x10 + 8) = uVar5;
            *(undefined8 *)(pCVar13[1].pad_0x10 + 0x10) = uVar7;
            pCVar13[1].field_0x28 = uVar8;
            pCVar13[1].field_0x30 = uVar9;
            if (uVar24 != 0) {
              _Var21 = 0;
              do {
                pCVar13 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                        *)this_00,0);
                puVar14 = &idxArr.m_pData[_Var21];
                pCVar15 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                                        *)this_00,(ulonglong)(*puVar14 + 1));
                SourceContext__Merge
                          ((SourceContext *)&pCVar13->field_0x28,
                           (SourceContext *)&pCVar15->field_0x28);
                uVar20 = (int)pCVar16 + 1;
                pCVar16 = (CrossRenderCacheEntry *)(ulonglong)uVar20;
                _Var21 = (__uint64)uVar20;
              } while (_Var21 < uVar24);
            }
            pCVar16 = ImagingEngine__Node__GetCrossRenderCache(self,param_1,local_1a0,local_1a8);
            Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)&local_128);
            Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)&local_148);
            Region__dtor_Region(&local_158);
            ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&idxArr);
            return pCVar16;
          }
        }
        Region__dtor_Region(&local_158);
        ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
                  ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&idxArr)
        ;
      }
    }
  }
  return (CrossRenderCacheEntry *)0x0;
LAB_1800a8def:
  return (CrossRenderCacheEntry *)0x0;
}

// ==========================================================================
// ImagingEngine__Node__GetHoldCache
// Address: 1800a8f88   Size: 21 bytes
// Mangled: ?GetHoldCache@Node@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Node__GetHoldCache(void)const __ptr64 */

bool __thiscall ImagingEngine__Node__GetHoldCache(Node *self)

{
  bool bVar1;
  
  bVar1 = false;
  if ((self->pad_0x100[0x2e] != '\0') || (self->pad_0x100[0x2f] != '\0')) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__Node__GetInput
// Address: 1800a8fa4   Size: 38 bytes
// Mangled: ?GetInput@Node@ImagingEngine@@QEBAPEAV12@I@Z
// ==========================================================================
/* public: class ImagingEngine__Node * __ptr64 __cdecl ImagingEngine__Node__GetInput(unsigned
   int)const __ptr64 */

Node * __thiscall ImagingEngine__Node__GetInput(Node *self,uint param_1)

{
  if ((ulonglong)self->field_0x48 <= (ulonglong)param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return *(Node **)(self->field_0x40 + (ulonglong)param_1 * 8);
}

// ==========================================================================
// ImagingEngine__Node__GetInputCount
// Address: 1800a8fd8   Size: 16 bytes
// Mangled: ?GetInputCount@Node@ImagingEngine@@QEBAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned int __cdecl ImagingEngine__Node__GetInputCount(void)const __ptr64 */

uint __thiscall ImagingEngine__Node__GetInputCount(Node *self)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x38 + 0x20))(self->field_0x38);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__Node__GetOutputBuffer
// Address: 1800a9050   Size: 705 bytes
// Mangled: ?GetOutputBuffer@Node@ImagingEngine@@MEAAXAEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@6@_NPEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__Node__GetOutputBuffer(struct
   ImagingEngine__ViewContext const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,bool,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Node__GetOutputBuffer
          (Node *self,ViewContext *param_1,PixelFormat param_2,Mode param_3,bool param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  CrossRenderCacheEntry *pCVar4;
  ViewContext *pVVar5;
  ImageBuffer *local_res8;
  ViewContext *local_res10;
  
  local_res8 = (ImageBuffer *)0x0;
  bVar2 = ImagingEngine__Quadrilateral__Contains((Quadrilateral *)&self->field_0x70,(Quadrilateral *)param_1);
  if (((!bVar2) || (iVar3 = memcmp(&self->field_0xb0,&param_1->field_0x68,0x40), iVar3 != 0)) &&
     (bVar2 = Quadrilateral__IsQuadrilateralEmpty((Quadrilateral *)param_1), !bVar2)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafeff);
  }
  if (((ImageCache *)self->field_0x68 == (ImageCache *)0x0) ||
     (ImagingEngine__ImageBuffer__Create((ImageCache *)self->field_0x68,&local_res8),
     local_res8 == (ImageBuffer *)0x0)) {
    if ((*(int *)((longlong)&self->field_0xf0 + 4) == 0) ||
       (*(char *)((longlong)&self->field_0x10 + 4) != '\0')) {
      pCVar4 = GetCrossRenderCache(self,(Quadrilateral *)&self->field_0x70,
                                   (Transform *)&self->field_0xb0,false);
      if (pCVar4 == (CrossRenderCacheEntry *)0x0) {
        pVVar5 = BasePrivate__New(0xb0,true);
        if (pVVar5 == (ViewContext *)0x0) {
          pVVar5 = (ViewContext *)0x0;
        }
        else {
          uVar1 = *(undefined8 *)(param_1->pad_0x0 + 8);
          *(undefined8 *)pVVar5->pad_0x0 = *(undefined8 *)param_1->pad_0x0;
          *(undefined8 *)((longlong)pVVar5->pad_0x0 + 8) = uVar1;
          uVar1 = *(undefined8 *)(param_1->pad_0x0 + 0x18);
          *(undefined8 *)((longlong)pVVar5->pad_0x0 + 0x10) =
               *(undefined8 *)(param_1->pad_0x0 + 0x10);
          *(undefined8 *)((longlong)pVVar5->pad_0x0 + 0x18) = uVar1;
          uVar1 = param_1->field_0x28;
          *(undefined8 *)((longlong)pVVar5->pad_0x0 + 0x20) =
               *(undefined8 *)(param_1->pad_0x0 + 0x20);
          pVVar5->field_0x28 = uVar1;
          uVar1 = *(undefined8 *)(param_1->pad_0x30 + 8);
          *(undefined8 *)pVVar5->pad_0x30 = *(undefined8 *)param_1->pad_0x30;
          *(undefined8 *)(pVVar5->pad_0x30 + 8) = uVar1;
          uVar1 = *(undefined8 *)(param_1->pad_0x30 + 0x18);
          *(undefined8 *)(pVVar5->pad_0x30 + 0x10) = *(undefined8 *)(param_1->pad_0x30 + 0x10);
          *(undefined8 *)(pVVar5->pad_0x30 + 0x18) = uVar1;
          uVar1 = *(undefined8 *)(param_1->pad_0x30 + 0x28);
          *(undefined8 *)(pVVar5->pad_0x30 + 0x20) = *(undefined8 *)(param_1->pad_0x30 + 0x20);
          *(undefined8 *)(pVVar5->pad_0x30 + 0x28) = uVar1;
          uVar1 = param_1->field_0x68;
          *(undefined8 *)(pVVar5->pad_0x30 + 0x30) = *(undefined8 *)(param_1->pad_0x30 + 0x30);
          pVVar5->field_0x68 = uVar1;
          uVar1 = *(undefined8 *)(param_1[1].pad_0x0 + 8);
          *(undefined8 *)pVVar5[1].pad_0x0 = *(undefined8 *)param_1[1].pad_0x0;
          *(undefined8 *)(pVVar5[1].pad_0x0 + 8) = uVar1;
          uVar1 = *(undefined8 *)(param_1[1].pad_0x0 + 0x18);
          *(undefined8 *)(pVVar5[1].pad_0x0 + 0x10) = *(undefined8 *)(param_1[1].pad_0x0 + 0x10);
          *(undefined8 *)(pVVar5[1].pad_0x0 + 0x18) = uVar1;
          uVar1 = param_1[1].field_0x28;
          *(undefined8 *)(pVVar5[1].pad_0x0 + 0x20) = *(undefined8 *)(param_1[1].pad_0x0 + 0x20);
          pVVar5[1].field_0x28 = uVar1;
          uVar1 = *(undefined8 *)(param_1[1].pad_0x30 + 8);
          *(undefined8 *)pVVar5[1].pad_0x30 = *(undefined8 *)param_1[1].pad_0x30;
          *(undefined8 *)(pVVar5[1].pad_0x30 + 8) = uVar1;
        }
        local_res10 = pVVar5;
        bVar2 = Quadrilateral__IsQuadrilateralEmpty((Quadrilateral *)param_1);
        if (!bVar2) {
          uVar1 = self->field_0x78;
          *(undefined8 *)pVVar5->pad_0x0 = self->field_0x70;
          *(undefined8 *)(pVVar5->pad_0x0 + 8) = uVar1;
          uVar1 = self->field_0x88;
          *(undefined8 *)(pVVar5->pad_0x0 + 0x10) = self->field_0x80;
          *(undefined8 *)(pVVar5->pad_0x0 + 0x18) = uVar1;
        }
        SoftwareOrHardwareRender(self,pVVar5,param_2,param_3,param_4,param_5,&local_res8);
        if (pVVar5 != (ViewContext *)0x0) {
          operator_delete__(pVVar5,0xb0);
        }
      }
      else {
        ImagingEngine__ImageBuffer__Create(*(ImageCache **)pCVar4->pad_0x0,&local_res8);
        uVar1 = pCVar4->field_0x30;
        *(undefined8 *)param_5->pad_0x0 = pCVar4->field_0x28;
        param_5->field_0x8 = uVar1;
        uVar1 = pCVar4->field_0x40;
        param_5->field_0x10 = pCVar4->field_0x38;
        param_5->field_0x18 = uVar1;
        *(undefined1 *)&pCVar4[1].field_0x38 = 1;
        *(undefined1 *)&self->field_0xf8 = 1;
      }
    }
  }
  else {
    uVar1 = self->field_0x98;
    *(undefined8 *)param_5->pad_0x0 = self->field_0x90;
    param_5->field_0x8 = uVar1;
    uVar1 = self->field_0xa8;
    param_5->field_0x10 = self->field_0xa0;
    param_5->field_0x18 = uVar1;
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_6);
  iVar3 = *(int *)((longlong)&self->field_0xf0 + 4) + 1;
  *(int *)((longlong)&self->field_0xf0 + 4) = iVar3;
  if (((local_res8 != (ImageBuffer *)0x0) && (iVar3 == 1)) &&
     (*(char *)((longlong)&self->field_0x10 + 4) == '\0')) {
    Base__PtrRef__ImagingEngine_Shader__operator_assign
              ((PtrRef__ImagingEngine_Shader *)&self->field_0x68,(Shader *)local_res8->field_0x8);
    ImageCache__Lock((ImageCache *)self->field_0x68);
    *(undefined1 *)((longlong)&self->field_0xf8 + 1) = 1;
    uVar1 = param_5->field_0x8;
    self->field_0x90 = *(undefined8 *)param_5->pad_0x0;
    self->field_0x98 = uVar1;
    uVar1 = param_5->field_0x18;
    self->field_0xa0 = param_5->field_0x10;
    self->field_0xa8 = uVar1;
  }
  if (((ImageCache *)self->field_0x68 != (ImageCache *)0x0) &&
     (*(int *)((longlong)&self->field_0xf0 + 4) == *(int *)&self->field_0xf0)) {
    ImageCache__Unlock((ImageCache *)self->field_0x68);
    *(undefined1 *)((longlong)&self->field_0xf8 + 1) = 0;
    UnlockCrossRenderCaches(self);
    bVar2 = ImagingEngine__Node__GetHoldCache(self);
    if (!bVar2) {
      ReleasePerRenderCache(self);
    }
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__Node__HitTest
// Address: 1800a94e4   Size: 164 bytes
// Mangled: ?HitTest@Node@ImagingEngine@@QEAAXPEBUINodeArray@2@AEBUViewContext@2@MPEAPEAV12@PEAUEffectInfo@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Node__HitTest(struct ImagingEngine__INodeArray const *
   __ptr64,struct ImagingEngine__ViewContext const & __ptr64,float,class ImagingEngine__Node *
   __ptr64 * __ptr64,struct ImagingEngine__EffectInfo * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Node__HitTest
          (Node *self,INodeArray *param_1,ViewContext *param_2,float param_3,Node **param_4,
          EffectInfo *param_5)

{
  uint local_res20 [2];
  struct {
    undefined4 flags;
    undefined4 pad4;
    code *fn;
    int adj;
    int pad14;
    ViewContext *vc;
    float f;
    int pad24;
    Node **pNode;
    EffectInfo *pInfo;
  } ctrl;
  
  IterationFlags__ClearFlags(param_1,1);
  local_res20[0] = 0;
  ctrl.flags = 0x100;
  ctrl.pad4 = 0;
  ctrl.fn = (code *)&ImagingEngine__Node__PreHitTest;
  ctrl.adj = 0;
  ctrl.pad14 = 0;
  ctrl.vc = param_2;
  ctrl.f = param_3;
  ctrl.pad24 = 0;
  ctrl.pNode = param_4;
  ctrl.pInfo = param_5;
  UncheckedIterate__ImagingEngine_Node_HitTestIterationControl
            (self,(HitTestIterationControl *)&ctrl,local_res20);
  return;
}

// ==========================================================================
// ImagingEngine__Node__InitializeShader
// Address: 1800a9590   Size: 102 bytes
// Mangled: ?InitializeShader@Node@ImagingEngine@@QEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Node__InitializeShader(unsigned int) __ptr64 */

void __thiscall ImagingEngine__Node__InitializeShader(Node *self,uint param_1)

{
  Shader *pSVar1;
  ImagingDevice *pIVar2;
  Shader *local_res8 [4];
  
  *(uint *)&self->field_0x10 = param_1;
  pIVar2 = Engine__GetDevice(param_1);
  if (*(char *)(*(longlong *)pIVar2->pad_0x0 + 0x68) == '\0') {
    local_res8[0] = (Shader *)0x0;
    Shader__Create(param_1,local_res8);
    pSVar1 = local_res8[0];
    (**(code **)(*(longlong *)self->field_0x38 + 0x78))((longlong *)self->field_0x38,local_res8[0]);
    if (pSVar1 != (Shader *)0x0) {
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Node__ModifyContext
// Address: 1800a9728   Size: 86 bytes
// Mangled: ?ModifyContext@Node@ImagingEngine@@AEAAXIPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Node__ModifyContext(unsigned int,struct
   ImagingEngine__ViewContext * __ptr64) __ptr64 */

void __thiscall ImagingEngine__Node__ModifyContext(Node *self,uint param_1,ViewContext *param_2)

{
  SizeT__ImagingEngine_IntegerTypes *pSVar1;
  
  (**(code **)(*(longlong *)self->field_0x38 + 0x58))
            ((longlong *)self->field_0x38,self->field_0x60,param_1,param_2);
  pSVar1 = (SizeT__ImagingEngine_IntegerTypes *)(param_2->pad_0x0 + 0x20);
  if ((*(int *)pSVar1 != 0) || (*(int *)(param_2->pad_0x0 + 0x24) != 0)) {
    Quadrilateral__AdjustForInflation((Quadrilateral *)param_2,pSVar1);
    *(undefined4 *)(param_2->pad_0x0 + 0x24) = 0;
    *(undefined4 *)pSVar1 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__Node__PreHitTest
// Address: 1800a9790   Size: 289 bytes
// Mangled: ?PreHitTest@Node@ImagingEngine@@AEAA_NPEA_NAEBUViewContext@2@PEAUHitTestIterationControl@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ImagingEngine__Node__PreHitTest(bool * __ptr64,struct
   ImagingEngine__ViewContext const & __ptr64,struct ImagingEngine__Node__HitTestIterationControl *
   __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__Node__PreHitTest
          (Node *self,bool *param_1,ViewContext *param_2,HitTestIterationControl *param_3)

{
  Quadrilateral *this_00;
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  PtrRef__ImagingEngine_UnsharpMaskMiscEffect local_res8 [8];
  
  this_00 = (Quadrilateral *)((longlong)&self->field_0xf8 + 4);
  **(undefined8 **)(param_3 + 0x28) = 0;
  bVar4 = IterationFlags__IsVisited((IterationFlags *)((longlong)&self->field_0x1d0 + 4),0x100);
  if (bVar4) {
    bVar4 = ImagingEngine__Quadrilateral__Contains(this_00,(Quadrilateral *)param_2);
    if (bVar4) {
      *param_1 = false;
      return true;
    }
  }
  else {
    uVar3 = *(undefined8 *)(param_2->pad_0x0 + 8);
    *(undefined8 *)this_00->pad_0x0 = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(self->pad_0x100 + 4) = uVar3;
    uVar3 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    *(undefined8 *)(self->pad_0x100 + 0xc) = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    *(undefined8 *)(self->pad_0x100 + 0x14) = uVar3;
  }
  plVar1 = (longlong *)self->field_0x1e0;
  if ((plVar1 == (longlong *)0x0) ||
     (cVar5 = (**(code **)(*plVar1 + 0x20))(plVar1,param_2,*(undefined4 *)(param_3 + 0x20)),
     cVar5 == '\0')) {
    return true;
  }
  (**(code **)(*(longlong *)self->field_0x38 + 0x38))
            ((longlong *)self->field_0x38,self->field_0x60,0,*(undefined8 *)(param_3 + 0x30));
  Quadrilateral__TransformVertexes
            (*(Quadrilateral **)(param_3 + 0x30),(Transform *)&param_2->field_0x28);
  uVar3 = *(undefined8 *)param_2->pad_0x30;
  lVar2 = *(longlong *)(param_3 + 0x30);
  *(undefined8 *)(lVar2 + 0x20) = param_2->field_0x28;
  *(undefined8 *)(lVar2 + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(param_2->pad_0x30 + 0x10);
  *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)(param_2->pad_0x30 + 8);
  *(undefined8 *)(lVar2 + 0x38) = uVar3;
  uVar3 = *(undefined8 *)(param_2->pad_0x30 + 0x20);
  *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(param_2->pad_0x30 + 0x18);
  *(undefined8 *)(lVar2 + 0x48) = uVar3;
  uVar3 = *(undefined8 *)(param_2->pad_0x30 + 0x30);
  *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(param_2->pad_0x30 + 0x28);
  *(undefined8 *)(lVar2 + 0x58) = uVar3;
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            (local_res8,(ColorManagementEffect *)self);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res8,*(VertexBuffer ***)(param_3 + 0x28));
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_res8);
  return false;
}

// ==========================================================================
// ImagingEngine__Node__PreRenderIterator
// Address: 1800a98c0   Size: 305 bytes
// Mangled: ?PreRenderIterator@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine__Node__PreRenderIterator(void) __ptr64 */

bool __thiscall ImagingEngine__Node__PreRenderIterator(Node *self)

{
  undefined1 uVar1;
  uint uVar2;
  PtrRef__ImagingEngine_ImageBuffer *pPVar3;
  CrossRenderCacheEntry *pCVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  ulonglong uVar7;
  int in_R8D;
  longlong local_res8;
  
  self->pad_0x100[0x2d] = self->pad_0x100[0x2c];
  self->pad_0x100[0x2c] = 0;
  self->pad_0x100[0x2e] = 0;
  uVar2 = ImagingEngine__Node__GetInputCount(self);
  uVar7 = (ulonglong)uVar2;
  if (uVar2 != 0) {
    _Var6 = 0;
    uVar5 = uVar7;
    do {
      pPVar3 = (PtrRef__ImagingEngine_ImageBuffer *)
               ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                             *)&self->field_0x40,_Var6);
      Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                ((PtrRef__ImagingEngine_Node *)&local_res8,pPVar3);
      if (local_res8 != 0) {
        if ((self->pad_0x100[0x2d] == '\0') && (*(char *)(local_res8 + 0x12d) == '\0')) {
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
        self->pad_0x100[0x2d] = uVar1;
      }
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
      _Var6 = _Var6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (self->pad_0x100[0x2d] == '\0') {
    uVar2 = 0;
    if (self->field_0x20 != 0) {
      _Var6 = 0;
      do {
        pCVar4 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                               *)&self->field_0x18,_Var6);
        *(undefined1 *)&pCVar4[1].field_0x38 = 0;
        uVar2 = uVar2 + 1;
        _Var6 = (__uint64)uVar2;
      } while (_Var6 < (ulonglong)self->field_0x20);
    }
  }
  else {
    if (uVar2 != 0) {
      _Var6 = 0;
      do {
        pPVar3 = (PtrRef__ImagingEngine_ImageBuffer *)
                 ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                               *)&self->field_0x40,_Var6);
        Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                  ((PtrRef__ImagingEngine_Node *)&local_res8,pPVar3);
        if ((local_res8 != 0) && (*(char *)(local_res8 + 0x12d) == '\0')) {
          *(undefined1 *)(local_res8 + 0x12e) = 1;
        }
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
        _Var6 = _Var6 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                *)&self->field_0x18,0,in_R8D);
  }
  return true;
}

// ==========================================================================
// ImagingEngine__Node__ProcessPerRenderCaches
// Address: 1800a9a00   Size: 458 bytes
// Mangled: ?ProcessPerRenderCaches@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__Node__ProcessPerRenderCaches(void) __ptr64 */

bool __thiscall ImagingEngine__Node__ProcessPerRenderCaches(Node *self)

{
  undefined8 *this_00;
  bool bVar1;
  CrossRenderCacheEntry *pCVar2;
  Node *pNVar3;
  __uint64 _Var4;
  undefined1 auStack_108[32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  CrossRenderCacheEntry local_a8;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_108;
  if (*(int *)&self->field_0xf0 != *(int *)((longlong)&self->field_0xf0 + 4)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcfe);
  }
  pNVar3 = self;
  bVar1 = ImagingEngine__Node__GetHoldCache(self);
  if ((bVar1) && (pNVar3->field_0x68 != 0)) {
    if (*(char *)&pNVar3->field_0xf8 == '\0') {
      CrossRenderCacheEntry__CrossRenderCacheEntry(&local_a8);
      this_00 = &self->field_0x18;
      ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__Add((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
             *)this_00,&local_a8);
      _Var4 = self->field_0x20 - 1;
      pCVar2 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                             *)this_00,_Var4);
      *(undefined1 *)&pCVar2[1].field_0x38 = 1;
      pCVar2 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                             *)this_00,_Var4);
      *(undefined1 *)((longlong)&pCVar2[1].field_0x38 + 1) = 0;
      local_e8 = self->field_0x70;
      uStack_e0 = self->field_0x78;
      local_d8 = self->field_0x80;
      uStack_d0 = self->field_0x88;
      pCVar2 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                             *)this_00,_Var4);
      pCVar2->field_0x8 = local_e8;
      *(undefined8 *)pCVar2->pad_0x10 = uStack_e0;
      *(undefined8 *)(pCVar2->pad_0x10 + 8) = local_d8;
      *(undefined8 *)(pCVar2->pad_0x10 + 0x10) = uStack_d0;
      local_d8 = self->field_0x90;
      uStack_d0 = self->field_0x98;
      local_e8 = self->field_0xa0;
      uStack_e0 = self->field_0xa8;
      pCVar2 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                             *)this_00,_Var4);
      pCVar2->field_0x28 = local_d8;
      pCVar2->field_0x30 = uStack_d0;
      pCVar2->field_0x38 = local_e8;
      pCVar2->field_0x40 = uStack_e0;
      pCVar2 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                             *)this_00,_Var4);
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)pCVar2,(Shader *)self->field_0x68);
      local_d8 = self->field_0xb0;
      uStack_d0 = self->field_0xb8;
      local_e8 = self->field_0xc0;
      uStack_e0 = self->field_0xc8;
      local_c8 = self->field_0xd0;
      uStack_c0 = self->field_0xd8;
      local_b8 = self->field_0xe0;
      uStack_b0 = self->field_0xe8;
      pCVar2 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                             *)this_00,_Var4);
      pCVar2->field_0x48 = local_d8;
      *(undefined8 *)pCVar2[1].pad_0x0 = uStack_d0;
      pCVar2[1].field_0x8 = local_e8;
      *(undefined8 *)pCVar2[1].pad_0x10 = uStack_e0;
      *(undefined8 *)(pCVar2[1].pad_0x10 + 8) = local_c8;
      *(undefined8 *)(pCVar2[1].pad_0x10 + 0x10) = uStack_c0;
      pCVar2[1].field_0x28 = local_b8;
      pCVar2[1].field_0x30 = uStack_b0;
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_a8);
    }
    ReleasePerRenderCache(self);
  }
  *(undefined1 *)&self->field_0xf8 = 0;
  return true;
}

// ==========================================================================
// ImagingEngine__Node__ReleasePerRenderCache
// Address: 1800a9d24   Size: 57 bytes
// Mangled: ?ReleasePerRenderCache@Node@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__Node__ReleasePerRenderCache(void) __ptr64 */

void __thiscall ImagingEngine__Node__ReleasePerRenderCache(Node *self)

{
  if (*(char *)((longlong)&self->field_0xf8 + 1) != '\0') {
    ImageCache__Unlock((ImageCache *)self->field_0x68);
    *(undefined1 *)((longlong)&self->field_0xf8 + 1) = 0;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x68);
  return;
}

// ==========================================================================
// ImagingEngine__Node__Render
// Address: 1800a9e10   Size: 374 bytes
// Mangled: ?Render@Node@ImagingEngine@@QEAAXPEBUINodeArray@2@AEBUViewContext@2@PEAUSourceContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@8@_NPEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Node__Render(struct ImagingEngine__INodeArray const *
   __ptr64,struct ImagingEngine__ViewContext const & __ptr64,struct ImagingEngine__SourceContext *
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,bool,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Node__Render
          (Node *self,INodeArray *param_1,ViewContext *param_2,SourceContext *param_3,
          PixelFormat param_4,Mode param_5,bool param_6,ImageBuffer **param_7)

{
  uint local_res18 [4];
  struct {
    undefined4 flags;
    undefined4 pad4;
    code *fn;
    int adj;
    undefined4 flag2;
  } ctrlTake;
  struct {
    undefined4 flags;
    undefined4 pad4;
    code *fn;
    int adj;
    undefined4 pad14;
    ViewContext *vc;
  } ctrlAreas, ctrlCounts;
  PrivateAutoPerfTrace local_50;
  
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_50,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),(_GUID *)param_2,3);
  IterationFlags__ClearFlags(param_1,0);
  ctrlAreas.flags = 8;
  ctrlAreas.pad4 = 0;
  ctrlAreas.fn = (code *)&ImagingEngine__Node__SetRenderAreas;
  ctrlAreas.adj = 0;
  ctrlAreas.pad14 = 0;
  ctrlAreas.vc = param_2;
  local_res18[0] = 0;
  UncheckedIterate__ImagingEngine_Node_SetRenderCountsIterationControl
            (self,(SetRenderCountsIterationControl *)&ctrlAreas,local_res18);
  ctrlCounts.flags = 0x10;
  ctrlCounts.pad4 = 0;
  ctrlCounts.fn = (code *)&ImagingEngine__Node__SetRenderCounts;
  ctrlCounts.adj = 0;
  ctrlCounts.pad14 = 0;
  ctrlCounts.vc = param_2;
  local_res18[0] = 0;
  UncheckedIterate__ImagingEngine_Node_SetRenderCountsIterationControl
            (self,(SetRenderCountsIterationControl *)&ctrlCounts,local_res18);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x28))
            (self,param_2,param_4,param_5,param_6,param_3,param_7);
  ctrlTake.flags = 0x80;
  ctrlTake.pad4 = 0;
  ctrlTake.fn = (code *)&ImagingEngine__Node__ProcessPerRenderCaches;
  ctrlTake.adj = 0;
  ctrlTake.flag2 = 1;
  local_res18[0] = 0;
  UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
            (self,(TakeControlIterationControl *)&ctrlTake,local_res18);
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_50);
  return;
}

// ==========================================================================
// ImagingEngine__Node__Reset
// Address: 1800a9f90   Size: 165 bytes
// Mangled: ?Reset@Node@ImagingEngine@@IEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__Node__Reset(unsigned int) __ptr64 */

void __thiscall ImagingEngine__Node__Reset(Node *self,uint param_1)

{
  undefined8 *this_00;
  IEffectNative *pIVar1;
  int in_R8D;
  IEffectNative *local_res8;
  
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x68);
  *(undefined1 *)((longlong)&self->field_0xf8 + 1) = 0;
  ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
              *)&self->field_0x18,0,in_R8D);
  this_00 = &self->field_0x38;
  pIVar1 = (IEffectNative *)*this_00;
  local_res8 = pIVar1;
  if (pIVar1 != (IEffectNative *)0x0) {
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
  }
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)this_00);
  ImagingEngine__CloneEffect(pIVar1,(IEffectNative **)this_00);
  (**(code **)(*(longlong *)*this_00 + 0x30))((longlong *)*this_00,pIVar1);
  InitializeShader(self,param_1);
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__Node__SetEffect
// Address: 1800aa1a8   Size: 256 bytes
// Mangled: ?SetEffect@Node@ImagingEngine@@AEAAXPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Node__SetEffect(struct ImagingEngine__IEffectNative *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Node__SetEffect(Node *self,IEffectNative *param_1)

{
  undefined8 *this_00;
  uint uVar1;
  longlong lVar2;
  int in_R8D;
  IHitTest *local_res8;
  
  this_00 = &self->field_0x38;
  Base__PtrRef__ImagingEngine_IEffectNative__operator_assign
            ((PtrRef__ImagingEngine_IEffectNative *)this_00,param_1);
  uVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (0x100 < uVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__SetCount((CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
              *)&self->field_0x40,(ulonglong)uVar1,in_R8D);
  lVar2 = (**(code **)(*(longlong *)*this_00 + 0x48))(*this_00);
  if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafd00);
  }
  (**(code **)(*(longlong *)*this_00 + 0x40))
            ((longlong *)*this_00,-(ulonglong)(self != (Node *)0x0) & (ulonglong)&self->field_0x8);
  local_res8 = (IHitTest *)0x0;
  (*(code *)**(undefined8 **)*this_00)
            ((undefined8 *)*this_00,&_GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67,&local_res8);
  if (local_res8 == (IHitTest *)0x0) {
    if ((longlong *)self->field_0x1e0 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x1e0 + 0x10))(self->field_0x1e0);
    }
    self->field_0x1e0 = 0;
  }
  else {
    ToNative__API_IHitTest_ImagingEngine_IHitTestNative
              (local_res8,(IHitTestNative **)&self->field_0x1e0);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__Node__SetInput
// Address: 1800aa2bc   Size: 177 bytes
// Mangled: ?SetInput@Node@ImagingEngine@@QEAAXIPEAV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Node__SetInput(unsigned int,class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__Node__SetInput(Node *self,uint param_1,Node *param_2)

{
  bool bVar1;
  ILayerEventReceiver **ppIVar2;
  PtrRef__ImagingEngine_Shader *this_00;
  MultiThreadedObject *local_res8;
  BroadcastWrapper bw;
  
  ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0x40,(ulonglong)param_1);
  if ((Node *)*ppIVar2 != param_2) {
    this_00 = (PtrRef__ImagingEngine_Shader *)
              ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x40,(ulonglong)param_1);
    Base__PtrRef__ImagingEngine_Shader__operator_assign(this_00,(Shader *)param_2);
    self->pad_0x100[0x2c] = 1;
    *(undefined8 **)bw.pad_0x0 = &self->field_0x168;
    bw.pad_0x0[8] = *(undefined1 *)&self->field_0x168;
    bw.field_0x10 = self->field_0x178;
    bw.field_0x18 = 0;
    *(undefined1 *)&self->field_0x168 = 1;
    local_res8 = (MultiThreadedObject *)0x0;
    while( true ) {
      bVar1 = AdviseImpl__ImagingEngine_INodeEventReceiver__BroadcastWrapper__GetNextNotify
                        (&bw,(INodeEventReceiver **)&local_res8);
      if (!bVar1) break;
      MultiThreadedObject___vcall__8__flat______(local_res8);
    }
    AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper(&bw);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Node__SetRenderAreas
// Address: 1800aa380   Size: 223 bytes
// Mangled: ?SetRenderAreas@Node@ImagingEngine@@AEAA_NPEA_NAEBUViewContext@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine__Node__SetRenderAreas(bool * __ptr64,struct
   ImagingEngine__ViewContext const & __ptr64) __ptr64 */

bool __thiscall ImagingEngine__Node__SetRenderAreas(Node *self,bool *param_1,ViewContext *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  
  *param_1 = true;
  bVar3 = IterationFlags__IsVisited((IterationFlags *)((longlong)&self->field_0x1d0 + 4),8);
  if (bVar3) {
    if (*(char *)((longlong)&self->field_0x10 + 4) == '\0') {
      bVar3 = ImagingEngine__Quadrilateral__Contains((Quadrilateral *)&self->field_0x70,(Quadrilateral *)param_2);
      if (bVar3) {
        *param_1 = false;
      }
      else {
        bVar3 = ImagingEngine__Quadrilateral__Contains((Quadrilateral *)param_2,(Quadrilateral *)&self->field_0x70)
        ;
        if (!bVar3) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eaff00);
        }
        uVar1 = *(undefined8 *)(param_2->pad_0x0 + 8);
        self->field_0x70 = *(undefined8 *)param_2->pad_0x0;
        self->field_0x78 = uVar1;
        uVar1 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
        self->field_0x80 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
        self->field_0x88 = uVar1;
      }
    }
  }
  else {
    uVar1 = *(undefined8 *)(param_2->pad_0x0 + 8);
    self->field_0x70 = *(undefined8 *)param_2->pad_0x0;
    self->field_0x78 = uVar1;
    uVar1 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    self->field_0x80 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    self->field_0x88 = uVar1;
    uVar1 = *(undefined8 *)param_2[1].pad_0x0;
    self->field_0xb0 = param_2->field_0x68;
    self->field_0xb8 = uVar1;
    uVar1 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
    self->field_0xc0 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
    self->field_0xc8 = uVar1;
    uVar1 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
    self->field_0xd0 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
    self->field_0xd8 = uVar1;
    uVar1 = param_2[1].field_0x28;
    uVar2 = *(undefined8 *)param_2[1].pad_0x30;
    *(undefined4 *)&self->field_0xf0 = 0;
    *(undefined4 *)((longlong)&self->field_0xf0 + 4) = 0;
    self->field_0xe0 = uVar1;
    self->field_0xe8 = uVar2;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__Node__SetRenderCounts
// Address: 1800aa470   Size: 107 bytes
// Mangled: ?SetRenderCounts@Node@ImagingEngine@@AEAA_NPEA_NAEBUViewContext@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine__Node__SetRenderCounts(bool * __ptr64,struct
   ImagingEngine__ViewContext const & __ptr64) __ptr64 */

bool __thiscall ImagingEngine__Node__SetRenderCounts(Node *self,bool *param_1,ViewContext *param_2)

{
  bool bVar1;
  CrossRenderCacheEntry *pCVar2;
  
  *param_1 = true;
  bVar1 = IterationFlags__IsVisited((IterationFlags *)((longlong)&self->field_0x1d0 + 4),0x10);
  if (bVar1) {
    *(int *)&self->field_0xf0 = *(int *)&self->field_0xf0 + 1;
    if (*(char *)((longlong)&self->field_0x10 + 4) != '\0') {
      return true;
    }
  }
  else {
    *(undefined4 *)&self->field_0xf0 = 1;
    pCVar2 = GetCrossRenderCache(self,(Quadrilateral *)&self->field_0x70,
                                 (Transform *)&self->field_0xb0,true);
    if (pCVar2 == (CrossRenderCacheEntry *)0x0) {
      return true;
    }
  }
  *param_1 = false;
  return true;
}

// ==========================================================================
// ImagingEngine__Node__SetUIInfoEnabled
// Address: 1800aa4e4   Size: 128 bytes
// Mangled: ?SetUIInfoEnabled@Node@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Node__SetUIInfoEnabled(bool) __ptr64 */

void __thiscall ImagingEngine__Node__SetUIInfoEnabled(Node *self,bool param_1)

{
  bool bVar1;
  INodeEventReceiver *local_res8 [4];
  BroadcastWrapper local_28;
  
  if ((bool)*(char *)&self->field_0x130 != param_1) {
    *(bool *)&self->field_0x130 = param_1;
    self->field_0x138 = -(ulonglong)param_1 & (ulonglong)self;
    GhidraSub((void *)&(local_28.pad_0x0), 0, 8) = &self->field_0x168;
    local_28.pad_0x0[8] = *(undefined1 *)GhidraSub((void *)&(local_28.pad_0x0), 0, 8);
    local_28.field_0x10 = self->field_0x178;
    local_28.field_0x18 = 0;
    *(undefined1 *)GhidraSub((void *)&(local_28.pad_0x0), 0, 8) = 1;
    local_res8[0] = (INodeEventReceiver *)0x0;
    while( true ) {
      bVar1 = AdviseImpl__ImagingEngine_INodeEventReceiver__BroadcastWrapper__GetNextNotify
                        (&local_28,local_res8);
      if (!bVar1) break;
      (**(code **)*(undefined8 **)local_res8[0])(local_res8[0], self);
    }
    AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper
              ((BroadcastWrapper *)&local_28);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Node__SoftwareOrHardwareRender
// Address: 1800aa56c   Size: 780 bytes
// Mangled: ?SoftwareOrHardwareRender@Node@ImagingEngine@@AEAAXAEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@6@_NPEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__Node__SoftwareOrHardwareRender(struct
   ImagingEngine__ViewContext const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,bool,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Node__SoftwareOrHardwareRender
          (Node *self,ViewContext *param_1,PixelFormat param_2,Mode param_3,bool param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  Node *pNVar5;
  RectT__ImagingEngine_IntegerTypes *pRVar6;
  ImagingDevice *pIVar7;
  undefined1 auStack_1a8[32];
  Mode local_188;
  SourceContext *local_180;
  longlong *local_178;
  Node *local_168;
  longlong local_160;
  RectT__ImagingEngine_IntegerTypes local_158;
  undefined1 local_148[64];
  Quadrilateral local_108;
  unsigned char uiInfo[0x50];
  undefined1 local_98[64];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStack_1a8;
  *param_6 = (ImageBuffer *)0x0;
  local_160 = 0;
  lVar2 = self->field_0x60;
  uVar1 = *(undefined4 *)&self->field_0x10;
  *(PixelFormat *)(lVar2 + 0x10) = param_2;
  *(Mode *)(lVar2 + 0x14) = param_3;
  *(bool *)(lVar2 + 0x18) = param_4;
  *(undefined4 *)(lVar2 + 0x1c) = uVar1;
  if ((*(char *)&self->field_0x130 != '\0') && (*(longlong *)(param_1[1].pad_0x30 + 8) != 0)) {
    UIInfo__UIInfo((UIInfo *)uiInfo);
    Transform__operator_mul
              ((Transform *)&param_1->field_0x68,(Transform *)local_98,
               (Transform *)&param_1->field_0x28);
    memcpy(local_148, local_98, 64);
    if (*(float *)(local_98 + 60) != 1.0f) {
      Transform__Normalize((Transform *)local_148);
    }
    memcpy(uiInfo, local_148, 64);
    _vector_constructor_iterator_(&local_108,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
    uVar4 = ImagingEngine__Node__GetInputCount(self);
    if (uVar4 == 0) {
      GetCachedBounds(self,1,&local_108);
    }
    else {
      local_168 = (Node *)0x0;
      pNVar5 = ImagingEngine__Node__GetInput(self,0);
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)&local_168,(Shader *)pNVar5);
      GetCachedBounds(local_168,1,&local_108);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_168);
    }
    pRVar6 = Quadrilateral__GetBoundingRect(&local_108,&local_158);
    memcpy(uiInfo + 0x40, pRVar6, 16);
    (**(code **)(**(longlong **)(param_1[1].pad_0x30 + 8) + 0x28))
              (*(longlong **)(param_1[1].pad_0x30 + 8),self->field_0x138,uiInfo);
  }
  cVar3 = '\0';
  if ((!param_4) &&
     (pIVar7 = Engine__GetDevice(*(uint *)&self->field_0x10),
     *(char *)(*(longlong *)pIVar7->pad_0x0 + 0x68) == cVar3)) {
    cVar3 = (**(code **)(*(longlong *)self->field_0x38 + 0x68))
                      ((longlong *)self->field_0x38,self->field_0x60,param_1,param_2,param_3,param_5,&local_160);
    if (s_pfnRenderCallback != (_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *)0x0) {
      local_168 = (Node *)((ulonglong)local_168 & 0xffffffff00000000);
      GhidraArrFill((void *)&(local_158.pad_0x0), (undefined8)0x0, 8);
      ToCom__ImagingEngine_Node_API_INode(self,(INode **)&local_158);
      (*s_pfnRenderCallback)(*(INode **)local_158.pad_0x0,(NodeRenderCallbackInfo *)&local_168);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_158);
    }
    if (cVar3 != '\0') goto LAB_1800aa81a;
  }
  (**(code **)(*(longlong *)self->field_0x38 + 0x70))
            ((longlong *)self->field_0x38,self->field_0x60,param_1,param_2,param_3,param_5,&local_160);
  if (s_pfnRenderCallback != (_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *)0x0) {
    local_168 = (Node *)CONCAT44(GhidraSub((void *)&(local_168), 4, 4),1);
    GhidraArrFill((void *)&(local_158.pad_0x0), (undefined8)0x0, 8);
    ToCom__ImagingEngine_Node_API_INode(self,(INode **)&local_158);
    (*s_pfnRenderCallback)((INode *)local_158.pad_0x0,(NodeRenderCallbackInfo *)&local_168);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_158);
  }
LAB_1800aa81a:
  if (((local_160 != 0) && (*(longlong *)(*(longlong *)(local_160 + 8) + 0x20) == 0)) &&
     (*(longlong *)(*(longlong *)(local_160 + 8) + 0x28) == 0)) {
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_160);
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_160,(VertexBuffer **)param_6);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_160);
  return;
}

// ==========================================================================
// ImagingEngine__Node__Unadvise
// Address: 1800aa880   Size: 76 bytes
// Mangled: ?Unadvise@Node@ImagingEngine@@QEAA_NPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Node__Unadvise(struct API__IEffectEventReceiver * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine__Node__Unadvise(Node *self,IEffectEventReceiver *param_1)

{
  int iVar1;
  ILayerEventReceiver **ppIVar2;
  bool bVar3;
  __uint64 in_R8;
  
  iVar1 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                    ((AdviseImpl__ImagingEngine_INodeEventReceiver *)&self->field_0x140,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (-1 < iVar1) {
    if (*(char *)&self->field_0x140 == '\0') {
      ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__RemoveAt((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                  *)&self->field_0x148,(longlong)iVar1,in_R8);
    }
    else {
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x148,(longlong)iVar1);
      *ppIVar2 = (ILayerEventReceiver *)0x0;
      *(undefined1 *)((longlong)&self->field_0x140 + 1) = 1;
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine__Node__Unadvise
// Address: 1800aa8d4   Size: 76 bytes
// Mangled: ?Unadvise@Node@ImagingEngine@@QEAA_NPEAUINodeEventReceiver@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Node__Unadvise(struct ImagingEngine__INodeEventReceiver *
   __ptr64) __ptr64 */

bool __thiscall ImagingEngine__Node__Unadvise(Node *self,INodeEventReceiver *param_1)

{
  int iVar1;
  ILayerEventReceiver **ppIVar2;
  bool bVar3;
  __uint64 in_R8;
  
  iVar1 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                    ((AdviseImpl__ImagingEngine_INodeEventReceiver *)&self->field_0x168,param_1);
  bVar3 = false;
  if (-1 < iVar1) {
    if (*(char *)&self->field_0x168 == '\0') {
      ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__RemoveAt((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                  *)&self->field_0x170,(longlong)iVar1,in_R8);
    }
    else {
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x170,(longlong)iVar1);
      *ppIVar2 = (ILayerEventReceiver *)0x0;
      *(undefined1 *)((longlong)&self->field_0x168 + 1) = 1;
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine__Node__UnlockCrossRenderCaches
// Address: 1800aa928   Size: 118 bytes
// Mangled: ?UnlockCrossRenderCaches@Node@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__Node__UnlockCrossRenderCaches(void) __ptr64 */

void __thiscall ImagingEngine__Node__UnlockCrossRenderCaches(Node *self)

{
  undefined8 *this_00;
  CrossRenderCacheEntry *pCVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  while( true ) {
    uVar3 = (ulonglong)uVar2;
    if ((ulonglong)self->field_0x20 <= uVar3) {
      return;
    }
    this_00 = &self->field_0x18;
    pCVar1 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                           *)this_00,uVar3);
    if (*(char *)((longlong)&pCVar1[1].field_0x38 + 1) != '\0') break;
    uVar2 = uVar2 + 1;
  }
  pCVar1 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                         *)this_00,uVar3);
  ImageCache__Unlock(*(ImageCache **)pCVar1->pad_0x0);
  pCVar1 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index((CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
                         *)this_00,uVar3);
  *(undefined1 *)((longlong)&pCVar1[1].field_0x38 + 1) = 0;
  return;
}

