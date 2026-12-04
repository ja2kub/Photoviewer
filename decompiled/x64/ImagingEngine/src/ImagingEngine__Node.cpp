// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Node
#include "../types.h"

// ==========================================================================
// ImagingEngine::Node::ThreadGuardianTakeControl
// Address: 180007590   Size: 3 bytes
// Mangled: ?ThreadGuardianTakeControl@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine::Node::ThreadGuardianTakeControl(void) __ptr64 */

bool __thiscall ImagingEngine::Node::ThreadGuardianTakeControl(Node *this)

{
  return true;
}

// ==========================================================================
// ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
// Address: 1800a7654   Size: 166 bytes
// Mangled: ??$UncheckedIterate@UTakeControlIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AEAA_NPEAUTakeControlIterationControl@01@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ImagingEngine::Node::UncheckedIterate<struct
   ImagingEngine::Node::TakeControlIterationControl>(struct
   ImagingEngine::Node::TakeControlIterationControl * __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
          (Node *this,TakeControlIterationControl *param_1,uint *param_2)

{
  ulong uVar1;
  bool bVar2;
  undefined1 uVar3;
  ThreadIndex TVar4;
  ILayerEventReceiver **ppIVar5;
  ulonglong uVar6;
  
  bVar2 = IterationFlags::IsVisited
                    ((IterationFlags *)((longlong)&this->field_0x1d0 + 4),*(ulong *)param_1);
  if (bVar2) {
    uVar3 = 1;
  }
  else {
    for (uVar6 = 0; uVar6 < (ulonglong)this->field_0x48; uVar6 = (ulonglong)((int)uVar6 + 1)) {
      ppIVar5 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x40,uVar6);
      if (((Node *)*ppIVar5 != (Node *)0x0) &&
         (bVar2 = UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
                            ((Node *)*ppIVar5,param_1,param_2), !bVar2)) {
        return false;
      }
    }
    uVar3 = (**(code **)(param_1 + 8))(this->pad_0x0 + *(int *)(param_1 + 0x10));
    uVar1 = *(ulong *)param_1;
    TVar4 = IterationFlags::GetThreadIndex(uVar1);
    *(uint *)(this->pad_0x1d8 + (longlong)(int)TVar4 * 4 + -4) =
         *(uint *)(this->pad_0x1d8 + (longlong)(int)TVar4 * 4 + -4) | uVar1;
  }
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
// Address: 1800a7704   Size: 429 bytes
// Mangled: ??$UncheckedIterate@UHitTestIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AEAA_NPEAUHitTestIterationControl@01@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::Node::UncheckedIterate<struct
   ImagingEngine::Node::HitTestIterationControl>(struct ImagingEngine::Node::HitTestIterationControl
   * __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
          (Node *this,HitTestIterationControl *param_1,uint *param_2)

{
  undefined1 auVar1 [8];
  ulong uVar2;
  Node *this_00;
  undefined8 *puVar3;
  char cVar4;
  ThreadIndex TVar5;
  ILayerEventReceiver **ppIVar6;
  ulonglong uVar7;
  undefined1 auStack_148 [48];
  char local_118 [8];
  SaveValue<ImagingEngine::ViewContext_const*___ptr64> local_110;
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
  
  local_48 = __security_cookie ^ (ulonglong)auStack_148;
  local_118[0] = '\x01';
  auVar1 = (undefined1  [8])((longlong)param_1 + 0x18);
  cVar4 = (**(code **)(param_1 + 8))
                    (this->pad_0x0 + *(int *)(param_1 + 0x10),local_118,*(longlong *)auVar1,param_1)
  ;
  if ((cVar4 != '\0') && (local_118[0] != '\0')) {
    for (uVar7 = 0; uVar7 < (ulonglong)this->field_0x48; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
      ppIVar6 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x40,uVar7);
      this_00 = (Node *)*ppIVar6;
      if (this_00 != (Node *)0x0) {
        cVar4 = (**(code **)(*(longlong *)this->field_0x38 + 0x50))
                          ((longlong *)this->field_0x38,uVar7);
        if (cVar4 == '\0') {
          cVar4 = UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
                            (this_00,param_1,param_2);
        }
        else {
          puVar3 = *(undefined8 **)auVar1;
          local_f8.pad_0x0._0_8_ = *puVar3;
          local_f8.pad_0x0._8_8_ = puVar3[1];
          local_f8.pad_0x0._16_8_ = puVar3[2];
          local_f8.pad_0x0._24_8_ = puVar3[3];
          local_f8.pad_0x0._32_8_ = puVar3[4];
          local_f8.field_0x28 = puVar3[5];
          local_f8.pad_0x30._0_8_ = puVar3[6];
          local_f8.pad_0x30._8_8_ = puVar3[7];
          local_f8.pad_0x30._16_8_ = puVar3[8];
          local_f8.pad_0x30._24_8_ = puVar3[9];
          local_f8.pad_0x30._32_8_ = puVar3[10];
          local_f8.pad_0x30._40_8_ = puVar3[0xb];
          local_f8.pad_0x30._48_8_ = puVar3[0xc];
          local_f8.field_0x68 = puVar3[0xd];
          local_88 = puVar3[0xe];
          uStack_80 = puVar3[0xf];
          local_78 = puVar3[0x10];
          uStack_70 = puVar3[0x11];
          local_68 = puVar3[0x12];
          uStack_60 = puVar3[0x13];
          local_58 = puVar3[0x14];
          uStack_50 = puVar3[0x15];
          ModifyContext(this,(uint)uVar7,&local_f8);
          local_110.field_0x8 = *(longlong *)auVar1;
          *(ViewContext **)auVar1 = &local_f8;
          local_110.pad_0x0 = auVar1;
          cVar4 = UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
                            (this_00,param_1,param_2);
          Base::SaveValue<ImagingEngine::ViewContext_const*___ptr64>::
          ~SaveValue<ImagingEngine::ViewContext_const*___ptr64>(&local_110);
        }
        if ((bool)cVar4 == false) {
          return false;
        }
      }
    }
  }
  uVar2 = *(ulong *)param_1;
  TVar5 = IterationFlags::GetThreadIndex(uVar2);
  *(uint *)(this->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) =
       *(uint *)(this->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) | uVar2;
  return (bool)cVar4;
}

// ==========================================================================
// ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
// Address: 1800a78b8   Size: 426 bytes
// Mangled: ??$UncheckedIterate@USetRenderCountsIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AEAA_NPEAUSetRenderCountsIterationControl@01@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::Node::UncheckedIterate<struct
   ImagingEngine::Node::SetRenderCountsIterationControl>(struct
   ImagingEngine::Node::SetRenderCountsIterationControl * __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
          (Node *this,SetRenderCountsIterationControl *param_1,uint *param_2)

{
  undefined1 auVar1 [8];
  ulong uVar2;
  Node *this_00;
  undefined8 *puVar3;
  char cVar4;
  ThreadIndex TVar5;
  ILayerEventReceiver **ppIVar6;
  ulonglong uVar7;
  undefined1 auStack_138 [32];
  char local_118 [8];
  SaveValue<ImagingEngine::ViewContext_const*___ptr64> local_110;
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
  
  local_48 = __security_cookie ^ (ulonglong)auStack_138;
  local_118[0] = '\x01';
  auVar1 = (undefined1  [8])((longlong)param_1 + 0x18);
  cVar4 = (**(code **)(param_1 + 8))
                    (this->pad_0x0 + *(int *)(param_1 + 0x10),local_118,*(longlong *)auVar1);
  if ((cVar4 != '\0') && (local_118[0] != '\0')) {
    for (uVar7 = 0; uVar7 < (ulonglong)this->field_0x48; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
      ppIVar6 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x40,uVar7);
      this_00 = (Node *)*ppIVar6;
      if (this_00 != (Node *)0x0) {
        cVar4 = (**(code **)(*(longlong *)this->field_0x38 + 0x50))
                          ((longlong *)this->field_0x38,uVar7);
        if (cVar4 == '\0') {
          cVar4 = UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
                            (this_00,param_1,param_2);
        }
        else {
          puVar3 = *(undefined8 **)auVar1;
          local_f8.pad_0x0._0_8_ = *puVar3;
          local_f8.pad_0x0._8_8_ = puVar3[1];
          local_f8.pad_0x0._16_8_ = puVar3[2];
          local_f8.pad_0x0._24_8_ = puVar3[3];
          local_f8.pad_0x0._32_8_ = puVar3[4];
          local_f8.field_0x28 = puVar3[5];
          local_f8.pad_0x30._0_8_ = puVar3[6];
          local_f8.pad_0x30._8_8_ = puVar3[7];
          local_f8.pad_0x30._16_8_ = puVar3[8];
          local_f8.pad_0x30._24_8_ = puVar3[9];
          local_f8.pad_0x30._32_8_ = puVar3[10];
          local_f8.pad_0x30._40_8_ = puVar3[0xb];
          local_f8.pad_0x30._48_8_ = puVar3[0xc];
          local_f8.field_0x68 = puVar3[0xd];
          local_88 = puVar3[0xe];
          uStack_80 = puVar3[0xf];
          local_78 = puVar3[0x10];
          uStack_70 = puVar3[0x11];
          local_68 = puVar3[0x12];
          uStack_60 = puVar3[0x13];
          local_58 = puVar3[0x14];
          uStack_50 = puVar3[0x15];
          ModifyContext(this,(uint)uVar7,&local_f8);
          local_110.field_0x8 = *(longlong *)auVar1;
          *(ViewContext **)auVar1 = &local_f8;
          local_110.pad_0x0 = auVar1;
          cVar4 = UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
                            (this_00,param_1,param_2);
          Base::SaveValue<ImagingEngine::ViewContext_const*___ptr64>::
          ~SaveValue<ImagingEngine::ViewContext_const*___ptr64>(&local_110);
        }
        if ((bool)cVar4 == false) {
          return false;
        }
      }
    }
  }
  uVar2 = *(ulong *)param_1;
  TVar5 = IterationFlags::GetThreadIndex(uVar2);
  *(uint *)(this->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) =
       *(uint *)(this->pad_0x1d8 + (longlong)(int)TVar5 * 4 + -4) | uVar2;
  return (bool)cVar4;
}

// ==========================================================================
// ImagingEngine::Node::Node
// Address: 1800a7b10   Size: 405 bytes
// Mangled: ??0Node@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::Node::Node(void) __ptr64 */

Node * __thiscall ImagingEngine::Node::Node(Node *this)

{
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined4 *)&this->field_0x10 = 0xffffffff;
  *(undefined1 *)((longlong)&this->field_0x10 + 4) = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  _vector_constructor_iterator_(&this->field_0x70,8,4,PixelABGR16::PixelABGR16);
  *(undefined1 *)&this->field_0x90 = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  Transform::Transform((Transform *)&this->field_0xb0);
  *(undefined2 *)&this->field_0xf8 = 0;
  _vector_constructor_iterator_
            ((void *)((longlong)&this->field_0xf8 + 4),8,4,PixelABGR16::PixelABGR16);
  *(undefined2 *)(this->pad_0x100 + 0x2e) = 0;
  *(undefined1 *)&this->field_0x130 = 0;
  this->field_0x138 = 0;
  *(undefined2 *)&this->field_0x140 = 0;
  this->field_0x148 = 0;
  this->field_0x150 = 0;
  this->field_0x158 = 0;
  *(undefined4 *)&this->field_0x160 = 0;
  *(undefined2 *)&this->field_0x168 = 0;
  this->field_0x170 = 0;
  this->field_0x178 = 0;
  this->field_0x180 = 0;
  *(undefined4 *)&this->field_0x188 = 0;
  local_18.pad_0x0 = (undefined1  [8])0x0;
  local_18.field_0x8 = 0;
  Quadrilateral::Quadrilateral((Quadrilateral *)((longlong)&this->field_0x190 + 4),&local_18);
  local_18.pad_0x0 = (undefined1  [8])0x0;
  local_18.field_0x8 = 0;
  Quadrilateral::Quadrilateral((Quadrilateral *)((longlong)&this->field_0x1b0 + 4),&local_18);
  *(undefined8 *)((longlong)&this->field_0x1d0 + 4) = 0;
  this->field_0x1e0 = 0;
  BufferSource::Create(this,(BufferSource **)&this->field_0x60);
  return this;
}

