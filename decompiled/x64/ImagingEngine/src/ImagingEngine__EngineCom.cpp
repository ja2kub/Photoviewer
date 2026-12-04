// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EngineCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::EngineCom::EngineCom
// Address: 180004304   Size: 29 bytes
// Mangled: ??0EngineCom@ImagingEngine@@IEAA@PEAVEngine@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::EngineCom::EngineCom(class ImagingEngine::Engine * __ptr64)
   __ptr64 */

EngineCom * __thiscall ImagingEngine::EngineCom::EngineCom(EngineCom *this,Engine *param_1)

{
  this->field_0x10 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEngine__;
  this->field_0x8 = &_vftable__for__API__IEngineTest__;
  return this;
}

// ==========================================================================
// ImagingEngine::EngineCom::`scalar_deleting_destructor'
// Address: 180005050   Size: 54 bytes
// Mangled: ??_GEngineCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::EngineCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EngineCom::_scalar_deleting_destructor_(EngineCom *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEngine__;
  this->field_0x8 = &_vftable__for__API__IEngineTest__;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateBufferView
// Address: 180005840   Size: 230 bytes
// Mangled: ?CreateBufferView@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@PEAPEAUIBufferView@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateBufferView(struct API::INode *
   __ptr64,struct API::IBufferView * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateBufferView(EngineCom *this,INode *param_1,IBufferView **param_2)

