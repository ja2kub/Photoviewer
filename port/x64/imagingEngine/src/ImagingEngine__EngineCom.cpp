// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EngineCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__EngineCom__EngineCom
// Address: 180004304   Size: 29 bytes
// Mangled: ??0EngineCom@ImagingEngine@@IEAA@PEAVEngine@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__EngineCom__EngineCom(class ImagingEngine__Engine * __ptr64)
   __ptr64 */

EngineCom * __thiscall ImagingEngine__EngineCom__EngineCom(EngineCom *self,Engine *param_1)

{
  self->field_0x10 = param_1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EngineCom___vftable__for__API__IEngine__;
  self->field_0x8 = &ImagingEngine_EngineCom___vftable__for__API__IEngineTest__;
  return self;
}

// ==========================================================================
// ImagingEngine__EngineCom::GhidraQ_scalar_deleting_destructor
// Address: 180005050   Size: 54 bytes
// Mangled: ??_GEngineCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__EngineCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__EngineCom___scalar_deleting_destructor_(EngineCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EngineCom___vftable__for__API__IEngine__;
  self->field_0x8 = &ImagingEngine_EngineCom___vftable__for__API__IEngineTest__;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateBufferView
// Address: 180005840   Size: 230 bytes
// Mangled: ?CreateBufferView@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@PEAPEAUIBufferView@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateBufferView(struct API__INode *
   __ptr64,struct API__IBufferView * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateBufferView(EngineCom *self,INode *param_1,IBufferView **param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    local_30 = (Node *)0x0;
    ToNative__API_INode_ImagingEngine_Node(param_1,&local_30);
    local_28[0] = (BufferView *)0x0;
    BufferView__Create(local_30,local_28);
    pBVar1 = local_28[0];
    local_res20 = (IBufferView *)0x0;
    if (local_28[0] != (BufferView *)0x0) {
      (*(code *)**(undefined8 **)local_28[0]->pad_0x0)
                (local_28[0],&_GUID_fce0146e_45d9_439d_9c30_60b2ff46e1e2,&local_res20);
    }
    *param_2 = local_res20;
    if (local_res20 != (IBufferView *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    if (pBVar1 != (BufferView *)0x0) {
      (**(code **)(*(longlong *)pBVar1->pad_0x0 + 0x10))(pBVar1);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_30);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateCollectionLayer
// Address: 180005950   Size: 192 bytes
// Mangled: ?CreateCollectionLayer@EngineCom@ImagingEngine@@UEAAJPEAPEAUICollectionLayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateCollectionLayer(struct
   API__ICollectionLayer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateCollectionLayer(EngineCom *self,ICollectionLayer **param_1)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (CollectionLayer *)0x0;
    CollectionLayer__Create(&local_res20);
    pCVar1 = local_res20;
    local_res18 = (ICollectionLayer *)0x0;
    if (local_res20 != (CollectionLayer *)0x0) {
      (*(code *)**(undefined8 **)local_res20->pad_0x0)
                (local_res20,&_GUID_daadaefc_4cc0_415b_ac07_d185de730472,&local_res18);
    }
    *param_1 = local_res18;
    if (local_res18 != (ICollectionLayer *)0x0) {
      (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    if (pCVar1 != (CollectionLayer *)0x0) {
      (**(code **)(*(longlong *)pCVar1->pad_0x0 + 0x10))(pCVar1);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateDisplayView
// Address: 180005a40   Size: 286 bytes
// Mangled: ?CreateDisplayView@EngineCom@ImagingEngine@@UEAAJPEAUHWND__@@PEAUINode@API@@PEAPEAUIDisplayView@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateDisplayView(struct HWND__ *
   __ptr64,struct API__INode * __ptr64,struct API__IDisplayView * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateDisplayView
          (EngineCom *self,HWND__ *param_1,INode *param_2,IDisplayView **param_3)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_48,(ulong)pHVar4);
    local_30 = (Node *)0x0;
    ToNative__API_INode_ImagingEngine_Node(param_2,&local_30);
    local_20 = (UIDisplayView *)0x0;
    local_28 = (UIDisplayView *)0x0;
    UIDisplayView__Create(param_1,local_30,&local_28);
    pUVar1 = local_28;
    local_20 = local_28;
    local_40[0] = (IDisplayView *)0x0;
    if (local_28 != (UIDisplayView *)0x0) {
      (*(code *)**(undefined8 **)local_28->pad_0x0)
                (local_28,&_GUID_7bf8a852_9008_4da3_9ed4_fa41c1d7c235,local_40);
    }
    *param_3 = local_40[0];
    if (local_40[0] != (IDisplayView *)0x0) {
      (**(code **)(*(longlong *)local_40[0] + 8))(local_40[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_40);
    if (pUVar1 != (UIDisplayView *)0x0) {
      (**(code **)(*(longlong *)pUVar1->pad_0x0 + 0x10))(pUVar1);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_30);
    _controlfp(local_48[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateEffect
// Address: 180005be0   Size: 153 bytes
// Mangled: ?CreateEffect@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateEffect(struct _GUID const &
   __ptr64,struct API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateEffect(EngineCom *self,_GUID *param_1,IEffect **param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)this_00,(ulong)param_1);
    local_20[0] = (IEffectNative *)0x0;
    Engine__CreateEffect(this_00,param_1,local_20);
    local_res20 = (IEffect *)0x0;
    ToCom__ImagingEngine_IEffectNative_API_IEffect
              ((PtrRef__ImagingEngine_IEffectNative *)local_20,&local_res20);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res20,(ILayer **)param_2);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)local_20);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateEffectLayer
// Address: 180005d30   Size: 229 bytes
// Mangled: ?CreateEffectLayer@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@W4CreateDefaultBlendEffect@IEngine@4@PEAPEAUIEffectLayer@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateEffectLayer(struct API__INode *
   __ptr64,enum API__IEngine__CreateDefaultBlendEffect,struct API__IEffectLayer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateEffectLayer
          (EngineCom *self,INode *param_1,CreateDefaultBlendEffect param_2,IEffectLayer **param_3)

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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
      local_20[0] = (Node *)0x0;
      ToNative__API_INode_ImagingEngine_Node(param_1,local_20);
      local_28 = (EffectLayer *)0x0;
      Engine__CreateEffectLayer((Engine *)param_1,local_20[0],param_2,&local_28);
      local_38[0] = (IEffectLayer *)0x0;
      ToCom__ImagingEngine_EffectLayer_API_IEffectLayer
                ((PtrRef__ImagingEngine_EffectLayer *)&local_28,local_38);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_38,(ILayer **)param_3)
      ;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_38);
      if (local_28 != (EffectLayer *)0x0) {
        (**(code **)(*(longlong *)local_28->pad_0x0 + 0x10))(local_28);
      }
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_20);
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
// ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId
// Address: 180005e40   Size: 267 bytes
// Mangled: ?CreateEffectLayerFromEffectClsId@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@W4CreateDefaultBlendEffect@IEngine@API@@PEAPEAUIEffectLayer@6@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId(struct
   _GUID const & __ptr64,enum API__IEngine__CreateDefaultBlendEffect,struct API__IEffectLayer *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId
          (EngineCom *self,_GUID *param_1,CreateDefaultBlendEffect param_2,IEffectLayer **param_3)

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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)pEVar2,(ulong)param_1);
      local_28[0] = (EffectLayer *)0x0;
      local_38 = (Engine *)0x0;
      Engine__CreateEffect(pEVar2,param_1,(IEffectNative **)&local_38);
      local_48[0] = (Node *)0x0;
      pEVar2 = local_38;
      Node__Create((IEffectNative *)local_38,local_48);
      Engine__CreateEffectLayer(pEVar2,local_48[0],param_2,local_28);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_48);
      Base__PtrRef__ImagingEngine_IEffectNative__Release
                ((PtrRef__ImagingEngine_IEffectNative *)&local_38);
      local_30 = (IEffectLayer *)0x0;
      ToCom__ImagingEngine_EffectLayer_API_IEffectLayer
                ((PtrRef__ImagingEngine_EffectLayer *)local_28,&local_30);
      ATL__CComPtrBase__API_ILayer__CopyTo
                ((CComPtrBase__API_ILayer *)&local_30,(ILayer **)param_3);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_30);
      if (local_28[0] != (EffectLayer *)0x0) {
        (**(code **)(*(longlong *)local_28[0]->pad_0x0 + 0x10))((void *)(local_28[0]->pad_0x0));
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
// ImagingEngine__EngineCom__CreateHistogram
// Address: 180005f70   Size: 464 bytes
// Mangled: ?CreateHistogram@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@W4Mode@RenderQuality@4@W4RenderFormat@IView@4@PEBUtagRECT@@_KPEAIPEAPEAUIHistogram@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateHistogram(struct API__INode *
   __ptr64,enum API__RenderQuality__Mode,enum API__IView__RenderFormat,struct tagRECT const *
   __ptr64,unsigned __int64,unsigned int * __ptr64,struct API__IHistogram * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateHistogram
          (EngineCom *self,INode *param_1,Mode param_2,RenderFormat param_3,tagRECT *param_4,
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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)pIVar3);
      local_30[0] = (Node *)0x0;
      ToNative__API_INode_ImagingEngine_Node(param_1,local_30);
      local_38 = (Histogram *)0x0;
      Histogram__Create(local_30[0],param_2,param_3,(RectT__ImagingEngine_IntegerTypes *)param_4,
                        param_5,param_6,&local_38);
      local_48[0] = (IHistogram *)0x0;
      if (local_38 != (Histogram *)0x0) {
        (*local_38->vftable->_o__purecall)
                  (local_38,&_GUID_ed9e4107_e674_4751_8953_d071de921581,local_48);
      }
      *param_7 = local_48[0];
      if (local_48[0] != (IHistogram *)0x0) {
        (**(code **)(*(longlong *)local_48[0] + 8))(local_48[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_38);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_30);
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
// ImagingEngine__EngineCom__CreateInstance
// Address: 180006218   Size: 232 bytes
// Mangled: ?CreateInstance@EngineCom@ImagingEngine@@SAJPEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ImagingEngine__EngineCom__CreateInstance(void * __ptr64 * __ptr64) */

long __cdecl ImagingEngine__EngineCom__CreateInstance(void **param_1)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
    local_res18 = (Engine *)0x0;
    ATL__CCritSecLock__CCritSecLock
              (local_30,(_RTL_CRITICAL_SECTION *)
                        &Base__RefCountBaseSingleton__ImagingEngine_Engine__s_csSingleton,
               true);
    if (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton == (Engine *)0x0) {
      ImagingEngine__Engine__CreateInstance((Engine **)0x0);
    }
    else {
      Engine *pSing = (Engine *)(void *)Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton;
      (*pSing->vftable->_o__purecall_0x8)(pSing);
    }
    pEVar1 = Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton;
    local_res18 = Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton;
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)local_30);
    local_res10 = (IEngine *)0x0;
    ToCom__ImagingEngine_Engine_API_IEngine
              ((PtrRef__ImagingEngine_Engine *)&local_res18,&local_res10);
    *param_1 = local_res10;
    if (local_res10 != (IEngine *)0x0) {
      (**(code **)(*(longlong *)local_res10 + 8))(local_res10);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
    if (pEVar1 != (Engine *)0x0) {
      (*pEVar1->vftable->_o__purecall_0x10)(pEVar1);
    }
    _controlfp(local_res8[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateLayer
// Address: 180006330   Size: 281 bytes
// Mangled: ?CreateLayer@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@W4CreateDefaultBlendEffect@IEngine@API@@PEAPEAUILayer@6@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateLayer(struct _GUID const &
   __ptr64,enum API__IEngine__CreateDefaultBlendEffect,struct API__ILayer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateLayer
          (EngineCom *self,_GUID *param_1,CreateDefaultBlendEffect param_2,ILayer **param_3)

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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
      local_38[0] = (ILayerNative *)0x0;
      struct LayerMapEntry {
        _GUID guid;
        void (__cdecl *createFn)(ILayerNative **);
      };
      static const LayerMapEntry s_layerMaps[8] = {
        { { 0xdaadaefc, 0x4cc0, 0x415b, { 0xac,0x07,0xd1,0x85,0xde,0x73,0x04,0x72 } }, ImagingEngine__CreateLayerInstance__ImagingEngine_CollectionLayer_API_ICollectionLayer },
        { { 0xf4179193, 0x1333, 0x44f5, { 0xa9,0xbc,0x01,0x5f,0x29,0x41,0xe7,0x51 } }, ImagingEngine__CreateLayerInstance__ImagingEngine_ColorTemperatureLayer_API_IColorTemperatureLayer },
        { { 0x3496e877, 0x727f, 0x44df, { 0xaa,0x55,0x0c,0x32,0x42,0x4c,0xb6,0x27 } }, ImagingEngine__CreateLayerInstance__ImagingEngine_EffectLayer_API_IEffectLayer },
        { { 0xc3c0baf0, 0x0647, 0x4ca3, { 0xaf,0x2d,0x74,0xd5,0xe6,0xf8,0x4d,0x1c } }, ImagingEngine__CreateLayerInstance__ImagingEngine_ExposureLayer_API_IExposureLayer },
        { { 0x2aedea54, 0x4502, 0x4b00, { 0xb5,0x94,0xd9,0xb5,0x02,0xf6,0x69,0xd1 } }, ImagingEngine__CreateLayerInstance__ImagingEngine_ImageLayer_API_IImageLayer },
        { { 0x23a13caf, 0x55c3, 0x46a9, { 0xa8,0x83,0xe2,0xfd,0x61,0x5a,0xc7,0xaf } }, ImagingEngine__CreateLayerInstance__ImagingEngine_RedEyeLayer_API_IRedEyeLayer },
        { { 0xf686ba2c, 0xa1e5, 0x45a0, { 0x8d,0xed,0xb6,0xa6,0x2b,0x71,0x46,0x40 } }, ImagingEngine__CreateLayerInstance__ImagingEngine_MultiCurveLayer_API_IMultiCurveLayer },
        { { 0x8ddff378, 0xf533, 0x44b1, { 0xb7,0xa3,0x5f,0x8b,0x11,0x00,0xc8,0x8b } }, ImagingEngine__CreateLayerInstance__ImagingEngine_UnsharpMaskLayer_API_IUnsharpMaskLayer },
      };
      uVar3 = 0;
      while( true ) {
        if (7 < (uint)uVar3) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7fffbffe);
        }
        if (memcmp(&s_layerMaps[uVar3].guid, param_1, 16) == 0) break;
        uVar3 = (ulonglong)((uint)uVar3 + 1);
      }
      s_layerMaps[uVar3].createFn(local_38);
      if (param_2 == 0) {
        (**(code **)(*(longlong *)local_38[0] + 0x48))(local_38[0]);
      }
      local_28[0] = (ILayer *)0x0;
      ToCom__ImagingEngine_ILayerNative_API_ILayer(local_38[0],local_28);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_28,param_3);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_28);
      if (local_38[0] != (ILayerNative *)0x0) {
        (**(code **)(*(longlong *)local_38[0] + 0x10))(local_38[0]);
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
// ImagingEngine__EngineCom__CreateNode
// Address: 180006480   Size: 193 bytes
// Mangled: ?CreateNode@EngineCom@ImagingEngine@@UEAAJPEAUIEffect@API@@PEAPEAUINode@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateNode(struct API__IEffect *
   __ptr64,struct API__INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateNode(EngineCom *self,IEffect *param_1,INode **param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (IEffectNative *)0x0;
    ToNative__API_IEffect_ImagingEngine_IEffectNative(param_1,local_28);
    local_30 = (Node *)0x0;
    Node__Create(local_28[0],&local_30);
    local_res20 = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(local_30,&local_res20);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res20,(ILayer **)param_2);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_30);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateNodeFromEffectClsId
