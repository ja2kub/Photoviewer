// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CollectionLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CollectionLayerCom::SetInputNode
// Address: 180074150   Size: 9 bytes
// Mangled: ?SetInputNode@CollectionLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::SetInputNode(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::SetInputNode(CollectionLayerCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom::SetInputNode((LayerToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Unadvise`adjustor{8}'
// Address: 1800741c0   Size: 9 bytes
// Mangled: ?Unadvise@CollectionLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::CollectionLayerCom::Unadvise`adjustor{8}'
   (struct API::ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::Unadvise_adjustor_8__
          (CollectionLayerCom *this,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::Unadvise((UnsharpMaskLayerCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::~CollectionLayerCom
// Address: 18007443c   Size: 64 bytes
// Mangled: ??1CollectionLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CollectionLayerCom::~CollectionLayerCom(void) __ptr64
    */

void __thiscall ImagingEngine::CollectionLayerCom::~CollectionLayerCom(CollectionLayerCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__ICollectionLayer__;
  this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800744d0   Size: 9 bytes
// Mangled: ??_ECollectionLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CollectionLayerCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CollectionLayerCom::_vector_deleting_destructor__adjustor_8__
          (CollectionLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((CollectionLayerCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::`scalar_deleting_destructor'
// Address: 18007461c   Size: 52 bytes
// Mangled: ??_GCollectionLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CollectionLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CollectionLayerCom::_scalar_deleting_destructor_
          (CollectionLayerCom *this,uint param_1)

{
  ~CollectionLayerCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Add
// Address: 1800746a0   Size: 138 bytes
// Mangled: ?Add@CollectionLayerCom@ImagingEngine@@UEAAJPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::Add(struct API::ILayer * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::CollectionLayerCom::Add(CollectionLayerCom *this,ILayer *param_1)

{
  long lVar1;
  uint local_res10 [2];
  ILayerNative *local_res18 [2];
  
  if (param_1 == (ILayer *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ILayerNative *)0x0;
    ToNative<API::ILayer,ImagingEngine::ILayerNative>(param_1,local_res18);
    CollectionLayer::Insert
              ((CollectionLayer *)this->field_0x20,
               *(uint *)&((CollectionLayer *)this->field_0x20)->field_0xa8,local_res18[0]);
    if (local_res18[0] != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 0x10))();
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Find
// Address: 180074ae0   Size: 153 bytes
// Mangled: ?Find@CollectionLayerCom@ImagingEngine@@UEBAJPEBUILayer@API@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::Find(struct API::ILayer const *
   __ptr64,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::Find(CollectionLayerCom *this,ILayer *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint local_res10 [2];
  ILayerNative *local_res20;
  
  if ((param_1 == (ILayer *)0x0) || (param_2 == (uint *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ILayerNative *)0x0;
    ToNative<API::ILayer,ImagingEngine::ILayerNative>(param_1,&local_res20);
    uVar1 = CollectionLayer::Find((CollectionLayer *)this->field_0x20,local_res20);
    *param_2 = uVar1;
    if (local_res20 != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 0x10))();
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetCount
// Address: 180074ba0   Size: 88 bytes
// Mangled: ?GetCount@CollectionLayerCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::GetCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::CollectionLayerCom::GetCount(CollectionLayerCom *this,uint *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(undefined8 *)(this->field_0x20 + 0xa8);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetLayer
// Address: 180074c20   Size: 150 bytes
// Mangled: ?GetLayer@CollectionLayerCom@ImagingEngine@@UEAAJIPEAPEAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::GetLayer(unsigned int,struct
   API::ILayer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::GetLayer(CollectionLayerCom *this,uint param_1,ILayer **param_2)

{
  long lVar1;
  ILayerEventReceiver **ppIVar2;
  uint local_res18 [2];
  ILayer *local_res20;
  
  if (param_2 == (ILayer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    local_res20 = (ILayer *)0x0;
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(this->field_0x20 + 0xa0),(ulonglong)param_1);
    ToCom<ImagingEngine::ILayerNative,API::ILayer>((ILayerNative *)*ppIVar2,&local_res20);
    ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)&local_res20,param_2);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetPassThroughMode
// Address: 180074ce0   Size: 87 bytes
// Mangled: ?GetPassThroughMode@CollectionLayerCom@ImagingEngine@@UEAAJPEAW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::GetPassThroughMode(enum
   API::ICollectionLayer::PassThroughMode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::GetPassThroughMode
          (CollectionLayerCom *this,PassThroughMode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (PassThroughMode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(PassThroughMode *)(this->field_0x20 + 0xc0);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Insert
// Address: 180074e20   Size: 146 bytes
// Mangled: ?Insert@CollectionLayerCom@ImagingEngine@@UEAAJIPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::Insert(unsigned int,struct
   API::ILayer * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::Insert(CollectionLayerCom *this,uint param_1,ILayer *param_2)

{
  long lVar1;
  uint local_res18 [2];
  ILayerNative *local_res20;
  
  if (param_2 == (ILayer *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    local_res20 = (ILayerNative *)0x0;
    ToNative<API::ILayer,ImagingEngine::ILayerNative>(param_2,&local_res20);
    CollectionLayer::Insert((CollectionLayer *)this->field_0x20,param_1,local_res20);
    if (local_res20 != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 0x10))();
    }
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Remove
// Address: 180075220   Size: 148 bytes
// Mangled: ?Remove@CollectionLayerCom@ImagingEngine@@UEAAJPEBUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::Remove(struct API::ILayer const *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::CollectionLayerCom::Remove(CollectionLayerCom *this,ILayer *param_1)

{
  CollectionLayer *this_00;
  long lVar1;
  uint uVar2;
  uint local_res10 [2];
  ILayerNative *local_res18 [2];
  
  if (param_1 == (ILayer *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (ILayerNative *)0x0;
    ToNative<API::ILayer,ImagingEngine::ILayerNative>(param_1,local_res18);
    this_00 = (CollectionLayer *)this->field_0x20;
    uVar2 = CollectionLayer::Find(this_00,local_res18[0]);
    CollectionLayer::RemoveAt(this_00,uVar2);
    if (local_res18[0] != (ILayerNative *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 0x10))();
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::RemoveAll
// Address: 1800752e0   Size: 99 bytes
// Mangled: ?RemoveAll@CollectionLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::RemoveAll(void) __ptr64 */

long __thiscall ImagingEngine::CollectionLayerCom::RemoveAll(CollectionLayerCom *this)

{
  longlong *plVar1;
  ulong in_EDX;
  int in_R8D;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)this->field_0x20;
  if (plVar1[0x15] != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
    ::SetCount((CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
                *)(plVar1 + 0x14),0,in_R8D);
    (**(code **)(*plVar1 + 0x98))(plVar1);
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::RemoveAt
// Address: 1800754c0   Size: 74 bytes
// Mangled: ?RemoveAt@CollectionLayerCom@ImagingEngine@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::RemoveAt(unsigned int) __ptr64 */

long __thiscall ImagingEngine::CollectionLayerCom::RemoveAt(CollectionLayerCom *this,uint param_1)

{
  uint local_res8 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,param_1);
  CollectionLayer::RemoveAt((CollectionLayer *)this->field_0x20,param_1);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::SetPassThroughMode
// Address: 180075700   Size: 108 bytes
// Mangled: ?SetPassThroughMode@CollectionLayerCom@ImagingEngine@@UEAAJW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CollectionLayerCom::SetPassThroughMode(enum
   API::ICollectionLayer::PassThroughMode) __ptr64 */

long __thiscall
ImagingEngine::CollectionLayerCom::SetPassThroughMode
          (CollectionLayerCom *this,PassThroughMode param_1)

{
  longlong *plVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 < 2) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    plVar1 = (longlong *)this->field_0x20;
    if (*(PassThroughMode *)(plVar1 + 0x18) != param_1) {
      *(PassThroughMode *)(plVar1 + 0x18) = param_1;
      (**(code **)(*plVar1 + 0x98))();
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