{
  BufferView *pBVar1;
  long lVar2;
  uint local_res18 [2];
  IBufferView *local_res20;
  Node *local_30;
  BufferView *local_28 [4];
  
  if (param_2 == (IBufferView **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    local_30 = (Node *)0x0;
    ToNative<API::INode,ImagingEngine::Node>(param_1,&local_30);
    local_28[0] = (BufferView *)0x0;
    BufferView::Create(local_30,local_28);
    pBVar1 = local_28[0];
    local_res20 = (IBufferView *)0x0;
    if (local_28[0] != (BufferView *)0x0) {
      (*(code *)**(undefined8 **)local_28[0]->pad_0x0)
                (local_28[0],&_GUID_fce0146e_45d9_439d_9c30_60b2ff46e1e2,&local_res20);
    }
    *param_2 = local_res20;
    if (local_res20 != (IBufferView *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    if (pBVar1 != (BufferView *)0x0) {
      (**(code **)(*(longlong *)pBVar1->pad_0x0 + 0x10))(pBVar1);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_30);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateCollectionLayer
// Address: 180005950   Size: 192 bytes
// Mangled: ?CreateCollectionLayer@EngineCom@ImagingEngine@@UEAAJPEAPEAUICollectionLayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateCollectionLayer(struct
   API::ICollectionLayer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateCollectionLayer(EngineCom *this,ICollectionLayer **param_1)

{
  CollectionLayer *pCVar1;
  long lVar2;
  uint local_res10 [2];
  ICollectionLayer *local_res18;
  CollectionLayer *local_res20;
  
  if (param_1 == (ICollectionLayer **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (CollectionLayer *)0x0;
    CollectionLayer::Create(&local_res20);
    pCVar1 = local_res20;
    local_res18 = (ICollectionLayer *)0x0;
    if (local_res20 != (CollectionLayer *)0x0) {
      (*(code *)**(undefined8 **)local_res20->pad_0x0)
                (local_res20,&_GUID_daadaefc_4cc0_415b_ac07_d185de730472,&local_res18);
    }
    *param_1 = local_res18;
    if (local_res18 != (ICollectionLayer *)0x0) {
      (**(code **)(*(longlong *)local_res18 + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    if (pCVar1 != (CollectionLayer *)0x0) {
      (**(code **)(*(longlong *)pCVar1->pad_0x0 + 0x10))(pCVar1);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateDisplayView
// Address: 180005a40   Size: 286 bytes
// Mangled: ?CreateDisplayView@EngineCom@ImagingEngine@@UEAAJPEAUHWND__@@PEAUINode@API@@PEAPEAUIDisplayView@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateDisplayView(struct HWND__ *
   __ptr64,struct API::INode * __ptr64,struct API::IDisplayView * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateDisplayView
          (EngineCom *this,HWND__ *param_1,INode *param_2,IDisplayView **param_3)

{
  UIDisplayView *pUVar1;
  BOOL BVar2;
  long lVar3;
  HWND__ *pHVar4;
  uint local_48 [2];
  IDisplayView *local_40 [2];
  Node *local_30;
  UIDisplayView *local_28;
  UIDisplayView *local_20;
  
  pHVar4 = param_1;
  BVar2 = IsWindow(param_1);
  if (BVar2 == 0) {
    lVar3 = -0x7ff8ffa9;
  }
  else if (param_3 == (IDisplayView **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_48,(ulong)pHVar4);
    local_30 = (Node *)0x0;
    ToNative<API::INode,ImagingEngine::Node>(param_2,&local_30);
    local_20 = (UIDisplayView *)0x0;
    local_28 = (UIDisplayView *)0x0;
    UIDisplayView::Create(param_1,local_30,&local_28);
    pUVar1 = local_28;
    local_20 = local_28;
    local_40[0] = (IDisplayView *)0x0;
    if (local_28 != (UIDisplayView *)0x0) {
      (*(code *)**(undefined8 **)local_28->pad_0x0)
                (local_28,&_GUID_7bf8a852_9008_4da3_9ed4_fa41c1d7c235,local_40);
    }
    *param_3 = local_40[0];
    if (local_40[0] != (IDisplayView *)0x0) {
      (**(code **)(*(longlong *)local_40[0] + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_40);
    if (pUVar1 != (UIDisplayView *)0x0) {
      (**(code **)(*(longlong *)pUVar1->pad_0x0 + 0x10))(pUVar1);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_30);
    _controlfp(local_48[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateEffect
// Address: 180005be0   Size: 153 bytes
// Mangled: ?CreateEffect@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateEffect(struct _GUID const &
   __ptr64,struct API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateEffect(EngineCom *this,_GUID *param_1,IEffect **param_2)

{
  long lVar1;
  Engine *this_00;
  uint local_res18 [2];
  IEffect *local_res20;
  IEffectNative *local_20 [3];
  
  if (param_2 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    this_00 = (Engine *)local_res18;
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)this_00,(ulong)param_1);
    local_20[0] = (IEffectNative *)0x0;
    Engine::CreateEffect(this_00,param_1,local_20);
    local_res20 = (IEffect *)0x0;
    ToCom<ImagingEngine::IEffectNative,API::IEffect>
              ((PtrRef<ImagingEngine::IEffectNative> *)local_20,&local_res20);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res20,(ILayer **)param_2);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    Base::PtrRef<ImagingEngine::IEffectNative>::Release
              ((PtrRef<ImagingEngine::IEffectNative> *)local_20);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateEffectLayer
// Address: 180005d30   Size: 229 bytes
// Mangled: ?CreateEffectLayer@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@W4CreateDefaultBlendEffect@IEngine@4@PEAPEAUIEffectLayer@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateEffectLayer(struct API::INode *
   __ptr64,enum API::IEngine::CreateDefaultBlendEffect,struct API::IEffectLayer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateEffectLayer
          (EngineCom *this,INode *param_1,CreateDefaultBlendEffect param_2,IEffectLayer **param_3)

{
  long lVar1;
  uint local_res18 [4];
  IEffectLayer *local_38 [2];
  EffectLayer *local_28;
  Node *local_20 [3];
  
  if (param_2 < 2) {
    if (param_3 == (IEffectLayer **)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
      local_20[0] = (Node *)0x0;
      ToNative<API::INode,ImagingEngine::Node>(param_1,local_20);
      local_28 = (EffectLayer *)0x0;
      Engine::CreateEffectLayer((Engine *)param_1,local_20[0],param_2,&local_28);
      local_38[0] = (IEffectLayer *)0x0;
      ToCom<ImagingEngine::EffectLayer,API::IEffectLayer>
                ((PtrRef<ImagingEngine::EffectLayer> *)&local_28,local_38);
      ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_38,(ILayer **)param_3)
      ;
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_38);
      if (local_28 != (EffectLayer *)0x0) {
        (**(code **)(*(longlong *)local_28->pad_0x0 + 0x10))();
      }
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_20);
      _controlfp(local_res18[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId
// Address: 180005e40   Size: 267 bytes
// Mangled: ?CreateEffectLayerFromEffectClsId@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@W4CreateDefaultBlendEffect@IEngine@API@@PEAPEAUIEffectLayer@6@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId(struct
   _GUID const & __ptr64,enum API::IEngine::CreateDefaultBlendEffect,struct API::IEffectLayer *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId
          (EngineCom *this,_GUID *param_1,CreateDefaultBlendEffect param_2,IEffectLayer **param_3)

{
  long lVar1;
  Engine *pEVar2;
  uint local_res18 [4];
  Node *local_48 [2];
  Engine *local_38;
  IEffectLayer *local_30;
  EffectLayer *local_28 [4];
  
  if (param_2 < 2) {
    if (param_3 == (IEffectLayer **)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      pEVar2 = (Engine *)local_res18;
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)pEVar2,(ulong)param_1);
      local_28[0] = (EffectLayer *)0x0;
      local_38 = (Engine *)0x0;
      Engine::CreateEffect(pEVar2,param_1,(IEffectNative **)&local_38);
      local_48[0] = (Node *)0x0;
      pEVar2 = local_38;
      Node::Create((IEffectNative *)local_38,local_48);
      Engine::CreateEffectLayer(pEVar2,local_48[0],param_2,local_28);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_48);
      Base::PtrRef<ImagingEngine::IEffectNative>::Release
                ((PtrRef<ImagingEngine::IEffectNative> *)&local_38);
      local_30 = (IEffectLayer *)0x0;
      ToCom<ImagingEngine::EffectLayer,API::IEffectLayer>
                ((PtrRef<ImagingEngine::EffectLayer> *)local_28,&local_30);
      ATL::CComPtrBase<API::ILayer>::CopyTo
                ((CComPtrBase<API::ILayer> *)&local_30,(ILayer **)param_3);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_30);
      if (local_28[0] != (EffectLayer *)0x0) {
        (**(code **)(*(longlong *)local_28[0]->pad_0x0 + 0x10))();
      }
      _controlfp(local_res18[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateHistogram
// Address: 180005f70   Size: 464 bytes
// Mangled: ?CreateHistogram@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@W4Mode@RenderQuality@4@W4RenderFormat@IView@4@PEBUtagRECT@@_KPEAIPEAPEAUIHistogram@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateHistogram(struct API::INode *
   __ptr64,enum API::RenderQuality::Mode,enum API::IView::RenderFormat,struct tagRECT const *
   __ptr64,unsigned __int64,unsigned int * __ptr64,struct API::IHistogram * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateHistogram
          (EngineCom *this,INode *param_1,Mode param_2,RenderFormat param_3,tagRECT *param_4,
          __uint64 param_5,uint *param_6,IHistogram **param_7)

{
  long lVar1;
  uint uVar2;
  INode *pIVar3;
  uint local_res18 [2];
  IHistogram *local_48 [2];
  Histogram *local_38;
  Node *local_30 [3];
  
  if (((param_2 < 3) && (param_3 < 4)) &&
     ((pIVar3 = param_1, param_4 == (tagRECT *)0x0 ||
      (((((param_4->left + 0x1000000U < 0x2000000 && (param_4->right + 0x1000000U < 0x2000000)) &&
         (param_4->top + 0x1000000U < 0x2000000)) &&
        ((param_4->bottom + 0x1000000U < 0x2000000 &&
         (uVar2 = param_4->bottom - param_4->top, pIVar3 = (INode *)(ulonglong)uVar2,
         (int)uVar2 < 0x200001)))) && (param_4->right - param_4->left < 0x200001)))))) {
    if ((param_6 == (uint *)0x0) || (param_7 == (IHistogram **)0x0)) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)pIVar3);
      local_30[0] = (Node *)0x0;
      ToNative<API::INode,ImagingEngine::Node>(param_1,local_30);
      local_38 = (Histogram *)0x0;
      Histogram::Create(local_30[0],param_2,param_3,(RectT<ImagingEngine::IntegerTypes> *)param_4,
                        param_5,param_6,&local_38);
      local_48[0] = (IHistogram *)0x0;
      if (local_38 != (Histogram *)0x0) {
        (*local_38->vftable->_o__purecall)
                  (local_38,&_GUID_ed9e4107_e674_4751_8953_d071de921581,local_48);
      }
      *param_7 = local_48[0];
      if (local_48[0] != (IHistogram *)0x0) {
        (**(code **)(*(longlong *)local_48[0] + 8))();
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_48);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_38);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_30);
      _controlfp(local_res18[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateInstance
// Address: 180006218   Size: 232 bytes
// Mangled: ?CreateInstance@EngineCom@ImagingEngine@@SAJPEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ImagingEngine::EngineCom::CreateInstance(void * __ptr64 * __ptr64) */

long __cdecl ImagingEngine::EngineCom::CreateInstance(void **param_1)

{
  Engine *pEVar1;
  long lVar2;
  ulong in_EDX;
  undefined1 in_R8B;
  uint local_res8 [2];
  IEngine *local_res10;
  Engine *local_res18;
  CCritSecLock local_30 [2];
  
  if (param_1 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
    local_res18 = (Engine *)0x0;
    ATL::CCritSecLock::CCritSecLock
              (local_30,(_RTL_CRITICAL_SECTION *)
                        &Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton,
               (bool)in_R8B);
    if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton == (Engine *)0x0) {
      Engine::CreateInstance((Engine **)0x0);
    }
    else {
      (*Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->_o__purecall_0x8)
                ();
    }
    pEVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    local_res18 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)local_30);
    local_res10 = (IEngine *)0x0;
    ToCom<ImagingEngine::Engine,API::IEngine>
              ((PtrRef<ImagingEngine::Engine> *)&local_res18,&local_res10);
    *param_1 = local_res10;
    if (local_res10 != (IEngine *)0x0) {
      (**(code **)(*(longlong *)local_res10 + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res10);
    if (pEVar1 != (Engine *)0x0) {
      (*pEVar1->vftable->_o__purecall_0x10)(pEVar1);
    }
    _controlfp(local_res8[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateLayer
// Address: 180006330   Size: 281 bytes
// Mangled: ?CreateLayer@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@W4CreateDefaultBlendEffect@IEngine@API@@PEAPEAUILayer@6@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateLayer(struct _GUID const &
   __ptr64,enum API::IEngine::CreateDefaultBlendEffect,struct API::ILayer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateLayer
          (EngineCom *this,_GUID *param_1,CreateDefaultBlendEffect param_2,ILayer **param_3)

{
  long lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint local_res18 [4];
  ILayerNative *local_38 [2];
  ILayer *local_28 [4];
  
  if (param_2 < 2) {
    if (param_3 == (ILayer **)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
      local_38[0] = (ILayerNative *)0x0;
      uVar3 = 0;
      while( true ) {
        if (7 < (uint)uVar3) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7fffbffe);
        }
        lVar2 = (longlong)(&kaInternalLayerMaps)[uVar3 * 3] - *(longlong *)param_1;
        if (lVar2 == 0) {
          lVar2 = (&DAT_1801d4008)[uVar3 * 3] - *(longlong *)param_1->Data4;
        }
        if (lVar2 == 0) break;
        uVar3 = (ulonglong)((uint)uVar3 + 1);
      }
      (*(code *)(&
                PTR_CreateLayerInstance<ImagingEngine::CollectionLayer,API::ICollectionLayer>_1801d4010
                )[uVar3 * 3])(local_38);
      if (param_2 == 0) {
        (**(code **)(*(longlong *)local_38[0] + 0x48))();
      }
      local_28[0] = (ILayer *)0x0;
      ToCom<ImagingEngine::ILayerNative,API::ILayer>(local_38[0],local_28);
      ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_28,param_3);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_28);
      if (local_38[0] != (ILayerNative *)0x0) {
        (**(code **)(*(longlong *)local_38[0] + 0x10))();
      }
      _controlfp(local_res18[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateNode
// Address: 180006480   Size: 193 bytes
// Mangled: ?CreateNode@EngineCom@ImagingEngine@@UEAAJPEAUIEffect@API@@PEAPEAUINode@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateNode(struct API::IEffect *
   __ptr64,struct API::INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateNode(EngineCom *this,IEffect *param_1,INode **param_2)

{
  long lVar1;
  uint local_res10 [4];
  INode *local_res20;
  Node *local_30;
  IEffectNative *local_28 [4];
  
  if ((param_1 == (IEffect *)0x0) || (param_2 == (INode **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (IEffectNative *)0x0;
    ToNative<API::IEffect,ImagingEngine::IEffectNative>(param_1,local_28);
    local_30 = (Node *)0x0;
    Node::Create(local_28[0],&local_30);
    local_res20 = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(local_30,&local_res20);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res20,(ILayer **)param_2);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_30);
    Base::PtrRef<ImagingEngine::IEffectNative>::Release
              ((PtrRef<ImagingEngine::IEffectNative> *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateNodeFromEffectClsId
// Address: 180006570   Size: 185 bytes
// Mangled: ?CreateNodeFromEffectClsId@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateNodeFromEffectClsId(struct _GUID
   const & __ptr64,struct API::INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateNodeFromEffectClsId(EngineCom *this,_GUID *param_1,INode **param_2)

{
  long lVar1;
  Engine *this_00;
  uint local_res18 [2];
  IEffectNative *local_res20;
  INode *local_30;
  Node *local_28 [4];
  
  if (param_2 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    this_00 = (Engine *)local_res18;
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)this_00,(ulong)param_1);
    local_28[0] = (Node *)0x0;
    local_res20 = (IEffectNative *)0x0;
    Engine::CreateEffect(this_00,param_1,&local_res20);
    Node::Create(local_res20,local_28);
    Base::PtrRef<ImagingEngine::IEffectNative>::Release
              ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20);
    local_30 = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(local_28[0],&local_30);
    ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)&local_30,(ILayer **)param_2);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_30);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_28);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::CreateSaveView
// Address: 180006650   Size: 230 bytes
// Mangled: ?CreateSaveView@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@PEAPEAUISaveView@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::CreateSaveView(struct API::INode *
   __ptr64,struct API::ISaveView * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::CreateSaveView(EngineCom *this,INode *param_1,ISaveView **param_2)

{
  SaveView *pSVar1;
  long lVar2;
  uint local_res18 [2];
  ISaveView *local_res20;
  Node *local_30;
  SaveView *local_28 [4];
  
  if (param_2 == (ISaveView **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    local_30 = (Node *)0x0;
    ToNative<API::INode,ImagingEngine::Node>(param_1,&local_30);
    local_28[0] = (SaveView *)0x0;
    SaveView::Create(local_30,local_28);
    pSVar1 = local_28[0];
    local_res20 = (ISaveView *)0x0;
    if (local_28[0] != (SaveView *)0x0) {
      (*(code *)**(undefined8 **)local_28[0]->pad_0x0)
                (local_28[0],&_GUID_9baa9228_4dfc_47a9_93d0_d746d03894f4,&local_res20);
    }
    *param_2 = local_res20;
    if (local_res20 != (ISaveView *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    if (pSVar1 != (SaveView *)0x0) {
      (**(code **)(*(longlong *)pSVar1->pad_0x0 + 0x10))(pSVar1);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_30);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::EngineCom::DisableGPU
// Address: 180006760   Size: 74 bytes
// Mangled: ?DisableGPU@EngineCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::DisableGPU(int) __ptr64 */

long __thiscall ImagingEngine::EngineCom::DisableGPU(EngineCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  *(bool *)(this->field_0x8 + 0x28) = param_1 != 0;
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::DumpGraph
// Address: 1800067f0   Size: 138 bytes
// Mangled: ?DumpGraph@EngineCom@ImagingEngine@@UEAAJPEAUIView@API@@PEBG1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::DumpGraph(struct API::IView *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::DumpGraph(EngineCom *this,IView *param_1,ushort *param_2,ushort *param_3)

{
  Node *pNVar1;
  uint local_38 [2];
  Node *local_30 [5];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_38,(ulong)param_1);
  local_30[0] = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>((INode *)param_1,local_30);
  pNVar1 = local_30[0];
  (**(code **)(*(longlong *)local_30[0]->pad_0x0 + 0x70))(local_30[0],param_2,param_3);
  (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  _controlfp(local_38[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetAverageRenderTime
// Address: 180006ac0   Size: 126 bytes
// Mangled: ?GetAverageRenderTime@EngineCom@ImagingEngine@@UEAAJPEAUIDisplayView@API@@PEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetAverageRenderTime(struct
   API::IDisplayView * __ptr64,float * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::GetAverageRenderTime(EngineCom *this,IDisplayView *param_1,float *param_2)

{
  long lVar1;
  UIDisplayView *pUVar2;
  float fVar3;
  uint local_res18 [2];
  UIDisplayView *local_res20;
  
  if (param_2 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    local_res20 = (UIDisplayView *)0x0;
    ToNative<API::INode,ImagingEngine::Node>((INode *)param_1,(Node **)&local_res20);
    pUVar2 = local_res20;
    fVar3 = UIDisplayView::GetAverageRenderTime(local_res20);
    *param_2 = fVar3;
    if (pUVar2 != (UIDisplayView *)0x0) {
      (**(code **)(*(longlong *)pUVar2->pad_0x0 + 0x10))();
    }
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetDefaultTileSize
// Address: 180006b90   Size: 84 bytes
// Mangled: ?GetDefaultTileSize@EngineCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetDefaultTileSize(int * __ptr64) __ptr64
    */

long __thiscall ImagingEngine::EngineCom::GetDefaultTileSize(EngineCom *this,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(int *)(this->field_0x8 + 0x5c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetHoldCache
// Address: 180006ca0   Size: 97 bytes
// Mangled: ?GetHoldCache@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetHoldCache(struct API::INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::EngineCom::GetHoldCache(EngineCom *this,INode *param_1)

{
  bool bVar1;
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  bVar1 = Node::GetHoldCache(local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return bVar1 ^ 1;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetMaxTextureSize
// Address: 180006ea0   Size: 97 bytes
// Mangled: ?GetMaxTextureSize@EngineCom@ImagingEngine@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetMaxTextureSize(struct tagSIZE *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::EngineCom::GetMaxTextureSize(EngineCom *this,tagSIZE *param_1)

{
  long lVar1;
  ImagingDevice *pIVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = Engine::GetDevice(*(uint *)(this->field_0x8 + 0x14));
    *(undefined8 *)param_1 = *(undefined8 *)(*(longlong *)pIVar2->pad_0x0 + 0x70);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetRectBoundaries
// Address: 180006fa0   Size: 83 bytes
// Mangled: ?GetRectBoundaries@EngineCom@ImagingEngine@@UEAAJPEAURectBoundaries@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetRectBoundaries(struct
   API::RectBoundaries * __ptr64) __ptr64 */

long __thiscall ImagingEngine::EngineCom::GetRectBoundaries(EngineCom *this,RectBoundaries *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RectBoundaries *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *(undefined4 *)param_1 = 0x200000;
    *(undefined4 *)(param_1 + 4) = 0xff000000;
    *(undefined4 *)(param_1 + 8) = 0xffffff;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetSystemMemoryCacheSize
// Address: 180007020   Size: 90 bytes
// Mangled: ?GetSystemMemoryCacheSize@EngineCom@ImagingEngine@@UEAAJPEA_K@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetSystemMemoryCacheSize(unsigned __int64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::GetSystemMemoryCacheSize(EngineCom *this,__uint64 *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (__uint64 *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(__uint64 *)(*(longlong *)(this->field_0x10 + 0x18) + 0x58);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetViewGraph
// Address: 1800070c0   Size: 141 bytes
// Mangled: ?GetViewGraph@EngineCom@ImagingEngine@@UEAAJPEAUIView@API@@PEAPEAUINode@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetViewGraph(struct API::IView *
   __ptr64,struct API::INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::GetViewGraph(EngineCom *this,IView *param_1,INode **param_2)

{
  Node *pNVar1;
  uint local_res20 [2];
  Node *local_28 [4];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res20,(ulong)param_1);
  local_28[0] = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>((INode *)param_1,local_28);
  pNVar1 = local_28[0];
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_28,
             (ColorManagementEffect *)local_28[0]->field_0x38);
  ToCom<ImagingEngine::Node,API::INode>(local_28[0],param_2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_28);
  (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  _controlfp(local_res20[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::GetViewUpdatesSuspended
// Address: 180007170   Size: 89 bytes
// Mangled: ?GetViewUpdatesSuspended@EngineCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::GetViewUpdatesSuspended(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::EngineCom::GetViewUpdatesSuspended(EngineCom *this,int *param_1)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = Engine::IsViewSuspended((Engine *)this->field_0x10);
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::EngineCom::HasCache
// Address: 1800072f0   Size: 103 bytes
// Mangled: ?HasCache@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::HasCache(struct API::INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::EngineCom::HasCache(EngineCom *this,INode *param_1)

{
  longlong lVar1;
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  lVar1 = local_res20->field_0x20;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return (uint)(lVar1 == 0);
}

// ==========================================================================
// ImagingEngine::EngineCom::HasHardwareRenderSupport
// Address: 180007380   Size: 110 bytes
// Mangled: ?HasHardwareRenderSupport@EngineCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::HasHardwareRenderSupport(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::EngineCom::HasHardwareRenderSupport(EngineCom *this,int *param_1)

{
  long lVar1;
  ImagingDevice *pIVar2;
  uint local_res10 [4];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = Engine::GetDevice(*(uint *)(this->field_0x8 + 0x14));
    *param_1 = (uint)(*(char *)(*(longlong *)pIVar2->pad_0x0 + 0x68) == '\0');
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::IsFormatSupportedInHardware
// Address: 1800074f0   Size: 114 bytes
// Mangled: ?IsFormatSupportedInHardware@EngineCom@ImagingEngine@@UEAAJW4PixelFormat@IImageBuffer@API@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::IsFormatSupportedInHardware
          (EngineCom *this,PixelFormat param_1,int *param_2)

{
  bool bVar1;
  long lVar2;
  ImagingDevice *pIVar3;
  uint local_res18 [4];
  
  if (param_2 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    pIVar3 = Engine::GetDevice(*(uint *)(this->field_0x8 + 0x14));
    bVar1 = Device::IsFormatSupportedInHardware(*(Device **)pIVar3->pad_0x0,param_1);
    *param_2 = (uint)bVar1;
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::EngineCom::ResumeViewUpdates
// Address: 180008620   Size: 61 bytes
// Mangled: ?ResumeViewUpdates@EngineCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::ResumeViewUpdates(void) __ptr64 */

long __thiscall ImagingEngine::EngineCom::ResumeViewUpdates(EngineCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  Engine::ResumeViewUpdates((Engine *)this->field_0x10);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::Save
// Address: 1800086a0   Size: 285 bytes
// Mangled: ?Save@EngineCom@ImagingEngine@@UEAAJPEAUIWICBitmapFrameEncode@@PEAUINode@API@@AEBU_GUID@@PEBUColorF@5@PEAHPEAUIProgressCallback@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::EngineCom::Save(struct IWICBitmapFrameEncode *
   __ptr64,struct API::INode * __ptr64,struct _GUID const & __ptr64,struct API::ColorF const *
   __ptr64,int * __ptr64,struct API::IProgressCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::Save
          (EngineCom *this,IWICBitmapFrameEncode *param_1,INode *param_2,_GUID *param_3,
          ColorF *param_4,int *param_5,IProgressCallback *param_6)

{
  long lVar1;
  bool local_res10 [8];
  uint local_38 [2];
  IProgressCallbackNative *local_30;
  Node *local_28 [4];
  
  if ((((param_1 == (IWICBitmapFrameEncode *)0x0) || (param_2 == (INode *)0x0)) ||
      (param_5 == (int *)0x0)) || (param_4 == (ColorF *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_38,(ulong)param_1);
    local_28[0] = (Node *)0x0;
    ToNative<API::INode,ImagingEngine::Node>(param_2,local_28);
    local_30 = (IProgressCallbackNative *)0x0;
    ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(param_6,&local_30);
    local_res10[0] = *param_5 != 0;
    WindowsCodecHelpers::Save(param_1,local_28[0],param_3,param_4,local_res10,local_30);
    *param_5 = (uint)local_res10[0];
    if (local_30 != (IProgressCallbackNative *)0x0) {
      (**(code **)(*(longlong *)local_30 + 0x10))();
      local_30 = (IProgressCallbackNative *)0x0;
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_28);
    _controlfp(local_38[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetAssertCallback
// Address: 1800087f0   Size: 70 bytes
// Mangled: ?SetAssertCallback@EngineCom@ImagingEngine@@UEAAJP6A_NPEBDH0@Z@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::SetAssertCallback(bool (__cdecl*)(char
   const * __ptr64,int,char const * __ptr64)) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::SetAssertCallback
          (EngineCom *this,_func_bool_char_ptr_int_char_ptr *param_1)

{
  _func_bool_char_ptr_int_char_ptr **pp_Var1;
  EngineCom *local_res8 [4];
  
  local_res8[0] = this;
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  pp_Var1 = Base::GetAssertCallback();
  *pp_Var1 = param_1;
  _controlfp((uint)local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetHoldCache
// Address: 180008860   Size: 211 bytes
// Mangled: ?SetHoldCache@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@H@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::SetHoldCache(struct API::INode *
   __ptr64,int) __ptr64 */

long __thiscall ImagingEngine::EngineCom::SetHoldCache(EngineCom *this,INode *param_1,int param_2)

{
  bool bVar1;
  uint local_res20 [2];
  Node *local_58 [2];
  INodeEventReceiver *local_48 [3];
  undefined8 *local_30;
  undefined1 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res20,(ulong)param_1);
  local_58[0] = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,local_58);
  if ((bool)local_58[0]->pad_0x100[0x2f] != (param_2 != 0)) {
    local_58[0]->pad_0x100[0x2f] = param_2 != 0;
    local_30 = &local_58[0]->field_0x168;
    local_28 = *(undefined1 *)local_30;
    local_20 = local_58[0]->field_0x178;
    local_18 = 0;
    *(undefined1 *)local_30 = 1;
    local_48[0] = (INodeEventReceiver *)0x0;
    while( true ) {
      bVar1 = AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify
                        ((BroadcastWrapper *)&local_30,local_48);
      if (!bVar1) break;
      API::IMouseClickEventReceiver::_vcall__0__flat______((IMouseClickEventReceiver *)local_48[0]);
    }
    AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
              ((BroadcastWrapper *)&local_30);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_58);
  _controlfp(local_res20[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetNodeRenderCallback
// Address: 1800089a0   Size: 62 bytes
// Mangled: ?SetNodeRenderCallback@EngineCom@ImagingEngine@@UEAAJP6AXPEAUINode@API@@PEBUNodeRenderCallbackInfo@4@@Z@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::SetNodeRenderCallback(void
   (__cdecl*)(struct API::INode * __ptr64,struct API::NodeRenderCallbackInfo const * __ptr64))
   __ptr64 */

long __thiscall
ImagingEngine::EngineCom::SetNodeRenderCallback
          (EngineCom *this,_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *param_1)

{
  EngineCom *local_res8 [4];
  
  local_res8[0] = this;
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  Node::s_pfnRenderCallback = param_1;
  _controlfp((uint)local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetSystemMemoryCacheSize
// Address: 180008b80   Size: 116 bytes
// Mangled: ?SetSystemMemoryCacheSize@EngineCom@ImagingEngine@@UEAAJ_K@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::SetSystemMemoryCacheSize(unsigned __int64)
   __ptr64 */

long __thiscall ImagingEngine::EngineCom::SetSystemMemoryCacheSize(EngineCom *this,__uint64 param_1)

{
  SystemMemoryManager *this_00;
  undefined1 in_R8B;
  uint local_res8 [4];
  CCritSecLock local_30 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  this_00 = *(SystemMemoryManager **)(this->field_0x10 + 0x18);
  if (this_00->field_0x58 != param_1) {
    ATL::CCritSecLock::CCritSecLock
              (local_30,(_RTL_CRITICAL_SECTION *)&this_00->field_0x10,(bool)in_R8B);
    this_00->field_0x58 = param_1;
    SystemMemoryManager::ReleaseExtraBlocks(this_00);
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)local_30);
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SetTextureAllocationCallback
// Address: 180008c20   Size: 62 bytes
// Mangled: ?SetTextureAllocationCallback@EngineCom@ImagingEngine@@UEAAJP6A_N_N@Z@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::SetTextureAllocationCallback(bool
   (__cdecl*)(bool)) __ptr64 */

long __thiscall
ImagingEngine::EngineCom::SetTextureAllocationCallback(EngineCom *this,_func_bool_bool *param_1)

{
  EngineCom *local_res8 [4];
  
  local_res8[0] = this;
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  Texture::s_pfnAllocationCallback = param_1;
  _controlfp((uint)local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::EngineCom::SuspendViewUpdates
// Address: 180008d20   Size: 61 bytes
// Mangled: ?SuspendViewUpdates@EngineCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::EngineCom::SuspendViewUpdates(void) __ptr64 */

long __thiscall ImagingEngine::EngineCom::SuspendViewUpdates(EngineCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  Engine::SuspendViewUpdates((Engine *)this->field_0x10);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