// Address: 180006570   Size: 185 bytes
// Mangled: ?CreateNodeFromEffectClsId@EngineCom@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateNodeFromEffectClsId(struct _GUID
   const & __ptr64,struct API__INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateNodeFromEffectClsId(EngineCom *self,_GUID *param_1,INode **param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)this_00,(ulong)param_1);
    local_28[0] = (Node *)0x0;
    local_res20 = (IEffectNative *)0x0;
    Engine__CreateEffect(this_00,param_1,&local_res20);
    Node__Create(local_res20,local_28);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20);
    local_30 = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(local_28[0],&local_30);
    ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)&local_30,(ILayer **)param_2);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_30);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_28);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__CreateSaveView
// Address: 180006650   Size: 230 bytes
// Mangled: ?CreateSaveView@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@PEAPEAUISaveView@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__CreateSaveView(struct API__INode *
   __ptr64,struct API__ISaveView * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__CreateSaveView(EngineCom *self,INode *param_1,ISaveView **param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    local_30 = (Node *)0x0;
    ToNative__API_INode_ImagingEngine_Node(param_1,&local_30);
    local_28[0] = (SaveView *)0x0;
    SaveView__Create(local_30,local_28);
    pSVar1 = local_28[0];
    local_res20 = (ISaveView *)0x0;
    if (local_28[0] != (SaveView *)0x0) {
      (*(code *)**(undefined8 **)local_28[0]->pad_0x0)
                (local_28[0],&_GUID_9baa9228_4dfc_47a9_93d0_d746d03894f4,&local_res20);
    }
    *param_2 = local_res20;
    if (local_res20 != (ISaveView *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    if (pSVar1 != (SaveView *)0x0) {
      (**(code **)(*(longlong *)pSVar1->pad_0x0 + 0x10))(pSVar1);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_30);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__EngineCom__DisableGPU
// Address: 180006760   Size: 74 bytes
// Mangled: ?DisableGPU@EngineCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__DisableGPU(int) __ptr64 */

long __thiscall ImagingEngine__EngineCom__DisableGPU(EngineCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  *(bool *)(self->field_0x8 + 0x28) = param_1 != 0;
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__DumpGraph
// Address: 1800067f0   Size: 138 bytes
// Mangled: ?DumpGraph@EngineCom@ImagingEngine@@UEAAJPEAUIView@API@@PEBG1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__DumpGraph(struct API__IView *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__DumpGraph(EngineCom *self,IView *param_1,ushort *param_2,ushort *param_3)

{
  Node *pNVar1;
  uint local_38 [2];
  Node *local_30 [5];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_38,(ulong)param_1);
  local_30[0] = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node((INode *)param_1,local_30);
  pNVar1 = local_30[0];
  (**(code **)(*(longlong *)local_30[0]->pad_0x0 + 0x70))(local_30[0],param_2,param_3);
  (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  _controlfp(local_38[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetAverageRenderTime
// Address: 180006ac0   Size: 126 bytes
// Mangled: ?GetAverageRenderTime@EngineCom@ImagingEngine@@UEAAJPEAUIDisplayView@API@@PEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetAverageRenderTime(struct
   API__IDisplayView * __ptr64,float * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__GetAverageRenderTime(EngineCom *self,IDisplayView *param_1,float *param_2)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    local_res20 = (UIDisplayView *)0x0;
    ToNative__API_INode_ImagingEngine_Node((INode *)param_1,(Node **)&local_res20);
    pUVar2 = local_res20;
    fVar3 = UIDisplayView__GetAverageRenderTime(local_res20);
    *param_2 = fVar3;
    if (pUVar2 != (UIDisplayView *)0x0) {
      (**(code **)(*(longlong *)pUVar2->pad_0x0 + 0x10))(pUVar2);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetDefaultTileSize
// Address: 180006b90   Size: 84 bytes
// Mangled: ?GetDefaultTileSize@EngineCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetDefaultTileSize(int * __ptr64) __ptr64
    */

long __thiscall ImagingEngine__EngineCom__GetDefaultTileSize(EngineCom *self,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(int *)(self->field_0x8 + 0x5c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetHoldCache
// Address: 180006ca0   Size: 97 bytes
// Mangled: ?GetHoldCache@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetHoldCache(struct API__INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__EngineCom__GetHoldCache(EngineCom *self,INode *param_1)

{
  bool bVar1;
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  bVar1 = Node__GetHoldCache(local_res20);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return bVar1 ^ 1;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetMaxTextureSize
// Address: 180006ea0   Size: 97 bytes
// Mangled: ?GetMaxTextureSize@EngineCom@ImagingEngine@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetMaxTextureSize(struct tagSIZE *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__EngineCom__GetMaxTextureSize(EngineCom *self,tagSIZE *param_1)

{
  long lVar1;
  ImagingDevice *pIVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = Engine__GetDevice(*(uint *)(self->field_0x8 + 0x14));
    *(undefined8 *)param_1 = *(undefined8 *)(*(longlong *)pIVar2->pad_0x0 + 0x70);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetRectBoundaries
// Address: 180006fa0   Size: 83 bytes
// Mangled: ?GetRectBoundaries@EngineCom@ImagingEngine@@UEAAJPEAURectBoundaries@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetRectBoundaries(struct
   API__RectBoundaries * __ptr64) __ptr64 */

long __thiscall ImagingEngine__EngineCom__GetRectBoundaries(EngineCom *self,RectBoundaries *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RectBoundaries *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *(undefined4 *)param_1 = 0x200000;
    *(undefined4 *)(param_1 + 4) = 0xff000000;
    *(undefined4 *)(param_1 + 8) = 0xffffff;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetSystemMemoryCacheSize
// Address: 180007020   Size: 90 bytes
// Mangled: ?GetSystemMemoryCacheSize@EngineCom@ImagingEngine@@UEAAJPEA_K@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetSystemMemoryCacheSize(unsigned __int64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__GetSystemMemoryCacheSize(EngineCom *self,__uint64 *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (__uint64 *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(__uint64 *)(*(longlong *)(self->field_0x10 + 0x18) + 0x58);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetViewGraph
// Address: 1800070c0   Size: 141 bytes
// Mangled: ?GetViewGraph@EngineCom@ImagingEngine@@UEAAJPEAUIView@API@@PEAPEAUINode@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetViewGraph(struct API__IView *
   __ptr64,struct API__INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__GetViewGraph(EngineCom *self,IView *param_1,INode **param_2)

{
  Node *pNVar1;
  uint local_res20 [2];
  Node *local_28 [4];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res20,(ulong)param_1);
  local_28[0] = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node((INode *)param_1,local_28);
  pNVar1 = local_28[0];
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_28,
             (ColorManagementEffect *)local_28[0]->field_0x38);
  ToCom__ImagingEngine_Node_API_INode(local_28[0],param_2);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_28);
  (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  _controlfp(local_res20[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__GetViewUpdatesSuspended
// Address: 180007170   Size: 89 bytes
// Mangled: ?GetViewUpdatesSuspended@EngineCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__GetViewUpdatesSuspended(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__EngineCom__GetViewUpdatesSuspended(EngineCom *self,int *param_1)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = Engine__IsViewSuspended((Engine *)self->field_0x10);
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__EngineCom__HasCache
// Address: 1800072f0   Size: 103 bytes
// Mangled: ?HasCache@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__HasCache(struct API__INode * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__EngineCom__HasCache(EngineCom *self,INode *param_1)

{
  longlong lVar1;
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  lVar1 = local_res20->field_0x20;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return (uint)(lVar1 == 0);
}

// ==========================================================================
// ImagingEngine__EngineCom__HasHardwareRenderSupport
// Address: 180007380   Size: 110 bytes
// Mangled: ?HasHardwareRenderSupport@EngineCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__HasHardwareRenderSupport(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__EngineCom__HasHardwareRenderSupport(EngineCom *self,int *param_1)

{
  long lVar1;
  ImagingDevice *pIVar2;
  uint local_res10 [4];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = Engine__GetDevice(*(uint *)(self->field_0x8 + 0x14));
    *param_1 = (uint)(*(char *)(*(longlong *)pIVar2->pad_0x0 + 0x68) == '\0');
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__IsFormatSupportedInHardware
// Address: 1800074f0   Size: 114 bytes
// Mangled: ?IsFormatSupportedInHardware@EngineCom@ImagingEngine@@UEAAJW4PixelFormat@IImageBuffer@API@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__IsFormatSupportedInHardware(enum
   API__IImageBuffer__PixelFormat,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__IsFormatSupportedInHardware
          (EngineCom *self,PixelFormat param_1,int *param_2)

{
  bool bVar1;
  long lVar2;
  ImagingDevice *pIVar3;
  uint local_res18 [4];
  
  if (param_2 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    pIVar3 = Engine__GetDevice(*(uint *)(self->field_0x8 + 0x14));
    bVar1 = Device__IsFormatSupportedInHardware(*(Device **)pIVar3->pad_0x0,param_1);
    *param_2 = (uint)bVar1;
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__EngineCom__ResumeViewUpdates
// Address: 180008620   Size: 61 bytes
// Mangled: ?ResumeViewUpdates@EngineCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__ResumeViewUpdates(void) __ptr64 */

long __thiscall ImagingEngine__EngineCom__ResumeViewUpdates(EngineCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  Engine__ResumeViewUpdates((Engine *)self->field_0x10);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__Save
// Address: 1800086a0   Size: 285 bytes
// Mangled: ?Save@EngineCom@ImagingEngine@@UEAAJPEAUIWICBitmapFrameEncode@@PEAUINode@API@@AEBU_GUID@@PEBUColorF@5@PEAHPEAUIProgressCallback@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EngineCom__Save(struct IWICBitmapFrameEncode *
   __ptr64,struct API__INode * __ptr64,struct _GUID const & __ptr64,struct API__ColorF const *
   __ptr64,int * __ptr64,struct API__IProgressCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__Save
          (EngineCom *self,IWICBitmapFrameEncode *param_1,INode *param_2,_GUID *param_3,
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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_38,(ulong)param_1);
    local_28[0] = (Node *)0x0;
    ToNative__API_INode_ImagingEngine_Node(param_2,local_28);
    local_30 = (IProgressCallbackNative *)0x0;
    ToNative__API_IProgressCallback_ImagingEngine_IProgressCallbackNative(param_6,&local_30);
    local_res10[0] = *param_5 != 0;
    WindowsCodecHelpers__Save(param_1,local_28[0],param_3,param_4,local_res10,local_30);
    *param_5 = (uint)local_res10[0];
    if (local_30 != (IProgressCallbackNative *)0x0) {
      (**(code **)(*(longlong *)local_30 + 0x10))(local_30);
      local_30 = (IProgressCallbackNative *)0x0;
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_28);
    _controlfp(local_38[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EngineCom__SetAssertCallback
// Address: 1800087f0   Size: 70 bytes
// Mangled: ?SetAssertCallback@EngineCom@ImagingEngine@@UEAAJP6A_NPEBDH0@Z@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__SetAssertCallback(bool (__cdecl*)(char
   const * __ptr64,int,char const * __ptr64)) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__SetAssertCallback
          (EngineCom *self,_func_bool_char_ptr_int_char_ptr *param_1)

{
  _func_bool_char_ptr_int_char_ptr **pp_Var1;
  EngineCom *local_res8 [4];
  
  local_res8[0] = self;
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  pp_Var1 = Base__GetAssertCallback();
  *pp_Var1 = param_1;
  _controlfp((uint)local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__SetHoldCache
// Address: 180008860   Size: 211 bytes
// Mangled: ?SetHoldCache@EngineCom@ImagingEngine@@UEAAJPEAUINode@API@@H@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__SetHoldCache(struct API__INode *
   __ptr64,int) __ptr64 */

long __thiscall ImagingEngine__EngineCom__SetHoldCache(EngineCom *self,INode *param_1,int param_2)

{
  bool bVar1;
  uint local_res20 [2];
  Node *local_58 [2];
  INodeEventReceiver *local_48 [3];
  BroadcastWrapper bw;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res20,(ulong)param_1);
  local_58[0] = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,local_58);
  if ((bool)local_58[0]->pad_0x100[0x2f] != (param_2 != 0)) {
    local_58[0]->pad_0x100[0x2f] = param_2 != 0;
    *(undefined8 **)bw.pad_0x0 = &local_58[0]->field_0x168;
    bw.pad_0x0[8] = *(undefined1 *)&local_58[0]->field_0x168;
    bw.field_0x10 = local_58[0]->field_0x178;
    bw.field_0x18 = 0;
    *(undefined1 *)&local_58[0]->field_0x168 = 1;
    local_48[0] = (INodeEventReceiver *)0x0;
    while( true ) {
      bVar1 = AdviseImpl__ImagingEngine_INodeEventReceiver__BroadcastWrapper__GetNextNotify
                        (&bw,local_48);
      if (!bVar1) break;
      (**(code **)*(undefined8 **)local_48[0])(local_48[0], local_58[0]);
    }
    AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper(&bw);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_58);
  _controlfp(local_res20[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__SetNodeRenderCallback
// Address: 1800089a0   Size: 62 bytes
// Mangled: ?SetNodeRenderCallback@EngineCom@ImagingEngine@@UEAAJP6AXPEAUINode@API@@PEBUNodeRenderCallbackInfo@4@@Z@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__SetNodeRenderCallback(void
   (__cdecl*)(struct API__INode * __ptr64,struct API__NodeRenderCallbackInfo const * __ptr64))
   __ptr64 */

long __thiscall
ImagingEngine__EngineCom__SetNodeRenderCallback
          (EngineCom *self,_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *param_1)

{
  EngineCom *local_res8 [4];
  
  local_res8[0] = self;
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  Node__s_pfnRenderCallback = param_1;
  _controlfp((uint)local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__SetSystemMemoryCacheSize
// Address: 180008b80   Size: 116 bytes
// Mangled: ?SetSystemMemoryCacheSize@EngineCom@ImagingEngine@@UEAAJ_K@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__SetSystemMemoryCacheSize(unsigned __int64)
   __ptr64 */

long __thiscall ImagingEngine__EngineCom__SetSystemMemoryCacheSize(EngineCom *self,__uint64 param_1)

{
  SystemMemoryManager *this_00;
  undefined1 in_R8B;
  uint local_res8 [4];
  CCritSecLock local_30 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  this_00 = *(SystemMemoryManager **)(self->field_0x10 + 0x18);
  if (this_00->field_0x58 != param_1) {
    ATL__CCritSecLock__CCritSecLock
              (local_30,(_RTL_CRITICAL_SECTION *)&this_00->field_0x10,(bool)in_R8B);
    this_00->field_0x58 = param_1;
    SystemMemoryManager__ReleaseExtraBlocks(this_00);
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)local_30);
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__SetTextureAllocationCallback
// Address: 180008c20   Size: 62 bytes
// Mangled: ?SetTextureAllocationCallback@EngineCom@ImagingEngine@@UEAAJP6A_N_N@Z@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__SetTextureAllocationCallback(bool
   (__cdecl*)(bool)) __ptr64 */

long __thiscall
ImagingEngine__EngineCom__SetTextureAllocationCallback(EngineCom *self,_func_bool_bool *param_1)

{
  EngineCom *local_res8 [4];
  
  local_res8[0] = self;
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  Texture__s_pfnAllocationCallback = param_1;
  _controlfp((uint)local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EngineCom__SuspendViewUpdates
// Address: 180008d20   Size: 61 bytes
// Mangled: ?SuspendViewUpdates@EngineCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EngineCom__SuspendViewUpdates(void) __ptr64 */

long __thiscall ImagingEngine__EngineCom__SuspendViewUpdates(EngineCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  Engine__SuspendViewUpdates((Engine *)self->field_0x10);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

