// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BufferViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__BufferViewToCom__dtor_BufferViewToCom
// Address: 18000d418   Size: 64 bytes
// Mangled: ??1BufferViewToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__BufferViewToCom__dtor_BufferViewToCom(void) __ptr64 */

void __thiscall ImagingEngine__BufferViewToCom__dtor_BufferViewToCom(BufferViewToCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_BufferViewToCom___vftable__for__API__IBufferView__;
  self->field_0x8 = &ImagingEngine_BufferViewToCom___vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &ViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18000d540   Size: 9 bytes
// Mangled: ??_EBufferViewToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferViewToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferViewToCom___vector_deleting_destructor__adjustor_8__
          (BufferViewToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__BufferViewToCom___scalar_deleting_destructor_((BufferViewToCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom::GhidraQ_scalar_deleting_destructor
// Address: 18000d6f4   Size: 52 bytes
// Mangled: ??_GBufferViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferViewToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferViewToCom___scalar_deleting_destructor_(BufferViewToCom *self,uint param_1)

{
  BufferViewToCom__dtor_BufferViewToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetBackgroundGraphGhidraQ_adjustor{8}
// Address: 18000d9c0   Size: 9 bytes
// Mangled: ?GetBackgroundGraph@BufferViewToCom@ImagingEngine@@W7EAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__BufferViewToCom__GetBackgroundGraphGh_adjustor_8 (struct API__INode * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetBackgroundGraph_adjustor_8__
          (BufferViewToCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__GetBackgroundGraph((UIDisplayViewToCom *)&self[-1].field_0x28,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetBounds
// Address: 18000d9d0   Size: 9 bytes
// Mangled: ?GetBounds@BufferViewToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__GetBounds(enum
   API__BoundsType,struct tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetBounds(BufferViewToCom *self,BoundsType param_1,tagRECT *param_2)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetBounds((ViewToCom *)&self->field_0x8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetBoundsGhidraQ_adjustor{8}
// Address: 18000d9e0   Size: 9 bytes
// Mangled: ?GetBounds@BufferViewToCom@ImagingEngine@@W7EAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__BufferViewToCom__GetBoundsGhidraQ_adjustor{8} (enum
   API__BoundsType,struct tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetBounds_adjustor_8__
          (BufferViewToCom *self,BoundsType param_1,tagRECT *param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__BufferViewToCom__GetBounds((BufferViewToCom *)&self[-1].field_0x28,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetColorManagementEffect
// Address: 18000da20   Size: 162 bytes
// Mangled: ?GetColorManagementEffect@BufferViewToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__GetColorManagementEffect(struct
   API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetColorManagementEffect(BufferViewToCom *self,IEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IEffect *local_res18;
  undefined8 local_res20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = 0;
    local_res18 = (IEffect *)0x0;
    (**(code **)(*(longlong *)self->field_0x20 + 0x60))((longlong *)self->field_0x20,&local_res20);
    ToCom__ImagingEngine_IEffectNative_API_IEffect
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20,&local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetRenderFormatPreferencesGhidraQ_adjustor{8}
// Address: 18000db20   Size: 9 bytes
// Mangled: ?GetRenderFormatPreferences@BufferViewToCom@ImagingEngine@@W7EAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__BufferViewToCom__GetRenderFormatPreferencesGh_adjustor_8 (struct
   API__IView__RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetRenderFormatPreferences_adjustor_8__
          (BufferViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__GetRenderFormatPreferences
                    ((UIDisplayViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetRenderMode
// Address: 18000db30   Size: 9 bytes
// Mangled: ?GetRenderMode@BufferViewToCom@ImagingEngine@@UEAAJPEAW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__GetRenderMode(enum
   API__IBufferView__RenderMode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetRenderMode(BufferViewToCom *self,RenderMode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetRenderMode((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetRenderQuality
// Address: 18000db40   Size: 9 bytes
// Mangled: ?GetRenderQuality@BufferViewToCom@ImagingEngine@@UEAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__GetRenderQuality(enum
   API__RenderQuality__Mode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__GetRenderQuality(BufferViewToCom *self,Mode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetRenderQuality((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetSoftwareRenderOnly
// Address: 18000db60   Size: 9 bytes
// Mangled: ?GetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__GetSoftwareRenderOnly(void) __ptr64
    */

long __thiscall ImagingEngine__BufferViewToCom__GetSoftwareRenderOnly(BufferViewToCom *self)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetSoftwareRenderOnly((ViewToCom *)&self->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__HitTestGhidraQ_adjustor{8}
// Address: 18000db90   Size: 9 bytes
// Mangled: ?HitTest@BufferViewToCom@ImagingEngine@@W7EAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__BufferViewToCom__HitTestGhidraQ_adjustor{8} (struct
   tagPOINT const * __ptr64,float,struct API__IEffect * __ptr64 * __ptr64,struct API__EffectInfo *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__HitTest_adjustor_8__
          (BufferViewToCom *self,tagPOINT *param_1,float param_2,IEffect **param_3,
          EffectInfo *param_4)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__HitTest
                    ((UIDisplayViewToCom *)&self[-1].field_0x28,param_1,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware
// Address: 18000dbd0   Size: 145 bytes
// Mangled: ?IsRenderFormatSupportedInHardware@BufferViewToCom@ImagingEngine@@UEAAJW4RenderFormat@IView@API@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware(enum
   API__IView__RenderFormat,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware
          (BufferViewToCom *self,RenderFormat param_1,int *param_2)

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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      if (param_1 != 3) {
        pIVar4 = Engine__GetDevice(*(uint *)(self->field_0x20 + 0x20));
        this_00 = *(Device **)pIVar4->pad_0x0;
        PVar3 = RenderFormatToBufferPixelFormat(param_1);
        bVar1 = Device__IsFormatSupportedInHardware(this_00,PVar3);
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
// ImagingEngine__BufferViewToCom__Render
// Address: 18000e1e0   Size: 430 bytes
// Mangled: ?Render@BufferViewToCom@ImagingEngine@@UEAAJPEBUtagRECT@@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PEAPEAU56@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__Render(struct tagRECT const *
   __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PreferredBufferLocation,struct API__IImageBuffer * __ptr64 * __ptr64,int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__Render
          (BufferViewToCom *self,tagRECT *param_1,PixelFormat param_2,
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
        bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                          ((RectT__ImagingEngine_IntegerTypes *)param_1);
        if (bVar1) {
          return 0;
        }
        FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,uVar3);
        local_58[0] = (ImageBuffer *)0x0;
        local_40.pad_0x0[0] = 0;
        GhidraSub((void *)&(local_40.field_0x8), 0, 4) = 0;
        local_40.field_0x10 = 0;
        GhidraSub((void *)&(local_40.field_0x18), 0, 4) = 0;
        BufferView__Render((BufferView *)self->field_0x20,
                           (RectT__ImagingEngine_IntegerTypes *)param_1,param_2,param_3,local_58,
                           &local_40);
        if (param_5 != (int *)0x0) {
          *param_5 = (uint)local_40.pad_0x0[0];
        }
        local_68[0] = (IImageBuffer *)0x0;
        ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_58[0],local_68);
        ATL__CComPtrBase__API_ILayer__CopyTo
                  ((CComPtrBase__API_ILayer *)local_68,(ILayer **)param_4);
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)local_68);
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)local_58);
        _controlfp(local_res10[0],0x308031f);
        return 0;
      }
    }
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__RenderToBuffer
// Address: 18000e5f0   Size: 447 bytes
// Mangled: ?RenderToBuffer@BufferViewToCom@ImagingEngine@@UEAAJPEBUtagRECT@@PEBUtagSIZE@@PEBUtagPOINT@@W4PixelFormat@IImageBuffer@API@@PEAXPEAUSourceContext@8@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__RenderToBuffer(struct tagRECT const
   * __ptr64,struct tagSIZE const * __ptr64,struct tagPOINT const * __ptr64,enum
   API__IImageBuffer__PixelFormat,void * __ptr64,struct API__SourceContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__RenderToBuffer
          (BufferViewToCom *self,tagRECT *param_1,tagSIZE *param_2,tagPOINT *param_3,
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
          bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                            ((RectT__ImagingEngine_IntegerTypes *)param_1);
          if (bVar1) {
            return 0;
          }
          FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,uVar2);
          BufferView__RenderToBuffer
                    ((BufferView *)self->field_0x20,(RectT__ImagingEngine_IntegerTypes *)param_1,
                     (SizeT__ImagingEngine_IntegerTypes *)param_2,
                     (PointT__ImagingEngine_IntegerTypes *)param_3,param_4,param_5,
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
// ImagingEngine__BufferViewToCom__RenderToCallback
// Address: 18000e840   Size: 299 bytes
// Mangled: ?RenderToCallback@BufferViewToCom@ImagingEngine@@UEAAJPEBUtagRECT@@PEAUIViewCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__RenderToCallback(struct tagRECT
   const * __ptr64,struct API__IViewCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__RenderToCallback
          (BufferViewToCom *self,tagRECT *param_1,IViewCallback *param_2)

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
      bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                        ((RectT__ImagingEngine_IntegerTypes *)param_1);
      if (bVar1) {
        return 0;
      }
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,uVar2);
      local_res20 = (IViewCallbackNative *)0x0;
      ToNative__API_IViewCallback_ImagingEngine_IViewCallbackNative(param_2,&local_res20);
      BufferView__RenderToCallback
                ((BufferView *)self->field_0x20,(RectT__ImagingEngine_IntegerTypes *)param_1,1,
                 local_res20);
      if (local_res20 != (IViewCallbackNative *)0x0) {
        (**(code **)(*(longlong *)local_res20 + 0x10))(local_res20);
      }
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__ResetFrame
// Address: 18000e990   Size: 9 bytes
// Mangled: ?ResetFrame@BufferViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__ResetFrame(void) __ptr64 */

long __thiscall ImagingEngine__BufferViewToCom__ResetFrame(BufferViewToCom *self)

{
  long lVar1;
  
  lVar1 = ViewToCom__ResetFrame((ViewToCom *)&self->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetBackgroundGraph
// Address: 18000e9a0   Size: 9 bytes
// Mangled: ?SetBackgroundGraph@BufferViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__SetBackgroundGraph(struct API__INode
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetBackgroundGraph(BufferViewToCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__SetBackgroundGraph((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetColorManagementEffect
// Address: 18000e9c0   Size: 115 bytes
// Mangled: ?SetColorManagementEffect@BufferViewToCom@ImagingEngine@@UEAAJPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__SetColorManagementEffect(struct
   API__IEffect * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetColorManagementEffect(BufferViewToCom *self,IEffect *param_1)

{
  uint local_res18 [2];
  IEffectNative *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (IEffectNative *)0x0;
  ToNative__API_IEffect_ImagingEngine_IEffectNative(param_1,&local_res20);
  (**(code **)(*(longlong *)self->field_0x20 + 0x68))((longlong *)self->field_0x20,local_res20);
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetEffectGraphGhidraQ_adjustor{8}
// Address: 18000ea70   Size: 9 bytes
// Mangled: ?SetEffectGraph@BufferViewToCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__BufferViewToCom__SetEffectGraphGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetEffectGraph_adjustor_8__(BufferViewToCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__SetEffectGraph((UIDisplayViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetRenderFormatPreferencesGhidraQ_adjustor{8}
// Address: 18000ead0   Size: 9 bytes
// Mangled: ?SetRenderFormatPreferences@BufferViewToCom@ImagingEngine@@W7EAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__BufferViewToCom__SetRenderFormatPreferencesGh_adjustor_8 (struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetRenderFormatPreferences_adjustor_8__
          (BufferViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__SetRenderFormatPreferences
                    ((UIDisplayViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetRenderMode
// Address: 18000eae0   Size: 9 bytes
// Mangled: ?SetRenderMode@BufferViewToCom@ImagingEngine@@UEAAJW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__SetRenderMode(enum
   API__IBufferView__RenderMode) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetRenderMode(BufferViewToCom *self,RenderMode param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__SetRenderMode((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetRenderQuality
// Address: 18000eaf0   Size: 9 bytes
// Mangled: ?SetRenderQuality@BufferViewToCom@ImagingEngine@@UEAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__SetRenderQuality(enum
   API__RenderQuality__Mode) __ptr64 */

long __thiscall ImagingEngine__BufferViewToCom__SetRenderQuality(BufferViewToCom *self,Mode param_1)

{
  long lVar1;
  
  lVar1 = ViewToCom__SetRenderQuality((ViewToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetRenderQualityGhidraQ_adjustor{8}
// Address: 18000eb00   Size: 9 bytes
// Mangled: ?SetRenderQuality@BufferViewToCom@ImagingEngine@@W7EAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__BufferViewToCom__SetRenderQualityGh_adjustor_8 (enum API__RenderQuality__Mode)
   __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetRenderQuality_adjustor_8__(BufferViewToCom *self,Mode param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__BufferViewToCom__SetRenderQuality((BufferViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetSoftwareRenderOnlyGhidraQ_adjustor{8}
// Address: 18000eb20   Size: 9 bytes
// Mangled: ?SetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@W7EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__BufferViewToCom__SetSoftwareRenderOnlyGh_adjustor_8 (int) __ptr64 */

long __thiscall
ImagingEngine__BufferViewToCom__SetSoftwareRenderOnly_adjustor_8__
          (BufferViewToCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__SetSoftwareRenderOnly
                    ((UIDisplayViewToCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__UpdateViewGraph
// Address: 18000ebb0   Size: 89 bytes
// Mangled: ?UpdateViewGraph@BufferViewToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__BufferViewToCom__UpdateViewGraph(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__BufferViewToCom__UpdateViewGraph(BufferViewToCom *self,int *param_1)

{
  byte bVar1;
  uint local_res8 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  bVar1 = (**(code **)(*(longlong *)self->field_0x20 + 0x30))((void *)(self->field_0x20));
  if (param_1 != (int *)0x0) {
    *param_1 = (uint)bVar1;
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

