// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIDisplayViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetBackgroundGraph
// Address: 18000d9b0   Size: 9 bytes
// Mangled: ?GetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__GetBackgroundGraph(struct
   API__INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetBackgroundGraph(UIDisplayViewToCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetBackgroundGraph((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetEffectGraph
// Address: 18000daf0   Size: 9 bytes
// Mangled: ?GetEffectGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__GetEffectGraph(struct API__INode
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetEffectGraph(UIDisplayViewToCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetEffectGraph((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetEffectGraphGhidraQ_adjustor{8}
// Address: 18000db00   Size: 9 bytes
// Mangled: ?GetEffectGraph@UIDisplayViewToCom@ImagingEngine@@W7EAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__UIDisplayViewToCom__GetEffectGraphGh_adjustor_8 (struct API__INode * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetEffectGraph_adjustor_8__
          (UIDisplayViewToCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__UIDisplayViewToCom__GetEffectGraph((UIDisplayViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetRenderFormatPreferences
// Address: 18000db10   Size: 9 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__GetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetRenderFormatPreferences
          (UIDisplayViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetRenderFormatPreferences((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetRenderQualityGhidraQ_adjustor{8}
// Address: 18000db50   Size: 9 bytes
// Mangled: ?GetRenderQuality@UIDisplayViewToCom@ImagingEngine@@W7EAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__UIDisplayViewToCom__GetRenderQualityGh_adjustor_8 (enum API__RenderQuality__Mode *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetRenderQuality_adjustor_8__
          (UIDisplayViewToCom *self,Mode *param_1)

{
  long lVar1;
  
  lVar1 = BufferViewToCom__GetRenderQuality((BufferViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetSoftwareRenderOnlyGhidraQ_adjustor{8}
// Address: 18000db70   Size: 9 bytes
// Mangled: ?GetSoftwareRenderOnly@UIDisplayViewToCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__UIDisplayViewToCom__GetSoftwareRenderOnlyGh_adjustor_8 (void) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetSoftwareRenderOnly_adjustor_8__(UIDisplayViewToCom *self)

{
  long lVar1;
  
  lVar1 = BufferViewToCom__GetSoftwareRenderOnly((BufferViewToCom *)&self[-1].field_0x28);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__HitTest
// Address: 18000db80   Size: 9 bytes
// Mangled: ?HitTest@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__HitTest(struct tagPOINT const *
   __ptr64,float,struct API__IEffect * __ptr64 * __ptr64,struct API__EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__UIDisplayViewToCom__HitTest
          (UIDisplayViewToCom *self,tagPOINT *param_1,float param_2,IEffect **param_3,
          EffectInfo *param_4)

{
  long lVar1;
  
  lVar1 = ImagingEngine__ViewToCom__HitTest((ViewToCom *)&self->field_0x8,param_1,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetBackgroundGraphGhidraQ_adjustor{8}
// Address: 18000e9b0   Size: 9 bytes
// Mangled: ?SetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__UIDisplayViewToCom__SetBackgroundGraphGh_adjustor_8 (struct API__INode * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetBackgroundGraph_adjustor_8__
          (UIDisplayViewToCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = BufferViewToCom__SetBackgroundGraph((BufferViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetEffectGraph
// Address: 18000ea60   Size: 9 bytes
// Mangled: ?SetEffectGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__SetEffectGraph(struct API__INode
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetEffectGraph(UIDisplayViewToCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__SetEffectGraph((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetRenderFormatPreferences
// Address: 18000eac0   Size: 9 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetRenderFormatPreferences
          (UIDisplayViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__SetRenderFormatPreferences((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetSoftwareRenderOnly
// Address: 18000eb10   Size: 9 bytes
// Mangled: ?SetSoftwareRenderOnly@UIDisplayViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__SetSoftwareRenderOnly(int)
   __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetSoftwareRenderOnly(UIDisplayViewToCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__SetSoftwareRenderOnly((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__dtor_UIDisplayViewToCom
// Address: 1800114ac   Size: 64 bytes
// Mangled: ??1UIDisplayViewToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__UIDisplayViewToCom__dtor_UIDisplayViewToCom(void) __ptr64
    */

void __thiscall ImagingEngine__UIDisplayViewToCom__dtor_UIDisplayViewToCom(UIDisplayViewToCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIDisplayViewToCom___vftable__for__API__IDisplayView__;
  self->field_0x8 = &ImagingEngine_UIDisplayViewToCom___vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &ViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180011710   Size: 9 bytes
// Mangled: ??_EUIDisplayViewToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__UIDisplayViewToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIDisplayViewToCom___vector_deleting_destructor__adjustor_8__
          (UIDisplayViewToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__UIDisplayViewToCom___scalar_deleting_destructor_((UIDisplayViewToCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom::GhidraQ_scalar_deleting_destructor
// Address: 1800119a4   Size: 52 bytes
// Mangled: ??_GUIDisplayViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIDisplayViewToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIDisplayViewToCom___scalar_deleting_destructor_
          (UIDisplayViewToCom *self,uint param_1)

{
  UIDisplayViewToCom__dtor_UIDisplayViewToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetColorManagementEnabled
// Address: 180012260   Size: 118 bytes
// Mangled: ?GetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__GetColorManagementEnabled(int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetColorManagementEnabled(UIDisplayViewToCom *self,int *param_1)

{
  byte bVar1;
  long lVar2;
  uint local_res10 [2];
  DisplayColorManagementEffect *local_res18 [2];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (DisplayColorManagementEffect *)0x0;
    UIDisplayView__GetDisplayColorManagementEffect((UIDisplayView *)self->field_0x20,local_res18);
    bVar1 = *(byte *)&local_res18[0]->field_0x40;
    (*local_res18[0]->vftable->_o__purecall_0x10)(local_res18[0]);
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetOffsetAndZoom
// Address: 180012430   Size: 115 bytes
// Mangled: ?GetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAUtagPOINT@@PEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__GetOffsetAndZoom(struct tagPOINT
   * __ptr64,float * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetOffsetAndZoom
          (UIDisplayViewToCom *self,tagPOINT *param_1,float *param_2)

{
  longlong lVar1;
  uint local_res8 [4];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  lVar1 = *(longlong *)(self->field_0x20 + 0x220);
  if (param_1 != (tagPOINT *)0x0) {
    *param_1 = *(tagPOINT *)(lVar1 + 0x1dc);
  }
  if (param_2 != (float *)0x0) {
    *param_2 = *(float *)(lVar1 + 0x1e8);
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetUIGraph
// Address: 1800125a0   Size: 197 bytes
// Mangled: ?GetUIGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__GetUIGraph(struct API__INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetUIGraph(UIDisplayViewToCom *self,INode **param_1)

{
  long lVar1;
  Node *this_00;
  ColorManagementEffect *pCVar2;
  uint local_res10 [2];
  INode *local_res18;
  Node *local_res20;
  PtrRef__ImagingEngine_UnsharpMaskMiscEffect local_20 [24];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    local_res18 = (INode *)0x0;
    try {
      this_00 = UIDisplayView__GetUIBlendNode((UIDisplayView *)self->field_0x20);
      pCVar2 = (ColorManagementEffect *)Node__GetInput(this_00,0);
      Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
                (local_20,pCVar2);
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)local_20,(VertexBuffer **)&local_res20);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_20);
      ToCom__ImagingEngine_Node_API_INode(local_res20,&local_res18);
      ATL__CComPtrBase__API_ILayer__CopyTo
                ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
      lVar1 = 0;
    } catch (long e) {
      lVar1 = e;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__GetUIInfoCollectionFromLastRender
// Address: 180012690   Size: 164 bytes
// Mangled: ?GetUIInfoCollectionFromLastRender@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUIUIInfoCollection@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine__UIDisplayViewToCom__GetUIInfoCollectionFromLastRender(struct
   API__IUIInfoCollection * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__GetUIInfoCollectionFromLastRender
          (UIDisplayViewToCom *self,IUIInfoCollection **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint local_res10 [2];
  IUIInfoCollection *local_res18 [2];
  
  if (param_1 == (IUIInfoCollection **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IUIInfoCollection *)0x0;
    puVar1 = *(undefined8 **)(self->field_0x20 + 0x120);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_aef204f9_87fa_4ec6_80b4_dac1e2d58671,local_res18);
    }
    *param_1 = local_res18[0];
    if (local_res18[0] != (IUIInfoCollection *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 8))(local_res18[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__HitTestUI
// Address: 180012850   Size: 282 bytes
// Mangled: ?HitTestUI@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__HitTestUI(struct tagPOINT const *
   __ptr64,float,struct API__IEffect * __ptr64 * __ptr64,struct API__EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__UIDisplayViewToCom__HitTestUI
          (UIDisplayViewToCom *self,tagPOINT *param_1,float param_2,IEffect **param_3,
          EffectInfo *param_4)

{
  uint local_res10 [2];
  IEffect *local_48 [2];
  IEffectNative *local_38;
  tagPOINT ptHit;
  
  if ((param_1 != (tagPOINT *)0x0) && (param_4 != (EffectInfo *)0x0)) {
    if ((param_2 < 0.0) || (1.0 < param_2)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (IEffect **)0x0) {
      long hr = 0;
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_38 = (IEffectNative *)0x0;
      local_48[0] = (IEffect *)0x0;
      ptHit.x = param_1->x;
      ptHit.y = param_1->y;
      try {
        ImagingEngine__View__HitTest((View *)self->field_0x20,(PointT__ImagingEngine_IntegerTypes *)&ptHit,
                      param_2,&local_38,(EffectInfo *)param_4);
        ToCom__ImagingEngine_IEffectNative_API_IEffect
                  ((PtrRef__ImagingEngine_IEffectNative *)&local_38,local_48);
        ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_3);
      } catch (long e) {
        hr = e;
      } catch (...) {
        hr = -0x7fffbffb;
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__ImagingEngine_IEffectNative__Release
                ((PtrRef__ImagingEngine_IEffectNative *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return hr;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__Paint
// Address: 1800136c0   Size: 66 bytes
// Mangled: ?Paint@UIDisplayViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__Paint(void) __ptr64 */

long __thiscall ImagingEngine__UIDisplayViewToCom__Paint(UIDisplayViewToCom *self)

{
  bool bVar1 = false;
  long hr = 0;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  try {
    bVar1 = UIDisplayView__Paint((UIDisplayView *)self->field_0x20);
    hr = (long)(bVar1 ^ 1);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  _controlfp(local_res8[0],0x308031f);
  return hr;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetColorManagementEnabled
// Address: 180014030   Size: 77 bytes
// Mangled: ?SetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__SetColorManagementEnabled(int)
   __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetColorManagementEnabled(UIDisplayViewToCom *self,int param_1)

{
  long hr = 0;
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  try {
    UIDisplayView__SetColorManagementEnabled((UIDisplayView *)self->field_0x20,param_1 != 0);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  _controlfp(local_res10[0],0x308031f);
  return hr;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetOffsetAndZoom
// Address: 180014350   Size: 170 bytes
// Mangled: ?SetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@PEBM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__SetOffsetAndZoom(struct tagPOINT
   const * __ptr64,float const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetOffsetAndZoom
          (UIDisplayViewToCom *self,tagPOINT *param_1,float *param_2)

{
  long lVar1;
  ulong uVar2;
  uint local_res18 [4];
  
  if (((param_2 != (float *)0x0) && ((*param_2 <= 0.0 || (2048.0 < *param_2)))) ||
     ((uVar2 = 0, param_1 != (tagPOINT *)0x0 &&
      ((uVar2 = 0x1ffffe, 0x1ffffe < param_1->x + 0xfffffU || (0x1ffffe < param_1->y + 0xfffffU)))))
     ) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,uVar2);
    try {
      UIDisplayView__RenderView__SetOffsetAndZoom
                (*(RenderView **)(self->field_0x20 + 0x220),
                 (PointT__ImagingEngine_IntegerTypes *)param_1,param_2);
      lVar1 = 0;
    } catch (long e) {
      lVar1 = e;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res18[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__SetUIGraph
// Address: 1800144d0   Size: 118 bytes
// Mangled: ?SetUIGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__SetUIGraph(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIDisplayViewToCom__SetUIGraph(UIDisplayViewToCom *self,INode *param_1)

{
  long hr = 0;
  Node *this_00;
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  try {
    ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
    this_00 = UIDisplayView__GetUIBlendNode((UIDisplayView *)self->field_0x20);
    Node__SetInput(this_00,0,local_res20);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return hr;
}

// ==========================================================================
// ImagingEngine__UIDisplayViewToCom__UpdateColorManagement
// Address: 1800146d0   Size: 61 bytes
// Mangled: ?UpdateColorManagement@UIDisplayViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIDisplayViewToCom__UpdateColorManagement(void)
   __ptr64 */

long __thiscall ImagingEngine__UIDisplayViewToCom__UpdateColorManagement(UIDisplayViewToCom *self)

{
  long hr = 0;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  try {
    UIDisplayView__UpdateColorManagement((UIDisplayView *)self->field_0x20);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  _controlfp(local_res8[0],0x308031f);
  return hr;
}

