// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIDisplayViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph
// Address: 18000d9b0   Size: 9 bytes
// Mangled: ?GetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph(struct
   API::INode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetBackgroundGraph(UIDisplayViewToCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetBackgroundGraph((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetEffectGraph
// Address: 18000daf0   Size: 9 bytes
// Mangled: ?GetEffectGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::GetEffectGraph(struct API::INode
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetEffectGraph(UIDisplayViewToCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetEffectGraph((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetEffectGraph`adjustor{8}'
// Address: 18000db00   Size: 9 bytes
// Mangled: ?GetEffectGraph@UIDisplayViewToCom@ImagingEngine@@W7EAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::UIDisplayViewToCom::GetEffectGraph`adjustor{8}' (struct API::INode * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetEffectGraph_adjustor_8__
          (UIDisplayViewToCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectGraph((UIDisplayViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetRenderFormatPreferences
// Address: 18000db10   Size: 9 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetRenderFormatPreferences
          (UIDisplayViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetRenderFormatPreferences((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetRenderQuality`adjustor{8}'
// Address: 18000db50   Size: 9 bytes
// Mangled: ?GetRenderQuality@UIDisplayViewToCom@ImagingEngine@@W7EAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::UIDisplayViewToCom::GetRenderQuality`adjustor{8}' (enum API::RenderQuality::Mode *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetRenderQuality_adjustor_8__
          (UIDisplayViewToCom *this,Mode *param_1)

{
  long lVar1;
  
  lVar1 = BufferViewToCom::GetRenderQuality((BufferViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetSoftwareRenderOnly`adjustor{8}'
// Address: 18000db70   Size: 9 bytes
// Mangled: ?GetSoftwareRenderOnly@UIDisplayViewToCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::UIDisplayViewToCom::GetSoftwareRenderOnly`adjustor{8}' (void) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetSoftwareRenderOnly_adjustor_8__(UIDisplayViewToCom *this)

{
  long lVar1;
  
  lVar1 = BufferViewToCom::GetSoftwareRenderOnly((BufferViewToCom *)&this[-1].field_0x28);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::HitTest
// Address: 18000db80   Size: 9 bytes
// Mangled: ?HitTest@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::HitTest(struct tagPOINT const *
   __ptr64,float,struct API::IEffect * __ptr64 * __ptr64,struct API::EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::UIDisplayViewToCom::HitTest
          (UIDisplayViewToCom *this,tagPOINT *param_1,float param_2,IEffect **param_3,
          EffectInfo *param_4)

{
  long lVar1;
  
  lVar1 = ViewToCom::HitTest((ViewToCom *)&this->field_0x8,param_1,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetBackgroundGraph`adjustor{8}'
// Address: 18000e9b0   Size: 9 bytes
// Mangled: ?SetBackgroundGraph@UIDisplayViewToCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::UIDisplayViewToCom::SetBackgroundGraph`adjustor{8}' (struct API::INode * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetBackgroundGraph_adjustor_8__
          (UIDisplayViewToCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = BufferViewToCom::SetBackgroundGraph((BufferViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetEffectGraph
// Address: 18000ea60   Size: 9 bytes
// Mangled: ?SetEffectGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::SetEffectGraph(struct API::INode
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetEffectGraph(UIDisplayViewToCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::SetEffectGraph((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences
// Address: 18000eac0   Size: 9 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetRenderFormatPreferences
          (UIDisplayViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::SetRenderFormatPreferences((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetSoftwareRenderOnly
// Address: 18000eb10   Size: 9 bytes
// Mangled: ?SetSoftwareRenderOnly@UIDisplayViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::SetSoftwareRenderOnly(int)
   __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetSoftwareRenderOnly(UIDisplayViewToCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::SetSoftwareRenderOnly((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::~UIDisplayViewToCom
// Address: 1800114ac   Size: 64 bytes
// Mangled: ??1UIDisplayViewToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::UIDisplayViewToCom::~UIDisplayViewToCom(void) __ptr64
    */

void __thiscall ImagingEngine::UIDisplayViewToCom::~UIDisplayViewToCom(UIDisplayViewToCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IDisplayView__;
  this->field_0x8 = &_vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &ViewToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180011710   Size: 9 bytes
// Mangled: ??_EUIDisplayViewToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::UIDisplayViewToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIDisplayViewToCom::_vector_deleting_destructor__adjustor_8__
          (UIDisplayViewToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UIDisplayViewToCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::`scalar_deleting_destructor'
// Address: 1800119a4   Size: 52 bytes
// Mangled: ??_GUIDisplayViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIDisplayViewToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIDisplayViewToCom::_scalar_deleting_destructor_
          (UIDisplayViewToCom *this,uint param_1)

{
  ~UIDisplayViewToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetColorManagementEnabled
// Address: 180012260   Size: 118 bytes
// Mangled: ?GetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::GetColorManagementEnabled(int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetColorManagementEnabled(UIDisplayViewToCom *this,int *param_1)

{
  byte bVar1;
  long lVar2;
  uint local_res10 [2];
  DisplayColorManagementEffect *local_res18 [2];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (DisplayColorManagementEffect *)0x0;
    UIDisplayView::GetDisplayColorManagementEffect((UIDisplayView *)this->field_0x20,local_res18);
    bVar1 = *(byte *)&local_res18[0]->field_0x40;
    (*local_res18[0]->vftable->_o__purecall_0x10)();
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetOffsetAndZoom
// Address: 180012430   Size: 115 bytes
// Mangled: ?GetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAUtagPOINT@@PEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::GetOffsetAndZoom(struct tagPOINT
   * __ptr64,float * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetOffsetAndZoom
          (UIDisplayViewToCom *this,tagPOINT *param_1,float *param_2)

{
  longlong lVar1;
  uint local_res8 [4];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  lVar1 = *(longlong *)(this->field_0x20 + 0x220);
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
// ImagingEngine::UIDisplayViewToCom::GetUIGraph
// Address: 1800125a0   Size: 197 bytes
// Mangled: ?GetUIGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::GetUIGraph(struct API::INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetUIGraph(UIDisplayViewToCom *this,INode **param_1)

{
  long lVar1;
  Node *this_00;
  ColorManagementEffect *pCVar2;
  uint local_res10 [2];
  INode *local_res18;
  Node *local_res20;
  PtrRef<ImagingEngine::UnsharpMaskMiscEffect> local_20 [24];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    this_00 = UIDisplayView::GetUIBlendNode((UIDisplayView *)this->field_0x20);
    pCVar2 = (ColorManagementEffect *)Node::GetInput(this_00,0);
    Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
              (local_20,pCVar2);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)local_20,(VertexBuffer **)&local_res20);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_20);
    local_res18 = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(local_res20,&local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::GetUIInfoCollectionFromLastRender
// Address: 180012690   Size: 164 bytes
// Mangled: ?GetUIInfoCollectionFromLastRender@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAPEAUIUIInfoCollection@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine::UIDisplayViewToCom::GetUIInfoCollectionFromLastRender(struct
   API::IUIInfoCollection * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::GetUIInfoCollectionFromLastRender
          (UIDisplayViewToCom *this,IUIInfoCollection **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint local_res10 [2];
  IUIInfoCollection *local_res18 [2];
  
  if (param_1 == (IUIInfoCollection **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IUIInfoCollection *)0x0;
    puVar1 = *(undefined8 **)(this->field_0x20 + 0x120);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_aef204f9_87fa_4ec6_80b4_dac1e2d58671,local_res18);
    }
    *param_1 = local_res18[0];
    if (local_res18[0] != (IUIInfoCollection *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 8))();
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::HitTestUI
// Address: 180012850   Size: 282 bytes
// Mangled: ?HitTestUI@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::HitTestUI(struct tagPOINT const *
   __ptr64,float,struct API::IEffect * __ptr64 * __ptr64,struct API::EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::UIDisplayViewToCom::HitTestUI
          (UIDisplayViewToCom *this,tagPOINT *param_1,float param_2,IEffect **param_3,
          EffectInfo *param_4)

{
  uint local_res10 [2];
  IEffect *local_48 [2];
  IEffectNative *local_38;
  LONG local_30;
  LONG local_2c;
  
  if ((param_1 != (tagPOINT *)0x0) && (param_4 != (EffectInfo *)0x0)) {
    if ((param_2 < 0.0) || (1.0 < param_2)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (IEffect **)0x0) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_38 = (IEffectNative *)0x0;
      local_30 = param_1->x;
      local_2c = param_1->y;
      View::HitTest((View *)this->field_0x20,(PointT<ImagingEngine::IntegerTypes> *)&local_30,
                    param_2,&local_38,(EffectInfo *)param_4);
      local_48[0] = (IEffect *)0x0;
      ToCom<ImagingEngine::IEffectNative,API::IEffect>
                ((PtrRef<ImagingEngine::IEffectNative> *)&local_38,local_48);
      ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_48,(ILayer **)param_3)
      ;
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_48);
      Base::PtrRef<ImagingEngine::IEffectNative>::Release
                ((PtrRef<ImagingEngine::IEffectNative> *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::Paint
// Address: 1800136c0   Size: 66 bytes
// Mangled: ?Paint@UIDisplayViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::Paint(void) __ptr64 */

long __thiscall ImagingEngine::UIDisplayViewToCom::Paint(UIDisplayViewToCom *this)

{
  bool bVar1;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  bVar1 = UIDisplayView::Paint((UIDisplayView *)this->field_0x20);
  _controlfp(local_res8[0],0x308031f);
  return bVar1 ^ 1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetColorManagementEnabled
// Address: 180014030   Size: 77 bytes
// Mangled: ?SetColorManagementEnabled@UIDisplayViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::SetColorManagementEnabled(int)
   __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetColorManagementEnabled(UIDisplayViewToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  UIDisplayView::SetColorManagementEnabled((UIDisplayView *)this->field_0x20,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetOffsetAndZoom
// Address: 180014350   Size: 170 bytes
// Mangled: ?SetOffsetAndZoom@UIDisplayViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@PEBM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::SetOffsetAndZoom(struct tagPOINT
   const * __ptr64,float const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetOffsetAndZoom
          (UIDisplayViewToCom *this,tagPOINT *param_1,float *param_2)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,uVar2);
    UIDisplayView::RenderView::SetOffsetAndZoom
              (*(RenderView **)(this->field_0x20 + 0x220),
               (PointT<ImagingEngine::IntegerTypes> *)param_1,param_2);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::SetUIGraph
// Address: 1800144d0   Size: 118 bytes
// Mangled: ?SetUIGraph@UIDisplayViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::SetUIGraph(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIDisplayViewToCom::SetUIGraph(UIDisplayViewToCom *this,INode *param_1)

{
  Node *this_00;
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  this_00 = UIDisplayView::GetUIBlendNode((UIDisplayView *)this->field_0x20);
  Node::SetInput(this_00,0,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::UIDisplayViewToCom::UpdateColorManagement
// Address: 1800146d0   Size: 61 bytes
// Mangled: ?UpdateColorManagement@UIDisplayViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIDisplayViewToCom::UpdateColorManagement(void)
   __ptr64 */

long __thiscall ImagingEngine::UIDisplayViewToCom::UpdateColorManagement(UIDisplayViewToCom *this)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  UIDisplayView::UpdateColorManagement((UIDisplayView *)this->field_0x20);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

