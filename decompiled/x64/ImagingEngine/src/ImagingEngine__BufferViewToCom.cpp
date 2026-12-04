// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferViewToCom::~BufferViewToCom
// Address: 18000d418   Size: 64 bytes
// Mangled: ??1BufferViewToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::BufferViewToCom::~BufferViewToCom(void) __ptr64 */

void __thiscall ImagingEngine::BufferViewToCom::~BufferViewToCom(BufferViewToCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IBufferView__;
  this->field_0x8 = &_vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x28);
  this->field_0x8 = &ViewToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18000d540   Size: 9 bytes
// Mangled: ??_EBufferViewToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::BufferViewToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BufferViewToCom::_vector_deleting_destructor__adjustor_8__
          (BufferViewToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((BufferViewToCom *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::`scalar_deleting_destructor'
// Address: 18000d6f4   Size: 52 bytes
// Mangled: ??_GBufferViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BufferViewToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BufferViewToCom::_scalar_deleting_destructor_(BufferViewToCom *this,uint param_1)

{
  ~BufferViewToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetBackgroundGraph`adjustor{8}'
// Address: 18000d9c0   Size: 9 bytes
// Mangled: ?GetBackgroundGraph@BufferViewToCom@ImagingEngine@@W7EAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::BufferViewToCom::GetBackgroundGraph`adjustor{8}' (struct API::INode * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetBackgroundGraph_adjustor_8__
          (BufferViewToCom *this,INode **param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom::GetBackgroundGraph((UIDisplayViewToCom *)&this[-1].field_0x28,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetBounds
// Address: 18000d9d0   Size: 9 bytes
// Mangled: ?GetBounds@BufferViewToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::GetBounds(enum
   API::BoundsType,struct tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetBounds(BufferViewToCom *this,BoundsType param_1,tagRECT *param_2)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetBounds((ViewToCom *)&this->field_0x8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetBounds`adjustor{8}'
// Address: 18000d9e0   Size: 9 bytes
// Mangled: ?GetBounds@BufferViewToCom@ImagingEngine@@W7EAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::BufferViewToCom::GetBounds`adjustor{8}' (enum
   API::BoundsType,struct tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetBounds_adjustor_8__
          (BufferViewToCom *this,BoundsType param_1,tagRECT *param_2)

{
  long lVar1;
  
  lVar1 = GetBounds((BufferViewToCom *)&this[-1].field_0x28,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetColorManagementEffect
// Address: 18000da20   Size: 162 bytes
// Mangled: ?GetColorManagementEffect@BufferViewToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::GetColorManagementEffect(struct
   API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetColorManagementEffect(BufferViewToCom *this,IEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IEffect *local_res18;
  undefined8 local_res20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = 0;
    local_res18 = (IEffect *)0x0;
    (**(code **)(*(longlong *)this->field_0x20 + 0x60))((longlong *)this->field_0x20,&local_res20);
    ToCom<ImagingEngine::IEffectNative,API::IEffect>
              ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20,&local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    Base::PtrRef<ImagingEngine::IEffectNative>::Release
              ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetRenderFormatPreferences`adjustor{8}'
// Address: 18000db20   Size: 9 bytes
// Mangled: ?GetRenderFormatPreferences@BufferViewToCom@ImagingEngine@@W7EAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::BufferViewToCom::GetRenderFormatPreferences`adjustor{8}' (struct
   API::IView::RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetRenderFormatPreferences_adjustor_8__
          (BufferViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom::GetRenderFormatPreferences
                    ((UIDisplayViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetRenderMode
// Address: 18000db30   Size: 9 bytes
// Mangled: ?GetRenderMode@BufferViewToCom@ImagingEngine@@UEAAJPEAW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::GetRenderMode(enum
   API::IBufferView::RenderMode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetRenderMode(BufferViewToCom *this,RenderMode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetRenderMode((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetRenderQuality
// Address: 18000db40   Size: 9 bytes
// Mangled: ?GetRenderQuality@BufferViewToCom@ImagingEngine@@UEAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::GetRenderQuality(enum
   API::RenderQuality::Mode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::GetRenderQuality(BufferViewToCom *this,Mode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetRenderQuality((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::GetSoftwareRenderOnly
// Address: 18000db60   Size: 9 bytes
// Mangled: ?GetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::GetSoftwareRenderOnly(void) __ptr64
    */

long __thiscall ImagingEngine::BufferViewToCom::GetSoftwareRenderOnly(BufferViewToCom *this)

{
  long lVar1;
  
  lVar1 = ViewToCom::GetSoftwareRenderOnly((ViewToCom *)&this->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::HitTest`adjustor{8}'
// Address: 18000db90   Size: 9 bytes
// Mangled: ?HitTest@BufferViewToCom@ImagingEngine@@W7EAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::BufferViewToCom::HitTest`adjustor{8}' (struct
   tagPOINT const * __ptr64,float,struct API::IEffect * __ptr64 * __ptr64,struct API::EffectInfo *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::HitTest_adjustor_8__
          (BufferViewToCom *this,tagPOINT *param_1,float param_2,IEffect **param_3,
          EffectInfo *param_4)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom::HitTest
                    ((UIDisplayViewToCom *)&this[-1].field_0x28,param_1,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::IsRenderFormatSupportedInHardware
// Address: 18000dbd0   Size: 145 bytes
// Mangled: ?IsRenderFormatSupportedInHardware@BufferViewToCom@ImagingEngine@@UEAAJW4RenderFormat@IView@API@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::BufferViewToCom::IsRenderFormatSupportedInHardware(enum
   API::IView::RenderFormat,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::IsRenderFormatSupportedInHardware
          (BufferViewToCom *this,RenderFormat param_1,int *param_2)

{
  Device *this_00;
  bool bVar1;
  long lVar2;
  PixelFormat PVar3;
  ImagingDevice *pIVar4;
  int iVar5;
  uint local_res10 [6];
  
  if (param_1 < 4) {
    iVar5 = 0;
    if (param_2 == (int *)0x0) {
      lVar2 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      if (param_1 != 3) {
        pIVar4 = Engine::GetDevice(*(uint *)(this->field_0x20 + 0x20));
        this_00 = *(Device **)pIVar4->pad_0x0;
        PVar3 = RenderFormatToBufferPixelFormat(param_1);
        bVar1 = Device::IsFormatSupportedInHardware(this_00,PVar3);
        if (bVar1) {
          iVar5 = 1;
        }
      }
      *param_2 = iVar5;
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::Render
// Address: 18000e1e0   Size: 430 bytes
// Mangled: ?Render@BufferViewToCom@ImagingEngine@@UEAAJPEBUtagRECT@@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PEAPEAU56@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::Render(struct tagRECT const *
   __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PreferredBufferLocation,struct API::IImageBuffer * __ptr64 * __ptr64,int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::Render
          (BufferViewToCom *this,tagRECT *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,IImageBuffer **param_4,int *param_5)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  uint local_res10 [2];
  IImageBuffer *local_68 [2];
  ImageBuffer *local_58 [3];
  SourceContext local_40;
  
  if (param_1 == (tagRECT *)0x0) {
LAB_18000e390:
    lVar2 = -0x7fffbffd;
  }
  else {
    if (((((param_1->left + 0x1000000U < 0x2000000) && (param_1->right + 0x1000000U < 0x2000000)) &&
         (param_1->top + 0x1000000U < 0x2000000)) &&
        ((param_1->bottom + 0x1000000U < 0x2000000 && (param_1->bottom - param_1->top < 0x200001))))
       && (uVar3 = param_1->right - param_1->left, (int)uVar3 < 0x200001)) {
      if (param_4 == (IImageBuffer **)0x0) goto LAB_18000e390;
      if ((param_2 < 4) && (param_3 < 2)) {
        *param_4 = (IImageBuffer *)0x0;
        bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                          ((RectT<ImagingEngine::IntegerTypes> *)param_1);
        if (bVar1) {
          return 0;
        }
        FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,uVar3);
        local_58[0] = (ImageBuffer *)0x0;
        local_40.pad_0x0[0] = 0;
        local_40.field_0x8._0_4_ = 0;
        local_40.field_0x10 = 0;
        local_40.field_0x18._0_4_ = 0;
        BufferView::Render((BufferView *)this->field_0x20,
                           (RectT<ImagingEngine::IntegerTypes> *)param_1,param_2,param_3,local_58,
                           &local_40);
        if (param_5 != (int *)0x0) {
          *param_5 = (uint)local_40.pad_0x0[0];
        }
        local_68[0] = (IImageBuffer *)0x0;
        ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(local_58[0],local_68);
        ATL::CComPtrBase<API::ILayer>::CopyTo
                  ((CComPtrBase<API::ILayer> *)local_68,(ILayer **)param_4);
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)local_68);
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)local_58);
        _controlfp(local_res10[0],0x308031f);
        return 0;
      }
    }
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::RenderToBuffer
// Address: 18000e5f0   Size: 447 bytes
// Mangled: ?RenderToBuffer@BufferViewToCom@ImagingEngine@@UEAAJPEBUtagRECT@@PEBUtagSIZE@@PEBUtagPOINT@@W4PixelFormat@IImageBuffer@API@@PEAXPEAUSourceContext@8@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::RenderToBuffer(struct tagRECT const
   * __ptr64,struct tagSIZE const * __ptr64,struct tagPOINT const * __ptr64,enum
   API::IImageBuffer::PixelFormat,void * __ptr64,struct API::SourceContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::RenderToBuffer
          (BufferViewToCom *this,tagRECT *param_1,tagSIZE *param_2,tagPOINT *param_3,
          PixelFormat param_4,void *param_5,SourceContext *param_6)

{
  bool bVar1;
  ulong uVar2;
  uint local_res10 [2];
  
  if (param_1 != (tagRECT *)0x0) {
    if (((((0x1ffffff < param_1->left + 0x1000000U) || (0x1ffffff < param_1->right + 0x1000000U)) ||
         (0x1ffffff < param_1->top + 0x1000000U)) ||
        ((0x1ffffff < param_1->bottom + 0x1000000U || (0x200000 < param_1->bottom - param_1->top))))
       || (uVar2 = param_1->right - param_1->left, 0x200000 < (int)uVar2)) {
      return -0x7ff8ffa9;
    }
    if (param_2 != (tagSIZE *)0x0) {
      if (((*(int *)param_2 < 0) || (*(int *)(param_2 + 4) < 0)) ||
         ((300000 < *(uint *)param_2 || (300000 < *(uint *)(param_2 + 4))))) {
        return -0x79eafffd;
      }
      if (param_3 != (tagPOINT *)0x0) {
        if ((0x1ffffff < param_3->x + 0x1000000U) || (0x1ffffff < param_3->y + 0x1000000U)) {
          return -0x79eafef8;
        }
        if (param_5 != (void *)0x0) {
          if ((param_4 & 0xfffffffc) != 0) {
            return -0x7ff8ffa9;
          }
          if (param_4 == 1) {
            return -0x7ff8ffa9;
          }
          bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                            ((RectT<ImagingEngine::IntegerTypes> *)param_1);
          if (bVar1) {
            return 0;
          }
          FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,uVar2);
          BufferView::RenderToBuffer
                    ((BufferView *)this->field_0x20,(RectT<ImagingEngine::IntegerTypes> *)param_1,
                     (SizeT<ImagingEngine::IntegerTypes> *)param_2,
                     (PointT<ImagingEngine::IntegerTypes> *)param_3,param_4,param_5,
                     (SourceContext *)param_6);
          _controlfp(local_res10[0],0x308031f);
          return 0;
        }
      }
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::RenderToCallback
// Address: 18000e840   Size: 299 bytes
// Mangled: ?RenderToCallback@BufferViewToCom@ImagingEngine@@UEAAJPEBUtagRECT@@PEAUIViewCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::RenderToCallback(struct tagRECT
   const * __ptr64,struct API::IViewCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::RenderToCallback
          (BufferViewToCom *this,tagRECT *param_1,IViewCallback *param_2)

{
  bool bVar1;
  ulong uVar2;
  uint local_res10 [2];
  IViewCallbackNative *local_res20;
  
  if (param_1 != (tagRECT *)0x0) {
    if ((((0x1ffffff < param_1->left + 0x1000000U) || (0x1ffffff < param_1->right + 0x1000000U)) ||
        (0x1ffffff < param_1->top + 0x1000000U)) ||
       (((0x1ffffff < param_1->bottom + 0x1000000U || (0x200000 < param_1->bottom - param_1->top))
        || (uVar2 = param_1->right - param_1->left, 0x200000 < (int)uVar2)))) {
      return -0x7ff8ffa9;
    }
    if (param_2 != (IViewCallback *)0x0) {
      bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                        ((RectT<ImagingEngine::IntegerTypes> *)param_1);
      if (bVar1) {
        return 0;
      }
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,uVar2);
      local_res20 = (IViewCallbackNative *)0x0;
      ToNative<API::IViewCallback,ImagingEngine::IViewCallbackNative>(param_2,&local_res20);
      BufferView::RenderToCallback
                ((BufferView *)this->field_0x20,(RectT<ImagingEngine::IntegerTypes> *)param_1,1,
                 local_res20);
      if (local_res20 != (IViewCallbackNative *)0x0) {
        (**(code **)(*(longlong *)local_res20 + 0x10))();
      }
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::ResetFrame
// Address: 18000e990   Size: 9 bytes
// Mangled: ?ResetFrame@BufferViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::ResetFrame(void) __ptr64 */

long __thiscall ImagingEngine::BufferViewToCom::ResetFrame(BufferViewToCom *this)

{
  long lVar1;
  
  lVar1 = ViewToCom::ResetFrame((ViewToCom *)&this->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetBackgroundGraph
// Address: 18000e9a0   Size: 9 bytes
// Mangled: ?SetBackgroundGraph@BufferViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::SetBackgroundGraph(struct API::INode
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetBackgroundGraph(BufferViewToCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::SetBackgroundGraph((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetColorManagementEffect
// Address: 18000e9c0   Size: 115 bytes
// Mangled: ?SetColorManagementEffect@BufferViewToCom@ImagingEngine@@UEAAJPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::SetColorManagementEffect(struct
   API::IEffect * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetColorManagementEffect(BufferViewToCom *this,IEffect *param_1)

{
  uint local_res18 [2];
  IEffectNative *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (IEffectNative *)0x0;
  ToNative<API::IEffect,ImagingEngine::IEffectNative>(param_1,&local_res20);
  (**(code **)(*(longlong *)this->field_0x20 + 0x68))((longlong *)this->field_0x20,local_res20);
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetEffectGraph`adjustor{8}'
// Address: 18000ea70   Size: 9 bytes
// Mangled: ?SetEffectGraph@BufferViewToCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::BufferViewToCom::SetEffectGraph`adjustor{8}'
   (struct API::INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetEffectGraph_adjustor_8__(BufferViewToCom *this,INode *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom::SetEffectGraph((UIDisplayViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetRenderFormatPreferences`adjustor{8}'
// Address: 18000ead0   Size: 9 bytes
// Mangled: ?SetRenderFormatPreferences@BufferViewToCom@ImagingEngine@@W7EAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::BufferViewToCom::SetRenderFormatPreferences`adjustor{8}' (struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetRenderFormatPreferences_adjustor_8__
          (BufferViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom::SetRenderFormatPreferences
                    ((UIDisplayViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetRenderMode
// Address: 18000eae0   Size: 9 bytes
// Mangled: ?SetRenderMode@BufferViewToCom@ImagingEngine@@UEAAJW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::SetRenderMode(enum
   API::IBufferView::RenderMode) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetRenderMode(BufferViewToCom *this,RenderMode param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::SetRenderMode((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetRenderQuality
// Address: 18000eaf0   Size: 9 bytes
// Mangled: ?SetRenderQuality@BufferViewToCom@ImagingEngine@@UEAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::SetRenderQuality(enum
   API::RenderQuality::Mode) __ptr64 */

long __thiscall ImagingEngine::BufferViewToCom::SetRenderQuality(BufferViewToCom *this,Mode param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom::SetRenderQuality((ViewToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetRenderQuality`adjustor{8}'
// Address: 18000eb00   Size: 9 bytes
// Mangled: ?SetRenderQuality@BufferViewToCom@ImagingEngine@@W7EAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::BufferViewToCom::SetRenderQuality`adjustor{8}' (enum API::RenderQuality::Mode)
   __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetRenderQuality_adjustor_8__(BufferViewToCom *this,Mode param_1)

{
  long lVar1;
  
  lVar1 = SetRenderQuality((BufferViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::SetSoftwareRenderOnly`adjustor{8}'
// Address: 18000eb20   Size: 9 bytes
// Mangled: ?SetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@W7EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::BufferViewToCom::SetSoftwareRenderOnly`adjustor{8}' (int) __ptr64 */

long __thiscall
ImagingEngine::BufferViewToCom::SetSoftwareRenderOnly_adjustor_8__
          (BufferViewToCom *this,int param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom::SetSoftwareRenderOnly
                    ((UIDisplayViewToCom *)&this[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferViewToCom::UpdateViewGraph
// Address: 18000ebb0   Size: 89 bytes
// Mangled: ?UpdateViewGraph@BufferViewToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::BufferViewToCom::UpdateViewGraph(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::BufferViewToCom::UpdateViewGraph(BufferViewToCom *this,int *param_1)

{
  byte bVar1;
  uint local_res8 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  bVar1 = (**(code **)(*(longlong *)this->field_0x20 + 0x30))();
  if (param_1 != (int *)0x0) {
    *param_1 = (uint)bVar1;
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