// ==========================================================================
// ImagingEngine::Node::~Node
// Address: 1800a7e54   Size: 181 bytes
// Mangled: ??1Node@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::Node::~Node(void) __ptr64 */

void __thiscall ImagingEngine::Node::~Node(Node *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  (**(code **)(*(longlong *)this->field_0x38 + 0x40))((longlong *)this->field_0x38,0);
  if ((longlong *)this->field_0x1e0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x1e0 + 0x10))();
    this->field_0x1e0 = 0;
  }
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x170);
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x148);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x68);
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x10))();
    this->field_0x60 = 0;
  }
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
  ::
  ~CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
            ((CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
              *)&this->field_0x40);
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)&this->field_0x38);
  ATL::
  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
  ::
  ~CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
            ((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
              *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::Node::`scalar_deleting_destructor'
// Address: 1800a8110   Size: 52 bytes
// Mangled: ??_GNode@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::Node::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Node::_scalar_deleting_destructor_(Node *this,uint param_1)

{
  ~Node(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1e8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Node::Advise
// Address: 1800a8288   Size: 128 bytes
// Mangled: ?Advise@Node@ImagingEngine@@QEAA_NPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Node::Advise(struct API::IEffectEventReceiver * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine::Node::Advise(Node *this,IEffectEventReceiver *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar5 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                    ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)&this->field_0x140,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (iVar5 < 0) {
    uVar1 = this->field_0x150;
    if ((ulonglong)this->field_0x158 <= uVar1) {
      bVar3 = ATL::
              CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
              ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                            *)&this->field_0x148,uVar1 + 1);
      if (!bVar3) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
    }
    bVar3 = true;
    *(IEffectEventReceiver **)(this->field_0x148 + uVar1 * 8) = param_1;
    this->field_0x150 = this->field_0x150 + 1;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine::Node::BuildGraph
// Address: 1800a8310   Size: 84 bytes
// Mangled: ?BuildGraph@Node@ImagingEngine@@QEAAXPEBUINodeArray@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Node::BuildGraph(struct ImagingEngine::INodeArray const *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Node::BuildGraph(Node *this,INodeArray *param_1)

{
  uint local_res18 [4];
  undefined4 local_28 [2];
  code *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  IterationFlags::ClearFlags(param_1,0);
  local_18 = 0;
  local_res18[0] = 0;
  local_20 = BuildGraphIterator;
  local_14 = 1;
  local_28[0] = 1;
  UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
            (this,(TakeControlIterationControl *)local_28,local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::Node::BuildGraphIterator
// Address: 1800a8370   Size: 212 bytes
// Mangled: ?BuildGraphIterator@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ImagingEngine::Node::BuildGraphIterator(void) __ptr64 */

bool __thiscall ImagingEngine::Node::BuildGraphIterator(Node *this)

{
  undefined8 *puVar1;
  uint uVar2;
  PtrRef<ImagingEngine::ImageBuffer> *pPVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  longlong local_res8;
  
  puVar1 = &this->field_0x190;
  *(undefined4 *)puVar1 = 0xff;
  uVar2 = GetInputCount(this);
  if (uVar2 != 0) {
    _Var5 = 0;
    uVar4 = (ulonglong)uVar2;
    do {
      pPVar3 = (PtrRef<ImagingEngine::ImageBuffer> *)
               ATL::
               CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
               ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                             *)&this->field_0x40,_Var5);
      Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
                ((PtrRef<ImagingEngine::Node> *)&local_res8,pPVar3);
      if (local_res8 != 0) {
        *(uint *)puVar1 = *(uint *)puVar1 & *(uint *)(local_res8 + 400);
      }
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
      _Var5 = _Var5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  (**(code **)(*(longlong *)this->field_0x38 + 0x60))((longlong *)this->field_0x38,puVar1);
  (**(code **)(*(longlong *)this->field_0x38 + 0x38))
            ((longlong *)this->field_0x38,this->field_0x60,0,
             (undefined1 *)((longlong)&this->field_0x190 + 4));
  (**(code **)(*(longlong *)this->field_0x38 + 0x38))
            ((longlong *)this->field_0x38,this->field_0x60,1,
             (undefined1 *)((longlong)&this->field_0x1b0 + 4));
  return true;
}

// ==========================================================================
// ImagingEngine::Node::Clone
// Address: 1800a8548   Size: 174 bytes
// Mangled: ?Clone@Node@ImagingEngine@@QEBAXIPEAPEAV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Node::Clone(unsigned int,class ImagingEngine::Node * __ptr64
   * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::Node::Clone(Node *this,uint param_1,Node **param_2)

{
  NativeObject<ImagingEngine::Node,Base::RefCountBase> *this_00;
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::Node,Base::RefCountBase> *local_res8;
  IEffectNative *local_res18 [2];
  
  local_res18[0] = (IEffectNative *)0x0;
  CloneEffect((IEffectNative *)this->field_0x38,local_res18);
  local_res8 = BasePrivate::New(0x200,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res8 != (NativeObject<ImagingEngine::Node,Base::RefCountBase> *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::Node,Base::RefCountBase>::
             NativeObject<ImagingEngine::Node,Base::RefCountBase>(local_res8);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  this_00 = local_res8;
  SetEffect((Node *)local_res8,local_res18[0]);
  InitializeShader((Node *)this_00,param_1);
  CopyNode((Node *)this_00,this);
  local_res8 = (NativeObject<ImagingEngine::Node,Base::RefCountBase> *)0x0;
  *param_2 = (Node *)this_00;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::Node::CopyNode
// Address: 1800a8670   Size: 92 bytes
// Mangled: ?CopyNode@Node@ImagingEngine@@QEAAXPEBV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Node::CopyNode(class ImagingEngine::Node const * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::Node::CopyNode(Node *this,Node *param_1)

{
  (**(code **)(*(longlong *)this->field_0x38 + 0x30))
            ((longlong *)this->field_0x38,param_1->field_0x38);
  this->pad_0x100[0x2f] = param_1->pad_0x100[0x2f];
  *(undefined1 *)&this->field_0x130 = *(undefined1 *)&param_1->field_0x130;
  this->field_0x138 = param_1->field_0x138;
  this->pad_0x100[0x2c] = 1;
  return;
}

// ==========================================================================
// ImagingEngine::Node::Create
// Address: 1800a86d4   Size: 117 bytes
// Mangled: ?Create@Node@ImagingEngine@@SAXPEAUIEffectNative@2@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::Node::Create(struct ImagingEngine::IEffectNative *
   __ptr64,class ImagingEngine::Node * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::Node::Create(IEffectNative *param_1,Node **param_2)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::Node,Base::RefCountBase> *local_res18 [2];
  
  local_res18[0] = BasePrivate::New(0x200,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res18[0] != (NativeObject<ImagingEngine::Node,Base::RefCountBase> *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::Node,Base::RefCountBase>::
             NativeObject<ImagingEngine::Node,Base::RefCountBase>(local_res18[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res18,pCVar1);
  SetEffect((Node *)local_res18[0],param_1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res18,(VertexBuffer **)param_2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::Node::DiscardAllCrossRenderCaches
// Address: 1800a8750   Size: 89 bytes
// Mangled: ?DiscardAllCrossRenderCaches@Node@ImagingEngine@@SAXPEBUINodeArray@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::Node::DiscardAllCrossRenderCaches(struct
   ImagingEngine::INodeArray const * __ptr64) */

void __cdecl ImagingEngine::Node::DiscardAllCrossRenderCaches(INodeArray *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int in_R8D;
  
  uVar1 = (*(code *)**(undefined8 **)param_1)();
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      lVar2 = (**(code **)(*(longlong *)param_1 + 8))(param_1);
      ATL::
      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
      ::SetCount((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                  *)(lVar2 + 0x18),0,in_R8D);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::EffectChanged
// Address: 1800a87b0   Size: 349 bytes
// Mangled: ?EffectChanged@Node@ImagingEngine@@UEAAXPEBUIEffect@API@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x0001800a887c) */
/* public: virtual void __cdecl ImagingEngine::Node::EffectChanged(struct API::IEffect const *
   __ptr64,long * __ptr64) __ptr64 */

void __thiscall ImagingEngine::Node::EffectChanged(Node *this,IEffect *param_1,long *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  ILayerEventReceiver **ppIVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  INodeEventReceiver *local_68;
  IEffectNative *local_60 [3];
  undefined8 *local_48;
  undefined1 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  if (param_2 != (long *)0x0) {
    if (param_1 == (IEffect *)0x0) {
      *param_2 = -0x7fffbffd;
    }
    else {
      local_60[0] = (IEffectNative *)0x0;
      ToNative<API::IEffect,ImagingEngine::IEffectNative>(param_1,local_60);
      this->pad_0x100[0x24] = 1;
      local_48 = &this->field_0x138;
      local_40 = *(undefined1 *)local_48;
      uVar1 = this->field_0x148;
      local_30 = 0;
      *(undefined1 *)local_48 = 1;
      uVar4 = 0;
      local_38 = uVar1;
      while (uVar4 < uVar1) {
        uVar5 = uVar4 + 1;
        local_30 = uVar5;
        ppIVar3 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)&this->field_0x140,uVar4);
        uVar4 = uVar5;
        if (*ppIVar3 != (ILayerEventReceiver *)0x0) {
          API::IMouseClickEventReceiver::_vcall__0__flat______((IMouseClickEventReceiver *)*ppIVar3)
          ;
        }
      }
      AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
                ((BroadcastWrapper *)&local_48);
      local_48 = &this->field_0x160;
      local_40 = *(undefined1 *)local_48;
      local_38 = this->field_0x170;
      local_30 = 0;
      *(undefined1 *)local_48 = 1;
      local_68 = (INodeEventReceiver *)0x0;
      while (bVar2 = AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify
                               ((BroadcastWrapper *)&local_48,&local_68), bVar2) {
        API::IMouseClickEventReceiver::_vcall__0__flat______((IMouseClickEventReceiver *)local_68);
      }
      AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
                ((BroadcastWrapper *)&local_48);
      if (local_60[0] != (IEffectNative *)0x0) {
        (**(code **)(*(longlong *)local_60[0] + 0x10))();
      }
      *param_2 = 0;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::GetBounds
// Address: 1800a8924   Size: 198 bytes
// Mangled: ?GetBounds@Node@ImagingEngine@@QEAA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::Node::GetBounds(enum API::BoundsType) __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Node::GetBounds
          (Node *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,BoundsType param_1)

{
  undefined1 auStack_88 [32];
  undefined1 local_68 [16];
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  Quadrilateral local_40;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_88;
  local_68._0_8_ = &NodeArray::_vftable_;
  local_68._8_8_ = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0;
  NodeArray::AddNode((NodeArray *)local_68,this);
  BuildGraph(this,(INodeArray *)local_68);
  _vector_constructor_iterator_(&local_40,8,4,PixelABGR16::PixelABGR16);
  GetCachedBounds(this,param_1,&local_40);
  Quadrilateral::GetBoundingRect(&local_40,__return_storage_ptr__);
  local_68._0_8_ = &NodeArray::_vftable_;
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)(local_68 + 8));
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Node::GetCachedBounds
// Address: 1800a89f4   Size: 53 bytes
// Mangled: ?GetCachedBounds@Node@ImagingEngine@@QEBAXW4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Node::GetCachedBounds(enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::Node::GetCachedBounds(Node *this,BoundsType param_1,Quadrilateral *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    uVar1 = *(undefined8 *)(this->pad_0x198 + 4);
    *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)((longlong)&this->field_0x190 + 4);
    param_2->field_0x8 = uVar1;
    uVar2 = *(undefined4 *)(this->pad_0x198 + 0xc);
    uVar3 = *(undefined4 *)&this->field_0x1a8;
    uVar4 = *(undefined4 *)((longlong)&this->field_0x1a8 + 4);
    uVar5 = *(undefined4 *)&this->field_0x1b0;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    uVar1 = *(undefined8 *)(this->pad_0x1b8 + 4);
    *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)((longlong)&this->field_0x1b0 + 4);
    param_2->field_0x8 = uVar1;
    uVar2 = *(undefined4 *)(this->pad_0x1b8 + 0xc);
    uVar3 = *(undefined4 *)&this->field_0x1c8;
    uVar4 = *(undefined4 *)((longlong)&this->field_0x1c8 + 4);
    uVar5 = *(undefined4 *)&this->field_0x1d0;
  }
  *(undefined4 *)&param_2->field_0x10 = uVar2;
  *(undefined4 *)((longlong)&param_2->field_0x10 + 4) = uVar3;
  *(undefined4 *)&param_2->field_0x18 = uVar4;
  *(undefined4 *)((longlong)&param_2->field_0x18 + 4) = uVar5;
  return;
}

// ==========================================================================
// ImagingEngine::Node::GetCrossRenderCache
// Address: 1800a8a30   Size: 1360 bytes
// Mangled: ?GetCrossRenderCache@Node@ImagingEngine@@AEAAPEAUCrossRenderCacheEntry@12@AEBUQuadrilateral@2@AEBVTransform@2@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* private: struct ImagingEngine::Node::CrossRenderCacheEntry * __ptr64 __cdecl
   ImagingEngine::Node::GetCrossRenderCache(struct ImagingEngine::Quadrilateral const &
   __ptr64,class ImagingEngine::Transform const & __ptr64,bool) __ptr64 */

CrossRenderCacheEntry * __thiscall
ImagingEngine::Node::GetCrossRenderCache
          (Node *this,Quadrilateral *param_1,Transform *param_2,bool param_3)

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
  RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> *pRVar17;
  RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> *pRVar18;
  int iVar19;
  uint uVar20;
  __uint64 _Var21;
  ImageBuffer **ppIVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_1c8 [32];
  bool local_1a8;
  uint local_1a4;
  Transform *local_1a0;
  undefined1 local_198 [24];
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
  if (this->field_0x20 != 0) {
    iVar19 = *(int *)&this->field_0x20;
    local_1a8 = param_3;
    local_1a0 = param_2;
    while (iVar19 = iVar19 + -1, -1 < iVar19) {
      pCVar13 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x18,(longlong)iVar19);
      bVar10 = Quadrilateral::Contains((Quadrilateral *)&pCVar13->field_0x8,param_1);
      if (bVar10) {
        _Var21 = 0x40;
        iVar11 = memcmp(&pCVar13->field_0x48,local_1a0,0x40);
        if (iVar11 == 0) {
          ImageCache::Lock(*(ImageCache **)pCVar13->pad_0x0);
          *(undefined1 *)((longlong)&pCVar13[1].field_0x38 + 1) = 1;
          this_01 = *(ImageCache **)pCVar13->pad_0x0;
          if ((this_01->field_0x20 != 0) || (this_01->field_0x28 != 0)) {
            if (!param_3) {
              ImageCache::Unlock(this_01);
            }
            return pCVar13;
          }
          ImageCache::Unlock(this_01);
          *(undefined1 *)((longlong)&pCVar13[1].field_0x38 + 1) = 0;
          ATL::
          CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
          ::RemoveAt((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      *)&this->field_0x18,(longlong)iVar19,_Var21);
        }
      }
    }
    if (param_3) {
      __return_storage_ptr__ = &local_138;
      Quadrilateral::GetBoundingRect
                (param_1,(RectT<ImagingEngine::IntegerTypes> *)__return_storage_ptr__);
      bVar10 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                         ((RectT<ImagingEngine::IntegerTypes> *)&local_138);
      if ((!bVar10) &&
         (bVar10 = Quadrilateral::IsRectangleInternal
                             (param_1,(RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor>
                                       *)__return_storage_ptr__), bVar10)) {
        local_198._16_8_ = 0;
        uVar24 = 0;
        local_180 = 0;
        uVar23 = 0;
        local_178 = 0;
        local_170 = 0;
        Region::Region(&local_158,(RectT<ImagingEngine::IntegerTypes> *)&local_138);
        uVar20 = 0;
        if (this->field_0x20 != 0) {
          pRVar18 = (RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> *)0x0;
          do {
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)&this->field_0x18,(__uint64)pRVar18);
            iVar19 = memcmp(&pCVar13->field_0x48,local_1a0,0x40);
            if (iVar19 == 0) {
              pRVar17 = pRVar18;
              pCVar13 = ATL::
                        CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                        ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                      *)&this->field_0x18,(__uint64)pRVar18);
              bVar10 = Quadrilateral::IsRectangleInternal
                                 ((Quadrilateral *)&pCVar13->field_0x8,pRVar17);
              if (bVar10) {
                pCVar13 = ATL::
                          CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                          ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                        *)&this->field_0x18,(__uint64)pRVar18);
                local_148._0_8_ = *(undefined1 (*) [8])(*(longlong *)pCVar13->pad_0x0 + 0xc);
                local_148._8_8_ = *(undefined8 *)(*(longlong *)pCVar13->pad_0x0 + 0x14);
                BVar12 = RectInRegion(local_158.field_0x8,&local_148);
                if (BVar12 != 0) {
                  uVar25 = uVar24;
                  if (uVar23 <= uVar24) {
                    bVar10 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
                             GrowBuffer((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
                                         *)(local_198 + 0x10),uVar24 + 1);
                    if (!bVar10) {
                      ATL::BaseAtlThrow(-0x7ff8fff2);
                      goto LAB_1800a8def;
                    }
                    uVar23 = local_178;
                    uVar25 = local_180;
                  }
                  *(uint *)(local_198._16_8_ + uVar24 * 4) = uVar20;
                  uVar24 = uVar25 + 1;
                  local_180 = uVar24;
                  RegionHandle::Subtract
                            ((RegionHandle *)&local_158,
                             (RectT<ImagingEngine::IntegerTypes> *)&local_148);
                }
              }
            }
            uVar20 = uVar20 + 1;
            pRVar18 = (RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> *)
                      (ulonglong)uVar20;
          } while (pRVar18 < (RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> *)
                             this->field_0x20);
        }
        bVar10 = RegionHandle::IsEmpty((RegionHandle *)&local_158);
        if (bVar10) {
          this_00 = &this->field_0x18;
          puVar14 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::operator[]
                              ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                               (local_198 + 0x10),0);
          pCVar13 = ATL::
                    CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                    ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                  *)this_00,(ulonglong)*puVar14);
          local_198._0_8_ = *(undefined1 (*) [8])(*(longlong *)pCVar13->pad_0x0 + 0xc);
          local_198._8_8_ = *(undefined8 *)(*(longlong *)pCVar13->pad_0x0 + 0x14);
          _Var21 = 1;
          if (1 < uVar24) {
            do {
              puVar14 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::operator[]
                                  ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                                   (local_198 + 0x10),_Var21);
              pCVar13 = ATL::
                        CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                        ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                      *)this_00,(ulonglong)*puVar14);
              local_148._0_8_ = *(undefined1 (*) [8])(*(longlong *)pCVar13->pad_0x0 + 0xc);
              local_148._8_8_ = *(undefined8 *)(*(longlong *)pCVar13->pad_0x0 + 0x14);
              RectT<ImagingEngine::IntegerTypes>::Union
                        ((RectT<ImagingEngine::IntegerTypes> *)local_198,&local_148);
              _Var21 = (__uint64)((int)_Var21 + 1);
            } while (_Var21 < uVar24);
          }
          RectT<ImagingEngine::IntegerTypes>::Intersect
                    ((RectT<ImagingEngine::IntegerTypes> *)local_198,&local_138);
          bVar10 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                             ((RectT<ImagingEngine::IntegerTypes> *)local_198);
          if (!bVar10) {
            local_148.left = 0;
            local_148.top = 0;
            puVar14 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::operator[]
                                ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                                 (local_198 + 0x10),0);
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)&this->field_0x18,(ulonglong)*puVar14);
            ppIVar22 = (ImageBuffer **)&local_148;
            ImageBuffer::Create(*(uint *)&this->field_0x10,
                                (RectT<ImagingEngine::IntegerTypes> *)local_198,
                                *(PixelFormat *)(*(longlong *)pCVar13->pad_0x0 + 0x1c),ppIVar22);
            uVar6 = local_148._0_8_;
            for (local_1a4 = 0; _Var21 = (__uint64)local_1a4, _Var21 < uVar24;
                local_1a4 = local_1a4 + 1) {
              puVar14 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::operator[]
                                  ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                                   (local_198 + 0x10),_Var21);
              pCVar13 = ATL::
                        CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                        ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                      *)this_00,(ulonglong)*puVar14);
              Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
                        ((PtrRef<ImagingEngine::Node> *)local_198,
                         (PtrRef<ImagingEngine::ImageBuffer> *)pCVar13);
              uVar2 = local_198._0_8_;
              local_160 = 0;
              ImageCache::Lock((ImageCache *)local_198._0_8_);
              Base::PtrRef<ImagingEngine::Shader>::operator=
                        ((PtrRef<ImagingEngine::Shader> *)&local_160,(Shader *)uVar2);
              if ((*(longlong *)(uVar2 + 0x20) == 0) && (*(longlong *)(uVar2 + 0x28) == 0))
              goto LAB_1800a8def;
              local_168 = (ImageBuffer *)0x0;
              ImageBuffer::Create((ImageCache *)uVar2,&local_168);
              ppIVar22 = (ImageBuffer **)0x0;
              ImageBuffer::PartialCopy
                        ((ImageBuffer *)uVar6,local_168,(RectT<ImagingEngine::IntegerTypes> *)0x0,0)
              ;
              Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                        ((PtrRef<SoftwareD3DDevice9> *)&local_168);
              AutoImageCacheLock::~AutoImageCacheLock((AutoImageCacheLock *)&local_160);
              Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                        ((PtrRef<SoftwareD3DDevice9> *)local_198);
            }
            CrossRenderCacheEntry::CrossRenderCacheEntry(&local_128);
            ATL::
            CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
            ::InsertAt((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                        *)this_00,_Var21,&local_128,(__uint64)ppIVar22);
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)&this->field_0x18,0);
            *(undefined1 *)&pCVar13[1].field_0x38 = 0;
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)&this->field_0x18,0);
            *(undefined1 *)((longlong)&pCVar13[1].field_0x38 + 1) = 0;
            uVar2 = *(undefined8 *)param_1->pad_0x0;
            uVar3 = param_1->field_0x8;
            uVar4 = param_1->field_0x10;
            uVar5 = param_1->field_0x18;
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)&this->field_0x18,0);
            pCVar13->field_0x8 = uVar2;
            *(undefined8 *)pCVar13->pad_0x10 = uVar3;
            *(undefined8 *)(pCVar13->pad_0x10 + 8) = uVar4;
            *(undefined8 *)(pCVar13->pad_0x10 + 0x10) = uVar5;
            pSVar1 = *(Shader **)(uVar6 + 8);
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)this_00,0);
            Base::PtrRef<ImagingEngine::Shader>::operator=
                      ((PtrRef<ImagingEngine::Shader> *)pCVar13,pSVar1);
            uVar6 = *(undefined8 *)local_1a0->pad_0x0;
            uVar2 = local_1a0->field_0x8;
            uVar3 = local_1a0->field_0x10;
            uVar4 = local_1a0->field_0x18;
            uVar5 = local_1a0->field_0x20;
            uVar7 = local_1a0->field_0x28;
            uVar8 = local_1a0->field_0x30;
            uVar9 = local_1a0->field_0x38;
            pCVar13 = ATL::
                      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                      ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                    *)&this->field_0x18,0);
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
                pCVar13 = ATL::
                          CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                          ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                        *)this_00,0);
                puVar14 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
                          operator[]((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                                     (local_198 + 0x10),_Var21);
                pCVar15 = ATL::
                          CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                          ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                        *)this_00,(ulonglong)(*puVar14 + 1));
                SourceContext::Merge
                          ((SourceContext *)&pCVar13->field_0x28,
                           (SourceContext *)&pCVar15->field_0x28);
                uVar20 = (int)pCVar16 + 1;
                pCVar16 = (CrossRenderCacheEntry *)(ulonglong)uVar20;
                _Var21 = (__uint64)uVar20;
              } while (_Var21 < uVar24);
            }
            pCVar16 = GetCrossRenderCache(this,param_1,local_1a0,local_1a8);
            pCVar13 = &local_128;
            goto LAB_1800a8f07;
          }
        }
        Region::~Region(&local_158);
        ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
        ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
                  ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)(local_198 + 0x10))
        ;
      }
    }
  }
  return (CrossRenderCacheEntry *)0x0;
LAB_1800a8def:
  AutoImageCacheLock::~AutoImageCacheLock((AutoImageCacheLock *)&local_160);
  pCVar13 = (CrossRenderCacheEntry *)local_198;
LAB_1800a8f07:
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)pCVar13);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_148);
  Region::~Region(&local_158);
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)(local_198 + 0x10));
  return pCVar16;
}

// ==========================================================================
// ImagingEngine::Node::GetHoldCache
// Address: 1800a8f88   Size: 21 bytes
// Mangled: ?GetHoldCache@Node@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Node::GetHoldCache(void)const __ptr64 */

bool __thiscall ImagingEngine::Node::GetHoldCache(Node *this)

{
  bool bVar1;
  
  bVar1 = false;
  if ((this->pad_0x100[0x2e] != '\0') || (this->pad_0x100[0x2f] != '\0')) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::Node::GetInput
// Address: 1800a8fa4   Size: 38 bytes
// Mangled: ?GetInput@Node@ImagingEngine@@QEBAPEAV12@I@Z
// ==========================================================================
/* public: class ImagingEngine::Node * __ptr64 __cdecl ImagingEngine::Node::GetInput(unsigned
   int)const __ptr64 */

Node * __thiscall ImagingEngine::Node::GetInput(Node *this,uint param_1)

{
  if ((ulonglong)this->field_0x48 <= (ulonglong)param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return *(Node **)(this->field_0x40 + (ulonglong)param_1 * 8);
}

// ==========================================================================
// ImagingEngine::Node::GetInputCount
// Address: 1800a8fd8   Size: 16 bytes
// Mangled: ?GetInputCount@Node@ImagingEngine@@QEBAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned int __cdecl ImagingEngine::Node::GetInputCount(void)const __ptr64 */

uint __thiscall ImagingEngine::Node::GetInputCount(Node *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x38 + 0x20))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::Node::GetOutputBuffer
// Address: 1800a9050   Size: 705 bytes
// Mangled: ?GetOutputBuffer@Node@ImagingEngine@@MEAAXAEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@6@_NPEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::Node::GetOutputBuffer(struct
   ImagingEngine::ViewContext const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,bool,struct ImagingEngine::SourceContext * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Node::GetOutputBuffer
          (Node *this,ViewContext *param_1,PixelFormat param_2,Mode param_3,bool param_4,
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
  bVar2 = Quadrilateral::Contains((Quadrilateral *)&this->field_0x70,(Quadrilateral *)param_1);
  if (((!bVar2) || (iVar3 = memcmp(&this->field_0xb0,&param_1->field_0x68,0x40), iVar3 != 0)) &&
     (bVar2 = Quadrilateral::IsQuadrilateralEmpty((Quadrilateral *)param_1), !bVar2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafeff);
  }
  if (((ImageCache *)this->field_0x68 == (ImageCache *)0x0) ||
     (ImageBuffer::Create((ImageCache *)this->field_0x68,&local_res8),
     local_res8 == (ImageBuffer *)0x0)) {
    if ((*(int *)((longlong)&this->field_0xf0 + 4) == 0) ||
       (*(char *)((longlong)&this->field_0x10 + 4) != '\0')) {
      pCVar4 = GetCrossRenderCache(this,(Quadrilateral *)&this->field_0x70,
                                   (Transform *)&this->field_0xb0,false);
      if (pCVar4 == (CrossRenderCacheEntry *)0x0) {
        pVVar5 = BasePrivate::New(0xb0,true);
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
        bVar2 = Quadrilateral::IsQuadrilateralEmpty((Quadrilateral *)param_1);
        if (!bVar2) {
          uVar1 = this->field_0x78;
          *(undefined8 *)pVVar5->pad_0x0 = this->field_0x70;
          *(undefined8 *)(pVVar5->pad_0x0 + 8) = uVar1;
          uVar1 = this->field_0x88;
          *(undefined8 *)(pVVar5->pad_0x0 + 0x10) = this->field_0x80;
          *(undefined8 *)(pVVar5->pad_0x0 + 0x18) = uVar1;
        }
        SoftwareOrHardwareRender(this,pVVar5,param_2,param_3,param_4,param_5,&local_res8);
        if (pVVar5 != (ViewContext *)0x0) {
          operator_delete__(pVVar5,0xb0);
        }
      }
      else {
        ImageBuffer::Create(*(ImageCache **)pCVar4->pad_0x0,&local_res8);
        uVar1 = pCVar4->field_0x30;
        *(undefined8 *)param_5->pad_0x0 = pCVar4->field_0x28;
        param_5->field_0x8 = uVar1;
        uVar1 = pCVar4->field_0x40;
        param_5->field_0x10 = pCVar4->field_0x38;
        param_5->field_0x18 = uVar1;
        *(undefined1 *)&pCVar4[1].field_0x38 = 1;
        *(undefined1 *)&this->field_0xf8 = 1;
      }
    }
  }
  else {
    uVar1 = this->field_0x98;
    *(undefined8 *)param_5->pad_0x0 = this->field_0x90;
    param_5->field_0x8 = uVar1;
    uVar1 = this->field_0xa8;
    param_5->field_0x10 = this->field_0xa0;
    param_5->field_0x18 = uVar1;
  }
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_6);
  iVar3 = *(int *)((longlong)&this->field_0xf0 + 4) + 1;
  *(int *)((longlong)&this->field_0xf0 + 4) = iVar3;
  if (((local_res8 != (ImageBuffer *)0x0) && (iVar3 == 1)) &&
     (*(char *)((longlong)&this->field_0x10 + 4) == '\0')) {
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)&this->field_0x68,(Shader *)local_res8->field_0x8);
    ImageCache::Lock((ImageCache *)this->field_0x68);
    *(undefined1 *)((longlong)&this->field_0xf8 + 1) = 1;
    uVar1 = param_5->field_0x8;
    this->field_0x90 = *(undefined8 *)param_5->pad_0x0;
    this->field_0x98 = uVar1;
    uVar1 = param_5->field_0x18;
    this->field_0xa0 = param_5->field_0x10;
    this->field_0xa8 = uVar1;
  }
  if (((ImageCache *)this->field_0x68 != (ImageCache *)0x0) &&
     (*(int *)((longlong)&this->field_0xf0 + 4) == *(int *)&this->field_0xf0)) {
    ImageCache::Unlock((ImageCache *)this->field_0x68);
    *(undefined1 *)((longlong)&this->field_0xf8 + 1) = 0;
    UnlockCrossRenderCaches(this);
    bVar2 = GetHoldCache(this);
    if (!bVar2) {
      ReleasePerRenderCache(this);
    }
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::Node::HitTest
// Address: 1800a94e4   Size: 164 bytes
// Mangled: ?HitTest@Node@ImagingEngine@@QEAAXPEBUINodeArray@2@AEBUViewContext@2@MPEAPEAV12@PEAUEffectInfo@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Node::HitTest(struct ImagingEngine::INodeArray const *
   __ptr64,struct ImagingEngine::ViewContext const & __ptr64,float,class ImagingEngine::Node *
   __ptr64 * __ptr64,struct ImagingEngine::EffectInfo * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Node::HitTest
          (Node *this,INodeArray *param_1,ViewContext *param_2,float param_3,Node **param_4,
          EffectInfo *param_5)

{
  uint local_res20 [2];
  undefined4 local_58 [2];
  code *local_50;
  undefined4 local_48;
  ViewContext *local_40;
  float local_38;
  Node **local_30;
  EffectInfo *local_28;
  
  IterationFlags::ClearFlags(param_1,1);
  local_48 = 0;
  local_res20[0] = 0;
  local_50 = PreHitTest;
  local_30 = param_4;
  local_28 = param_5;
  local_58[0] = 0x100;
  local_40 = param_2;
  local_38 = param_3;
  UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
            (this,(HitTestIterationControl *)local_58,local_res20);
  return;
}

// ==========================================================================
// ImagingEngine::Node::InitializeShader
// Address: 1800a9590   Size: 102 bytes
// Mangled: ?InitializeShader@Node@ImagingEngine@@QEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Node::InitializeShader(unsigned int) __ptr64 */

void __thiscall ImagingEngine::Node::InitializeShader(Node *this,uint param_1)

{
  Shader *pSVar1;
  ImagingDevice *pIVar2;
  Shader *local_res8 [4];
  
  *(uint *)&this->field_0x10 = param_1;
  pIVar2 = Engine::GetDevice(param_1);
  if (*(char *)(*(longlong *)pIVar2->pad_0x0 + 0x68) == '\0') {
    local_res8[0] = (Shader *)0x0;
    Shader::Create(param_1,local_res8);
    pSVar1 = local_res8[0];
    (**(code **)(*(longlong *)this->field_0x38 + 0x78))((longlong *)this->field_0x38,local_res8[0]);
    if (pSVar1 != (Shader *)0x0) {
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::ModifyContext
// Address: 1800a9728   Size: 86 bytes
// Mangled: ?ModifyContext@Node@ImagingEngine@@AEAAXIPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::Node::ModifyContext(unsigned int,struct
   ImagingEngine::ViewContext * __ptr64) __ptr64 */

void __thiscall ImagingEngine::Node::ModifyContext(Node *this,uint param_1,ViewContext *param_2)

{
  SizeT<ImagingEngine::IntegerTypes> *pSVar1;
  
  (**(code **)(*(longlong *)this->field_0x38 + 0x58))
            ((longlong *)this->field_0x38,this->field_0x60,param_1,param_2);
  pSVar1 = (SizeT<ImagingEngine::IntegerTypes> *)(param_2->pad_0x0 + 0x20);
  if ((*(int *)pSVar1 != 0) || (*(int *)(param_2->pad_0x0 + 0x24) != 0)) {
    Quadrilateral::AdjustForInflation((Quadrilateral *)param_2,pSVar1);
    *(undefined4 *)(param_2->pad_0x0 + 0x24) = 0;
    *(undefined4 *)pSVar1 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::PreHitTest
// Address: 1800a9790   Size: 289 bytes
// Mangled: ?PreHitTest@Node@ImagingEngine@@AEAA_NPEA_NAEBUViewContext@2@PEAUHitTestIterationControl@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ImagingEngine::Node::PreHitTest(bool * __ptr64,struct
   ImagingEngine::ViewContext const & __ptr64,struct ImagingEngine::Node::HitTestIterationControl *
   __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::Node::PreHitTest
          (Node *this,bool *param_1,ViewContext *param_2,HitTestIterationControl *param_3)

{
  Quadrilateral *this_00;
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  PtrRef<ImagingEngine::UnsharpMaskMiscEffect> local_res8 [8];
  
  this_00 = (Quadrilateral *)((longlong)&this->field_0xf8 + 4);
  **(undefined8 **)(param_3 + 0x28) = 0;
  bVar4 = IterationFlags::IsVisited((IterationFlags *)((longlong)&this->field_0x1d0 + 4),0x100);
  if (bVar4) {
    bVar4 = Quadrilateral::Contains(this_00,(Quadrilateral *)param_2);
    if (bVar4) {
      *param_1 = false;
      return true;
    }
  }
  else {
    uVar3 = *(undefined8 *)(param_2->pad_0x0 + 8);
    *(undefined8 *)this_00->pad_0x0 = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(this->pad_0x100 + 4) = uVar3;
    uVar3 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    *(undefined8 *)(this->pad_0x100 + 0xc) = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    *(undefined8 *)(this->pad_0x100 + 0x14) = uVar3;
  }
  plVar1 = (longlong *)this->field_0x1e0;
  if ((plVar1 == (longlong *)0x0) ||
     (cVar5 = (**(code **)(*plVar1 + 0x20))(plVar1,param_2,*(undefined4 *)(param_3 + 0x20)),
     cVar5 == '\0')) {
    return true;
  }
  (**(code **)(*(longlong *)this->field_0x38 + 0x38))
            ((longlong *)this->field_0x38,this->field_0x60,0,*(undefined8 *)(param_3 + 0x30));
  Quadrilateral::TransformVertexes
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
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            (local_res8,(ColorManagementEffect *)this);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res8,*(VertexBuffer ***)(param_3 + 0x28));
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_res8);
  return false;
}

// ==========================================================================
// ImagingEngine::Node::PreRenderIterator
// Address: 1800a98c0   Size: 305 bytes
// Mangled: ?PreRenderIterator@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine::Node::PreRenderIterator(void) __ptr64 */

bool __thiscall ImagingEngine::Node::PreRenderIterator(Node *this)

{
  undefined1 uVar1;
  uint uVar2;
  PtrRef<ImagingEngine::ImageBuffer> *pPVar3;
  CrossRenderCacheEntry *pCVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  ulonglong uVar7;
  int in_R8D;
  longlong local_res8;
  
  this->pad_0x100[0x2d] = this->pad_0x100[0x2c];
  this->pad_0x100[0x2c] = 0;
  this->pad_0x100[0x2e] = 0;
  uVar2 = GetInputCount(this);
  uVar7 = (ulonglong)uVar2;
  if (uVar2 != 0) {
    _Var6 = 0;
    uVar5 = uVar7;
    do {
      pPVar3 = (PtrRef<ImagingEngine::ImageBuffer> *)
               ATL::
               CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
               ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                             *)&this->field_0x40,_Var6);
      Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
                ((PtrRef<ImagingEngine::Node> *)&local_res8,pPVar3);
      if (local_res8 != 0) {
        if ((this->pad_0x100[0x2d] == '\0') && (*(char *)(local_res8 + 0x12d) == '\0')) {
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
        this->pad_0x100[0x2d] = uVar1;
      }
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
      _Var6 = _Var6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (this->pad_0x100[0x2d] == '\0') {
    uVar2 = 0;
    if (this->field_0x20 != 0) {
      _Var6 = 0;
      do {
        pCVar4 = ATL::
                 CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                 ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                               *)&this->field_0x18,_Var6);
        *(undefined1 *)&pCVar4[1].field_0x38 = 0;
        uVar2 = uVar2 + 1;
        _Var6 = (__uint64)uVar2;
      } while (_Var6 < (ulonglong)this->field_0x20);
    }
  }
  else {
    if (uVar2 != 0) {
      _Var6 = 0;
      do {
        pPVar3 = (PtrRef<ImagingEngine::ImageBuffer> *)
                 ATL::
                 CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                 ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                               *)&this->field_0x40,_Var6);
        Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
                  ((PtrRef<ImagingEngine::Node> *)&local_res8,pPVar3);
        if ((local_res8 != 0) && (*(char *)(local_res8 + 0x12d) == '\0')) {
          *(undefined1 *)(local_res8 + 0x12e) = 1;
        }
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
        _Var6 = _Var6 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    ATL::
    CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
    ::SetCount((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                *)&this->field_0x18,0,in_R8D);
  }
  return true;
}

// ==========================================================================
// ImagingEngine::Node::ProcessPerRenderCaches
// Address: 1800a9a00   Size: 458 bytes
// Mangled: ?ProcessPerRenderCaches@Node@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::Node::ProcessPerRenderCaches(void) __ptr64 */

bool __thiscall ImagingEngine::Node::ProcessPerRenderCaches(Node *this)

{
  undefined8 *this_00;
  bool bVar1;
  CrossRenderCacheEntry *pCVar2;
  Node *pNVar3;
  __uint64 _Var4;
  undefined1 auStack_108 [32];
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
  if (*(int *)&this->field_0xf0 != *(int *)((longlong)&this->field_0xf0 + 4)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfe);
  }
  pNVar3 = this;
  bVar1 = GetHoldCache(this);
  if ((bVar1) && (pNVar3->field_0x68 != 0)) {
    if (*(char *)&pNVar3->field_0xf8 == '\0') {
      CrossRenderCacheEntry::CrossRenderCacheEntry(&local_a8);
      this_00 = &this->field_0x18;
      ATL::
      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
      ::Add((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
             *)this_00,&local_a8);
      _Var4 = this->field_0x20 - 1;
      pCVar2 = ATL::
               CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
               ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                             *)this_00,_Var4);
      *(undefined1 *)&pCVar2[1].field_0x38 = 1;
      pCVar2 = ATL::
               CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
               ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                             *)this_00,_Var4);
      *(undefined1 *)((longlong)&pCVar2[1].field_0x38 + 1) = 0;
      local_e8 = this->field_0x70;
      uStack_e0 = this->field_0x78;
      local_d8 = this->field_0x80;
      uStack_d0 = this->field_0x88;
      pCVar2 = ATL::
               CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
               ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                             *)this_00,_Var4);
      pCVar2->field_0x8 = local_e8;
      *(undefined8 *)pCVar2->pad_0x10 = uStack_e0;
      *(undefined8 *)(pCVar2->pad_0x10 + 8) = local_d8;
      *(undefined8 *)(pCVar2->pad_0x10 + 0x10) = uStack_d0;
      local_d8 = this->field_0x90;
      uStack_d0 = this->field_0x98;
      local_e8 = this->field_0xa0;
      uStack_e0 = this->field_0xa8;
      pCVar2 = ATL::
               CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
               ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                             *)this_00,_Var4);
      pCVar2->field_0x28 = local_d8;
      pCVar2->field_0x30 = uStack_d0;
      pCVar2->field_0x38 = local_e8;
      pCVar2->field_0x40 = uStack_e0;
      pCVar2 = ATL::
               CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
               ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                             *)this_00,_Var4);
      Base::PtrRef<ImagingEngine::Shader>::operator=
                ((PtrRef<ImagingEngine::Shader> *)pCVar2,(Shader *)this->field_0x68);
      local_d8 = this->field_0xb0;
      uStack_d0 = this->field_0xb8;
      local_e8 = this->field_0xc0;
      uStack_e0 = this->field_0xc8;
      local_c8 = this->field_0xd0;
      uStack_c0 = this->field_0xd8;
      local_b8 = this->field_0xe0;
      uStack_b0 = this->field_0xe8;
      pCVar2 = ATL::
               CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
               ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                             *)this_00,_Var4);
      pCVar2->field_0x48 = local_d8;
      *(undefined8 *)pCVar2[1].pad_0x0 = uStack_d0;
      pCVar2[1].field_0x8 = local_e8;
      *(undefined8 *)pCVar2[1].pad_0x10 = uStack_e0;
      *(undefined8 *)(pCVar2[1].pad_0x10 + 8) = local_c8;
      *(undefined8 *)(pCVar2[1].pad_0x10 + 0x10) = uStack_c0;
      pCVar2[1].field_0x28 = local_b8;
      pCVar2[1].field_0x30 = uStack_b0;
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_a8);
    }
    ReleasePerRenderCache(this);
  }
  *(undefined1 *)&this->field_0xf8 = 0;
  return true;
}

// ==========================================================================
// ImagingEngine::Node::ReleasePerRenderCache
// Address: 1800a9d24   Size: 57 bytes
// Mangled: ?ReleasePerRenderCache@Node@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::Node::ReleasePerRenderCache(void) __ptr64 */

void __thiscall ImagingEngine::Node::ReleasePerRenderCache(Node *this)

{
  if (*(char *)((longlong)&this->field_0xf8 + 1) != '\0') {
    ImageCache::Unlock((ImageCache *)this->field_0x68);
    *(undefined1 *)((longlong)&this->field_0xf8 + 1) = 0;
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x68);
  return;
}

// ==========================================================================
// ImagingEngine::Node::Render
// Address: 1800a9e10   Size: 374 bytes
// Mangled: ?Render@Node@ImagingEngine@@QEAAXPEBUINodeArray@2@AEBUViewContext@2@PEAUSourceContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@8@_NPEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Node::Render(struct ImagingEngine::INodeArray const *
   __ptr64,struct ImagingEngine::ViewContext const & __ptr64,struct ImagingEngine::SourceContext *
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,bool,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Node::Render
          (Node *this,INodeArray *param_1,ViewContext *param_2,SourceContext *param_3,
          PixelFormat param_4,Mode param_5,bool param_6,ImageBuffer **param_7)

{
  uint local_res18 [4];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90 [2];
  code *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  ViewContext *local_78;
  undefined4 local_70 [2];
  code *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  ViewContext *local_58;
  PrivateAutoPerfTrace local_50;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_50,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),(_GUID *)param_2,3);
  IterationFlags::ClearFlags(param_1,0);
  local_90[0] = 8;
  local_88 = SetRenderAreas;
  local_80 = 0;
  local_7c = local_a0._4_4_;
  local_res18[0] = 0;
  local_78 = param_2;
  UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
            (this,(SetRenderCountsIterationControl *)local_90,local_res18);
  local_70[0] = 0x10;
  local_68 = SetRenderCounts;
  local_60 = 0;
  local_5c = local_a0._4_4_;
  local_res18[0] = 0;
  local_58 = param_2;
  UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
            (this,(SetRenderCountsIterationControl *)local_70,local_res18);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x28))
            (this,param_2,param_4,param_5,param_6,param_3,param_7);
  local_a8[0] = 0x80;
  local_a0 = ProcessPerRenderCaches;
  local_98 = 0;
  local_94 = 1;
  local_res18[0] = 0;
  UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
            (this,(TakeControlIterationControl *)local_a8,local_res18);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_50);
  return;
}

// ==========================================================================
// ImagingEngine::Node::Reset
// Address: 1800a9f90   Size: 165 bytes
// Mangled: ?Reset@Node@ImagingEngine@@IEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::Node::Reset(unsigned int) __ptr64 */

void __thiscall ImagingEngine::Node::Reset(Node *this,uint param_1)

{
  undefined8 *this_00;
  IEffectNative *pIVar1;
  int in_R8D;
  IEffectNative *local_res8;
  
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x68);
  *(undefined1 *)((longlong)&this->field_0xf8 + 1) = 0;
  ATL::
  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
  ::SetCount((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
              *)&this->field_0x18,0,in_R8D);
  this_00 = &this->field_0x38;
  pIVar1 = (IEffectNative *)*this_00;
  local_res8 = pIVar1;
  if (pIVar1 != (IEffectNative *)0x0) {
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
  }
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)this_00);
  CloneEffect(pIVar1,(IEffectNative **)this_00);
  (**(code **)(*(longlong *)*this_00 + 0x30))((longlong *)*this_00,pIVar1);
  InitializeShader(this,param_1);
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::Node::SetEffect
// Address: 1800aa1a8   Size: 256 bytes
// Mangled: ?SetEffect@Node@ImagingEngine@@AEAAXPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::Node::SetEffect(struct ImagingEngine::IEffectNative *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Node::SetEffect(Node *this,IEffectNative *param_1)

{
  undefined8 *this_00;
  uint uVar1;
  longlong lVar2;
  int in_R8D;
  IHitTest *local_res8;
  
  this_00 = &this->field_0x38;
  Base::PtrRef<ImagingEngine::IEffectNative>::operator=
            ((PtrRef<ImagingEngine::IEffectNative> *)this_00,param_1);
  uVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (0x100 < uVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
  ::SetCount((CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
              *)&this->field_0x40,(ulonglong)uVar1,in_R8D);
  lVar2 = (**(code **)(*(longlong *)*this_00 + 0x48))();
  if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafd00);
  }
  (**(code **)(*(longlong *)*this_00 + 0x40))
            ((longlong *)*this_00,-(ulonglong)(this != (Node *)0x0) & (ulonglong)&this->field_0x8);
  local_res8 = (IHitTest *)0x0;
  (*(code *)**(undefined8 **)*this_00)
            ((undefined8 *)*this_00,&_GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67,&local_res8);
  if (local_res8 == (IHitTest *)0x0) {
    if ((longlong *)this->field_0x1e0 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x1e0 + 0x10))();
    }
    this->field_0x1e0 = 0;
  }
  else {
    ToNative<API::IHitTest,ImagingEngine::IHitTestNative>
              (local_res8,(IHitTestNative **)&this->field_0x1e0);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::Node::SetInput
// Address: 1800aa2bc   Size: 177 bytes
// Mangled: ?SetInput@Node@ImagingEngine@@QEAAXIPEAV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Node::SetInput(unsigned int,class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Node::SetInput(Node *this,uint param_1,Node *param_2)

{
  bool bVar1;
  ILayerEventReceiver **ppIVar2;
  PtrRef<ImagingEngine::Shader> *this_00;
  MultiThreadedObject *local_res8;
  undefined8 *local_28;
  undefined1 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  ppIVar2 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)&this->field_0x40,(ulonglong)param_1);
  if ((Node *)*ppIVar2 != param_2) {
    this_00 = (PtrRef<ImagingEngine::Shader> *)
              ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x40,(ulonglong)param_1);
    Base::PtrRef<ImagingEngine::Shader>::operator=(this_00,(Shader *)param_2);
    this->pad_0x100[0x2c] = 1;
    local_28 = &this->field_0x168;
    local_20 = *(undefined1 *)local_28;
    local_18 = this->field_0x178;
    local_10 = 0;
    *(undefined1 *)local_28 = 1;
    local_res8 = (MultiThreadedObject *)0x0;
    while( true ) {
      bVar1 = AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify
                        ((BroadcastWrapper *)&local_28,(INodeEventReceiver **)&local_res8);
      if (!bVar1) break;
      MultiThreadedObject::_vcall__8__flat______(local_res8);
    }
    AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
              ((BroadcastWrapper *)&local_28);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::SetRenderAreas
// Address: 1800aa380   Size: 223 bytes
// Mangled: ?SetRenderAreas@Node@ImagingEngine@@AEAA_NPEA_NAEBUViewContext@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::Node::SetRenderAreas(bool * __ptr64,struct
   ImagingEngine::ViewContext const & __ptr64) __ptr64 */

bool __thiscall ImagingEngine::Node::SetRenderAreas(Node *this,bool *param_1,ViewContext *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  
  *param_1 = true;
  bVar3 = IterationFlags::IsVisited((IterationFlags *)((longlong)&this->field_0x1d0 + 4),8);
  if (bVar3) {
    if (*(char *)((longlong)&this->field_0x10 + 4) == '\0') {
      bVar3 = Quadrilateral::Contains((Quadrilateral *)&this->field_0x70,(Quadrilateral *)param_2);
      if (bVar3) {
        *param_1 = false;
      }
      else {
        bVar3 = Quadrilateral::Contains((Quadrilateral *)param_2,(Quadrilateral *)&this->field_0x70)
        ;
        if (!bVar3) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eaff00);
        }
        uVar1 = *(undefined8 *)(param_2->pad_0x0 + 8);
        this->field_0x70 = *(undefined8 *)param_2->pad_0x0;
        this->field_0x78 = uVar1;
        uVar1 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
        this->field_0x80 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
        this->field_0x88 = uVar1;
      }
    }
  }
  else {
    uVar1 = *(undefined8 *)(param_2->pad_0x0 + 8);
    this->field_0x70 = *(undefined8 *)param_2->pad_0x0;
    this->field_0x78 = uVar1;
    uVar1 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    this->field_0x80 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    this->field_0x88 = uVar1;
    uVar1 = *(undefined8 *)param_2[1].pad_0x0;
    this->field_0xb0 = param_2->field_0x68;
    this->field_0xb8 = uVar1;
    uVar1 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
    this->field_0xc0 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
    this->field_0xc8 = uVar1;
    uVar1 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
    this->field_0xd0 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
    this->field_0xd8 = uVar1;
    uVar1 = param_2[1].field_0x28;
    uVar2 = *(undefined8 *)param_2[1].pad_0x30;
    *(undefined4 *)&this->field_0xf0 = 0;
    *(undefined4 *)((longlong)&this->field_0xf0 + 4) = 0;
    this->field_0xe0 = uVar1;
    this->field_0xe8 = uVar2;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::Node::SetRenderCounts
// Address: 1800aa470   Size: 107 bytes
// Mangled: ?SetRenderCounts@Node@ImagingEngine@@AEAA_NPEA_NAEBUViewContext@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::Node::SetRenderCounts(bool * __ptr64,struct
   ImagingEngine::ViewContext const & __ptr64) __ptr64 */

bool __thiscall ImagingEngine::Node::SetRenderCounts(Node *this,bool *param_1,ViewContext *param_2)

{
  bool bVar1;
  CrossRenderCacheEntry *pCVar2;
  
  *param_1 = true;
  bVar1 = IterationFlags::IsVisited((IterationFlags *)((longlong)&this->field_0x1d0 + 4),0x10);
  if (bVar1) {
    *(int *)&this->field_0xf0 = *(int *)&this->field_0xf0 + 1;
    if (*(char *)((longlong)&this->field_0x10 + 4) != '\0') {
      return true;
    }
  }
  else {
    *(undefined4 *)&this->field_0xf0 = 1;
    pCVar2 = GetCrossRenderCache(this,(Quadrilateral *)&this->field_0x70,
                                 (Transform *)&this->field_0xb0,true);
    if (pCVar2 == (CrossRenderCacheEntry *)0x0) {
      return true;
    }
  }
  *param_1 = false;
  return true;
}

// ==========================================================================
// ImagingEngine::Node::SetUIInfoEnabled
// Address: 1800aa4e4   Size: 128 bytes
// Mangled: ?SetUIInfoEnabled@Node@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Node::SetUIInfoEnabled(bool) __ptr64 */

void __thiscall ImagingEngine::Node::SetUIInfoEnabled(Node *this,bool param_1)

{
  bool bVar1;
  INodeEventReceiver *local_res8 [4];
  BroadcastWrapper local_28;
  
  if ((bool)*(char *)&this->field_0x130 != param_1) {
    *(bool *)&this->field_0x130 = param_1;
    this->field_0x138 = -(ulonglong)param_1 & (ulonglong)this;
    local_28.pad_0x0._0_8_ = &this->field_0x168;
    local_28.pad_0x0[8] = *(undefined1 *)local_28.pad_0x0._0_8_;
    local_28.field_0x10 = this->field_0x178;
    local_28.field_0x18 = 0;
    *(undefined1 *)local_28.pad_0x0._0_8_ = 1;
    local_res8[0] = (INodeEventReceiver *)0x0;
    while( true ) {
      bVar1 = AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify
                        (&local_28,local_res8);
      if (!bVar1) break;
      API::IMouseClickEventReceiver::_vcall__0__flat______
                ((IMouseClickEventReceiver *)local_res8[0]);
    }
    AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
              ((BroadcastWrapper *)&local_28);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::SoftwareOrHardwareRender
// Address: 1800aa56c   Size: 780 bytes
// Mangled: ?SoftwareOrHardwareRender@Node@ImagingEngine@@AEAAXAEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@6@_NPEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::Node::SoftwareOrHardwareRender(struct
   ImagingEngine::ViewContext const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,bool,struct ImagingEngine::SourceContext * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Node::SoftwareOrHardwareRender
          (Node *this,ViewContext *param_1,PixelFormat param_2,Mode param_3,bool param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  Node *pNVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  ImagingDevice *pIVar7;
  undefined1 auStack_1a8 [32];
  Mode local_188;
  SourceContext *local_180;
  longlong *local_178;
  Node *local_168;
  longlong local_160;
  RectT<ImagingEngine::IntegerTypes> local_158;
  undefined1 local_148 [64];
  Quadrilateral local_108;
  undefined1 local_e8 [64];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStack_1a8;
  *param_6 = (ImageBuffer *)0x0;
  local_160 = 0;
  lVar2 = this->field_0x60;
  uVar1 = *(undefined4 *)&this->field_0x10;
  *(PixelFormat *)(lVar2 + 0x10) = param_2;
  *(Mode *)(lVar2 + 0x14) = param_3;
  *(bool *)(lVar2 + 0x18) = param_4;
  *(undefined4 *)(lVar2 + 0x1c) = uVar1;
  if ((*(char *)&this->field_0x130 != '\0') && (*(longlong *)(param_1[1].pad_0x30 + 8) != 0)) {
    UIInfo::UIInfo((UIInfo *)local_e8);
    Transform::operator*
              ((Transform *)&param_1->field_0x68,(Transform *)local_98,
               (Transform *)&param_1->field_0x28);
    local_148._0_4_ = local_98._0_4_;
    local_148._4_4_ = local_98._4_4_;
    local_148._8_4_ = local_98._8_4_;
    local_148._12_4_ = local_98._12_4_;
    local_148._16_4_ = local_98._16_4_;
    local_148._20_4_ = local_98._20_4_;
    local_148._24_4_ = local_98._24_4_;
    local_148._28_4_ = local_98._28_4_;
    local_148._32_4_ = local_98._32_4_;
    local_148._36_4_ = local_98._36_4_;
    local_148._40_4_ = local_98._40_4_;
    local_148._44_4_ = local_98._44_4_;
    local_148._48_4_ = local_98._48_4_;
    local_148._52_4_ = local_98._52_4_;
    local_148._56_4_ = local_98._56_4_;
    local_148._60_4_ = local_98._60_4_;
    if ((float)local_98._60_4_ != 1.0) {
      Transform::Normalize((Transform *)local_148);
    }
    local_e8._0_4_ = local_148._0_4_;
    local_e8._4_4_ = local_148._4_4_;
    local_e8._8_4_ = local_148._8_4_;
    local_e8._12_4_ = local_148._12_4_;
    local_e8._16_4_ = local_148._16_4_;
    local_e8._20_4_ = local_148._20_4_;
    local_e8._24_4_ = local_148._24_4_;
    local_e8._28_4_ = local_148._28_4_;
    local_e8._32_4_ = local_148._32_4_;
    local_e8._36_4_ = local_148._36_4_;
    local_e8._40_4_ = local_148._40_4_;
    local_e8._44_4_ = local_148._44_4_;
    local_e8._48_4_ = local_148._48_4_;
    local_e8._52_4_ = local_148._52_4_;
    local_e8._56_4_ = local_148._56_4_;
    local_e8._60_4_ = local_148._60_4_;
    _vector_constructor_iterator_(&local_108,8,4,PixelABGR16::PixelABGR16);
    uVar4 = GetInputCount(this);
    if (uVar4 == 0) {
      GetCachedBounds(this,1,&local_108);
    }
    else {
      local_168 = (Node *)0x0;
      pNVar5 = GetInput(this,0);
      Base::PtrRef<ImagingEngine::Shader>::operator=
                ((PtrRef<ImagingEngine::Shader> *)&local_168,(Shader *)pNVar5);
      GetCachedBounds(local_168,1,&local_108);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_168);
    }
    pRVar6 = Quadrilateral::GetBoundingRect(&local_108,&local_158);
    local_a8 = *(undefined4 *)pRVar6->pad_0x0;
    uStack_a4 = *(undefined4 *)(pRVar6->pad_0x0 + 4);
    uStack_a0 = *(undefined4 *)&pRVar6->field_0x8;
    uStack_9c = *(undefined4 *)((longlong)&pRVar6->field_0x8 + 4);
    (**(code **)(**(longlong **)(param_1[1].pad_0x30 + 8) + 0x28))
              (*(longlong **)(param_1[1].pad_0x30 + 8),this->field_0x138,local_e8);
  }
  cVar3 = '\0';
  if ((!param_4) &&
     (pIVar7 = Engine::GetDevice(*(uint *)&this->field_0x10),
     *(char *)(*(longlong *)pIVar7->pad_0x0 + 0x68) == cVar3)) {
    local_178 = &local_160;
    local_180 = param_5;
    local_188 = param_3;
    cVar3 = (**(code **)(*(longlong *)this->field_0x38 + 0x68))
                      ((longlong *)this->field_0x38,this->field_0x60,param_1,param_2);
    if (s_pfnRenderCallback != (_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *)0x0) {
      local_168 = (Node *)((ulonglong)local_168 & 0xffffffff00000000);
      local_158.pad_0x0 = (undefined1  [8])0x0;
      ToCom<ImagingEngine::Node,API::INode>(this,(INode **)&local_158);
      (*s_pfnRenderCallback)((INode *)local_158.pad_0x0,(NodeRenderCallbackInfo *)&local_168);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_158);
    }
    if (cVar3 != '\0') goto LAB_1800aa81a;
  }
  local_178 = &local_160;
  local_180 = param_5;
  local_188 = param_3;
  (**(code **)(*(longlong *)this->field_0x38 + 0x70))
            ((longlong *)this->field_0x38,this->field_0x60,param_1,param_2);
  if (s_pfnRenderCallback != (_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *)0x0) {
    local_168 = (Node *)CONCAT44(local_168._4_4_,1);
    local_158.pad_0x0 = (undefined1  [8])0x0;
    ToCom<ImagingEngine::Node,API::INode>(this,(INode **)&local_158);
    (*s_pfnRenderCallback)((INode *)local_158.pad_0x0,(NodeRenderCallbackInfo *)&local_168);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_158);
  }
LAB_1800aa81a:
  if (((local_160 != 0) && (*(longlong *)(*(longlong *)(local_160 + 8) + 0x20) == 0)) &&
     (*(longlong *)(*(longlong *)(local_160 + 8) + 0x28) == 0)) {
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_160);
  }
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_160,(VertexBuffer **)param_6);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_160);
  return;
}

// ==========================================================================
// ImagingEngine::Node::Unadvise
// Address: 1800aa880   Size: 76 bytes
// Mangled: ?Unadvise@Node@ImagingEngine@@QEAA_NPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Node::Unadvise(struct API::IEffectEventReceiver * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine::Node::Unadvise(Node *this,IEffectEventReceiver *param_1)

{
  int iVar1;
  ILayerEventReceiver **ppIVar2;
  bool bVar3;
  __uint64 in_R8;
  
  iVar1 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                    ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)&this->field_0x140,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (-1 < iVar1) {
    if (*(char *)&this->field_0x140 == '\0') {
      ATL::
      CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
      ::RemoveAt((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  *)&this->field_0x148,(longlong)iVar1,in_R8);
    }
    else {
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x148,(longlong)iVar1);
      *ppIVar2 = (ILayerEventReceiver *)0x0;
      *(undefined1 *)((longlong)&this->field_0x140 + 1) = 1;
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine::Node::Unadvise
// Address: 1800aa8d4   Size: 76 bytes
// Mangled: ?Unadvise@Node@ImagingEngine@@QEAA_NPEAUINodeEventReceiver@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Node::Unadvise(struct ImagingEngine::INodeEventReceiver *
   __ptr64) __ptr64 */

bool __thiscall ImagingEngine::Node::Unadvise(Node *this,INodeEventReceiver *param_1)

{
  int iVar1;
  ILayerEventReceiver **ppIVar2;
  bool bVar3;
  __uint64 in_R8;
  
  iVar1 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                    ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)&this->field_0x168,param_1);
  bVar3 = false;
  if (-1 < iVar1) {
    if (*(char *)&this->field_0x168 == '\0') {
      ATL::
      CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
      ::RemoveAt((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  *)&this->field_0x170,(longlong)iVar1,in_R8);
    }
    else {
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x170,(longlong)iVar1);
      *ppIVar2 = (ILayerEventReceiver *)0x0;
      *(undefined1 *)((longlong)&this->field_0x168 + 1) = 1;
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine::Node::UnlockCrossRenderCaches
// Address: 1800aa928   Size: 118 bytes
// Mangled: ?UnlockCrossRenderCaches@Node@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::Node::UnlockCrossRenderCaches(void) __ptr64 */

void __thiscall ImagingEngine::Node::UnlockCrossRenderCaches(Node *this)

{
  undefined8 *this_00;
  CrossRenderCacheEntry *pCVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  while( true ) {
    uVar3 = (ulonglong)uVar2;
    if ((ulonglong)this->field_0x20 <= uVar3) {
      return;
    }
    this_00 = &this->field_0x18;
    pCVar1 = ATL::
             CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
             ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                           *)this_00,uVar3);
    if (*(char *)((longlong)&pCVar1[1].field_0x38 + 1) != '\0') break;
    uVar2 = uVar2 + 1;
  }
  pCVar1 = ATL::
           CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                         *)this_00,uVar3);
  ImageCache::Unlock(*(ImageCache **)pCVar1->pad_0x0);
  pCVar1 = ATL::
           CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                         *)this_00,uVar3);
  *(undefined1 *)((longlong)&pCVar1[1].field_0x38 + 1) = 0;
  return;
}

