// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MouseDragUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__MouseDragUIEffect::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180099500   Size: 9 bytes
// Mangled: ??_EMouseDragUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseDragUIEffect::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseDragUIEffect___vector_deleting_destructor__adjustor_8__
          (MouseDragUIEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__MouseDragUIEffect___scalar_deleting_destructor_((MouseDragUIEffect *)&self[-1].field_0x100,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect::GhidraQ_scalar_deleting_destructor
// Address: 1800995d0   Size: 73 bytes
// Mangled: ??_GMouseDragUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseDragUIEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseDragUIEffect___scalar_deleting_destructor_(MouseDragUIEffect *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_MouseDragUIEffect___vftable__for__ImagingEngine__Effect__;
  MouseClickUIEffect__dtor_MouseClickUIEffect((MouseClickUIEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x108);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__Clone
// Address: 1800996f0   Size: 52 bytes
// Mangled: ?Clone@MouseDragUIEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__MouseDragUIEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__Clone(MouseDragUIEffect *self,IEffectNative **param_1)

{
  MouseDragUIEffect *local_res10 [3];
  
  local_res10[0] = (MouseDragUIEffect *)0x0;
  ImagingEngine__MouseDragUIEffect__Create(local_res10);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res10[0] != (MouseDragUIEffect *)0x0) &
             (ulonglong)&local_res10[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__CopyParameters
// Address: 180099770   Size: 36 bytes
// Mangled: ?CopyParameters@MouseDragUIEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__MouseDragUIEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__CopyParameters(MouseDragUIEffect *self,IEffectNative *param_1)

{
  undefined8 uVar1;
  IEffectNative *pIVar2;
  
  pIVar2 = param_1 + 0xf0;
  if (param_1 == (IEffectNative *)0x0) {
    pIVar2 = (IEffectNative *)&DAT_000000f8;
  }
  uVar1 = *(undefined8 *)(pIVar2 + 8);
  self->field_0xf0 = *(undefined8 *)pIVar2;
  self->field_0xf8 = uVar1;
  UIEffect__CopyParameters((UIEffect *)self,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__Create
// Address: 1800997e0   Size: 118 bytes
// Mangled: ?Create@MouseDragUIEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__MouseDragUIEffect__Create(class
   ImagingEngine__MouseDragUIEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__MouseDragUIEffect__Create(MouseDragUIEffect **param_1)

{
  NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *local_res8;
  
  local_res8 = BasePrivate__New(0x120,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res8 != (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase__NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase(local_res8);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar2);
  pNVar1 = local_res8;
  *param_1 = (MouseDragUIEffect *)local_res8;
  if (local_res8 != (NativeObject__ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)local_res8->pad_0x0 + 8))(local_res8);
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__DoCommonRender
// Address: 180099860   Size: 202 bytes
// Mangled: ?DoCommonRender@MouseDragUIEffect@ImagingEngine@@IEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__MouseDragUIEffect__DoCommonRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PreferredBufferLocation,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__DoCommonRender
          (MouseDragUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  RectangleHandle *this_00;
  RectT__ImagingEngine_IntegerTypes *pRVar2;
  undefined1 auStackY_88[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_88;
  bVar1 = UIEffect__LookupUIInfo
                    ((UIEffect *)self,*(IUIInfoCollectionNative **)(param_2[1].pad_0x30 + 8),
                     (UIInfo *)(self->pad_0x48 + 4));
  if (bVar1) {
    this_00 = GetRectangleHandle(self);
    pRVar2 = GetRenderRect(self,&local_48);
    RectangleHandle__SetRectangleHandleRect(this_00,pRVar2);
    UIEffect__DoCommonRender((UIEffect *)self,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    *param_6 = (ImageBuffer *)0x0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__GetBounds
// Address: 180099a30   Size: 100 bytes
// Mangled: ?GetBounds@MouseDragUIEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__MouseDragUIEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__GetBounds
          (MouseDragUIEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT__ImagingEngine_IntegerTypes *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)&self->field_0x40 == '\0') {
    Quadrilateral__SetQuadrilateralEmpty(param_3);
  }
  else {
    pRVar2 = GetRenderRect((MouseDragUIEffect *)&self[-1].field_0x100,&local_48);
    puVar3 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_38,pRVar2);
    uVar1 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar1;
    uVar1 = puVar3[3];
    param_3->field_0x10 = puVar3[2];
    param_3->field_0x18 = uVar1;
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__GetRectangleHandle
// Address: 180099dac   Size: 23 bytes
// Mangled: ?GetRectangleHandle@MouseDragUIEffect@ImagingEngine@@IEAAAEAVRectangleHandle@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__RectangleHandle & __ptr64 __cdecl
   ImagingEngine__MouseDragUIEffect__GetRectangleHandle(void) __ptr64 */

RectangleHandle * __thiscall
ImagingEngine__MouseDragUIEffect__GetRectangleHandle(MouseDragUIEffect *self)

{
  ILayerEventReceiver **ppIVar1;
  
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0x28,0);
  return (RectangleHandle *)*ppIVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__GetRenderRect
// Address: 180099dcc   Size: 52 bytes
// Mangled: ?GetRenderRect@MouseDragUIEffect@ImagingEngine@@AEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* private: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__MouseDragUIEffect__GetRenderRect(void)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__MouseDragUIEffect__GetRenderRect
          (MouseDragUIEffect *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  UIRectT__ImagingEngine_FloatTypes local_18 [16];
  
  local_28 = self->field_0xf8;
  uStack_20 = self->field_0x100;
  puVar2 = (undefined8 *)
           ImagingEngine__UIEffect__GetUIEffectCoordRect((UIEffect *)self,local_18,GhidraCast<DecrementOption>(&local_28));
  uVar1 = puVar2[1];
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = *puVar2;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__HardwareRender
// Address: 180099f40   Size: 48 bytes
// Mangled: ?HardwareRender@MouseDragUIEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__MouseDragUIEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__MouseDragUIEffect__HardwareRender
          (MouseDragUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ImagingEngine__MouseDragUIEffect__DoCommonRender((MouseDragUIEffect *)&self[-1].field_0x100,param_1,param_2,param_3,0,param_5,
                 param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__SetFillColor
// Address: 18009a230   Size: 146 bytes
// Mangled: ?SetFillColor@MouseDragUIEffect@ImagingEngine@@QEAAXAEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__MouseDragUIEffect__SetFillColor(struct API__ColorF const &
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__SetFillColor(MouseDragUIEffect *self,ColorF *param_1)

{
  undefined8 *puVar1;
  RectangleHandle *pRVar2;
  long local_res8 [2];
  undefined8 local_res10;
  
  pRVar2 = GetRectangleHandle(self);
  (*pRVar2->vftable->SetFillColor)(pRVar2,param_1);
  puVar1 = (undefined8 *)self->field_0x18;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (**(code **)self->field_0x8)
              (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__SetRect
// Address: 18009a3b0   Size: 206 bytes
// Mangled: ?SetRect@MouseDragUIEffect@ImagingEngine@@QEAAXAEBU?$RectT@UFloatTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__MouseDragUIEffect__SetRect(struct ImagingEngine__RectT<struct
   ImagingEngine__FloatTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__SetRect
          (MouseDragUIEffect *self,RectT__ImagingEngine_FloatTypes *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 (*pauVar3) [8];
  RectangleHandle *this_00;
  undefined8 *puVar4;
  undefined1 auStack_58[32];
  long local_38 [2];
  undefined8 local_30 [2];
  RectT__ImagingEngine_IntegerTypes local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  puVar4 = &self->field_0xf8;
  bVar2 = RectT__ImagingEngine_FloatTypes__operator_eq
                    ((RectT__ImagingEngine_FloatTypes *)puVar4,(RectF *)param_1);
  if (!bVar2) {
    uVar1 = param_1->field_0x8;
    *puVar4 = *(undefined8 *)param_1->pad_0x0;
    puVar4[1] = uVar1;
    extern RectT__ImagingEngine_IntegerTypes *
    ImagingEngine__RectT_GetFloorCeiling2(RectT__ImagingEngine_IntegerTypes *out, const float *in);
    ImagingEngine__RectT_GetFloorCeiling2(&local_20, (const float *)param_1);
    this_00 = GetRectangleHandle(self);
    RectangleHandle__SetRectangleHandleRect(this_00,&local_20);
    puVar4 = (undefined8 *)self->field_0x18;
    if (puVar4 != (undefined8 *)0x0) {
      local_30[0] = 0;
      (**(code **)self->field_0x8)
                (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_30);
      local_38[0] = 0;
      (**(code **)*puVar4)(puVar4,local_30[0],local_38);
      if (local_38[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_38[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_30);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__SetStrokeColor
// Address: 18009a590   Size: 146 bytes
// Mangled: ?SetStrokeColor@MouseDragUIEffect@ImagingEngine@@QEAAXAEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__MouseDragUIEffect__SetStrokeColor(struct API__ColorF const &
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__SetStrokeColor(MouseDragUIEffect *self,ColorF *param_1)

{
  undefined8 *puVar1;
  RectangleHandle *pRVar2;
  long local_res8 [2];
  undefined8 local_res10;
  
  pRVar2 = GetRectangleHandle(self);
  (*pRVar2->vftable->SetStrokeColor)(pRVar2,param_1);
  puVar1 = (undefined8 *)self->field_0x18;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (**(code **)self->field_0x8)
              (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffect__SoftwareRender
// Address: 18009a6e0   Size: 20 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__MouseDragUIEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffect__SoftwareRender
          (MouseDragUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ImagingEngine__MouseDragUIEffect__DoCommonRender((MouseDragUIEffect *)&self[-1].field_0x100,param_1,param_2,0,1,param_5,param_6);
  return;
}

